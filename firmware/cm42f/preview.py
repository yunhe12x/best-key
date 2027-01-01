"""Build the standalone offline layout and RGB demo using the production C routines."""
import base64,json,subprocess,os,sys,importlib.util
from pathlib import Path
root=Path(__file__).resolve().parent
spec=importlib.util.spec_from_file_location('layout',root/'layout.py')
layout=importlib.util.module_from_spec(spec)
spec.loader.exec_module(layout)
zig,out=map(lambda s:Path(s).resolve(),sys.argv[1:3])
out.mkdir(exist_ok=False,parents=True)
layout.emit(out)
board=json.loads((root/'base/src/board.json').read_bytes())
coords=sum(board['led_index'],[])+sum(board['xy'],[])+board['flags']
assert len(coords)==219
(out/'coordinates.h').write_text('static const uint8_t coords[]={'+','.join(map(str,coords))+'};\n',encoding='ascii')
wasm=out/'rgb.wasm'
env=dict(os.environ,ZIG_GLOBAL_CACHE_DIR=str(out/'global'),ZIG_LOCAL_CACHE_DIR=str(out/'local'))
subprocess.run([zig,'cc','-target','wasm32-freestanding','-Oz','-I',out,'-mbulk-memory','-nostdlib',
                '-Wl,--no-entry','-Wl,--strip-all','-Wl,--export-memory','-Wl,--export=setup',
                '-Wl,--export=mode','-Wl,--export=channel','-Wl,--export=render','-Wl,--export=hit',root/'preview.c','-o',wasm],check=True,env=env,cwd=out)
geometry=[]
for r in json.loads((root/'base/src/vial.json').read_bytes())['layouts']['keymap']:
    width=1
    for item in r:
        if isinstance(item,dict):width=item['w']
        else:
            y,x=map(int,item.split(','))
            geometry.append([12*y+x,width,board['led_index'][y][x]])
            width=1
assert len(geometry)==42 and sorted(e[2] for e in geometry)==list(range(42))
layers,words=layout.layout()
page=(root/'preview.html').read_text('utf8').replace('%%MODULE%%',base64.b64encode(wasm.read_bytes()).decode())
for field,value in [('KEYS',[sum(l,[]) for l in layers]),('ROWS',geometry),('NAMES',layout.NAMES)]:
    page=page.replace('%%'+field+'%%',json.dumps(value,ensure_ascii=False))
(out/'CM42F-12.html').write_text(page,encoding='utf8',newline='\n')
subprocess.run(['node',root/'tests/preview.cjs',out/'CM42F-12.html'],check=True)
