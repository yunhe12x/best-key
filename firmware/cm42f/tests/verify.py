"""Fresh builds and host tests. Run from any directory with Python 3.12."""
import argparse, hashlib, json, os, re, struct, subprocess, sys
from pathlib import Path

ROOT=Path(__file__).resolve().parents[1]
FLASH=0x08010000
def require(ok,msg):
    if not ok: raise AssertionError(msg)
def digest(data): return hashlib.sha256(data).hexdigest()

def jump(buf,a,link):
    """Thumb-2 unconditional B.W or BL."""
    p,q=struct.unpack_from('<HH',buf,a)
    require((p&0xf800)==0xf000 and (q&0xd000)==(0xd000 if link else 0x9000),hex(a))
    s=(p>>10)&1
    i1=1^((q>>13)&1)^s
    i2=1^((q>>11)&1)^s
    return a+4-(s<<24)+(i1<<23)+(i2<<22)+((p&1023)<<12)+((q&2047)<<1)

def verify(d,legacy):
    uf=(d/'CM42F-lab.uf2').read_bytes()
    report=json.loads((d/'audit.json').read_text('utf8'))
    require(len(uf)==report['uf2_bytes']==512*report['blocks'] and digest(uf)==report['uf2_sha256'],'container')
    app=bytearray()
    for i in range(report['blocks']):
        block=uf[512*i:512*(i+1)]
        require(struct.unpack_from('<8I',block)==(0xa324655,0x9e5d5157,8192,FLASH+i*256,256,i,len(uf)//512,0xabcdf401),'header')
        require(block[288:508]==bytes(220) and block[508:]==b'\x30\x6f\xb1\x0a','padding or trailer')
        app+=block[32:288]
    ref=(d/'ref/application.bin').read_bytes()
    require(app==(d/'application.bin').read_bytes() and digest(app)==report['app_sha256'],'payload')
    require(ref[:480]==app[:480] and ref[0x10eda:]==app[0x10eda:0x12400],'vectors or tables')
    require(app[0x8684:0x86d8]==ref[0x8684:0x86d8],'original effect table')
    require(app[0x10998:0x1099c]==struct.pack('<I',0x08020969),'UART notification')
    symbols={}
    for line in (d/'firmware.map').read_text('utf8').splitlines():
        m=re.fullmatch(r'\s*([\da-f]+)\s+[\da-f]+\s+[\da-f]+\s+\d+\s+(\w+)\s*',line)
        if m:symbols[m[2]]=(int(m[1],16)&~1)-FLASH
    sites={0x2854:'bk_channel',0x2c86:'bk_sleep',0x2d5e:'bk_power',0x5be8:'bk_rgb_tick',
           0x85ca:'bk_age',0x8680:'dispatch_more',0x9a2c:'bk_flush'}
    if not legacy:sites[0x20f0]='bk_overlay'
    else:require(app[0x20f0:0x2148]==ref[0x20f0:0x2148],'legacy gauge')
    for addr,name in [(0x32c4,'extra'),(0x3340,'key'),(0x3410,'battery'),(0x34d0,'mouse')]:
        tag='guard_'+name
        sites[addr]=tag
        wrapper=symbols[tag]
        require(app[wrapper+8:wrapper+12]==ref[addr:addr+4],'displaced prologue')
        require(jump(app,wrapper+12,False)==addr+4,'guard continuation')
    twelve='12L' in report['target']
    if twelve:
        sites.update({0x3dbe:'boot_key_press',0x3a58:'bk_default_key',0x3e36:'bk_highest',0x5a10:'bk_read_default',
                      0x5a14:'bk_store_default',0x6548:'bk_nv_load',
                      0x654c:'bk_nv_clear',0x6560:'bk_nv_write',0x65da:'bk_nv_erase',0x6672:'bk_nv_erase'})
        sites.update({0x334c:'bk_route',0x32c8:'bk_route',0x34d4:'bk_route',0x3376:'bk_send_keys',0x7a14:'bk_hit'})
    for a,target in sites.items():
        require(jump(app,a,a in (0x2c86,0x2d5e,0x3dbe,0x5be8,0x85ca,0x65da,0x6672,0x334c,0x32c8,0x34d4,0x3376,0x7a14))==symbols[target],target)
    abi=dict(now=0xcae0,keys=0x2748,pb9_read=0x256c,pb9_set=0x2560,gate=0x24c8,
        wait=0xdee6,layers=0x3a02,tick=0x85b0,resume=0x3800,encode=0x99ac,
        enqueue=0xe46c,usb_keys=0xcf98,usb_mouse=0xcfb8,usb_extra=0xcfc2)
    if twelve:
        abi.update(boot=0x3c78,row=0x61ac,load=0x6880,clear=0x65c8,write=0x671c,erase=0x6b88,stamp=0x6b9c)
        require(jump(app,symbols['boot_key_press']+2,False)==symbols['bk_boot_press'],'key record bridge')
        require(jump(app,symbols['__aeabi_memclr4']+4,False)==0x4d8,'aligned clear')
        require(jump(app,0x3c84,False)==0x2606 and jump(app,0x2606,False)==0x3898,'boot path')
        require(app[0x3898:0x38cc]==ref[0x3898:0x38cc],'boot request')
        require(struct.unpack_from('<I',app,0x300c)[0]==0x080126dd,'hold callback')
        abi.update(route=0x3564,request=0x3550,cable=0x25ac,map_led=0x7820)
        require(app[0x77f0]==169 and app[0xa7e8]==app[0xa86e]==12 and app[0x4a6a]==11,'defaults')
        require(app[0x49c6]==app[0x49ee]==4,'release cache')
        require(app[0x491c:0x4920]==struct.pack('<I',symbols['bk_active']+FLASH),'layer address')
        for addr,desc in report['edits'].items():
            if desc.startswith('.word bk_'):
                ptr=struct.unpack_from('<I',app,int(addr[:5],16))[0]
                require(ptr==symbols[desc.split()[1]]+FLASH,desc)
        factory=symbols['bk_factory']
        require(struct.unpack_from('<576H',app,factory)==tuple(layout.layout()[1]),'compiled key table')
        require([struct.unpack_from('<H',app,factory+2*k)[0] for k in (12,36,46)]==[0xe0,0x2b,0xe4],'L0 Ctrl Tab Ctrl')
        require(jump(app,0x33e4,False)==symbols['bk_usb_keys'],'USB repeat observer')
        require(jump(app,0xc6e2,True)==0xa7e8,'layer report')
        led=sum(json.loads((ROOT/'base/src/board.json').read_bytes())['led_index'],[])
        require(sorted(led)==list(range(42))+[255]*6 and app[0x11e82:0x11eb2]==bytes(led),'LED mapping')
        require({i for i,v in enumerate(led) if v==255}==layout.HOLES,'physical holes')
    for tag,address in abi.items():
        require(jump(app,symbols['fw_'+tag],False)==address,tag)
    for addr,target in [(0x3628,0x8994),(0x3866,0x8994),(0x3888,0x8960)]:
        require(jump(app,addr,True)==target,'transient sleep')
    disp=symbols['dispatch_more']
    require(jump(app,disp+16,True)==symbols['bk_effect'] and jump(app,disp+20,False)==0x86ec,'effect bridge')
    last=42 if twelve else 41
    require(app[0x89fa]==app[0x8a18]==app[0x8a74]==last and app[0x8a44]==last+1,'cycle')
    require(0x20003cc8<=symbols['bk_block']+FLASH<0x20003cc8+report['additional_ram'],'guard RAM')
    require(len(app)<=0x30000 and not any(app[0x12400+report['extension_bytes']:]),'Flash limit')
    return report

def main():
    p=argparse.ArgumentParser()
    p.add_argument('zig',type=Path)
    p.add_argument('output',type=Path)
    args=p.parse_args()
    zig=args.zig.resolve(strict=True)
    out=args.output.resolve()
    out.mkdir(parents=True,exist_ok=False)
    env=dict(os.environ,ZIG_GLOBAL_CACHE_DIR=str(out/'wasm-global'),ZIG_LOCAL_CACHE_DIR=str(out/'wasm-local'))
    global layout
    import importlib.util
    spec=importlib.util.spec_from_file_location('layout',ROOT/'layout.py')
    layout=importlib.util.module_from_spec(spec)
    spec.loader.exec_module(layout)
    layout.emit(out)
    for opt in ['-O0','-O2']:
        wasm=out/('policy'+opt+'.wasm')
        subprocess.run([zig,'cc','-target','wasm32-freestanding','-std=c11',opt,'-Wall','-Wextra',
                        '-Werror','-DTWELVE','-I',out,'-mbulk-memory','-nostdlib','-Wl,--no-entry','-Wl,--export=regression',
                        ROOT/'tests/regression.c','-o',wasm],check=True,env=env,cwd=out)
        subprocess.run(['node',ROOT/'tests/run.cjs',wasm],check=True,cwd=out)
    audits={}
    for label in ['first','second','full-gauge','four']:
        legacy=label=='full-gauge'
        subprocess.run([sys.executable,'-I',ROOT/'build.py',zig,out/label]+(['--legacy-gauge'] if legacy else [])+(['--four'] if label=='four' else []),
                       check=True,cwd=out)
        audits[label]=verify(out/label,legacy)
    for f in ['application.bin','CM42F-lab.uf2','audit.json']:
        require((out/'first'/f).read_bytes()==(out/'second'/f).read_bytes(),'repeatability '+f)
    require(audits['first']['uf2_sha256']!=audits['full-gauge']['uf2_sha256'],'profile switch')
    require('4L' in audits['four']['target'] and all('12L' in audits[k]['target'] for k in ['first','second','full-gauge']),'build profiles')
    print('PASS clean builds, Thumb targets, vectors, table bytes, baseline, alternate gauge, UF2 blocks')
if __name__=='__main__': main()
