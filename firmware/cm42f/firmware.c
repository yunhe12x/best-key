#include "policy.h"

/* Board bindings are verified by the baseline hash and the link audit. */
#ifdef SIMULATE
_Alignas(4) static uint8_t memory[65536];
#define RAM(off) (memory+(off))
#else
#define RAM(off) ((uint8_t *)(uintptr_t)(0x20000000u+(off)))
#endif
#define BYTE(off) (*(volatile uint8_t *)RAM(off))
#define WORD(off) (*(volatile uint32_t *)RAM(off))
#define RGB RAM(0x3780)
#define FRAME ((Pixel *)RAM(0x3880))
#define RADIO (BYTE(0x0d18)==3)
#define GAUGE BYTE(0x1368)
#define TX 0x3b94
#define TX_FREE WORD(TX+8)
enum { CAPACITY=128 };

extern uint32_t fw_now(void), fw_keys(void), fw_pb9_read(void);
extern void fw_pb9_set(void), fw_gate(unsigned), fw_wait(unsigned ticks);
extern void fw_layers(void), fw_tick(void), fw_resume(void);
extern void fw_encode(unsigned i, unsigned r, unsigned g, unsigned b);
extern unsigned fw_enqueue(void *queue, const uint8_t *bytes, unsigned n);
extern void fw_usb_keys(const uint8_t *), fw_usb_mouse(const uint8_t *), fw_usb_extra(const uint8_t *);
extern bool try_send(const uint8_t *,unsigned);

static Phase phase;
static bool gated;
static Switch sw;
volatile uint8_t bk_block;
volatile uint32_t bk_tx_faults;
#ifdef TWELVE
enum { T_IDLE,T_HOLD,T_RELEASE,T_ARMED,T_WAIT,T_RUN,T_CANCEL };
enum { ARM_MS=400 };
static struct {
    uint32_t last;
    uint8_t slot,code,id,route;
    uint8_t state;
    bool down,enabled;
} turbo;
static bool repeatable(unsigned k);
#include "layers.h"
#include "water.h"
extern unsigned fw_cable(void),fw_route(void);
extern void fw_request(unsigned);
volatile unsigned bk_detach,bk_congestion,bk_overflow,bk_max_scan_gap;
static struct { uint8_t frame[6][11],head,count; } pending;
unsigned bk_route(void) {
    /* Same PB14 decision as 2DC6, before the first post-detach report. */
    if(BYTE(0xd18)==2 && !fw_cable()) {
        fw_request(3);
        ++bk_detach;
    }
    return fw_route();
}
static void pump_keys(void) {
    if(!pending.count) return;
    if(!RADIO || sw.state!=READY){pending.count=0;return;}
    if(try_send(pending.frame[pending.head],11)){
        pending.head=(pending.head+1)%6;
        --pending.count;
    }
}
static void queue_keys(const uint8_t *report) {
    unsigned tail=(pending.head+pending.count)%6;
    if(pending.count==6) {
        /* Retain the latest full state, including a final release. */
        tail=(tail+5)%6;
        ++bk_overflow;
    } else ++pending.count;
    uint8_t *f=pending.frame[tail];
    f[0]=0xfd;f[1]=0;f[10]=0xff;
    for(unsigned i=0;i<8;++i) f[i+2]=report[i+1];
    pump_keys();
    if(pending.count) ++bk_congestion;
}
static void turbo_reset(void) {
    /* Only clear the active key. The RAM latch changes once per gesture. */
    turbo.state=T_IDLE;turbo.code=0;turbo.down=false;
}
static bool repeatable(unsigned k) {
    return (k>=4 && k<=39) || k==44;
}
/* Reports confirm a candidate, never initiate the arming gesture. Allow
 * any one of the six slots and either order of report and scan callbacks. */
static void observe_key(const uint8_t *p,unsigned route) {
    if(turbo.state<T_ARMED || turbo.state>T_RUN) return;
    unsigned code=0;
    bool invalid=p[1]!=0;
    for(unsigned i=3;i<9;++i) if(p[i]) {
        if(code || !repeatable(p[i])) invalid=true;
        code=p[i];
    }
    if(!code && !invalid && turbo.state==T_ARMED && !turbo.code) return;
    if(invalid || !code || (turbo.code && turbo.code!=code) || route!=turbo.route) {
        /* The regular report replaces the entire synthetic state. */
        turbo_reset();return;
    }
    turbo.id=p[0];turbo.code=code;turbo.down=true;
}
void bk_usb_keys(const uint8_t *p) {
    observe_key(p,2);
    fw_usb_keys(p);
}
void bk_send_keys(const uint8_t *p) {
    observe_key(p,3);
    queue_keys(p);
}
static void turbo_cancel(uint32_t now) {
    if(turbo.state==T_RUN && turbo.down && BYTE(0xd18)==turbo.route &&
       BYTE(0xd10)==turbo.route && !bk_block && sw.state==READY) {
        uint8_t neutral[9]={turbo.id};
        if(RADIO) queue_keys(neutral);
        else if(fw_cable() && BYTE(0x3ae4)==4) fw_usb_keys(neutral);
    }
    turbo_reset();turbo.state=T_CANCEL;turbo.last=now;
}
static void turbo_tick(void) {
    unsigned bottom=fw_row(3);
    if(turbo.state==T_IDLE && !turbo.enabled && bottom!=0x300) return;
    uint32_t now=fw_now(),elapsed=now-turbo.last;
    if(turbo.state==T_CANCEL) {
        if(bottom || fw_row(0) || fw_row(1) || fw_row(2)) return;
        turbo_reset();
    }
    unsigned route=BYTE(0xd18);
    if(bk_block || sw.state!=READY || WORD(0x23dc) || WORD(0xd14)==1 ||
       boot.armed || (route!=2 && route!=3) || (bk_default&~1u) ||
       (bk_active&~7u) || (turbo.state!=T_IDLE && route!=turbo.route)) {
        if(turbo.state!=T_IDLE) turbo_cancel(now);
        return;
    }
    /* Fn keys are usually pressed on different scans. A single Fn must
       neither consume the exit gesture nor start a new repeating key. */
    if(turbo.state==T_ARMED && (bottom&0x300 || (bk_active&~1u))) turbo_reset();
    if(turbo.state==T_IDLE && bottom!=0x300) {
        if(turbo.enabled && !(bk_active&~1u) && !bottom &&
           !fw_row(0) && !fw_row(1) && !fw_row(2)) {
            turbo.route=route;turbo.state=T_ARMED;turbo.last=now;
        }
        return;
    }
    if(turbo.state<=T_RELEASE) {
        bool clean=!(fw_row(0)|fw_row(1)|fw_row(2)|(bottom&~0x300u));
        if(!clean || key_at(0,44)!=0x5221 || key_at(0,45)!=0x5222) {
            if(turbo.state!=T_IDLE) turbo_reset();
            return;
        }
        if(turbo.state==T_IDLE) {
            turbo.route=route;turbo.state=T_HOLD;turbo.last=now;
        } else if(turbo.state==T_HOLD) {
            if(bottom!=0x300) turbo_reset();
            else if(elapsed>=ARM_MS) {
                turbo.enabled=!turbo.enabled;
                turbo.state=T_RELEASE;
            }
        } else if(!bottom && !(bk_active&~1u)) {
            turbo.state=turbo.enabled?T_ARMED:T_IDLE;turbo.last=now;
        }
        return;
    }
    if(bk_active&~1u) {
        turbo_cancel(now);return;
    }
    unsigned slot=48;
    for(unsigned r=0;r<4;++r) {
        unsigned bits=r==3?bottom:fw_row(r);
        if(!bits) continue;
        if(slot!=48 || bits>=4096 || (bits&(bits-1))) {
            turbo_cancel(now);return;
        }
        slot=r*12+__builtin_ctz(bits);
    }
    if(slot==48) {
        if(turbo.state!=T_ARMED || turbo.code) turbo_cancel(now);
        return;
    }
    unsigned key=key_at(0,slot);
    if(!repeatable(key) || (turbo.code && turbo.code!=key) ||
       (turbo.state!=T_ARMED && turbo.slot!=slot)) {
        turbo_cancel(now);return;
    }
    if(turbo.state==T_ARMED) {
        turbo.slot=slot;turbo.state=T_WAIT;turbo.last=now;elapsed=0;
    }
    if(turbo.state==T_WAIT && !turbo.code) {
        if(elapsed>=100) turbo_cancel(now);
        return;
    }
    if(BYTE(0xd10)!=route || (!RADIO && (!fw_cable() || BYTE(0x3ae4)!=4))) {
        turbo_cancel(now);return;
    }
    if(turbo.state==T_WAIT) {
        turbo.state=T_RUN;turbo.last=now;return;
    }
    uint8_t p[9]={turbo.id};
    /* One edge per service call. Never catch up missed intervals. */
    if(now-turbo.last<(RADIO?4u:1u)) return;
    if(!turbo.down) p[3]=turbo.code;
    if(RADIO) {
        if(pending.count || TX_FREE!=CAPACITY) return;
        uint8_t f[11]={0xfd,0,0,0,p[3],0,0,0,0,0,0xff};
        if(!try_send(f,11)) return;
    } else fw_usb_keys(p);
    turbo.down=!turbo.down;turbo.last=now;
}
#endif

#ifndef SIMULATE
/* Queue convention from E664: reserve an entire frame and run the original
 * UART notification inside the same critical section. Never wait for space. */
bool try_send(const uint8_t *bytes,unsigned n) {
    uint32_t mask;
    __asm__ volatile("mrs %0, primask\n cpsid i" : "=r"(mask) :: "memory");
    unsigned free=TX_FREE;
    void (*notify)(void *)=(void (*)(void *))(uintptr_t)WORD(TX+0x1c);
    bool ok=(uintptr_t)notify==0x08020969u && free>=n && free<=CAPACITY &&
            fw_enqueue(RAM(TX),bytes,n)==n;
    if (ok) notify(RAM(TX));
    __asm__ volatile("msr primask, %0" :: "r"(mask) : "memory");
    return ok;
}
#endif

/* One transaction contains old-host neutral reports and the switch command.
 * There is no confirmed RF ready bit. Queue drain is only a local barrier. */
static void service_switch(uint32_t now) {
    if (sw.state==READY) return;
    if (!RADIO) {
#ifdef TWELVE
        pulse.duration=0;
        selected=0;
#endif
        sw.state=READY;
    } else if (sw.state==SUBMIT || sw.state==DRAIN) {
        if (sw.state==DRAIN && TX_FREE==CAPACITY) {
#ifdef TWELVE
            selected=slot_for(sw.opcode);
#endif
            sw.state=RELEASE;
        } else if (expired(&sw,now)) {
            sw.state=FAULT;
            ++bk_tx_faults;
        } else if (sw.state==SUBMIT) {
            uint8_t packet[]={
                0xfd,0,0,0,0,0,0,0,0,0,0xff,
                0xfd,0x11,0,2,2,0,0,0,0,0,0xff,
                0xfd,0x0b,0,0,0xff, 0xfd,0x0c,0,0,0xff,
                0xfd,sw.opcode,1,1,1,1,1,1,1,1,0xff
            };
            if (!fw_pb9_read()) fw_pb9_set();
            if (try_send(packet,sizeof packet)) sw.state=DRAIN;
        }
    }
    if (sw.state==RELEASE && !fw_keys()) sw.state=READY;
    bk_block=sw.state!=READY;
}

void bk_channel(unsigned opcode) {
    if (BYTE(0x0d10)==2 && BYTE(0x3ae4)==4) {
        static const uint8_t neutral[4][9]={{1},{2},{3},{4}};
        fw_usb_keys(neutral[0]); fw_usb_mouse(neutral[1]);
        fw_usb_extra(neutral[2]); fw_usb_extra(neutral[3]);
    }
    bk_block=1;
    sw=(Switch){fw_now(),SUBMIT,(uint8_t)opcode};
#ifdef TWELVE
    selected=0;
    pending.count=0;
    turbo_reset();
    channel_light(opcode,sw.started);
#endif
    /* Original caller requests mode 3 immediately after this callback.
       Defer UART submission until the next scan sees that request. */
}

uint32_t bk_power(uint32_t idle,unsigned pb14) {
    if (sw.state!=READY) service_switch(fw_now());
#ifdef TWELVE
    if (!RADIO) { selected=0; pulse.duration=0; }
    if (boot.armed) service_boot(fw_now());
    pump_keys();
    turbo_tick();
#endif
    bool radio=RADIO && !pb14;
    bool busy=GAUGE || BYTE(0x375c) || BYTE(0x314c) ||
              sw.state==SUBMIT || sw.state==DRAIN || sw.state==RELEASE;
    bool lit=(RGB[0]&3)!=0;
#ifdef TWELVE
    busy=busy || pending.count;
#endif
    if (radio && idle>=DIM_MS) busy=busy || fw_keys() || BYTE(0x31d5);
    Phase next=idle_phase(idle,radio,busy);
    if (gated && next!=DARK) {
        /* Do not charge the whole dark interval to the next keydown. */
        uint32_t now=fw_now();
        advance_hits((Hits *)RAM(0x1ed7),now-WORD(0x1f00));
        WORD(0x1f00)=now;
        if (lit) fw_gate(1);
        gated=false;
    }
    if (phase!=DARK && next==DARK && lit) {
        /* Clear the repeating waveform as well as turning off the gate.
           Re-enabling the rail must not replay a stale bright DMA frame. */
        for (unsigned i=0;i<PIXELS;++i) fw_encode(i,0,0,0);
    }
    phase=next;
    if (next==DARK && lit && !gated && !BYTE(0x1ed6)) {
        fw_gate(0);
        gated=true;
    }
    /* The scheduler still runs. Cap additional scan delay at 1 ms.
       Do not delay a pending serial frame or an activity guard. */
    if (next!=ACTIVE && !WORD(0x15c8) && !WORD(0x3b78) && TX_FREE==CAPACITY)
        fw_wait(100);
    if (busy || (radio && (TX_FREE!=CAPACITY || WORD(0x3b78) || BYTE(0x1ed6))))
        return UINT32_MAX;
    return lit ? SLEEP_MS : UNLIT_SLEEP_MS;
}

void bk_rgb_tick(void) {
    if (!gated || BYTE(0x1ed6) || GAUGE) fw_tick();
}

void bk_sleep(void) {
    /* Wake code reloads NVM. Remember pre-sleep logical enable independently
       of the temporary idle gate. Never clear a failed channel interlock. */
    BYTE(0x15f2)=(RGB[0]&3)!=0;
    phase=ACTIVE;
    gated=false;
    fw_resume();
#ifdef TWELVE
    pulse.duration=0;
    boot.armed=false;
    drops.count=0;
    turbo_reset();
    selected=0;
#endif
    BYTE(0x1ed7)=0;
    BYTE(0x378c)=0;
    WORD(0x1f00)=fw_now();
}

uint32_t bk_age(uint32_t now, Hits *h, uint32_t delta) {
#ifdef TWELVE
    if(RADIO && !gated && h->count && age_ms(h,h->count<=8?h->count-1:0)<1500 && delta>bk_max_scan_gap)
        bk_max_scan_gap=delta;
#endif
    advance_hits(h,delta);
    return now;
}

unsigned bk_effect(const uint8_t *params,unsigned mode) {
    const Hits *h=(const Hits *)RAM(0x378c);
#ifdef TWELVE
    unsigned batch=mode==42?10:4;
    unsigned start=batch*params[0], end=minimum(start+batch,PIXELS);
#else
    unsigned start=4u*params[0], end=minimum(start+4,PIXELS);
#endif
    const uint8_t *xy=RAM(0xd4a), *flags=RAM(0xdbc);
#ifdef TWELVE
    if(mode==42 && !start && turbo.state!=T_RUN) water_prepare(fw_now(),RGB);
    if(turbo.state==T_RUN && (mode==40 || mode==42)) {
        /* Finish a blank background in one call, even if activated mid-frame.
           compose() supplies the exclusive Turbo overlay at flush time. */
        for(unsigned i=0;i<PIXELS;++i) FRAME[i]=(Pixel){0};
        return 0;
    }
#endif
    for (unsigned i=start;i<end;++i) {
#ifdef TWELVE
        if(mode==40 && (i==0 || i==KEY_LEDS)) waves_prepare(h,RGB,i==KEY_LEDS);
#endif
        if (flags[i]&params[1]) {
#ifdef TWELVE
            if(mode==40) {
                FRAME[i]=waves_pixel(xy[i*2],xy[i*2+1],RGB);
                continue;
            }
            if(mode==42) {
                FRAME[i]=water_pixel(xy[i*2],xy[i*2+1],RGB,i>=KEY_LEDS);
                continue;
            }
#endif
            FRAME[i]=echo(h,xy[i*2],xy[i*2+1],RGB[4],RGB[3],i>=KEY_LEDS,mode==41);
        }
    }
    return end<PIXELS;
}

unsigned bk_overlay(void) {
    fw_layers();
    if (GAUGE) {
        unsigned p=minimum(100,BYTE(0x1365));
        unsigned bars=BYTE(0x1367) ? (p ? (p+19)/20 : 1) : 0;
        Pixel c=p>=80 ? (Pixel){64,64,64} : p>=60 ? (Pixel){64,0,0} :
                p>=40 ? (Pixel){64,32,0} : p>=20 ? (Pixel){22,64,0} : (Pixel){0,64,0};
        for (unsigned j=0;j<5;++j) FRAME[KEY_LEDS+j]=j<bars ? c : (Pixel){0};
    }
    if (sw.state==FAULT) FRAME[KEY_LEDS]=(Pixel){0,96,0};
    return 1;
}

/* Scale only the outgoing colors. Do not accumulate rounding in the
 * animation buffer or write temporary dim levels to persistent storage. */
void bk_flush(void) {
    unsigned sum=0;
#ifdef TWELVE
    const Pixel *pixels=compose();
#else
    const Pixel *pixels=FRAME;
#endif
    for (unsigned i=0;i<PIXELS;++i) sum+=pixels[i].r+pixels[i].g+pixels[i].b;
    unsigned q=limit_q8(sum,RADIO,phase);
    for (unsigned i=0;i<PIXELS;++i) {
        Pixel p=pixels[i];
        fw_encode(i,p.r*q>>8,p.g*q>>8,p.b*q>>8);
    }
}
