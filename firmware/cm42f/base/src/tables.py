"""Build constant tables and RAM initializers from their logical fields.

Run inside a clean build directory. Offsets are relative to 0x08010000.
No executable code or input firmware is consumed.
"""
from pathlib import Path
import json, lzma, struct

board=json.loads(Path('board.json').read_text('utf8'))
vial=json.loads(Path('vial.json').read_text('utf8'))
FLASH=0x08010000
SRAM=0x20000000
START=0x10eda
buf=bytearray()
index={}
def at(offset,name):
    actual=START+len(buf)
    if actual!=offset: raise ValueError(f'{name}: expected {offset:x}, at {actual:x}')
    index[name]=offset
def pack(fmt,*v):buf.extend(struct.pack('<'+fmt,*v))
def words(*v):pack('I'*len(v),*v)
def half(*v):pack('H'*len(v),*v)
def octets(*v):buf.extend(v)
def zero(n):buf.extend(bytes(n))
def text(s):buf.extend(s.encode('ascii'))
def cstr(s):text(s);octets(0)
def aligned(n=4):zero(-(START+len(buf))%n)
def thumb(addr):return FLASH+addr+1
def pins():
    for pin in board['columns']+board['rows']:
        words(0x40020000+1024*(ord(pin[0])-65)+int(pin[1:]))

def ctype(c):
    if c in range(9,14):return 0x28
    if c<32 or c==127:return 0x20
    if c==32:return 0x88
    if c>=128:return 0
    if 48<=c<=57:return 4
    if 65<=c<=90:return 1+(64 if c<=70 else 0)
    if 97<=c<=122:return 2+(64 if c<=102 else 0)
    return 16

at(START,'text_alignment')
aligned()
at(0x10edc,'empty_report_and_lighting_defaults')
zero(8);octets(255,220,0,0)
at(0x10ee8,'ascii_classes')
octets(0,*map(ctype,range(256)))
at(0x10fe9,'status_breathing')
ramp=list(range(34,256,17))
octets(*ramp,255,255,*reversed(ramp))
at(0x11007,'handedness')
for row in ('LLLLLL*RRRRR','LLLLLL*RRRR.','LLLLLL*RRRR.','LLLL..*.RRR.'):
    text(row.replace('.','\0'))
octets(0)
at(0x11038,'keymaps')
for layer in board['keycodes']:
    for row in layer:half(*(int(v,16) for v in row.split()))
at(0x111b8,'consumer_usages')
usages=[0xe2,0xe9,0xea,0xb5,0xb6,0xb7,0xcd,0x183,0xcc,0x18a,0x192,0x194,
        0x221,0x223,0x224,0x225,0x226,0x227,0x22a,0xb3,0xb4,0x6f,0x70,0x19f,0x1cb,0x29f,0x2a0]
half(*usages,*usages)
at(0x11224,'matrix_pins')
pins()
at(0x11264,'lighting_initial_values')
octets(0,49,49,41,90,27,117,10)
words(*map(thumb,[0x9920,0x99f8,0x9a10,0x9a2c]))
at(0x1127c,'light_curve')
octets(*board['light_curve'])
at(0x1137c,'vial_uid')
pack('Q',int(board['uid'],16))
for s in ('','c0','main','idle','exit','kill'):cstr(s)
at(0x1139c,'layout_xz')
layout=json.dumps(vial,separators=(',',':'),ensure_ascii=False).encode()
buf.extend(lzma.compress(layout,format=lzma.FORMAT_XZ,check=lzma.CHECK_CRC64,preset=6))
at(0x1156c,'settings_descriptors')
for id_,size,bit,off,get,set_,changed in board['settings']:
    pack('HBBI',id_,size,bit,0 if off is None else SRAM+0x3858+off)
    words(*(thumb(int(x,16)) if x else 0 for x in (get,set_,changed)))
at(0x11774,'pwm_config')
words(30_000_000,37,0,0,0,1,0,0,0,0,0,0,0,0x100)
at(0x117ac,'legacy_and_ascii')
octets(*board['keyboard_legacy_map'],*board['ascii_to_usage'])
zero(36);octets(*board['shift_bitmap'])

def hid_report(items):
    tags=dict(usage_page=4,usage=8,collection=160,end=192,report_id=132,
              logical_min=20,logical_max=36,report_size=116,report_count=148,
              input=128,output=144,usage_min=24,usage_max=40)
    data=bytearray()
    for tag,value,size in items:
        data.append(tags[tag]|size)
        data.extend(value.to_bytes(size,'little'))
    return data
def usb_string(s):
    payload=s.encode('utf-16-le')
    octets(len(payload)+2,3)
    buf.extend(payload)
    half(0)
def interface(num,subclass,protocol,report,endpoints):
    octets(9,4,num,0,len(endpoints),3,subclass,protocol,0)
    pack('BBHBBBH',9,33,0x111,0,1,34,len(report))
    for ep in endpoints:pack('BBBBHB',7,5,ep,3,32,1)
at(0x11890,'usb_callbacks')
words(thumb(0xcd14),thumb(0xcc7c),thumb(0xcb5c),0)
octets(4,10,18,28)
words(*(FLASH+i for i in [0x118f2,0x118e6,0x118d2,0x118b4]))
at(0x118b4,'usb_strings')
for s in ['vial:f64c2b3c','CM42F v1','CMKB']:usb_string(s)
octets(4,3);half(0x0409)
shared=hid_report(board['shared_hid'])
raw=hid_report(board['raw_hid'])
at(0x118f6,'usb_configuration')
pack('BBHBBBBB',9,2,66,2,1,0,0xa0,250)
interface(0,1,1,shared,[0x82])
interface(1,0,0,raw,[0x81,0x01])
at(0x11938,'usb_device')
pack('BBHBBBBHHHBBBB',18,1,0x0200,0,0,0,64,int(vial['vendorId'],16),int(vial['productId'],16),0x0100,1,2,3,1)
at(0x1194a,'usb_reports')
buf.extend(raw);buf.extend(shared);aligned()
at(0x11a30,'ram_descriptors')
words(FLASH+0x1235c,SRAM+0x3cc4,SRAM+0x3cc4,SRAM+0x3cc4)
for _ in range(7):words(FLASH+0x1235c,0,0,0)
words(FLASH+0x11385,SRAM+0x3430,SRAM+0x3610,0)
at(0x11ac0,'kernel_callbacks')
words(*map(thumb,[0xe7b0,0xe7a0,0xe7d0,0xe7c0,0xe7ca,0xe7ba,0xe7aa,0xe79a,0xe7da]),1,0)
at(0x11aec,'dma_streams')
for i,irq in enumerate([11,12,13,14,15,16,17,47,56,57,58,59,60,68,69,70]):
    controller=0x40026000+(i//8)*1024
    words(controller+16+(i%8)*24,controller+8+4*((i%8)//4))
    octets(0,[0,6,16,22][i%4],i,irq)
at(0x11bac,'hal_defaults')
words(128,320,3,0,thumb(0xeb10),thumb(0xeddc),thumb(0xee8e))
half(64,64)
words(SRAM+0x369c,SRAM+0x369c,1,SRAM+0x3694,38400,0,0)
at(0x11be8,'gpio_startup')
for port in 'ABCDEH':
    pins16=[board['initial_gpio'][port+str(i)] for i in range(16)]
    for field,width in enumerate([2,1,2,2,1,4]):
        value=sum(pin[field]<<(i*width) for i,pin in enumerate(pins16))
        pack('Q' if width==4 else 'I',value)
at(0x11c90,'runtime_strings')
for s in ['REENT malloc succeeded','C:/M/B/src/newlib-4.5.0.20241231/newlib/libc/stdlib/rand.c',
          ', function: ','assertion "%s" failed: file "%s", line %d%s%s\n','#-0+ ','hlL','efgEFG',
          '0123456789ABCDEF','0123456789abcdef']:
    cstr(s);aligned()
at(0x11d60,'runtime_trailer')
words(0x7ffeeaac,1)
at(0x11d68,'data_load')
words(SRAM+0xc04,0,SRAM+0x1224,SRAM+0x128c,SRAM+0x12f4)
zero(64)
words(3,SRAM+0x1224,38400,0,0)
at(0x11dd0,'wake_pins')
pins()
at(0x11e10,'module_and_adc_defaults')
half(99,1);words(500,1,1,0x10000)
for smpr1,smpr2 in [(0x6000000,0),(0x36db6,0x36db6db6)]:
    words(0,0,0,0x40000000,smpr1,smpr2,0,0,0,0)
    if smpr2==0:words(0x10000)
words(2,99);octets(2,9)
at(0x11e82,'led_config')
for row in board['led_index']:octets(*row)
for x,y in board['xy']:octets(x,y)
octets(*board['flags'])
at(0x11f5d,'key_processing_state')
octets(1);aligned()
words(SRAM+0x169e,thumb(0x6186))
half(3,255,65535,0,1,0,1,175)
octets(1,1,40,8,80,1,30,10,20,1,3,2,1,0,0,1)
words(0)
at(0x11f8c,'host_driver')
words(*map(thumb,[0xc9e8,0x3340,0xcfb6,0x34d0,0x32c4,0xcfcc]))

def sparse_state(start,end,fields):
    # Initialized RAM structures with unassigned words initially zero.
    for addr in range(start,end,4):words(fields.get(addr,0))
at(0x11fa4,'usb_runtime')
usb=SRAM+0x3ae4
sparse_state(0x11fa4,0x12180,{
 0x12014:usb,0x12018:1,0x1201c:4,0x12020:32,0x12024:SRAM+0x31dc,0x1202c:256,
 0x12068:3,0x12070:thumb(0xd2fc),0x12078:32,0x12084:2,
 0x120b8:usb,0x120bc:2,0x120c0:4,0x120c4:32,0x120c8:SRAM+0x32fc,0x120d4:SRAM+0x1084,
 0x12110:3,0x12118:thumb(0xd2fc),0x1211c:thumb(0xd392),0x12120:32<<16|32,0x1212c:2,
 0x1215c:1,0x12160:usb,0x12164:1,0x12168:4,0x1216c:32,0x12170:SRAM+0x326c,0x1217c:SRAM+0x1018})
at(0x12180,'usb_endpoints')
words(SRAM+0x1034,*map(thumb,[0xd51c,0xd4f6,0xd532,0xd624,0xd640,0xd64c]),SRAM+0x1038)
zero(72)
words(32,SRAM+0x10a0,*map(thumb,[0xd58a,0xd54e,0xd5a6,0xd69c,0xd6c0,0xd6d8]),0)
words(*(SRAM+i for i in [0x11a8,0x115c,0x1110,0x10c4]))
at(0x1221c,'endpoint_state')
sparse_state(0x1221c,0x1235c,{0x12234:4,0x12274:3,0x12280:3,0x122c0:3,0x122cc:2,0x1230c:6,0x12318:1,0x12358:9})
at(0x1235c,'uf2_block_alignment')
aligned(256)
at(0x12400,'end')
Path('data.part').write_bytes(buf)
Path('data-map.json').write_text(json.dumps(index,indent=2),encoding='utf8')
