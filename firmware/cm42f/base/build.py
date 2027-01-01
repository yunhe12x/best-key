"""Compile a clean source tree. No target image or external objects required."""
from pathlib import Path
import os, shutil, subprocess, sys

source = Path(__file__).resolve().parent
zig = str(Path(sys.argv[1]).resolve(strict=True))
out = Path(sys.argv[2]).resolve()
out.mkdir(parents=True,exist_ok=False)
mode = sys.argv[3] if len(sys.argv)>3 else 'full'
if mode not in ('startup','program','full'):raise ValueError(mode)
full = mode=='full'
if full:mode='program'
ld = 'program.ld' if mode=='program' else 'partial.ld'
inputs=[ld,'src/startup.S']
if mode=='program':
    inputs+=['src/program.S']
    for line in (source/'src/program.S').read_text('utf8').splitlines():
        if line.startswith('#include "') and line.endswith('.inc"'):
            name=line.split('"')[1]
            if Path(name).name!=name:raise ValueError('module path')
            inputs.append('src/'+name)
if full:inputs+=['src/tables.py','src/board.json','src/vial.json','uf2.py']
for name in inputs:
    shutil.copyfile(source/name,out/Path(name).name)
env = dict(os.environ,ZIG_GLOBAL_CACHE_DIR=str(out/'cache'),ZIG_LOCAL_CACHE_DIR=str(out/'local'))
for key in ('C_INCLUDE_PATH','CPATH','LIBRARY_PATH','CPLUS_INCLUDE_PATH','ZIG_LIB_DIR','ZIG_LIBC','ZIG_BUILD_RUNNER'):
    env.pop(key,None)
if subprocess.check_output([zig,'version'],env=env,cwd=out,text=True).strip()!='0.13.0':
    raise RuntimeError('Expected Zig 0.13.0')
def run(*args):
    subprocess.run([zig,*args],env=env,cwd=out,check=True)
run('cc','-target','thumb-freestanding-eabihf','-mcpu=cortex_m4','-mfpu=fpv4-sp-d16',
    '-mthumb','-c',mode+'.S','-o',mode+'.o')
run('ld.lld','-T',ld,'--oformat=binary',mode+'.o','-o',mode+'.part')
if full:
    subprocess.run([sys.executable,'-I','tables.py'],env=env,cwd=out,check=True)
    program=(out/'program.part').read_bytes()
    if len(program)!=0x10eda:raise ValueError('code size drift')
    (out/'application.bin').write_bytes(program+(out/'data.part').read_bytes())
    subprocess.run([sys.executable,'-I','uf2.py','application.bin','CM42.uf2'],env=env,cwd=out,check=True)
