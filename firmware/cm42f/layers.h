/* Included once, after board bindings. RGB feedback is composed on output. */
#include "factory.h"
uint16_t bk_active, bk_default, bk_locked;
uint8_t bk_origins[24];
enum { NV_BYTES=0xb00, SECTOR_BYTES=0x4000, MARK=0x32314b42 };
_Alignas(4) uint8_t bk_nv[NV_BYTES+8];
static bool temporary;
#ifdef SIMULATE
static uint32_t test_sector[SECTOR_BYTES/4];
#define SECTOR test_sector
#else
#define SECTOR ((const volatile uint32_t *)0x0800c000u)
#endif
extern unsigned fw_load(void),fw_clear(void),fw_erase(void),fw_stamp(unsigned,unsigned);
extern unsigned fw_write(unsigned,const uint8_t *,unsigned),fw_row(unsigned);

unsigned bk_default_key(unsigned l,unsigned r,unsigned c) {
    return (l<12 && r<4 && c<12) ? bk_factory[l*48+r*12+c] : 1;
}
unsigned bk_highest(unsigned mask) {
    mask &= 0xfff;
    return mask ? 31u-__builtin_clz(mask) : 0;
}

/* Unrecognized nonblank sectors must never be replayed or erased. */
static bool owned(void) {
    return SECTOR[SECTOR_BYTES/4-1]==MARK && SECTOR[SECTOR_BYTES/4-2]==~(uint32_t)MARK;
}
unsigned bk_nv_clear(void) {
    if (!temporary) return fw_clear();
    for(unsigned i=0;i<sizeof bk_nv;++i) bk_nv[i]=0;
    return 1;
}
unsigned bk_nv_load(void) {
    if(!owned()) {
        for(unsigned i=0;i<SECTOR_BYTES/4;++i)
            if(SECTOR[i]!=UINT32_MAX) {
                if(temporary) return 1;
                temporary=true;
                return bk_nv_clear();
            }
    }
    return fw_load();
}
unsigned bk_nv_erase(void) {
    if(temporary || !fw_erase()) return 0;
    /* The original halfword driver stores the complement. */
    for(unsigned i=0;i<4;++i) {
        uint32_t data=i<2 ? MARK : ~(uint32_t)MARK;
        if(!fw_stamp(SECTOR_BYTES-8+2*i,(uint16_t)(data>>(16*(i&1))))) return 0;
    }
    return owned();
}
unsigned bk_nv_write(unsigned addr,const uint8_t *src,unsigned n) {
    if(addr>NV_BYTES || n>NV_BYTES-addr) return 0;
    if(!temporary) return fw_write(addr,src,n);
    for(unsigned i=0;i<n;++i) bk_nv[addr+i]=src[i];
    return 1;
}
/* Offset 3 only stores a single persistent default. Preserve one-hot
   bytes for L0..7, reserving E8..EB for the four additional choices. */
unsigned bk_read_default(void) {
    unsigned raw=bk_nv[3];
    if(raw>=0xe8 && raw<=0xeb) return 1u<<(raw&15);
    return raw && !(raw&(raw-1)) ? raw : 1;
}
void bk_store_default(unsigned mask) {
    if(!mask || mask>=4096 || (mask&(mask-1))) return;
    uint8_t raw=mask<256 ? mask : 0xe0+bk_highest(mask);
    if(raw!=bk_nv[3]) bk_nv_write(3,&raw,1);
}
static unsigned key_at(unsigned layer,unsigned slot) {
    const uint8_t *p=bk_nv+0x33+96*layer+2*slot;
    return 256u*p[0]+p[1];
}
/* This records a locally drained command. There is no verified RF ACK. */
static uint16_t selected;
static unsigned slot_for(unsigned cmd) {
    if(cmd>=7 && cmd<=10) return 0x7e00+(cmd-7);
    if(cmd>=0x12 && cmd<=0x14) return 0x7e00+(cmd-0x12);
    return 0;
}
static struct { uint32_t start; unsigned duration; uint8_t led; } pulse;
static void channel_light(unsigned cmd,uint32_t now) {
    bool pairing=cmd>=0x12 && cmd<=0x14;
    pulse.duration=0;
    unsigned code=slot_for(cmd);
    if(!code) return;
    unsigned active=bk_highest(bk_active|bk_default);
    for(unsigned n=0;n<=12;++n) {
        unsigned l=n ? n-1 : active;
        for(unsigned k=0;k<48;++k) {
            unsigned led=BYTE(0xd1a+k);
            if(led>=KEY_LEDS || key_at(l,k)!=code) continue;
            pulse.start=now;
            pulse.led=(uint8_t)led;
            pulse.duration=pairing ? 15000 : 900;
            return;
        }
    }
}
static Pixel tint(unsigned r,unsigned g,unsigned b,unsigned v) {
    return (Pixel){g*v/128,r*v/128,b*v/128};
}
static Pixel theme(unsigned layer,unsigned v) {
    static const uint8_t rgb[12][3]={{0,100,80},{8,100,128},{100,35,128},{128,64,4},
        {125,35,75},{4,122,75},{38,65,128},{8,115,110},{128,75,12},{78,38,128},
        {55,125,4},{120,12,100}};
    const uint8_t *c=rgb[layer];
    return tint(c[0],c[1],c[2],v);
}
static Pixel function_color(unsigned key,unsigned layer,unsigned v,Pixel bg) {
    if(key==0x7c00) return tint(128,23,0,v);
    if(key>=0x5200 && key<0x520c) return theme(key-0x5200,v);
    if(key>=0x5220 && key<0x522c) return theme(key-0x5220,v);
    if(key>=0x7e00 && key<=0x7e02) return tint(8,34+32*(key-0x7e00),128,v);
    if(key==0x7e03) return tint(90,20,128,v);
    if(key==0x7e04) return tint(128,53,4,v);
    if(key==0x7e09) return tint(8,128,32,v);
    if(key==0x7e08) return tint(128,85,0,v);
    if(key>=0x7e05 && key<=0x7e0a) return tint(128,0,0,v);
    if(key>=0x7820 && key<=0x784c) return tint(128,8,85,v);
    if(key>=0xa8 && key<=0xae) return tint(90,36,128,v);
    if(key>=0xcd && key<=0xdf) return tint(8,115,90,v);
    if(key>=0x100 && key<0x2000) return theme(layer,v/2);
    if((key>=0x3a && key<=0x52) || (layer==1 && key>=0x1e && key<=0x27))
        return theme(layer,v/3);
    return bg;
}
static Pixel output[PIXELS];
#include "waves.h"

enum { BOOT_HOLD=1500, BOOT_SLOT=25 };
static struct { uint32_t start; bool armed; } boot;
extern void fw_boot(void);
static bool boot_alone(void) {
    if(bk_highest(bk_active|bk_default)!=11 || key_at(11,BOOT_SLOT)!=0x7c00 ||
       sw.state!=READY || WORD(0x23dc)) return false;
    for(unsigned r=0;r<4;++r)
        if(fw_row(r)!=(r==2 ? 2u : 0u)) return false;
    return true;
}
/* The original caller holds keyrecord_t* in r5. Guard the new binding only. */
void bk_boot_press(const uint8_t *record) {
    if(record[0]!=1 || record[1]!=2 || bk_highest(bk_active|bk_default)!=11) {
        fw_boot();
        return;
    }
    boot.armed=boot_alone();
    boot.start=fw_now();
}
static void service_boot(uint32_t now) {
    if(!boot_alone()) boot.armed=false;
    if(boot.armed && now-boot.start>=BOOT_HOLD) {
        boot.armed=false;
        fw_boot();
    }
}
/* One phase per frame. Smoothstep has zero slope at both turns.
   The power-of-two period also makes 32-bit timer wrap continuous. */
static unsigned breath(uint32_t phase_ms) {
    unsigned t=phase_ms&4095u;
    unsigned q=(t>2048 ? 4096-t : t)>>2;
    return (q*q*(1536-2*q)+262144u)>>19;
}
static unsigned route_key(void) {
    unsigned applied=BYTE(0x0d10);
    if(applied!=BYTE(0x0d18) || sw.state!=READY) return 0;
    return applied==2 ? 0x7e04 : applied==3 ? selected : 0;
}
static const Pixel *compose(void) {
    unsigned layer=bk_highest(bk_active|bk_default);
    uint32_t now=fw_now();
    unsigned age=now-pulse.start;
    bool holding=BYTE(0x1375) && !BYTE(0x1374) && WORD(0x1370)==0x080126ddu;
    if(age>=pulse.duration || sw.state==FAULT) pulse.duration=0;
    if(!(RGB[0]&3) || !RGB[3] || phase==DARK || WORD(0x23dc)) return FRAME;
    if(turbo.state!=T_IDLE && turbo.state!=T_RUN && sw.state==READY &&
       !(turbo.state==T_ARMED && pulse.duration)) {
        unsigned v=minimum(RGB[3],RADIO?90:150);
        unsigned dt=now-turbo.last;
        for(unsigned i=0;i<PIXELS;++i) output[i]=(Pixel){0};
        if(turbo.state==T_CANCEL) {
            if(dt<320) output[48]=output[49]=output[50]=tint(128,5,0,v);
        } else {
            bool ready=turbo.state>=T_ARMED;
            unsigned soft=v*(96+breath(now*2u)/2)>>8;
            Pixel c=ready?tint(0,128,88,soft/2):turbo.state==T_RELEASE?
                (turbo.enabled?tint(0,128,10,v):tint(128,8,0,v)):tint(0,56,128,v);
            unsigned bars=ready?15:
                turbo.state==T_RELEASE?15:minimum(15,1+dt*15/ARM_MS);
            for(unsigned i=0;i<bars;++i) output[42+i]=c;
            if(ready) {
                for(unsigned k=0;k<48;++k) {
                    unsigned led=BYTE(0xd1a+k);
                    if(led<KEY_LEDS && repeatable(key_at(0,k)))
                        output[led]=tint(0,128,88,soft/3);
                }
            } else output[35]=output[36]=c;
        }
        return output;
    }
    if(turbo.state==T_RUN) {
        /* Only the target and moving rim are lit. Independent visual clock
           avoids aliasing the fast HID pulses into irregular flashes. */
        unsigned led=BYTE(0xd1a+turbo.slot);
        unsigned ceiling=minimum(RGB[3],RADIO?120:192);
        unsigned glow=ceiling*(256+breath(now*8u))>>9;
        for(unsigned i=0;i<KEY_LEDS;++i)
            output[i]=i==led?tint(128,28,2,glow):(Pixel){0};
        unsigned head=(now&1023u)*15u;
        for(unsigned i=0;i<15;++i) {
            unsigned d=(head+15*1024-i*1024)%(15*1024);
            unsigned a=d%7680;
            unsigned light=a<4096?(4096-a)*ceiling>>12:0;
            output[KEY_LEDS+i]=d<7680?tint(0,98,128,light):tint(128,24,0,light);
        }
        return output;
    }
    if(!layer && !pulse.duration && !temporary && !holding) return FRAME;
    for(unsigned i=0;i<PIXELS;++i) output[i]=FRAME[i];
    unsigned v=minimum(RGB[3],RADIO ? 60 : 96);
    unsigned hint=(v*(80+(breath(now+1024u)*144>>8))+255)>>8;
    unsigned pressed=minimum(RGB[3],2*v);
    if(layer) {
        unsigned route=layer==2 ? route_key() : 0;
        unsigned focus=minimum(RGB[3],v+(v*breath(2u*now+1024u)*3>>10));
        for(unsigned r=0;r<4;++r) {
            unsigned held=fw_row(r);
            for(unsigned c=0;c<12;++c) {
                unsigned k=12*r+c,led=BYTE(0xd1a+k);
                if(led>=KEY_LEDS) continue;
                unsigned key=key_at(layer,k);
                if(key<=1) continue;
                bool down=(held&(1u<<c))!=0;
                if(key==route)
                    output[led]=tint(5,128,76,down ? pressed : focus);
                else {
                    unsigned level=(layer==2 && key>=0x7e00 && key<=0x7e04) ?
                        (hint*3+3)/4 : hint;
                    output[led]=function_color(key,layer,down ? pressed : level,output[led]);
                }
            }
        }
        if(layer==2 && RADIO && BYTE(0x0d10)==3 && sw.state==READY && !route)
            output[53]=tint(0,60,128,hint);
        output[55]=theme(layer,hint/2);
        output[56]=theme(layer,hint/2);
    }
    if(temporary) output[54]=tint(128,42,0,(hint+2)/3);
    if(boot.armed && layer==11) {
        for(unsigned j=0;j<5;++j)
            output[47+j]=tint(128,23,0,now-boot.start>=300*j ? v : v/12);
    }
    if(holding) {
        uint16_t held=(uint16_t)(now-(BYTE(0x1378)+256u*BYTE(0x1379)));
        for(unsigned j=0;j<5;++j)
            output[47+j]=tint(0,64,128,held>=600*j ? v : v/12);
    }
    if(pulse.duration) {
        bool pair=pulse.duration>900;
        if(pair) output[pulse.led]=tint(0,64,128,v*breath(8u*age+2048u)>>8);
        else {
            Pixel base=output[pulse.led],spot=tint(0,120,128,pressed);
            unsigned f=age*256/900;
            output[pulse.led]=(Pixel){(base.g*f+spot.g*(256-f))>>8,
                (base.r*f+spot.r*(256-f))>>8,(base.b*f+spot.b*(256-f))>>8};
        }
    }
    return output;
}
