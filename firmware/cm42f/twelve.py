"""Same-width Thumb source edits for the baseline identified in build.py."""
import re
def install(out,edit):
    kp='key_processing'
    km='keymap'
    nv='matrix_storage'
    def sub(mod,addr,before,after,size=2):
        txt=(out/(mod+'.inc')).read_text('utf8')
        line=txt.split(f'/* {addr:05x} */',1)[1].splitlines()[0].strip()
        if before not in line:raise ValueError((hex(addr),line,before))
        edit(mod,addr,addr+size,line.replace(before,after))
    # Each global has a private aligned allocation. A 4-bit origin per
    # physical position survives layer changes between key down and key up.
    pointers={'20001607':'bk_origins','20001619':'bk_active','2000161a':'bk_default',
              '2000317c':'bk_locked','200016cc':'bk_nv'}
    for mod in [kp,km,nv,'board','pixels_settings']:
        txt=(out/(mod+'.inc')).read_text('utf8')
        for pos,value in re.findall(r'/\* ([0-9a-f]{5}) \*/ +\.word 0x([0-9a-f]{8})\n',txt):
            if value in pointers:edit(mod,int(pos,16),int(pos,16)+4,'.word '+pointers[value])
    for mod,addresses in [
        (kp,'489c 48ae 48be 48ce 48f4 4906 4932 4946 495a 496a 497a 498a 4a64 4a68 4b2a 5a52 5b7e'),
        ('board','2698'),('pixels_settings','a4da a4de'),(km,'b31a b31c b326 b338 b3da b402 b420 b426')]:
        for a in addresses.split():sub(mod,int(a,16),'b ','h ')
    for a in [0x3c2e,0x3c3c,0x4578,0x457a,0x45e8,0x45ea,0x4926,0x4936,0x495e,0x4b0a,0x4b18,0xb40a]:
        sub(kp if a<0xb000 else km,a,'uxtb','uxth')
    edit(kp,0x3e36,0x3e3a,'b.w bk_highest')
    edit(kp,0x3dbe,0x3dc2,'bl boot_key_press')
    edit(kp,0x5a10,0x5a14,'b.w bk_read_default')
    edit(kp,0x5a14,0x5a18,'b.w bk_store_default')
    sub(kp,0x60ae,'#0x1f','#11')
    edit(kp,0x49a2,0x49a6,'lsl.w r1,r1,#2')
    edit(kp,0x49d6,0x49da,'lsl.w r0,r0,#2')
    for a in (0x49c6,0x49ee):sub(kp,a,'#3','#4')
    sub(kp,0x4a6a,'#3','#11')
    edit(kp,0x3a58,0x3a5c,'b.w bk_default_key')
    sub(km,0xa7e8,'#4','#12')
    sub(km,0xa86e,'#4','#12')
    for a,target in [(0xa8fa,'0a90e'),(0xabd6,'0ac0a'),(0xac12,'0ac44')]:
        edit(km,a,a+6,f'cmp r1,#3\nbhi.n .L_{target}\ncmp r0,#11')
    for a in [0xac5a,0xac72,0xac82,0xaca0]:sub(km,a,'#0x180','#0x480',4)
    for base,sites in [(0x1b3,[0xad62,0xad72]),(0x1db,[0xad88,0xadaa]),(0x27b,[0xadcc,0xadee]),
                       (0x31b,[0xae10,0xae32]),(0x3bb,[0xae54,0xae76]),(0x41b,[0xacbe,0xacf6,0xad3a])]:
        for a in sites:sub(km,a,hex(base),hex(base+0x300),4)
    # Enlarged logical snapshot, cursor, lock, checksum and journal.
    for a in [0x6568,0x6574,0x6578,0x6588,0x6596,0x65a8,0x65b6,0x6604,
              0x6698,0x66aa,0x66be,0x66c2,0x66de,0x66fa,0x6704,0x670a,0x671e,
              0x68b4,0x68c4,0x68de,0x694a,0x6996,0x69ce]:
        sub(nv,a,'0x80','0xb0',4)
    for a in (0x6684,0x68a0):sub(nv,a,'0x400','0x580',4)
    for a in (0x66e2,0x698c):sub(nv,a,'0x1000','0x2000',4)
    for a,fn in [(0x6548,'load'),(0x654c,'clear'),(0x6560,'write')]:
        edit(nv,a,a+4,'b.w bk_nv_'+fn)
    for a in (0x65da,0x6672):edit(nv,a,a+4,'bl bk_nv_erase')
    sub('lighting',0x77f0,'0x31','0xa9')
    edit('lighting',0x7a14,0x7a18,'bl bk_hit')
    edit('board',0x33e4,0x33e8,'b.w bk_usb_keys')
    for a in (0x32c8,0x334c,0x34d4):edit('board',a,a+4,'bl bk_route')
    edit('board',0x3374,0x339e,'mov r0,r4\nbl bk_send_keys\nldr r5,pool_033ec\nadds r6,r4,#3\nb.n bk_after_tx\n.space 30,0\nbk_after_tx:')
