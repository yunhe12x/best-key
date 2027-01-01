"""Single source of truth for CM42F Lab defaults and the printable guide."""
import json, re, string
from pathlib import Path

NAMES=['主键盘','数字与鼠标','设备与灯光','导航与媒体','代码符号','编辑与查找','Windows 窗口','浏览器',
       '文本选择','指针与滚动','表格与录数','无线与影音控制台']
KEY={}
def group(start,names):
    KEY.update({'KC_'+name:start+i for i,name in enumerate(names.split())})
group(4,' '.join(string.ascii_uppercase+'1234567890'))
group(0x28,'ENTER ESC BSPACE TAB SPACE MINUS EQUAL LBRACKET RBRACKET BSLASH NONUS_HASH SCOLON QUOTE GRAVE COMMA DOT SLASH')
group(0x3a,' '.join('F'+str(i) for i in range(1,13)))
group(0x46,'PSCREEN SCROLLLOCK PAUSE INSERT HOME PGUP DELETE END PGDOWN RIGHT LEFT DOWN UP NUMLOCK KP_SLASH KP_ASTERISK KP_MINUS KP_PLUS KP_ENTER')
group(0xa8,'MUTE VOLU VOLD MNXT MPRV MSTP MPLY')
group(0xcd,'MS_U MS_D MS_L MS_R BTN1 BTN2')
group(0xd9,'WH_U WH_D')
group(0xe0,'LCTRL LSHIFT LALT LGUI RCTRL')
KEY.update(KC_GESC=0x7c16,QK_BOOT=0x7c00,RM_SPDD=0x784c,RM_SPDU=0x784b)
KEY.update({'RGB_'+n:0x7820+i for i,n in enumerate('TOG MOD RMOD HUI HUD SAI SAD VAI VAD'.split())})
KEY.update({'USER%02d'%i:0x7e00+i for i in [0,1,2,3,4,5,8,9]})
HOLES={23,35,40,41,43,47}
def code(k):
    if k in KEY:return KEY[k]
    m=re.fullmatch(r'(TO|MO)\((\d+)\)',k)
    if m and int(m[2])<12:return (0x5200 if m[1]=='TO' else 0x5220)+int(m[2])
    m=re.fullmatch(r'(LCTL|LSFT|LALT|LGUI)\((KC_\w+)\)',k)
    if m and 0<KEY[m[2]]<0xa0:return (0x100<<['LCTL','LSFT','LALT','LGUI'].index(m[1]))+KEY[m[2]]
    raise ValueError(k)

def layout():
    cfg=json.loads(Path(__file__).with_name('CM42F-12.vil').read_bytes())
    layers=cfg['layout']
    if cfg['uid']!=0x8b7aa3e85aa6d96c or len(layers)!=12 or len(cfg['encoder_layout'])!=12 or cfg['macro']!=[[]]*32:
        raise ValueError('wrong Vial profile')
    words=[]
    for i,rows in enumerate(layers):
        keys=sum(rows,[])
        if len(rows)!=4 or any(len(r)!=12 for r in rows) or {p for p,k in enumerate(keys) if k==-1}!=HOLES:
            raise ValueError('matrix '+str(i))
        if i>=4 and (keys[0]!='TO(0)' or keys[46]!='TO(0)'):raise ValueError('missing exit')
        words.extend(0 if k==-1 else code(k) for k in keys)
    return layers,words

def emit(out):
    layers,words=layout()
    (out/'factory.h').write_text('const uint16_t bk_factory[576]={\n'+
        ''.join('    '+','.join('0x%04x'%x for x in words[i:i+12])+',\n' for i in range(0,576,12))+'};\n',encoding='ascii')
    rows=['# CM42F · 12 层速查','','按主层同位置找键。表中每列对应主层键帽，按矩阵分行，隐藏六个空位。数字从 L0 开始。',
        'L0 长按双 Fn 400 ms 切换连击，绿灯开启，红灯关闭。全松后按住单个字母、普通数字或空格连发，松开停发，模式保持。',
        '按住 MO 进入临时层，松手返回。TO 切入常驻层。Fn1 + E / R / T / Y 进入 L4–7，Fn2 + Z / X / C / V 进入 L8–11。先松开入口组合再使用新层。',
        'Fn2 + X 仍是鼠标层。Fn2 + V 进入 L11 后松开组合，单独按住 Z 约 1.5 秒进入 Bootloader。短按取消。F5 移到 L11 的 V。',
        '功能提示慢呼吸。L2 薄荷绿快呼吸表示主控所选路径。A / S / D 为蓝牙 1–3，H 为 2.4G，F 为 USB。底灯 53 蓝色呼吸且无高亮槽位表示无线槽位未知。无线提示不代表配对成功。' ,
        'L4–11 左上角以及底排最右返回 L0。底排原 Fn1、Fn2 分别向前、向后循环。快捷键按 Windows 和美式键盘设计，应用可更改行为。',
        '蓝牙槽短按请求切换，长按约 3 秒请求配对。USB 会复位。红色的删除配对键有数据丢失风险。']
    def short(k):
        v={'QK_BOOT':'长按烧录','USER00':'蓝牙1','USER01':'蓝牙2','USER02':'蓝牙3','USER03':'2.4G','USER04':'USB复位','USER05':'删除配对','USER08':'锁定','USER09':'电量',
           'RGB_TOG':'灯开关','RGB_MOD':'下个效果','RGB_RMOD':'上个效果','RGB_VAD':'暗','RGB_VAI':'亮','RM_SPDD':'减速','RM_SPDU':'加速',
           'RGB_HUD':'色相−','RGB_HUI':'色相+','RGB_SAD':'饱和−','RGB_SAI':'饱和+','MO(1)':'Fn1','MO(2)':'Fn2','MO(3)':'Fn3'}.get(k,k)
        return v.replace('KC_','').replace('LSFT(','Shift+').replace('LGUI(','Win+').replace('LCTL(','Ctrl+').replace('LALT(','Alt+').rstrip(')') if v[0]=='L' else v.replace('KC_','')
    for r in range(4):
        rows+=['','## 矩阵第 %d 行'%(r+1),'','| 层 / 主键 | '+' | '.join(short(k) for k in layers[0][r] if k!=-1)+' |',
            '|---|'+'---|'*sum(k!=-1 for k in layers[0][r])]
        for i,L in enumerate(layers):
            rows+=['| L%d %s | '%(i,NAMES[i])+' | '.join(short(k) for k in L[r] if k!=-1)+' |']
    (out/'KEYS.md').write_text('\n'.join(rows)+'\n',encoding='utf8',newline='\n')
