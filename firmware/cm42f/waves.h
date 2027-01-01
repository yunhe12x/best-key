/* Mode 40. Coordinates in the original 224 x 64 LED space.
 * Recompute fronts once for the keys and once for the delayed rim. */
enum { REACH=360, SCATTER=4 };
typedef struct { uint16_t radius; uint8_t x,y,hue,level; } Front;
typedef struct { Front wave; int8_t nx,ny; } Crossing;
static struct {
    Front f[HISTORY];
    Crossing cross[SCATTER];
    unsigned n,pairs,ceiling;
} field;

static unsigned metric(unsigned x,unsigned y) {
    unsigned lo=minimum(x,y),hi=x+y-lo;
    return hi+((lo*3+4)>>3);
}
static unsigned envelope(unsigned radius,unsigned v) {
    if(radius>=REACH) return 0;
    return (REACH-radius)*(520-radius)*v/(REACH*520);
}
/* At first contact rA+rB=d. Look back by half the excess travel,
 * then emit a short ring directed across the line joining the origins.
 * Concentric and nested waves have no transverse scattering. */
static void crossing(const Front *a,const Front *b) {
    int dx=b->x-a->x,dy=b->y-a->y;
    int d=(int)metric(distance1(dx),distance1(dy));
    int travel=(int)a->radius+b->radius-d;
    if(d<16 || travel<0 || travel>=176 || distance1(a->radius-b->radius)+8u>=(unsigned)d) return;
    int r=travel/2,along=a->radius-r;
    Crossing *c=&field.cross[field.pairs++];
    c->nx=(int8_t)(dx*64/d); c->ny=(int8_t)(dy*64/d);
    c->wave=(Front){(uint16_t)r,(uint8_t)(a->x+dx*along/d),(uint8_t)(a->y+dy*along/d),
        (uint8_t)(a->hue+b->hue+69),
        (uint8_t)(minimum(a->level,b->level)*(88-r)/128)};
}
static void waves_prepare(const Hits *h,const uint8_t *rgb,bool rim) {
    field.n=field.pairs=field.ceiling=0;
    unsigned delay=rim?80:0;
    for(unsigned j=minimum(h->count,HISTORY);j>0;){
        --j;
        unsigned age=age_ms(h,j);
        if(age<delay || h->x[j]>224 || h->y[j]>64 || h->index[j]>=PIXELS) continue;
        unsigned radius=(age-delay)*(rgb[4]+64u)>>9;
        unsigned level=envelope(radius,rgb[3]);
        if(!level) continue;
        field.f[field.n++]=(Front){(uint16_t)radius,h->x[j],h->y[j],
            (uint8_t)(rgb[1]+h->index[j]*37u+radius+140), (uint8_t)level};
    }
    /* Reduce dense bursts before the wireless limiter. Weight by relative
       energy so that the expiration of a faint tail cannot brighten a new hit. */
    if(field.n>1) {
        unsigned peak=field.f[0].level,sum=0;
        for(unsigned j=0;j<field.n;++j) {
            unsigned v=field.f[j].level;
            if(v>peak) peak=v;
            sum+=v;
        }
        unsigned scale=(4*peak*256)/(3*peak+sum);
        for(unsigned j=0;j<field.n;++j)
            field.f[j].level=(field.f[j].level*scale+128)>>8;
    }
    for(unsigned i=0;i<field.n;++i)
        if(field.f[i].level>field.ceiling) field.ceiling=field.f[i].level;
    for(unsigned i=0;i<field.n && field.pairs<SCATTER;++i)
        for(unsigned j=i+1;j<field.n && field.pairs<SCATTER;++j)
            crossing(&field.f[i],&field.f[j]);
}

typedef struct { int net; unsigned total,peak,rgb[3]; } Mix;
static void contribute(Mix *m,unsigned hue,int power,unsigned sat) {
    m->net+=power;
    if(power<=0) return;
    unsigned v=(unsigned)power;
    m->total+=v;
    if(v>m->peak) m->peak=v;
    for(unsigned c=0;c<3;++c) {
        unsigned d=distance1((int)((hue+128-c*85)&255)-128);
        unsigned loss=d<=42?0:minimum(255,(d-42)*6);
        m->rgb[c]+=v*(65536-loss*sat)>>8;
    }
}
/* Signed troughs cancel incoming crests. Trailing ridge is weaker. */
static void sample_path(Mix *m,const Front *f,unsigned dx,unsigned dy,bool reflected,unsigned sat) {
    int t=(int)f->radius-(int)metric(dx,dy);
    if(t<=-24 || t>=76) return;
    int amp;
    if(t<24) amp=3*(24-(int)distance1(t));
    else if(t<44) amp=reflected ? 0 : -2*(10-(int)distance1(t-34));
    else amp=reflected ? 0 : 16-(int)distance1(t-60);
    if(!amp) return;
    int power=amp*f->level/(reflected?168:72);
    contribute(m,f->hue+(reflected?32:0)+(t>=44?52:0),power,sat);
}
static Pixel waves_pixel(unsigned x,unsigned y,const uint8_t *rgb) {
    Mix m={0};
    unsigned sat=rgb[2];
    for(unsigned j=0;j<field.n;++j) {
        const Front *f=&field.f[j];
        unsigned dx=distance1((int)x-f->x),dy=distance1((int)y-f->y);
        sample_path(&m,f,dx,dy,false,sat);
        /* First-order images in four walls half a key beyond the rim. */
        unsigned far=f->radius+24u;
        unsigned left=x+f->x+20,right=468-x-f->x;
        unsigned top=y+f->y+20,bottom=148-y-f->y;
        if(left<far) sample_path(&m,f,left,dy,true,sat);
        if(right<far) sample_path(&m,f,right,dy,true,sat);
        if(top<far) sample_path(&m,f,dx,top,true,sat);
        if(bottom<far) sample_path(&m,f,dx,bottom,true,sat);
    }
    for(unsigned j=0;j<field.pairs;++j) {
        const Crossing *c=&field.cross[j];
        const Front *f=&c->wave;
        int dx=(int)x-f->x,dy=(int)y-f->y;
        unsigned dist=metric(distance1(dx),distance1(dy));
        unsigned gap=distance1((int)f->radius-(int)dist);
        if(gap>=18 || !dist) continue;
        unsigned side=minimum(64,distance1(dx*c->ny-dy*c->nx)/dist);
        contribute(&m,f->hue,(18-gap)*side*f->level/(18*64),sat);
    }
    if(m.net<=0) return (Pixel){0};
    /* Blend hue by energy and compress constructive interference. */
    unsigned net=(unsigned)m.net;
    unsigned peak=net<=m.peak?net:m.peak+(net-m.peak)/4;
    /* Hue blending must not dim an otherwise constructive crest. */
    unsigned top=m.rgb[0];
    if(m.rgb[1]>top) top=m.rgb[1];
    if(m.rgb[2]>top) top=m.rgb[2];
    if(!top) return (Pixel){0};
    peak=minimum(field.ceiling,peak);
    return (Pixel){m.rgb[1]*peak/top,m.rgb[0]*peak/top,m.rgb[2]*peak/top};
}
