/* Compile the production routines with simulated SRAM and I/O, not a second policy. */
#define SIMULATE
#include "../firmware.c"
#define REQUIRE(x) do { if (!(x)) return __LINE__; } while (0)
static unsigned now,keys,pb9,wakes,sleeps,waits,ticks,usb,packets,last_code;
static unsigned encoded,bad,encoded_count;
static Pixel first;
uint32_t fw_now(void){return now;}
uint32_t fw_keys(void){return keys;}
uint32_t fw_pb9_read(void){return pb9;}
void fw_pb9_set(void){pb9=1;}
void fw_gate(unsigned on){if(on) ++wakes; else ++sleeps;}
void fw_wait(unsigned t){if(t!=100) bad++; waits++;}
void fw_layers(void){}
void fw_tick(void){ticks++;}
void fw_resume(void){now=5;}
static unsigned usb_count,usb_key;
void fw_usb_keys(const uint8_t *p){usb|=1u<<p[0];usb_count++;usb_key=p[3];}
void fw_usb_mouse(const uint8_t *p){usb|=1u<<p[0];}
void fw_usb_extra(const uint8_t *p){usb|=1u<<p[0];}
void fw_encode(unsigned i,unsigned r,unsigned g,unsigned b) {
    if (!i) first=(Pixel){g,r,b};
    if (i>=PIXELS || r>255 || g>255 || b>255) bad++;
    encoded+=r+g+b; ++encoded_count;
}
static unsigned cable,sent,key;
unsigned fw_route(void){return BYTE(0xd18);}
void fw_request(unsigned n){BYTE(0xd18)=n;}
unsigned fw_cable(void){return cable;}
unsigned fw_map_led(unsigned r,unsigned c,uint8_t *out){*out=r*12+c;return 1;}
bool try_send(const uint8_t *p,unsigned n) {
    if (TX_FREE<n) return false;
    if(n==11){
        if(p[0]!=253 || p[1] || p[10]!=255) ++bad;
        ++sent;key=p[4];TX_FREE-=n;return true;
    }
    if (!pb9 || n!=43 || p[0]!=253 || p[10]!=255 || p[11]!=253 || p[12]!=17 ||
        p[21]!=255 || p[23]!=11 || p[28]!=12 || p[32]!=253 || p[42]!=255) bad++;
    for(unsigned i=34;i<42;++i) if(p[i]!=1) bad++;
    last_code=p[33]; packets++; TX_FREE-=n;
    return true;
}
static int test_age(void) {
    for(unsigned a=0;a<=UINT16_MAX;++a) {
        Hits h={.count=2,.x={0,100},.y={0,42},.index={0,30},
                .age={{(uint8_t)a,(uint8_t)(a>>8)},{20,0}}};
        REQUIRE(bk_age(77,&h,10)==77);
        REQUIRE(h.count==(a>65525 ? 1 : 2));
        unsigned j=h.count-1;
        REQUIRE(h.x[j]==100 && h.y[j]==42 && h.index[j]==30 && age_ms(&h,j)==30);
        if(j) REQUIRE(age_ms(&h,0)==a+10);
    }
    Hits h={.count=8};
    advance_hits(&h,0xffffffffu); REQUIRE(h.count==0);
    h.count=9; advance_hits(&h,1); REQUIRE(!h.count);
    h.count=2;h.index[0]=255;advance_hits(&h,0); REQUIRE(h.count==1);
    return 0;
}
static int test_power(void) {
    BYTE(0xd18)=3; TX_FREE=128; RGB[0]=1;
    REQUIRE(bk_power(14999,0)==300000 && phase==ACTIVE);
    bk_power(15000,0); REQUIRE(phase==DIM && waits==1);
    bk_power(59999,0); REQUIRE(phase==DIM);
    bk_power(60000,0); bk_power(61000,0); bk_rgb_tick();
    REQUIRE(gated && sleeps==1 && !ticks && encoded_count==57 && encoded==0);
    now=70000; BYTE(0x1ed7)=1; keys=1;
    bk_power(70000,0); bk_rgb_tick();
    REQUIRE(phase==ACTIVE && !gated && wakes==1 && ticks==1 && !BYTE(0x1ed7));
    keys=0;
    GAUGE=1; REQUIRE(bk_power(320000,0)==UINT32_MAX && phase==ACTIVE); GAUGE=0;
    BYTE(0x314c)=1; REQUIRE(bk_power(320000,0)==UINT32_MAX); BYTE(0x314c)=0;
    REQUIRE(bk_power(320000,1)==300000 && phase==ACTIVE);
    BYTE(0xd18)=2; bk_power(320000,0); REQUIRE(phase==ACTIVE);
    BYTE(0xd18)=3; RGB[0]=0; REQUIRE(bk_power(501,0)==500);
    RGB[0]=1; RGB[3]=0; REQUIRE(bk_power(501,0)==300000);
    WORD(0x3b78)=1; REQUIRE(bk_power(300000,0)==UINT32_MAX); WORD(0x3b78)=0;
    TX_FREE=127; REQUIRE(bk_power(300000,0)==UINT32_MAX); TX_FREE=128;
    bk_power(0,0);
    BYTE(0x1ed6)=1; REQUIRE(bk_power(60000,0)==UINT32_MAX); REQUIRE(!gated);
    BYTE(0x1ed6)=0; bk_power(60000,0); REQUIRE(gated);
    bk_sleep(); REQUIRE(!gated && BYTE(0x15f2)==1 && WORD(0x1f00)==5);
    return 0;
}
static int test_light(void) {
    for (unsigned n=0;n<=57*765;++n) {
        REQUIRE(limit_q8(n,1,ACTIVE)*n<=256*ACTIVE_BUDGET);
        REQUIRE(limit_q8(n,1,DIM)*n<=256*DIM_BUDGET);
        REQUIRE(limit_q8(n,1,DARK)==0 && limit_q8(n,0,ACTIVE)==256);
    }
    for(unsigned i=0;i<PIXELS;++i) FRAME[i]=(Pixel){255,255,255};
    encoded=0; bk_flush(); REQUIRE(encoded<=ACTIVE_BUDGET && encoded>0);
    REQUIRE(FRAME[0].r==255);
    phase=DIM;encoded=0;bk_flush(); REQUIRE(encoded<=DIM_BUDGET && encoded>0);
    phase=ACTIVE; BYTE(0xd18)=2; FRAME[0]=(Pixel){22,11,33}; bk_flush();
    REQUIRE(first.g==22 && first.r==11 && first.b==33);
    for (unsigned i=0;i<PIXELS;++i) FRAME[i]=(Pixel){0};
    GAUGE=1; BYTE(0x1365)=100; BYTE(0x1367)=1; bk_overlay();
    for (unsigned i=0;i<PIXELS;++i)
        REQUIRE(FRAME[i].r==((i>=42 && i<47)?64:0));
    BYTE(0x1367)=0;bk_overlay(); REQUIRE(!FRAME[42].r); GAUGE=0;
    GAUGE=1;BYTE(0x1367)=1;
    for(unsigned percent=0;percent<=100;++percent) {
        BYTE(0x1365)=percent;
        bk_overlay();
        for(unsigned j=0;j<5;++j) {
            Pixel p=FRAME[42+j];
            REQUIRE((p.r+p.g+p.b>0)==(j==0 || percent>20*j));
        }
    }
    GAUGE=0;
    Hits h={.count=2,.x={0,224},.index={0,11},.age={{200,0},{0,0}}};
    REQUIRE(echo(&h,100,0,192,200,0,0).b>0 && echo(&h,224,0,192,200,0,0).r>0);
    REQUIRE(echo(&h,224,0,192,200,1,0).r==0);
    REQUIRE(echo(&h,224,64,192,200,0,1).r>0 && echo(&h,224,64,192,200,0,0).r==0);
    *(Hits *)RAM(0x378c)=h;
    RGB[3]=200;RGB[4]=192;
    for(unsigned i=0;i<57;++i) {BYTE(0xdbc+i)=4; BYTE(0xd4a+i*2)=100;}
    for(unsigned mode=40;mode<=41;mode++){
        for(unsigned j=0;j<15;++j){
            uint8_t params[]={(uint8_t)j,4};
            REQUIRE(bk_effect(params,mode)==(j<14));
        }
        REQUIRE(FRAME[0].b>0 && FRAME[41].b>0);
    }
    return 0;
}
static int test_switch(void) {
    now=UINT32_MAX-50; BYTE(0xd10)=2; BYTE(0x3ae4)=4;
    bk_channel(7); REQUIRE(bk_block && usb==30);
    BYTE(0xd18)=3; BYTE(0xd10)=3;
    TX_FREE=42; service_switch(now); REQUIRE(!packets && sw.state==SUBMIT);
    TX_FREE=128;service_switch(0); REQUIRE(packets==1 && last_code==7 && sw.state==DRAIN);
    keys=1; TX_FREE=128; service_switch(2); REQUIRE(sw.state==RELEASE && bk_block);
    keys=0;service_switch(3); REQUIRE(sw.state==READY && !bk_block);
    bk_channel(8); TX_FREE=0;service_switch(48); REQUIRE(sw.state==SUBMIT);
    service_switch(49); REQUIRE(sw.state==FAULT && bk_block && bk_tx_faults==1);
    now=100;bk_channel(9);bk_channel(10);TX_FREE=128;service_switch(100);
    REQUIRE(packets==2 && last_code==10);
    service_switch(200); REQUIRE(sw.state==FAULT && bk_tx_faults==2);
    BYTE(0xd18)=2; service_switch(201); REQUIRE(!bk_block);
    BYTE(0xd18)=3;
    for(unsigned free=0;free<=128;++free) {
        unsigned before=packets;
        TX_FREE=free;bk_channel(0x14);
        service_switch(now);
        REQUIRE(packets==before+(free>=43));
        if(free<43) {TX_FREE=128;service_switch(now+1);}
        REQUIRE(sw.state==DRAIN && packets==before+1 && last_code==0x14);
        TX_FREE=128;service_switch(now+100);
        REQUIRE(sw.state==READY && !bk_block);
    }
    return 0;
}
#include "twelve.h"
static int test_detach(void){
    sw.state=READY; BYTE(0xd18)=2;cable=1;
    REQUIRE(bk_route()==2 && !bk_detach);
    cable=0; REQUIRE(bk_route()==3 && bk_route()==3 && bk_detach==1);
    uint8_t report[9]={0,0,0,4};
    TX_FREE=10;bk_send_keys(report);report[3]=0;bk_send_keys(report);
    REQUIRE(!sent && pending.count==2 && bk_congestion==2);
    TX_FREE=22;pump_keys(); REQUIRE(sent==1 && key==4);
    pump_keys(); REQUIRE(sent==2 && !key && !pending.count);
    for(unsigned i=0;i<7;++i){report[3]=6-i;bk_send_keys(report);}
    REQUIRE(bk_overflow==1 && pending.count==6);
    TX_FREE=66;for(unsigned i=0;i<6;++i) pump_keys();
    REQUIRE(!key && sent==8);
    uint8_t out,rgb[]={169,0,255,220,127};
    now=UINT32_MAX-20;REQUIRE(bk_hit(0,0,&out)==1);
    unsigned hue=drops.hue;bk_hit(0,0,&out);
    REQUIRE(drops.hue!=hue);
    water_prepare(4,rgb);REQUIRE(field.n==2 && field.f[0].radius>0);
    unsigned level=field.f[0].level;
    water_prepare(500,rgb);REQUIRE(field.f[0].level<level);
    water_prepare(3000,rgb);REQUIRE(!field.n);
    field.n=2;field.f[0]=(Front){320,60,32,0,160};field.f[1]=(Front){320,100,32,85,160};
    Pixel mix=water_pixel(80,32,rgb,false);
    REQUIRE(mix.r>70 && mix.g>70 && mix.b<4);
    /* The far wall must still return beyond the midpoint. Direct path and
       nearer image (including any trailing ridge) are out of range here. */
    field.n=1;
    field.f[0]=(Front){300*16,112,32,0,160};
    REQUIRE(water_pixel(168,32,rgb,false).r==100);
    REQUIRE(water_pixel(56,32,rgb,false).r==100);
    field.f[0].radius=116*16;
    REQUIRE(water_pixel(112,64,rgb,false).r==100);
    REQUIRE(water_pixel(112,0,rgb,false).r==100);
    for(unsigned i=0;i<6;++i){
        uint8_t params[]={i,255};
        REQUIRE(bk_effect(params,42)==(i<5));
    }
    return 0;
}
static int arm_from_matrix(void) {
    held_rows[3]=0x100;bk_active=2;bk_power(0,cable);
    REQUIRE(turbo.state==T_IDLE);
    held_rows[3]=0x300;bk_power(0,cable);
    REQUIRE(turbo.state==T_HOLD);
    now+=399;bk_power(0,cable);REQUIRE(turbo.state==T_HOLD);
    now++;bk_power(0,cable);REQUIRE(turbo.state==T_RELEASE);
    REQUIRE(compose()[35].g>compose()[35].b && !brightest(compose()[21]));
    held_rows[3]=0x200;bk_active=4;bk_power(0,cable);REQUIRE(turbo.state==T_RELEASE);
    held_rows[3]=0;bk_active=0;bk_power(0,cable);
    REQUIRE(turbo.state==T_ARMED && compose()[21].g && !compose()[35].g);
    return 0;
}
static int exit_from_matrix(void) {
    held_rows[3]=0x200;bk_active=4;bk_power(0,cable);
    held_rows[3]=0x300;bk_active=6;bk_power(0,cable);
    now+=400;bk_power(0,cable);
    REQUIRE(!turbo.enabled && turbo.state==T_RELEASE && compose()[35].r>compose()[35].g);
    now+=1500;bk_power(0,cable);REQUIRE(!turbo.enabled);
    held_rows[3]=0;bk_active=0;bk_power(0,cable);
    REQUIRE(turbo.state==T_IDLE);
    return 0;
}
static int test_turbo(void) {
    uint8_t a[9]={1,0,0,4};
    sw.state=READY;bk_block=0;bk_active=0;bk_default=1;
    BYTE(0xd10)=BYTE(0xd18)=2;BYTE(0x3ae4)=4;cable=1;
    RGB[0]=169;RGB[3]=220;phase=ACTIVE;put(0,13,4);
    held_rows[3]=0x300;bk_power(0,1);
    now+=300;held_rows[3]=0;bk_power(0,1);REQUIRE(turbo.state==T_IDLE);
    now=UINT32_MAX-200;REQUIRE(!arm_from_matrix());
    now+=60000;bk_power(0,1);REQUIRE(turbo.state==T_ARMED && turbo.enabled);
    held_rows[3]=0x300;bk_power(0,1);now+=399;held_rows[3]=0;
    bk_power(0,1);bk_power(0,1);REQUIRE(turbo.enabled && turbo.state==T_ARMED);
    held_rows[1]=2;usb_count=0;
    a[1]=1;bk_usb_keys(a);REQUIRE(turbo.state==T_IDLE);
    held_rows[1]=0;bk_power(0,1);REQUIRE(turbo.state==T_ARMED);
    held_rows[1]=2;a[1]=0;a[3]=0;a[7]=4;bk_usb_keys(a);
    bk_power(0,1);REQUIRE(turbo.state==T_RUN && usb_count==2);
    a[3]=4;a[7]=0;
    unsigned target=BYTE(0xd1a+13);
    REQUIRE(target==21);
    for(unsigned ms=0;ms<1024;ms+=8) {
        uint32_t saved=now;now=ms;
        const Pixel *p=compose();
        unsigned rim=0;
        for(unsigned i=0;i<42;++i) REQUIRE((brightest(p[i])>0)==(i==target));
        for(unsigned i=42;i<57;++i) rim+=brightest(p[i])>0;
        REQUIRE(rim>=6 && rim<=9);
        now=saved;
    }
    for(unsigned i=1;i<=1000;i++) {
        ++now;turbo_tick();
        REQUIRE(usb_count==2+i && usb_key==(i%2?0:4));
    }
    held_rows[1]=0;uint8_t release[9]={1};bk_usb_keys(release);
    bk_power(0,1);REQUIRE(!usb_key && turbo.state==T_ARMED);
    unsigned before=usb_count;
    now+=5000;bk_power(0,1);REQUIRE(usb_count==before);
    held_rows[3]=8;a[3]=44;bk_usb_keys(a);bk_power(0,1);
    REQUIRE(turbo.state==T_RUN && turbo.slot==39);
    now++;bk_power(0,1);REQUIRE(!usb_key);
    now++;bk_power(0,1);REQUIRE(usb_key==44);
    held_rows[3]=0;bk_usb_keys(release);bk_power(0,1);
    REQUIRE(!exit_from_matrix());
    held_rows[1]=2;a[3]=4;bk_usb_keys(a);now+=100;bk_power(0,1);
    REQUIRE(turbo.state==T_IDLE && usb_key==4);
    held_rows[1]=0;bk_usb_keys(release);
    BYTE(0xd10)=BYTE(0xd18)=3;cable=0;
    REQUIRE(!arm_from_matrix());
    held_rows[1]=2;bk_power(0,0);REQUIRE(turbo.state==T_WAIT);
    now+=100;bk_power(0,0);REQUIRE(turbo.state==T_CANCEL);
    held_rows[1]=0;now+=320;bk_power(0,0);
    REQUIRE(turbo.state==T_ARMED);
    held_rows[1]=2;bk_power(0,0);REQUIRE(turbo.state==T_WAIT);
    TX_FREE=128;sent=0;bk_send_keys(a);REQUIRE(key==4 && sent==1);
    bk_power(0,0);REQUIRE(turbo.state==T_RUN);
    for(unsigned i=1;i<=1000;i++){
        TX_FREE=128;++now;turbo_tick();
        REQUIRE(sent==1+i/4 && key==(i/4%2?0:4));
    }
    TX_FREE=0;now+=500;turbo_tick();REQUIRE(sent==251 && pending.count==0);
    held_rows[1]=0;turbo_tick();REQUIRE(turbo.state==T_CANCEL && pending.count==1);
    TX_FREE=128;pump_keys();REQUIRE(!key && sent==252);
    now+=320;bk_power(0,0);REQUIRE(turbo.state==T_ARMED);
    held_rows[1]=2;bk_send_keys(a);bk_power(0,0);REQUIRE(turbo.state==T_RUN);
    bk_channel(7);REQUIRE(turbo.state==T_IDLE && !turbo.code && turbo.enabled);
    return 0;
}
int regression(void) {
    int line=test_age();
    if(!line) line=test_power();
    if(!line) line=test_light();
    if(!line) line=test_switch();
    if(!line) line=test_twelve();
    if(!line) line=test_detach();
    if(!line) line=test_turbo();
    return line ? line : (int)bad;
}
