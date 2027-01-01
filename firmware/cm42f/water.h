/* Mode 42. Keep event identity independent of the stock hit buffer,
 * which can compact between render batches. Times are modulo 2^32 ms. */
static struct {
    struct Drop { uint32_t at; uint8_t x,y,hue; } event[HISTORY];
    uint32_t seed;
    uint8_t head,count,hue;
} drops;
static void water_add(unsigned led,uint32_t now) {
    uint32_t s=drops.seed ^ now ^ (led+1)*0x9e3779b9u;
    s^=s<<13; s^=s>>17; s^=s<<5;
    drops.seed=s;
    drops.hue+=48+s%161;
    struct Drop *e=&drops.event[drops.head];
    e->at=now; e->hue=drops.hue;
    e->x=BYTE(0xd4a+2*led); e->y=BYTE(0xd4b+2*led);
    drops.head=(drops.head+1)%HISTORY;
    if(drops.count<HISTORY) ++drops.count;
}
extern unsigned fw_map_led(unsigned,unsigned,uint8_t *);
unsigned bk_hit(unsigned row,unsigned col,uint8_t *out) {
    unsigned n=fw_map_led(row,col,out);
    if(n && *out<KEY_LEDS) water_add(*out,fw_now());
    return n;
}
static void water_prepare(uint32_t now,const uint8_t *rgb) {
    field.n=0;
    for(unsigned i=0;i<drops.count;++i) {
        const struct Drop *e=&drops.event[(drops.head+HISTORY-1-i)%HISTORY];
        uint32_t age=now-e->at;
        if(age>8000) {drops.count=i;break;}
        unsigned t=age*(rgb[4]+65u)>>8;
        /* Q4 radius. Rapid initial spread settles to a steady front. */
        unsigned r=3*t+800*t/(t+240);
        if(r>=360*16) continue;
        unsigned tail=360*16-r;
        unsigned v=rgb[3]*tail/(360*16);
        v=v*3200/(3200+r);
        field.f[field.n++]=(Front){r,e->x,e->y,e->hue+rgb[1],v};
    }
    /* Budget dense bursts by remaining amplitude before the radio limiter. */
    unsigned sum=0,peak=0;
    for(unsigned i=0;i<field.n;++i){
        unsigned v=field.f[i].level;
        sum+=v;
        if(v>peak) peak=v;
    }
    if(sum>peak){
        unsigned q=768*peak/(2*peak+sum);
        for(unsigned i=0;i<field.n;++i)
            field.f[i].level=(field.f[i].level*q+128)>>8;
    }
}
static unsigned crest(unsigned gap,unsigned width) {
    if(gap>=width) return 0;
    unsigned u=256-gap*256/width;
    return (u*u*(768-2*u)+32768)>>16;
}
static unsigned water_path(int r,unsigned dx,unsigned dy,bool reflected) {
    /* Cull paths outside the annulus before taking a square root. */
    unsigned a=(dx*dx+dy*dy)<<8;
    int width=reflected?352:400, near=r-(reflected?352:1008);
    if(a>(unsigned)((r+width)*(r+width)) || (near>0 && a<(unsigned)(near*near))) return 0;
    /* Integer square root of distance squared in Q8. */
    unsigned d=0;
    for(unsigned bit=1u<<26;bit;bit>>=2) {
        if(a>=d+bit){a-=d+bit;d=(d>>1)+bit;}
        else d>>=1;
    }
    int z=r-(int)d;
    if(reflected) return crest(distance1(z),352);
    return crest(distance1(z),400)+crest(distance1(z-688),320)/3;
}
static Pixel water_pixel(unsigned x,unsigned y,const uint8_t *rgb,bool rim) {
    Mix m={0};
    for(unsigned i=0;i<field.n;++i) {
        const Front *f=&field.f[i];
        int r=f->radius-(rim?224:0);
        if(r<0) continue;
        unsigned dx=distance1((int)x-f->x),dy=distance1((int)y-f->y);
        unsigned a=x+f->x,b=y+f->y;
        unsigned w=water_path(r,dx,dy,false);
        /* First-order images at all four walls. A returning crest keeps
           the source hue but has no tail of its own. Cap coincident echoes. */
        unsigned echoes=water_path(r,a+20,dy,true)+water_path(r,468-a,dy,true)
                       +water_path(r,dx,b+20,true)+water_path(r,dx,148-b,true);
        w+=minimum(192,(5*echoes+4)>>3);
        contribute(&m,f->hue,(minimum(w,256)*f->level+128)>>8,rgb[2]);
    }
    if(!m.total) return (Pixel){0};
    unsigned peak=minimum(rgb[3],m.peak+(m.total-m.peak)/4);
    unsigned scale=m.total*256;
    return (Pixel){m.rgb[1]*peak/scale,m.rgb[0]*peak/scale,m.rgb[2]*peak/scale};
}
