static unsigned mock_writes,mock_erases,stamp_fail,held_rows[4];
static unsigned requested_boot;
void fw_boot(void){++requested_boot;}
static unsigned brightest(Pixel p) {
    unsigned m=p.r>p.g?p.r:p.g;
    return m>p.b?m:p.b;
}
static int test_waves(void) {
    uint8_t rgb[]={161,0,255,220,192};
    for(unsigned v=0;v<=255;++v) {
        unsigned prior=v;
        for(unsigned r=0;r<=REACH;++r) {
            unsigned amp=envelope(r,v);
            REQUIRE(amp<=prior && (r!=0 || amp==v));
            prior=amp;
        }
        REQUIRE(!prior);
    }
    /* Half a coordinate per ms. Left edge image of x=40 is x=-60. */
    Hits h={.count=1,.x={40},.y={32},.index={2},.age={{200,0}}};
    waves_prepare(&h,rgb,0);
    REQUIRE(field.n==1 && !field.pairs && field.f[0].radius==100);
    Mix direct={0},reflection={0};
    sample_path(&direct,&field.f[0],0,0,false,255);
    sample_path(&reflection,&field.f[0],100,0,true,255);
    REQUIRE(!direct.total && reflection.net>0 && reflection.net<field.f[0].level);
    REQUIRE(brightest(waves_pixel(40,32,rgb))>0);
    h.age[0][0]=0;waves_prepare(&h,rgb,1);REQUIRE(field.n==0);
    h.age[0][0]=80;waves_prepare(&h,rgb,1);REQUIRE(field.n==1 && !field.f[0].radius);
    h.age[0][0]=208;h.age[0][1]=2;waves_prepare(&h,rgb,0);
    REQUIRE(!field.n && !brightest(waves_pixel(40,32,rgb)));
    h=(Hits){.count=2,.x={60,160},.y={32,32},.index={1,2},.age={{98,0},{98,0}}};
    waves_prepare(&h,rgb,0);REQUIRE(!field.pairs);
    h.age[0][0]=h.age[1][0]=140;waves_prepare(&h,rgb,0);
    REQUIRE(field.pairs==1 && field.cross[0].wave.x==110 && field.cross[0].wave.y==32);
    REQUIRE(field.cross[0].wave.radius==20);
    Pixel side=waves_pixel(110,52,rgb),axis=waves_pixel(130,32,rgb);
    field.pairs=0;
    REQUIRE(brightest(side)>brightest(waves_pixel(110,52,rgb)));
    REQUIRE(brightest(axis)==brightest(waves_pixel(130,32,rgb)));
    Mix cancel={0};
    sample_path(&cancel,&field.f[0],70,0,false,255);
    int p=cancel.net;
    sample_path(&cancel,&field.f[1],36,0,false,255);
    REQUIRE(cancel.net>0 && cancel.net<p);
    h.x[1]=60;waves_prepare(&h,rgb,0);REQUIRE(!field.pairs);
    h.count=255;
    for(unsigned j=0;j<8;++j){h.x[j]=j*28;h.y[j]=32;h.age[j][0]=180;}
    waves_prepare(&h,rgb,0);REQUIRE(field.n==8 && field.pairs==4);
    for(unsigned x=0;x<=224;++x) for(unsigned y=0;y<=64;++y)
        REQUIRE(brightest(waves_pixel(x,y,rgb))<=220);
    return 0;
}
unsigned fw_row(unsigned r){return held_rows[r];}
unsigned fw_clear(void){return bk_nv_erase();}
unsigned fw_load(void){return 2;}
unsigned fw_write(unsigned a,const uint8_t *s,unsigned n){
    ++mock_writes;
    for(unsigned i=0;i<n;++i) bk_nv[a+i]=s[i];
    return 1;
}
unsigned fw_erase(void){
    ++mock_erases;
    for(unsigned i=0;i<SECTOR_BYTES/4;++i) test_sector[i]=UINT32_MAX;
    return 1;
}
unsigned fw_stamp(unsigned a,unsigned value){
    if(a==stamp_fail || a<SECTOR_BYTES-8 || a>=SECTOR_BYTES || (a&1))return 0;
    test_sector[a/4]&=~(value<<(8*(a&2)));
    return 1;
}
static void put(unsigned layer,unsigned slot,unsigned key) {
    unsigned a=0x33+96*layer+2*slot;
    uint8_t s[2]={key>>8,key};
    if(!bk_nv_write(a,s,2)) ++bad;
}
static int test_twelve(void) {
    REQUIRE(bk_nv_load()==1 && temporary);
    put(11,47,0xcafe);
    REQUIRE(key_at(11,47)==0xcafe && !mock_writes);
    REQUIRE(bk_nv_clear()==1 && !mock_erases && !bk_nv_erase());
    REQUIRE(key_at(11,47)==0 && !mock_erases);
    temporary=false;fw_erase();
    REQUIRE(bk_nv_load()==2 && !temporary);
    stamp_fail=SECTOR_BYTES-2;
    REQUIRE(!bk_nv_clear() && !owned() && bk_nv_load()==1 && temporary);
    temporary=false;stamp_fail=0;
    REQUIRE(bk_nv_clear() && owned() && bk_nv_load()==2);
    uint8_t end[2]={0xa5,0x55};
    REQUIRE(bk_nv_write(0xaff,end,1) && !bk_nv_write(0xaff,end,2));
    REQUIRE(!bk_nv_write(0xffffffffu,end,2) && bk_nv[0xaff]==0xa5);
    REQUIRE(bk_default_key(12,0,0)==1 && bk_default_key(11,4,0)==1 && bk_default_key(11,3,12)==1);
    for(unsigned mask=0;mask<65536;++mask) {
        unsigned top=0;
        for(unsigned l=0;l<12;++l) if(mask&(1u<<l))top=l;
        REQUIRE(bk_highest(mask)==top);
    }
    for(unsigned l=0;l<12;++l) for(unsigned k=0;k<48;++k) {
        unsigned key=bk_default_key(l,k/12,k%12);
        REQUIRE(key!=0x7e0a && (key!=0)==(k!=23 && k!=35 && k!=40 && k!=41 && k!=43 && k!=47));
        put(l,k,key);
        REQUIRE(key_at(l,k)==key);
    }
    REQUIRE(mock_writes==577 && bk_nv[0x4b3]==0 && bk_nv[0xaff]==0xa5);
    for(unsigned l=0;l<12;++l) {
        bk_store_default(1u<<l);
        REQUIRE(bk_read_default()==(1u<<l));
    }
    bk_store_default(3);bk_store_default(4096);REQUIRE(bk_read_default()==2048);
    bk_nv[3]=0xff;REQUIRE(bk_read_default()==1);
    for(unsigned l=4;l<12;++l) {
        REQUIRE(key_at(l,0)==0x5200 && key_at(l,46)==0x5200);
        REQUIRE(key_at(l,44)==0x5204+((l-4+7)%8) && key_at(l,45)==0x5204+((l-4+1)%8));
        REQUIRE(key_at(l<8?1:2,l<8?l-1:l+17)==0x5200+l);
    }
    const uint8_t map[48]={0,1,2,3,4,5,6,7,8,9,10,11,22,21,20,19,18,17,16,15,14,13,12,255,
        23,24,25,26,27,28,29,30,31,32,33,255,41,40,39,38,255,255,37,255,36,35,34,255};
    for(unsigned k=0;k<48;++k) BYTE(0xd1a+k)=map[k];
    for(unsigned i=0;i<57;++i) FRAME[i]=(Pixel){0};
    sw.state=READY; RGB[0]=161;RGB[3]=220;RGB[2]=255;RGB[4]=192;
    BYTE(0xd18)=BYTE(0xd10)=3;phase=ACTIVE;bk_active=4;bk_default=1;
    REQUIRE(key_at(2,26)==0x5209 && key_at(11,25)==0x7c00 && key_at(11,28)==0x3e);
    uint8_t z[]={1,2};
    bk_active=1u<<11;
    held_rows[2]=2;held_rows[3]=1;
    bk_boot_press(z);REQUIRE(!boot.armed && !requested_boot);
    held_rows[3]=0;now=UINT32_MAX-500;
    bk_boot_press(z);REQUIRE(boot.armed);
    service_boot(now+1499);REQUIRE(boot.armed && !requested_boot);
    held_rows[2]=0;service_boot(now+1500);REQUIRE(!boot.armed && !requested_boot);
    held_rows[2]=2;bk_boot_press(z);service_boot(now+1500);
    REQUIRE(!boot.armed && requested_boot==1);
    bk_boot_press(z);bk_active=4;service_boot(now+1900);REQUIRE(!boot.armed && requested_boot==1);
    held_rows[2]=0;
    now=500;selected=0;
    for(unsigned j=0;j<4;++j){
        const unsigned leds[]={21,20,19,16};
        TX_FREE=128;keys=0;bk_channel(j+7);service_switch(now);
        REQUIRE(!selected && sw.state==DRAIN);
        TX_FREE=128;service_switch(now+1);
        REQUIRE(selected==0x7e00+j && sw.state==READY);
        now+=1000;
        const Pixel *frame=compose();
        for(unsigned t=0;t<4;++t) REQUIRE((frame[leds[t]].g>40)==(j==t));
        if(j<3) REQUIRE(slot_for(0x12+j)==selected);
    }
    REQUIRE(!slot_for(99));
    BYTE(0xd18)=2;bk_power(1,1);REQUIRE(!selected);
    REQUIRE(compose()[18].g<=40);
    BYTE(0xd10)=2; REQUIRE(compose()[18].g>40);
    BYTE(0xd10)=BYTE(0xd18)=3;now=0;
    REQUIRE(compose()[21].b==compose()[16].b);
    REQUIRE(compose()[53].b>0);
    const Pixel *f;
    unsigned prev=0;
    for(unsigned ms=0;ms<=4096;++ms) {
        unsigned b=breath(ms);
        REQUIRE(b<=256 && (ms<=2048 ? b>=prev : b<=prev));
        REQUIRE(distance1((int)b-(int)prev)<=1);
        REQUIRE(b==breath(ms-4096u));
        prev=b;
    }
    REQUIRE(breath(0)==0 && breath(2048)==256);
    selected=0x7e00;
    now=3072;f=compose();
    unsigned low=f[13].r;
    REQUIRE(low && f[21].g>f[20].b);
    now+=2048;f=compose();
    REQUIRE(f[13].r>2*low && f[21].g>f[20].b);
    unsigned hot=f[13].r;held_rows[1]=1u<<9;
    REQUIRE(compose()[13].r>hot);
    held_rows[1]=0;
    now=512;unsigned peak=compose()[21].g;
    now=1536;f=compose();REQUIRE(f[21].g<peak && f[21].g>f[20].b);
    selected=0;now=500;
    f=compose();
    REQUIRE(f[21].b && f[20].b && f[19].b && f[17].g && f[23].g && f[13].r && f[33].r && !f[33].g);
    REQUIRE(f[18].r && f[16].b && !FRAME[21].b);
    unsigned dim=f[21].b;
    held_rows[1]=2;
    REQUIRE(compose()[21].b>dim);
    held_rows[1]=0;
    WORD(0x1370)=0x080126dd;BYTE(0x1375)=1; BYTE(0x1378)=255;BYTE(0x1379)=255;
    now=1199;
    f=compose();REQUIRE(f[47].b==f[49].b && f[50].b<f[49].b);
    BYTE(0x1375)=0;
    for(unsigned l=2;l<=11;l+=9) for(unsigned j=0;j<3;++j) {
        bk_active=1u<<l; now=UINT32_MAX-100;
        channel_light(0x12+j,now); bk_active=0;
        unsigned led=l==2?21-j:1+j;
        REQUIRE(pulse.led==led && compose()[led].b);
        now+=250; REQUIRE(!compose()[led].b);
        now+=250; REQUIRE(compose()[led].b);
        now+=14500; REQUIRE(compose()==FRAME && !pulse.duration);
    }
    bk_active=4;put(2,13,4);put(2,19,0x7e00);
    REQUIRE(compose()[15].b && !compose()[21].b);
    channel_light(0x12,now); REQUIRE(pulse.led==15);
    channel_light(8,now); REQUIRE(pulse.led==20 && pulse.duration==900);
    now+=900;compose();REQUIRE(!pulse.duration);
    channel_light(9,now); sw.state=FAULT;compose(); REQUIRE(!pulse.duration);
    sw.state=READY;RGB[0]=0; REQUIRE(compose()==FRAME);
    RGB[0]=161;WORD(0x23dc)=1;REQUIRE(compose()==FRAME);WORD(0x23dc)=0;
    phase=DARK;REQUIRE(compose()==FRAME);phase=ACTIVE;
    encoded=0;bk_flush();REQUIRE(encoded>0 && encoded<=ACTIVE_BUDGET);
    return test_waves();
}
