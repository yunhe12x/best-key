"""Rebuild original sources, overlay reviewed Thumb sites, audit and frame the ELF."""
import argparse, hashlib, json, os, re, shutil, struct, subprocess, sys
from pathlib import Path

ROOT=Path(__file__).resolve().parent
BASE=ROOT/'base'
SHA='7da89543213fc571271da896779dd0c26b144d29cd20d2407391622a526f8621'
FLASH=0x08010000
def check(ok,why):
    if not ok: raise ValueError(why)
def sha(data):return hashlib.sha256(data).hexdigest()
def dump(path,data):path.write_text(json.dumps(data,indent=2,sort_keys=True)+'\n',encoding='utf8',newline='\n')

def overlay(out,legacy_gauge,twelve):
    # Replacements are assembled before link. No input UF2 or object patching.
    spans={}
    def edit(mod,start,stop,asm):
        file=out/(mod+'.inc')
        src=file.read_text('utf8')
        a=src.index(f'/* {start:05x} */')
        orig=(BASE/'src'/file.name).read_text('utf8')
        offsets=[int(v,16) for v in re.findall(r'^/\* ([a-f0-9]{5}) \*/',orig,re.M)]
        last=src.index(f'/* {max(i for i in offsets if start<=i<stop):05x} */',a)
        b=src.index('\n',last)+1
        check(not re.search(r'^\S+:',src[a:b],re.M),f'internal label {start:x}')
        check(not any(start<j and i<stop for i,j in spans),'overlap')
        spans[start,stop]=asm
        file.write_text(src[:a]+asm+'\n'+src[b:],encoding='utf8',newline='\n')
    if twelve:
        import importlib.util
        def local(name):
            spec=importlib.util.spec_from_file_location(name,ROOT/(name+'.py'))
            mod=importlib.util.module_from_spec(spec)
            spec.loader.exec_module(mod)
            return mod
        local('layout').emit(out)
        local('twelve').install(out,edit)
    if not legacy_gauge:
        edit('board',0x20f0,0x20f6,'b.w bk_overlay\nnop')
    edit('board',0x2854,0x2858,'b.w bk_channel')
    edit('board',0x2c86,0x2c8a,'bl bk_sleep')
    # Keep original threshold pointer and all additional sleep guards.
    edit('board',0x2d5a,0x2d80,'''ldr r0,[sp,#4]
mov r1,r5
bl bk_power
ldr.w fp,pool_02e6c
str.w r0,[fp]
b.n .L_02d80
.space 20,0''')
    for addr,label in [(0x32c4,'extra'),(0x3340,'key'),(0x3410,'battery'),(0x34d0,'mouse')]:
        edit('board',addr,addr+4,f'b.w guard_{label}\nbk_continue_{label}:')
    for addr,func in [(0x3628,'fn_08994'),(0x3866,'fn_08994'),(0x3888,'fn_08960')]:
        edit('board',addr,addr+4,'bl '+func)
    edit('key_processing',0x5be8,0x5bec,'bl bk_rgb_tick')
    edit('lighting',0x85c4,0x85d6,'''str r0,[r4]
mov r1,r6
mov r2,r5
bl bk_age
b.n .L_085e4
.space 6,0''')
    edit('lighting',0x8680,0x8684,'b.w dispatch_more\nbk_dispatch_original:')
    for addr,inst in [(0x89fa,'cmp r3,#41'),(0x8a18,'movs r3,#41'),
                      (0x8a44,'cmp r3,#42'),(0x8a74,'moveq r0,#41')]:
        if twelve:inst=inst.replace('#42','#43').replace('#41','#42')
        edit('lighting',addr,addr+2,inst)
    edit('pixels_settings',0x9a2c,0x9a30,'b.w bk_flush')
    for name,old in [('startup.S','0x20003cc4'),('kernel.inc','0x20003cc8')]:
        p=out/name
        src=p.read_text('utf8')
        check(src.count(old)==1,name)
        p.write_text(src.replace(old,'opt_heap'),encoding='utf8',newline='\n')
    p=out/'program.S'
    p.write_text(p.read_text('utf8')+'\n#include "bridge.S"\n',encoding='utf8',newline='\n')
    return spans

def sections(elf):
    check(elf[:6]==b'\x7fELF\x01\x01' and struct.unpack_from('<H',elf,18)[0]==40,'ARM ELF32')
    off=struct.unpack_from('<I',elf,32)[0]
    size,n,idx=struct.unpack_from('<HHH',elf,46)
    headers=[struct.unpack_from('<10I',elf,off+i*size) for i in range(n)]
    names=headers[idx][4]
    result={}
    for key,t,flags,addr,start,length,*_ in headers:
        if not flags&2 or not length:continue
        section=elf[names+key:].split(b'\0',1)[0].decode()
        check(section not in result,section)
        result[section]=(addr,length,None if t==8 else elf[start:start+length])
    check(set(result)=={'.boot','.tables','.extension','.state'},str(result.keys()))
    return result

def frame(app):
    count=len(app)//256
    check(0<len(app)<=0x30000 and len(app)%256==0,'flash range')
    return b''.join(struct.pack('<8I256s220xI',0x0a324655,0x9e5d5157,0x2000,
        FLASH+256*i,256,i,count,0xabcdf401,app[256*i:256*i+256],0x0ab16f30) for i in range(count))

def build(zig,out,legacy,twelve):
    zig=zig.resolve(strict=True)
    out=out.resolve()
    sources=json.loads((BASE/'sources.json').read_text('utf8'))
    for rel,h in sources.items():
        check(sha((BASE/rel).read_bytes())==h,'baseline drift '+rel)
    out.mkdir(parents=True,exist_ok=False)
    # Only original text files are imported. Fresh local caches for each build.
    subprocess.run([sys.executable,'-I',str(BASE/'build.py'),str(zig),str(out/'ref'),'full'],check=True)
    check(sha((out/'ref/CM42.uf2').read_bytes())==SHA,'baseline mismatch')
    ref=(out/'ref/application.bin').read_bytes()
    for rel in sources:
        if rel.startswith('src/'):shutil.copyfile(BASE/rel,out/Path(rel).name)
    for name in ('bridge.S','firmware.c','firmware.ld','policy.h'):shutil.copyfile(ROOT/name,out/name)
    if twelve:
        for name in ('layers.h','waves.h','water.h'):shutil.copyfile(ROOT/name,out/name)
    spans=overlay(out,legacy,twelve)
    env=dict(os.environ,ZIG_GLOBAL_CACHE_DIR=str(out/'global'),ZIG_LOCAL_CACHE_DIR=str(out/'local'))
    for k in ('C_INCLUDE_PATH','CPATH','LIBRARY_PATH','ZIG_LIB_DIR','ZIG_LIBC'):env.pop(k,None)
    def run(*args):subprocess.run(args,env=env,cwd=out,check=True)
    run(sys.executable,'-I','tables.py')
    # The ELF also includes the freshly generated constant and SRAM-init tables.
    data=(out/'data.part').read_bytes()
    check(data==ref[0x10eda:],'data or Vial changed')
    (out/'tables.S').write_text('.section .tables,"a",%progbits\n'+
        ''.join('.byte '+','.join(map(str,data[i:i+24]))+'\n' for i in range(0,len(data),24)),encoding='ascii')
    cc=[zig,'cc','-target','thumb-freestanding-eabihf','-mcpu=cortex_m4','-mfpu=fpv4-sp-d16',
        '-mthumb','-c','-ffreestanding','-fno-builtin','-fno-stack-protector','-fno-unwind-tables','-Oz']
    if twelve:cc+=['-DTWELVE']
    run(*cc,'program.S','-o','program.o')
    run(*cc,'tables.S','-o','tables.o')
    run(*cc,'-std=c11','-Wall','-Wextra','-Werror','-ffunction-sections','firmware.c','-o','firmware.o')
    run(zig,'ld.lld','-T','firmware.ld','--gc-sections','-Map=firmware.map',
        'program.o','firmware.o','tables.o','-o','cm42f.elf')
    sec=sections((out/'cm42f.elf').read_bytes())
    b,n,boot=sec['.boot']
    x,m,ext=sec['.extension']
    ram,state,z=sec['.state']
    check((b,n,x,ram,z)==(FLASH,0x10eda,FLASH+len(ref),0x20003cc8,None),'layout')
    check(m==len(ext) and 0<state<=(3352 if twelve else 128),'resource budget')
    # The three identical pointers at 11A34 describe an empty init region.
    # Only adjust the startup clear bound and the allocator base.
    for off,old in [(0x2e8,0x20003cc4),(0xe0a8,0x20003cc8)]:
        check(struct.unpack_from('<I',ref,off)[0]==old,'RAM literal moved')
        check(struct.unpack_from('<I',boot,off)[0]==ram+state,'BSS / heap mismatch')
        spans[off,off+4]='opt_heap'
    diff={i for i in range(n) if ref[i]!=boot[i]}
    allowed={i for a,e in spans for i in range(a,e)}
    check(diff<=allowed,'unexpected changes '+str(sorted(map(hex,diff-allowed))[:10]))
    check(all(diff.intersection(range(a,e)) for a,e in spans),'missing edits')
    check(sec['.tables']==(b+n,len(data),data),'linked table mismatch')
    app=boot+data+ext+bytes((-m)%256)
    uf2=frame(app)
    (out/'application.bin').write_bytes(app)
    (out/'CM42F-lab.uf2').write_bytes(uf2)
    report=dict(target='CM42F-12L experimental' if twelve else 'CM42F-4L experimental',base_sha256=SHA,uf2_sha256=sha(uf2),
        app_sha256=sha(app),uf2_bytes=len(uf2),blocks=len(uf2)//512,base_diff_bytes=len(diff),
        additional_ram=state,extension_bytes=m,table_bytes=len(data),legacy_gauge=legacy,
        edits={f'{a:05x}-{e:05x}':s for (a,e),s in sorted(spans.items())})
    dump(out/'audit.json',report)
    print({k:v for k,v in report.items() if k!='edits'})

if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('zig',type=Path)
    parser.add_argument('out',type=Path)
    parser.add_argument('--legacy-gauge',action='store_true')
    parser.add_argument('--four',action='store_true',help='build previous four-layer profile')
    args=parser.parse_args()
    build(args.zig,args.out,args.legacy_gauge,not args.four)
