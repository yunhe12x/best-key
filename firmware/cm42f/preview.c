/* Browser-only driver. Use the same color math, masks and budget as the ARM build. */
#define SIMULATE
#define TWELVE
#include "firmware.c"
#include "coordinates.h"
static uint32_t clock_ms, led_rgb[PIXELS];
static unsigned slot=48;
uint32_t fw_now(void){return clock_ms;}
unsigned fw_row(unsigned r){return slot/12==r ? 1u<<(slot%12) : 0;}
void fw_layers(void){}
void fw_encode(unsigned i,unsigned r,unsigned g,unsigned b){led_rgb[i]=(r<<16)|(g<<8)|b;}
void setup(void){
    RGB[0]=169; RGB[2]=255; RGB[3]=220; RGB[4]=127;
    for(unsigned i=0;i<sizeof coords;++i) BYTE(0xd1a+i)=coords[i];
    for(unsigned i=0;i<576;++i) {
        bk_nv[0x33+2*i]=bk_factory[i]>>8;
        bk_nv[0x34+2*i]=bk_factory[i];
    }
}
void hit(unsigned k){
    if(k>=48 || BYTE(0xd1a+k)>=KEY_LEDS) return;
    unsigned led=BYTE(0xd1a+k);
    water_add(led,clock_ms);
    Hits *h=(Hits *)RAM(0x378c);
    if(h->count==8){
        h->age[0][0]=255;h->age[0][1]=255;
        advance_hits(h,1);
    }
    unsigned n=h->count++;
    h->index[n]=led; h->x[n]=BYTE(0xd4a+2*led);h->y[n]=BYTE(0xd4b+2*led);
    h->age[n][0]=h->age[n][1]=0;
}
void channel(unsigned cmd){
    if(!cmd) BYTE(0x378c)=drops.count=0;
    channel_light(cmd,clock_ms);
}
void mode(unsigned m){RGB[0]=(m==40?161:169);channel(0);}
uint32_t *render(unsigned ms,unsigned layer,unsigned pressed,unsigned wireless,unsigned gauge){
    turbo.state=layer==12?T_RUN:layer==13?T_RELEASE:layer==14?T_ARMED:T_IDLE;
    turbo.enabled=turbo.state!=T_IDLE;turbo.slot=13;turbo.last=ms;
    if(layer>=12) layer=0;
    advance_hits((Hits *)RAM(0x378c),ms-clock_ms);
    clock_ms=ms; bk_active=1u<<layer; slot=pressed;
    BYTE(0xd10)=BYTE(0xd18)=wireless?3:2;
    selected=wireless>=2 && wireless<=5 ? 0x7e00+wireless-2 : 0;
    if(!wireless) pulse.duration=0;
    if(layer==11 && pressed==BOOT_SLOT) {
        if(!boot.armed) boot.start=ms;
        boot.armed=true;
    } else boot.armed=false;
    GAUGE=gauge<=100; BYTE(0x1365)=gauge;BYTE(0x1367)=1;
    for(unsigned i=0;i<15;++i){
        uint8_t p[]={(uint8_t)i,255};
        if(!bk_effect(p,RGB[0]>>2)) break;
    }
    bk_overlay();
    bk_flush();
    return led_rgb;
}
