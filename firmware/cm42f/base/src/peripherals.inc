/* CM42F Thumb code. Left column is the application-relative offset. */

.thumb_func
exti0:
/* 0ef60 */    ldr r2, pool_0ef94
/* 0ef62 */    push {r3, lr}
/* 0ef64 */    ldr r3, [r2, #0x14]
/* 0ef66 */    and r3, r3, #1
/* 0ef6a */    str r3, [r2, #0x14]
/* 0ef6c */    cbz r3, .L_0ef8c
/* 0ef6e */    ldr r2, pool_0ef98
/* 0ef70 */    ldr r3, [r2, #8]
/* 0ef72 */    cbz r3, .L_0ef78
/* 0ef74 */    ldr r0, [r2, #0xc]
/* 0ef76 */    blx r3
.L_0ef78:
/* 0ef78 */    movs r3, #0x30
/* 0ef7a */    msr basepri, r3
/* 0ef7e */    ldr r0, pool_0ef98
/* 0ef80 */    movs r1, #0
/* 0ef82 */    bl fn_0df66
/* 0ef86 */    movs r3, #0
/* 0ef88 */    msr basepri, r3
.L_0ef8c:
/* 0ef8c */    pop.w {r3, lr}
/* 0ef90 */    b.w .L_0e044
pool_0ef94:
/* 0ef94 */    .word 0x40013c00
pool_0ef98:
/* 0ef98 */    .word 0x200039e4

.thumb_func
exti1:
/* 0ef9c */    ldr r2, pool_0efd0
/* 0ef9e */    push {r3, lr}
/* 0efa0 */    ldr r3, [r2, #0x14]
/* 0efa2 */    and r3, r3, #2
/* 0efa6 */    str r3, [r2, #0x14]
/* 0efa8 */    cbz r3, .L_0efc8
/* 0efaa */    ldr r2, pool_0efd4
/* 0efac */    ldr r3, [r2, #0x18]
/* 0efae */    cbz r3, .L_0efb4
/* 0efb0 */    ldr r0, [r2, #0x1c]
/* 0efb2 */    blx r3
.L_0efb4:
/* 0efb4 */    movs r3, #0x30
/* 0efb6 */    msr basepri, r3
/* 0efba */    ldr r0, pool_0efd8
/* 0efbc */    movs r1, #0
/* 0efbe */    bl fn_0df66
/* 0efc2 */    movs r3, #0
/* 0efc4 */    msr basepri, r3
.L_0efc8:
/* 0efc8 */    pop.w {r3, lr}
/* 0efcc */    b.w .L_0e044
pool_0efd0:
/* 0efd0 */    .word 0x40013c00
pool_0efd4:
/* 0efd4 */    .word 0x200039e4
pool_0efd8:
/* 0efd8 */    .word 0x200039f4

.thumb_func
exti2:
/* 0efdc */    ldr r2, pool_0f010
/* 0efde */    push {r3, lr}
/* 0efe0 */    ldr r3, [r2, #0x14]
/* 0efe2 */    and r3, r3, #4
/* 0efe6 */    str r3, [r2, #0x14]
/* 0efe8 */    cbz r3, .L_0f008
/* 0efea */    ldr r2, pool_0f014
/* 0efec */    ldr r3, [r2, #0x28]
/* 0efee */    cbz r3, .L_0eff4
/* 0eff0 */    ldr r0, [r2, #0x2c]
/* 0eff2 */    blx r3
.L_0eff4:
/* 0eff4 */    movs r3, #0x30
/* 0eff6 */    msr basepri, r3
/* 0effa */    ldr r0, pool_0f018
/* 0effc */    movs r1, #0
/* 0effe */    bl fn_0df66
/* 0f002 */    movs r3, #0
/* 0f004 */    msr basepri, r3
.L_0f008:
/* 0f008 */    pop.w {r3, lr}
/* 0f00c */    b.w .L_0e044
pool_0f010:
/* 0f010 */    .word 0x40013c00
pool_0f014:
/* 0f014 */    .word 0x200039e4
pool_0f018:
/* 0f018 */    .word 0x20003a04

.thumb_func
exti3:
/* 0f01c */    ldr r2, pool_0f050
/* 0f01e */    push {r3, lr}
/* 0f020 */    ldr r3, [r2, #0x14]
/* 0f022 */    and r3, r3, #8
/* 0f026 */    str r3, [r2, #0x14]
/* 0f028 */    cbz r3, .L_0f048
/* 0f02a */    ldr r2, pool_0f054
/* 0f02c */    ldr r3, [r2, #0x38]
/* 0f02e */    cbz r3, .L_0f034
/* 0f030 */    ldr r0, [r2, #0x3c]
/* 0f032 */    blx r3
.L_0f034:
/* 0f034 */    movs r3, #0x30
/* 0f036 */    msr basepri, r3
/* 0f03a */    ldr r0, pool_0f058
/* 0f03c */    movs r1, #0
/* 0f03e */    bl fn_0df66
/* 0f042 */    movs r3, #0
/* 0f044 */    msr basepri, r3
.L_0f048:
/* 0f048 */    pop.w {r3, lr}
/* 0f04c */    b.w .L_0e044
pool_0f050:
/* 0f050 */    .word 0x40013c00
pool_0f054:
/* 0f054 */    .word 0x200039e4
pool_0f058:
/* 0f058 */    .word 0x20003a14

.thumb_func
exti4:
/* 0f05c */    ldr r2, pool_0f090
/* 0f05e */    push {r3, lr}
/* 0f060 */    ldr r3, [r2, #0x14]
/* 0f062 */    and r3, r3, #0x10
/* 0f066 */    str r3, [r2, #0x14]
/* 0f068 */    cbz r3, .L_0f088
/* 0f06a */    ldr r2, pool_0f094
/* 0f06c */    ldr r3, [r2, #0x48]
/* 0f06e */    cbz r3, .L_0f074
/* 0f070 */    ldr r0, [r2, #0x4c]
/* 0f072 */    blx r3
.L_0f074:
/* 0f074 */    movs r3, #0x30
/* 0f076 */    msr basepri, r3
/* 0f07a */    ldr r0, pool_0f098
/* 0f07c */    movs r1, #0
/* 0f07e */    bl fn_0df66
/* 0f082 */    movs r3, #0
/* 0f084 */    msr basepri, r3
.L_0f088:
/* 0f088 */    pop.w {r3, lr}
/* 0f08c */    b.w .L_0e044
pool_0f090:
/* 0f090 */    .word 0x40013c00
pool_0f094:
/* 0f094 */    .word 0x200039e4
pool_0f098:
/* 0f098 */    .word 0x20003a24

.thumb_func
exti9_5:
/* 0f09c */    ldr r3, pool_0f164
/* 0f09e */    push {r4, lr}
/* 0f0a0 */    ldr r4, [r3, #0x14]
/* 0f0a2 */    and r2, r4, #0x3e0
/* 0f0a6 */    str r2, [r3, #0x14]
/* 0f0a8 */    lsls r3, r4, #0x1a
/* 0f0aa */    bpl .L_0f0ca
/* 0f0ac */    ldr r2, pool_0f168
/* 0f0ae */    ldr r3, [r2, #0x58]
/* 0f0b0 */    cbz r3, .L_0f0b6
/* 0f0b2 */    ldr r0, [r2, #0x5c]
/* 0f0b4 */    blx r3
.L_0f0b6:
/* 0f0b6 */    movs r3, #0x30
/* 0f0b8 */    msr basepri, r3
/* 0f0bc */    ldr r0, pool_0f16c
/* 0f0be */    movs r1, #0
/* 0f0c0 */    bl fn_0df66
/* 0f0c4 */    movs r3, #0
/* 0f0c6 */    msr basepri, r3
.L_0f0ca:
/* 0f0ca */    lsls r0, r4, #0x19
/* 0f0cc */    bpl .L_0f0ec
/* 0f0ce */    ldr r2, pool_0f168
/* 0f0d0 */    ldr r3, [r2, #0x68]
/* 0f0d2 */    cbz r3, .L_0f0d8
/* 0f0d4 */    ldr r0, [r2, #0x6c]
/* 0f0d6 */    blx r3
.L_0f0d8:
/* 0f0d8 */    movs r3, #0x30
/* 0f0da */    msr basepri, r3
/* 0f0de */    ldr r0, pool_0f170
/* 0f0e0 */    movs r1, #0
/* 0f0e2 */    bl fn_0df66
/* 0f0e6 */    movs r3, #0
/* 0f0e8 */    msr basepri, r3
.L_0f0ec:
/* 0f0ec */    lsls r1, r4, #0x18
/* 0f0ee */    bpl .L_0f10e
/* 0f0f0 */    ldr r2, pool_0f168
/* 0f0f2 */    ldr r3, [r2, #0x78]
/* 0f0f4 */    cbz r3, .L_0f0fa
/* 0f0f6 */    ldr r0, [r2, #0x7c]
/* 0f0f8 */    blx r3
.L_0f0fa:
/* 0f0fa */    movs r3, #0x30
/* 0f0fc */    msr basepri, r3
/* 0f100 */    ldr r0, pool_0f174
/* 0f102 */    movs r1, #0
/* 0f104 */    bl fn_0df66
/* 0f108 */    movs r3, #0
/* 0f10a */    msr basepri, r3
.L_0f10e:
/* 0f10e */    lsls r2, r4, #0x17
/* 0f110 */    bpl .L_0f134
/* 0f112 */    ldr r2, pool_0f168
/* 0f114 */    ldr.w r3, [r2, #0x88]
/* 0f118 */    cbz r3, .L_0f120
/* 0f11a */    ldr.w r0, [r2, #0x8c]
/* 0f11e */    blx r3
.L_0f120:
/* 0f120 */    movs r3, #0x30
/* 0f122 */    msr basepri, r3
/* 0f126 */    ldr r0, pool_0f178
/* 0f128 */    movs r1, #0
/* 0f12a */    bl fn_0df66
/* 0f12e */    movs r3, #0
/* 0f130 */    msr basepri, r3
.L_0f134:
/* 0f134 */    lsls r3, r4, #0x16
/* 0f136 */    bpl .L_0f15a
/* 0f138 */    ldr r2, pool_0f168
/* 0f13a */    ldr.w r3, [r2, #0x98]
/* 0f13e */    cbz r3, .L_0f146
/* 0f140 */    ldr.w r0, [r2, #0x9c]
/* 0f144 */    blx r3
.L_0f146:
/* 0f146 */    movs r3, #0x30
/* 0f148 */    msr basepri, r3
/* 0f14c */    ldr r0, pool_0f17c
/* 0f14e */    movs r1, #0
/* 0f150 */    bl fn_0df66
/* 0f154 */    movs r3, #0
/* 0f156 */    msr basepri, r3
.L_0f15a:
/* 0f15a */    pop.w {r4, lr}
/* 0f15e */    b.w .L_0e044
/* 0f162 */    nop /* alignment */
pool_0f164:
/* 0f164 */    .word 0x40013c00
pool_0f168:
/* 0f168 */    .word 0x200039e4
pool_0f16c:
/* 0f16c */    .word 0x20003a34
pool_0f170:
/* 0f170 */    .word 0x20003a44
pool_0f174:
/* 0f174 */    .word 0x20003a54
pool_0f178:
/* 0f178 */    .word 0x20003a64
pool_0f17c:
/* 0f17c */    .word 0x20003a74

.thumb_func
exti15_10:
/* 0f180 */    ldr r3, pool_0f278
/* 0f182 */    push {r4, lr}
/* 0f184 */    ldr r4, [r3, #0x14]
/* 0f186 */    and r2, r4, #0xfc00
/* 0f18a */    str r2, [r3, #0x14]
/* 0f18c */    lsls r2, r4, #0x15
/* 0f18e */    bpl .L_0f1b2
/* 0f190 */    ldr r2, pool_0f27c
/* 0f192 */    ldr.w r3, [r2, #0xa8]
/* 0f196 */    cbz r3, .L_0f19e
/* 0f198 */    ldr.w r0, [r2, #0xac]
/* 0f19c */    blx r3
.L_0f19e:
/* 0f19e */    movs r3, #0x30
/* 0f1a0 */    msr basepri, r3
/* 0f1a4 */    ldr r0, pool_0f280
/* 0f1a6 */    movs r1, #0
/* 0f1a8 */    bl fn_0df66
/* 0f1ac */    movs r3, #0
/* 0f1ae */    msr basepri, r3
.L_0f1b2:
/* 0f1b2 */    lsls r3, r4, #0x14
/* 0f1b4 */    bpl .L_0f1d8
/* 0f1b6 */    ldr r2, pool_0f27c
/* 0f1b8 */    ldr.w r3, [r2, #0xb8]
/* 0f1bc */    cbz r3, .L_0f1c4
/* 0f1be */    ldr.w r0, [r2, #0xbc]
/* 0f1c2 */    blx r3
.L_0f1c4:
/* 0f1c4 */    movs r3, #0x30
/* 0f1c6 */    msr basepri, r3
/* 0f1ca */    ldr r0, pool_0f284
/* 0f1cc */    movs r1, #0
/* 0f1ce */    bl fn_0df66
/* 0f1d2 */    movs r3, #0
/* 0f1d4 */    msr basepri, r3
.L_0f1d8:
/* 0f1d8 */    lsls r0, r4, #0x13
/* 0f1da */    bpl .L_0f1fe
/* 0f1dc */    ldr r2, pool_0f27c
/* 0f1de */    ldr.w r3, [r2, #0xc8]
/* 0f1e2 */    cbz r3, .L_0f1ea
/* 0f1e4 */    ldr.w r0, [r2, #0xcc]
/* 0f1e8 */    blx r3
.L_0f1ea:
/* 0f1ea */    movs r3, #0x30
/* 0f1ec */    msr basepri, r3
/* 0f1f0 */    ldr r0, pool_0f288
/* 0f1f2 */    movs r1, #0
/* 0f1f4 */    bl fn_0df66
/* 0f1f8 */    movs r3, #0
/* 0f1fa */    msr basepri, r3
.L_0f1fe:
/* 0f1fe */    lsls r1, r4, #0x12
/* 0f200 */    bpl .L_0f224
/* 0f202 */    ldr r2, pool_0f27c
/* 0f204 */    ldr.w r3, [r2, #0xd8]
/* 0f208 */    cbz r3, .L_0f210
/* 0f20a */    ldr.w r0, [r2, #0xdc]
/* 0f20e */    blx r3
.L_0f210:
/* 0f210 */    movs r3, #0x30
/* 0f212 */    msr basepri, r3
/* 0f216 */    ldr r0, pool_0f28c
/* 0f218 */    movs r1, #0
/* 0f21a */    bl fn_0df66
/* 0f21e */    movs r3, #0
/* 0f220 */    msr basepri, r3
.L_0f224:
/* 0f224 */    lsls r2, r4, #0x11
/* 0f226 */    bpl .L_0f24a
/* 0f228 */    ldr r2, pool_0f27c
/* 0f22a */    ldr.w r3, [r2, #0xe8]
/* 0f22e */    cbz r3, .L_0f236
/* 0f230 */    ldr.w r0, [r2, #0xec]
/* 0f234 */    blx r3
.L_0f236:
/* 0f236 */    movs r3, #0x30
/* 0f238 */    msr basepri, r3
/* 0f23c */    ldr r0, pool_0f290
/* 0f23e */    movs r1, #0
/* 0f240 */    bl fn_0df66
/* 0f244 */    movs r3, #0
/* 0f246 */    msr basepri, r3
.L_0f24a:
/* 0f24a */    lsls r3, r4, #0x10
/* 0f24c */    bpl .L_0f270
/* 0f24e */    ldr r2, pool_0f27c
/* 0f250 */    ldr.w r3, [r2, #0xf8]
/* 0f254 */    cbz r3, .L_0f25c
/* 0f256 */    ldr.w r0, [r2, #0xfc]
/* 0f25a */    blx r3
.L_0f25c:
/* 0f25c */    movs r3, #0x30
/* 0f25e */    msr basepri, r3
/* 0f262 */    ldr r0, pool_0f294
/* 0f264 */    movs r1, #0
/* 0f266 */    bl fn_0df66
/* 0f26a */    movs r3, #0
/* 0f26c */    msr basepri, r3
.L_0f270:
/* 0f270 */    pop.w {r4, lr}
/* 0f274 */    b.w .L_0e044
pool_0f278:
/* 0f278 */    .word 0x40013c00
pool_0f27c:
/* 0f27c */    .word 0x200039e4
pool_0f280:
/* 0f280 */    .word 0x20003a84
pool_0f284:
/* 0f284 */    .word 0x20003a94
pool_0f288:
/* 0f288 */    .word 0x20003aa4
pool_0f28c:
/* 0f28c */    .word 0x20003ab4
pool_0f290:
/* 0f290 */    .word 0x20003ac4
pool_0f294:
/* 0f294 */    .word 0x20003ad4

.thumb_func
usart1:
/* 0f298 */    push {r3, lr}
/* 0f29a */    ldr r0, pool_0f2a8
/* 0f29c */    bl fn_10a3c
/* 0f2a0 */    pop.w {r3, lr}
/* 0f2a4 */    b.w .L_0e044
pool_0f2a8:
/* 0f2a8 */    .word 0x20003b64

.thumb_func
tim2:
/* 0f2ac */    push {r3, lr}
/* 0f2ae */    bl fn_10760
/* 0f2b2 */    pop.w {r3, lr}
/* 0f2b6 */    b.w .L_0e044
/* 0f2ba */    .space 2, 0

.thumb_func
tim3:
/* 0f2bc */    push {r3, lr}
/* 0f2be */    ldr r0, pool_0f2cc
/* 0f2c0 */    bl fn_1090c
/* 0f2c4 */    pop.w {r3, lr}
/* 0f2c8 */    b.w .L_0e044
pool_0f2cc:
/* 0f2cc */    .word 0x20003b44
.L_0f2d0:
/* 0f2d0 */    movs r1, #6
/* 0f2d2 */    push {r3, lr}
/* 0f2d4 */    mov r0, r1
/* 0f2d6 */    bl fn_0ef06
/* 0f2da */    movs r1, #6
/* 0f2dc */    movs r0, #7
/* 0f2de */    bl fn_0ef06
/* 0f2e2 */    movs r1, #6
/* 0f2e4 */    movs r0, #8
/* 0f2e6 */    bl fn_0ef06
/* 0f2ea */    movs r1, #6
/* 0f2ec */    movs r0, #9
/* 0f2ee */    bl fn_0ef06
/* 0f2f2 */    movs r1, #6
/* 0f2f4 */    movs r0, #0xa
/* 0f2f6 */    bl fn_0ef06
/* 0f2fa */    movs r1, #6
/* 0f2fc */    movs r0, #0x17
/* 0f2fe */    bl fn_0ef06
/* 0f302 */    movs r1, #6
/* 0f304 */    movs r0, #0x28
/* 0f306 */    bl fn_0ef06
/* 0f30a */    movs r1, #7
/* 0f30c */    movs r0, #0x1c
/* 0f30e */    bl fn_0ef06
/* 0f312 */    movs r1, #7
/* 0f314 */    movs r0, #0x1d
/* 0f316 */    bl fn_0ef06
/* 0f31a */    pop.w {r3, lr}
/* 0f31e */    movs r1, #0xc
/* 0f320 */    movs r0, #0x25
/* 0f322 */    b.w fn_0ef06
/* 0f326 */    .space 2, 0

fn_0f328:
/* 0f328 */    push {r3, lr}
/* 0f32a */    ldr r3, pool_0f3b0
/* 0f32c */    ldr r2, [r3, #0x10]
/* 0f32e */    orn r2, r2, #0x1f
/* 0f332 */    str r2, [r3, #0x10]
/* 0f334 */    ldr r2, [r3, #0x10]
/* 0f336 */    and r2, r2, #0x1f
/* 0f33a */    str r2, [r3, #0x10]
/* 0f33c */    mov.w r0, #-1
/* 0f340 */    ldr r2, [r3, #0x10]
/* 0f342 */    ldr r2, [r3, #0x14]
/* 0f344 */    str r0, [r3, #0x14]
/* 0f346 */    movs r1, #0
/* 0f348 */    ldr r2, [r3, #0x14]
/* 0f34a */    str r1, [r3, #0x14]
/* 0f34c */    ldr r2, [r3, #0x14]
/* 0f34e */    ldr r2, [r3, #0x20]
/* 0f350 */    orn r2, r2, #0x10000000
/* 0f354 */    str r2, [r3, #0x20]
/* 0f356 */    ldr r2, [r3, #0x20]
/* 0f358 */    and r2, r2, #0x10000000
/* 0f35c */    str r2, [r3, #0x20]
/* 0f35e */    ldr r2, [r3, #0x20]
/* 0f360 */    ldr r2, [r3, #0x24]
/* 0f362 */    str r0, [r3, #0x24]
/* 0f364 */    ldr r2, [r3, #0x24]
/* 0f366 */    str r1, [r3, #0x24]
/* 0f368 */    ldr r2, [r3, #0x24]
/* 0f36a */    ldr r2, [r3, #0x40]
/* 0f36c */    orr r2, r2, #0x10000000
/* 0f370 */    str r2, [r3, #0x40]
/* 0f372 */    ldr r2, [r3, #0x60]
/* 0f374 */    orr r2, r2, #0x10000000
/* 0f378 */    str r2, [r3, #0x60]
/* 0f37a */    ldr r2, [r3, #0x60]
/* 0f37c */    ldr r2, pool_0f3b4
/* 0f37e */    ldr r0, [r2]
/* 0f380 */    orr r0, r0, #0x100
/* 0f384 */    str r0, [r2]
/* 0f386 */    ldr r0, [r3, #0x70]
/* 0f388 */    and r0, r0, #0x300
/* 0f38c */    cmp.w r0, #0x200
/* 0f390 */    ittt ne
/* 0f392 */    movne.w r0, #0x10000
/* 0f396 */    strne r0, [r3, #0x70]
/* 0f398 */    strne r1, [r3, #0x70]
/* 0f39a */    ldr r3, [r2, #4]
/* 0f39c */    bic r3, r3, #0x200
/* 0f3a0 */    str r3, [r2, #4]
/* 0f3a2 */    bl fn_0fa44
/* 0f3a6 */    pop.w {r3, lr}
/* 0f3aa */    b.w .L_0f2d0
/* 0f3ae */    nop /* alignment */
pool_0f3b0:
/* 0f3b0 */    .word HW_RCC
pool_0f3b4:
/* 0f3b4 */    .word HW_PWR

/* Switch via HSI, start HSE and LSI, set PLL for 60 MHz system and 48 MHz USB. */
configure_clocks:
/* 0f3b8 */    ldr r3, pool_0f48c
/* 0f3ba */    mov.w r2, #0x10000000
/* 0f3be */    str r2, [r3, #0x40]
/* 0f3c0 */    ldr r2, pool_0f490
/* 0f3c2 */    mov.w r1, #0x4000
/* 0f3c6 */    str r1, [r2]
/* 0f3c8 */    ldr r2, [r3]
/* 0f3ca */    orr r2, r2, #1
/* 0f3ce */    str r2, [r3]
.L_0f3d0:
/* 0f3d0 */    ldr r2, [r3]
/* 0f3d2 */    lsls r1, r2, #0x1e
/* 0f3d4 */    bpl .L_0f3d0
/* 0f3d6 */    ldr r2, [r3, #8]
/* 0f3d8 */    bic r2, r2, #3
/* 0f3dc */    str r2, [r3, #8]
/* 0f3de */    ldr r3, pool_0f48c
.L_0f3e0:
/* 0f3e0 */    ldr r2, [r3, #8]
/* 0f3e2 */    ands r2, r2, #0xc
/* 0f3e6 */    bne .L_0f3e0
/* 0f3e8 */    ldr r1, [r3]
/* 0f3ea */    and r1, r1, #0xf9
/* 0f3ee */    str r1, [r3]
/* 0f3f0 */    str r2, [r3, #8]
/* 0f3f2 */    ldr r2, [r3]
/* 0f3f4 */    orr r2, r2, #0x10000
/* 0f3f8 */    str r2, [r3]
.L_0f3fa:
/* 0f3fa */    ldr r2, [r3]
/* 0f3fc */    lsls r2, r2, #0xe
/* 0f3fe */    bpl .L_0f3fa
/* 0f400 */    ldr r2, [r3, #0x74]
/* 0f402 */    orr r2, r2, #1
/* 0f406 */    str r2, [r3, #0x74]
/* 0f408 */    ldr r3, pool_0f48c
.L_0f40a:
/* 0f40a */    ldr r2, [r3, #0x74]
/* 0f40c */    lsls r0, r2, #0x1e
/* 0f40e */    bpl .L_0f40a
/* 0f410 */    ldr r2, pool_0f494
/* 0f412 */    str r2, [r3, #4]
/* 0f414 */    ldr r2, [r3]
/* 0f416 */    orr r2, r2, #0x1000000
/* 0f41a */    str r2, [r3]
/* 0f41c */    ldr r2, pool_0f490
.L_0f41e:
/* 0f41e */    ldr r3, [r2, #4]
/* 0f420 */    lsls r1, r3, #0x11
/* 0f422 */    bpl .L_0f41e
/* 0f424 */    ldr r3, pool_0f48c
.L_0f426:
/* 0f426 */    ldr r2, [r3]
/* 0f428 */    lsls r2, r2, #6
/* 0f42a */    bpl .L_0f426
/* 0f42c */    ldr r2, pool_0f498
/* 0f42e */    str r2, [r3, #8]
/* 0f430 */    movs r2, #3
/* 0f432 */    str.w r2, [r3, #0x8c]
/* 0f436 */    ldr r3, pool_0f49c
/* 0f438 */    ldr r2, [r3]
/* 0f43a */    ldr r3, pool_0f4a0
/* 0f43c */    cmp r2, r3
/* 0f43e */    ldr r3, pool_0f4a4
/* 0f440 */    bne .L_0f486
/* 0f442 */    ldr r2, pool_0f4a8
/* 0f444 */    ldr r1, [r2]
/* 0f446 */    ldr r2, pool_0f4ac
/* 0f448 */    cmp r1, r2
/* 0f44a */    bne .L_0f486
/* 0f44c */    movw r2, #0x101
.L_0f450:
/* 0f450 */    str r2, [r3]
/* 0f452 */    ldr r2, pool_0f4a4
.L_0f454:
/* 0f454 */    ldr r3, [r2]
/* 0f456 */    and r3, r3, #0xf
/* 0f45a */    cmp r3, #1
/* 0f45c */    bne .L_0f454
/* 0f45e */    ldr r3, pool_0f48c
/* 0f460 */    ldr r2, [r3, #8]
/* 0f462 */    orr r2, r2, #2
/* 0f466 */    str r2, [r3, #8]
.L_0f468:
/* 0f468 */    ldr r2, [r3, #8]
/* 0f46a */    and r2, r2, #0xc
/* 0f46e */    cmp r2, #8
/* 0f470 */    bne .L_0f468
/* 0f472 */    ldr r2, [r3, #0x44]
/* 0f474 */    orr r2, r2, #0x4000
/* 0f478 */    str r2, [r3, #0x44]
/* 0f47a */    ldr r2, [r3, #0x64]
/* 0f47c */    orr r2, r2, #0x4000
/* 0f480 */    str r2, [r3, #0x64]
/* 0f482 */    ldr r3, [r3, #0x64]
/* 0f484 */    bx lr
.L_0f486:
/* 0f486 */    movw r2, #0x701
/* 0f48a */    b .L_0f450
pool_0f48c:
/* 0f48c */    .word HW_RCC
pool_0f490:
/* 0f490 */    .word HW_PWR
pool_0f494:
/* 0f494 */    .word 0x05411e08
pool_0f498:
/* 0f498 */    .word 0x38881000
pool_0f49c:
/* 0f49c */    .word 0xe0042000
pool_0f4a0:
/* 0f4a0 */    .word 0x20006411
pool_0f4a4:
/* 0f4a4 */    .word HW_FLASH_REGS
pool_0f4a8:
/* 0f4a8 */    .word HW_SCB
pool_0f4ac:
/* 0f4ac */    .word 0x410fc241
.L_0f4b0:
/* 0f4b0 */    push {r4, lr}
/* 0f4b2 */    ldr r4, pool_0f4e8
/* 0f4b4 */    mov r0, r4
/* 0f4b6 */    bl fn_0e6cc
/* 0f4ba */    ldr r3, pool_0f4ec
/* 0f4bc */    str r3, [r4, #0x28]
/* 0f4be */    movs r3, #0
/* 0f4c0 */    str r3, [r4, #0x2c]
/* 0f4c2 */    ldr r3, pool_0f4f0
/* 0f4c4 */    str r3, [r4, #0x30]
/* 0f4c6 */    ldr r3, pool_0f4f4
/* 0f4c8 */    ldr r2, [r3, #0x24]
/* 0f4ca */    orr r2, r2, #0x100
/* 0f4ce */    str r2, [r3, #0x24]
/* 0f4d0 */    ldr r2, [r3, #0x24]
/* 0f4d2 */    bic r2, r2, #0x100
/* 0f4d6 */    str r2, [r3, #0x24]
/* 0f4d8 */    pop.w {r4, lr}
/* 0f4dc */    ldr r3, [r3, #0x24]
/* 0f4de */    movs r1, #6
/* 0f4e0 */    movs r0, #0x12
/* 0f4e2 */    b.w fn_0ef06
/* 0f4e6 */    nop /* alignment */
pool_0f4e8:
/* 0f4e8 */    .word 0x200039b0
pool_0f4ec:
/* 0f4ec */    .word HW_ADC1
pool_0f4f0:
/* 0f4f0 */    .word 0x00022c16
pool_0f4f4:
/* 0f4f4 */    .word HW_RCC

fn_0f4f8:
/* 0f4f8 */    push {r4, lr}
/* 0f4fa */    ldrb r3, [r0]
/* 0f4fc */    cmp r3, #1
/* 0f4fe */    mov r4, r0
/* 0f500 */    bne .L_0f54a
/* 0f502 */    ldr r3, pool_0f54c
/* 0f504 */    cmp r0, r3
/* 0f506 */    bne .L_0f530
/* 0f508 */    mov r3, r0
/* 0f50a */    ldr r2, pool_0f550
/* 0f50c */    movs r1, #6
/* 0f50e */    movs r0, #0xc
/* 0f510 */    bl fn_0fa88
/* 0f514 */    ldr r3, [r0]
/* 0f516 */    ldr r2, pool_0f554
/* 0f518 */    str r0, [r4, #0x2c]
/* 0f51a */    str r2, [r3, #8]
/* 0f51c */    ldr r3, pool_0f558
/* 0f51e */    ldr r2, [r3, #0x44]
/* 0f520 */    orr r2, r2, #0x100
/* 0f524 */    str r2, [r3, #0x44]
/* 0f526 */    ldr r2, [r3, #0x64]
/* 0f528 */    orr r2, r2, #0x100
/* 0f52c */    str r2, [r3, #0x64]
/* 0f52e */    ldr r3, [r3, #0x64]
.L_0f530:
/* 0f530 */    ldr r2, pool_0f55c
/* 0f532 */    ldr r3, [r2, #4]
/* 0f534 */    and r3, r3, #0xc00000
/* 0f538 */    orr r3, r3, #0x10000
/* 0f53c */    str r3, [r2, #4]
/* 0f53e */    ldr r3, [r4, #0x28]
/* 0f540 */    movs r2, #0
/* 0f542 */    str r2, [r3, #4]
/* 0f544 */    str r2, [r3, #8]
/* 0f546 */    movs r2, #1
/* 0f548 */    str r2, [r3, #8]
.L_0f54a:
/* 0f54a */    pop {r4, pc}
pool_0f54c:
/* 0f54c */    .word 0x200039b0
pool_0f550:
/* 0f550 */    .word fn_0f65c + 1
pool_0f554:
/* 0f554 */    .word 0x4001204c
pool_0f558:
/* 0f558 */    .word HW_RCC
pool_0f55c:
/* 0f55c */    .word 0x40012300

fn_0f560:
/* 0f560 */    push {r4, lr}
/* 0f562 */    ldrb r3, [r0]
/* 0f564 */    cmp r3, #2
/* 0f566 */    mov r4, r0
/* 0f568 */    bne .L_0f594
/* 0f56a */    ldr r0, [r0, #0x2c]
/* 0f56c */    bl fn_0fb4c
/* 0f570 */    ldr r2, [r4, #0x28]
/* 0f572 */    movs r3, #0
/* 0f574 */    str r3, [r4, #0x2c]
/* 0f576 */    str r3, [r2, #4]
/* 0f578 */    str r3, [r2, #8]
/* 0f57a */    ldr r3, pool_0f598
/* 0f57c */    cmp r4, r3
/* 0f57e */    bne .L_0f594
/* 0f580 */    ldr r3, pool_0f59c
/* 0f582 */    ldr r2, [r3, #0x44]
/* 0f584 */    bic r2, r2, #0x100
/* 0f588 */    str r2, [r3, #0x44]
/* 0f58a */    ldr r2, [r3, #0x64]
/* 0f58c */    bic r2, r2, #0x100
/* 0f590 */    str r2, [r3, #0x64]
/* 0f592 */    ldr r3, [r3, #0x64]
.L_0f594:
/* 0f594 */    pop {r4, pc}
/* 0f596 */    nop /* alignment */
pool_0f598:
/* 0f598 */    .word 0x200039b0
pool_0f59c:
/* 0f59c */    .word HW_RCC

fn_0f5a0:
/* 0f5a0 */    ldr r2, [r0, #0x10]
/* 0f5a2 */    ldr r1, [r0, #0x30]
/* 0f5a4 */    ldrb r3, [r2]
/* 0f5a6 */    push {r4, r5, lr}
/* 0f5a8 */    ldr r5, [r0, #0xc]
/* 0f5aa */    cbz r3, .L_0f5b8
/* 0f5ac */    cmp r5, #1
/* 0f5ae */    ite ls
/* 0f5b0 */    orrls r1, r1, #0x100
/* 0f5b4 */    orrhi r1, r1, #0x108
.L_0f5b8:
/* 0f5b8 */    ldr r3, [r0, #0x2c]
/* 0f5ba */    ldr r4, [r0, #8]
/* 0f5bc */    ldr r3, [r3]
/* 0f5be */    str r4, [r3, #0xc]
/* 0f5c0 */    ldrh r4, [r2, #2]
/* 0f5c2 */    muls r5, r4, r5
/* 0f5c4 */    str r5, [r3, #4]
/* 0f5c6 */    str r1, [r3]
/* 0f5c8 */    ldr r1, [r3]
/* 0f5ca */    orr r1, r1, #1
/* 0f5ce */    str r1, [r3]
/* 0f5d0 */    ldr r3, [r0, #0x28]
/* 0f5d2 */    movs r1, #0
/* 0f5d4 */    str r1, [r3]
/* 0f5d6 */    ldr r1, [r2, #0x14]
/* 0f5d8 */    str r1, [r3, #0xc]
/* 0f5da */    ldr r1, [r2, #0x18]
/* 0f5dc */    str r1, [r3, #0x10]
/* 0f5de */    ldrh r1, [r2, #0x1c]
/* 0f5e0 */    str r1, [r3, #0x24]
/* 0f5e2 */    ldrh r1, [r2, #0x1e]
/* 0f5e4 */    str r1, [r3, #0x28]
/* 0f5e6 */    ldr r1, [r2, #0x20]
/* 0f5e8 */    subs r4, #1
/* 0f5ea */    orr.w r1, r1, r4, lsl #20
/* 0f5ee */    str r1, [r3, #0x2c]
/* 0f5f0 */    ldr r1, [r2, #0x24]
/* 0f5f2 */    str r1, [r3, #0x30]
/* 0f5f4 */    ldr r1, [r2, #0x28]
/* 0f5f6 */    str r1, [r3, #0x34]
/* 0f5f8 */    ldr r1, [r2, #0xc]
/* 0f5fa */    ldr r2, [r2, #0x10]
/* 0f5fc */    orr r1, r1, #0x4000000
/* 0f600 */    orr r1, r1, #0x100
/* 0f604 */    str r1, [r3, #4]
/* 0f606 */    lsls r1, r2, #1
/* 0f608 */    ittte mi
/* 0f60a */    bicmi r1, r2, #0x40000000
/* 0f60e */    bicmi r1, r1, #2
/* 0f612 */    movwmi r0, #0x303
/* 0f616 */    orrpl r2, r2, #0x300
/* 0f61a */    ittet mi
/* 0f61c */    orrmi r1, r0
/* 0f61e */    orrmi r2, r0
/* 0f620 */    orrpl r2, r2, #1
/* 0f624 */    strmi r1, [r3, #8]
/* 0f626 */    str r2, [r3, #8]
/* 0f628 */    pop {r4, r5, pc}

fn_0f62a:
/* 0f62a */    ldr r2, [r0, #0x2c]
/* 0f62c */    ldr r1, [r2]
/* 0f62e */    ldr r3, [r1]
/* 0f630 */    bic r3, r3, #0x1f
/* 0f634 */    push {r4, lr}
/* 0f636 */    str r3, [r1]
.L_0f638:
/* 0f638 */    ldr r3, [r1]
/* 0f63a */    ands r3, r3, #1
/* 0f63e */    bne .L_0f638
/* 0f640 */    ldrb r4, [r2, #9]
/* 0f642 */    ldr r1, [r2, #4]
/* 0f644 */    movs r2, #0x3d
/* 0f646 */    lsls r2, r4
/* 0f648 */    str r2, [r1]
/* 0f64a */    ldr r2, [r0, #0x28]
/* 0f64c */    str r3, [r2, #4]
/* 0f64e */    ldr r1, [r2, #8]
/* 0f650 */    lsls r1, r1, #0x1e
/* 0f652 */    it mi
/* 0f654 */    strmi r3, [r2, #8]
/* 0f656 */    movs r3, #1
/* 0f658 */    str r3, [r2, #8]
/* 0f65a */    pop {r4, pc}

fn_0f65c:
/* 0f65c */    tst.w r1, #0xc
/* 0f660 */    push {r4, r5, r6, lr}
/* 0f662 */    mov r4, r0
/* 0f664 */    beq .L_0f6a0
/* 0f666 */    bl fn_0f62a
/* 0f66a */    ldr r3, [r0, #0x10]
/* 0f66c */    ldr r3, [r3, #8]
/* 0f66e */    cbz r3, .L_0f67e
/* 0f670 */    movs r2, #5
/* 0f672 */    strb r2, [r0]
/* 0f674 */    movs r1, #1
/* 0f676 */    blx r3
/* 0f678 */    ldrb r3, [r4]
/* 0f67a */    cmp r3, #5
/* 0f67c */    bne .L_0f686
.L_0f67e:
/* 0f67e */    movs r3, #2
/* 0f680 */    strb r3, [r4]
/* 0f682 */    movs r3, #0
/* 0f684 */    str r3, [r4, #0x10]
.L_0f686:
/* 0f686 */    movs r3, #0x30
/* 0f688 */    msr basepri, r3
/* 0f68c */    mov.w r1, #-1
.L_0f690:
/* 0f690 */    add.w r0, r4, #0x14
/* 0f694 */    bl fn_0df1c
/* 0f698 */    movs r3, #0
/* 0f69a */    msr basepri, r3
/* 0f69e */    b .L_0f6c0
.L_0f6a0:
/* 0f6a0 */    ldr r5, [r0, #0x10]
/* 0f6a2 */    cbz r5, .L_0f6c0
/* 0f6a4 */    lsls r2, r1, #0x1a
/* 0f6a6 */    bpl .L_0f6e8
/* 0f6a8 */    ldrb r3, [r5]
/* 0f6aa */    cbz r3, .L_0f6c2
/* 0f6ac */    ldr r3, [r5, #4]
/* 0f6ae */    cbz r3, .L_0f6c0
/* 0f6b0 */    movs r2, #4
/* 0f6b2 */    strb r2, [r0]
/* 0f6b4 */    blx r3
/* 0f6b6 */    ldrb r3, [r4]
/* 0f6b8 */    cmp r3, #4
/* 0f6ba */    bne .L_0f6c0
/* 0f6bc */    movs r3, #3
/* 0f6be */    strb r3, [r4]
.L_0f6c0:
/* 0f6c0 */    pop {r4, r5, r6, pc}
.L_0f6c2:
/* 0f6c2 */    bl fn_0f62a
/* 0f6c6 */    ldr r3, [r5, #4]
/* 0f6c8 */    cbz r3, .L_0f6d6
/* 0f6ca */    movs r2, #4
/* 0f6cc */    strb r2, [r0]
/* 0f6ce */    blx r3
/* 0f6d0 */    ldrb r3, [r4]
/* 0f6d2 */    cmp r3, #4
/* 0f6d4 */    bne .L_0f6de
.L_0f6d6:
/* 0f6d6 */    movs r3, #2
/* 0f6d8 */    strb r3, [r4]
/* 0f6da */    movs r3, #0
/* 0f6dc */    str r3, [r4, #0x10]
.L_0f6de:
/* 0f6de */    movs r3, #0x30
/* 0f6e0 */    msr basepri, r3
/* 0f6e4 */    movs r1, #0
/* 0f6e6 */    b .L_0f690
.L_0f6e8:
/* 0f6e8 */    lsls r3, r1, #0x1b
/* 0f6ea */    bpl .L_0f6c0
/* 0f6ec */    ldr r3, [r5, #4]
/* 0f6ee */    cmp r3, #0
/* 0f6f0 */    beq .L_0f6c0
/* 0f6f2 */    pop.w {r4, r5, r6, lr}
/* 0f6f6 */    bx r3

.thumb_func
adc_irq:
/* 0f6f8 */    push {r4, r5, r6, lr}
/* 0f6fa */    ldr r5, pool_0f768
/* 0f6fc */    ldr r2, pool_0f76c
/* 0f6fe */    ldr r6, [r5, #0x10]
/* 0f700 */    ldr r3, [r2]
/* 0f702 */    movs r1, #0
/* 0f704 */    str r1, [r2]
/* 0f706 */    cbz r6, .L_0f756
/* 0f708 */    ands r1, r3, #0x20
/* 0f70c */    beq .L_0f718
/* 0f70e */    ldrb r1, [r5]
/* 0f710 */    subs r2, r1, #3
/* 0f712 */    rsbs r1, r2, #0
/* 0f714 */    adcs r1, r2
/* 0f716 */    lsls r1, r1, #1
.L_0f718:
/* 0f718 */    lsls r3, r3, #0x1f
/* 0f71a */    bpl .L_0f75e
/* 0f71c */    orr r4, r1, #4
.L_0f720:
/* 0f720 */    ldr r0, pool_0f768
/* 0f722 */    bl fn_0f62a
/* 0f726 */    ldr r3, [r6, #8]
/* 0f728 */    cbz r3, .L_0f738
/* 0f72a */    movs r2, #5
/* 0f72c */    strb r2, [r5]
/* 0f72e */    mov r1, r4
/* 0f730 */    blx r3
/* 0f732 */    ldrb r3, [r5]
/* 0f734 */    cmp r3, #5
/* 0f736 */    bne .L_0f740
.L_0f738:
/* 0f738 */    movs r3, #2
/* 0f73a */    strb r3, [r5]
/* 0f73c */    movs r3, #0
/* 0f73e */    str r3, [r5, #0x10]
.L_0f740:
/* 0f740 */    movs r3, #0x30
/* 0f742 */    msr basepri, r3
/* 0f746 */    ldr r0, pool_0f770
/* 0f748 */    mov.w r1, #-1
/* 0f74c */    bl fn_0df1c
/* 0f750 */    movs r3, #0
/* 0f752 */    msr basepri, r3
.L_0f756:
/* 0f756 */    pop.w {r4, r5, r6, lr}
/* 0f75a */    b.w .L_0e044
.L_0f75e:
/* 0f75e */    cmp r1, #0
/* 0f760 */    beq .L_0f756
/* 0f762 */    movs r4, #2
/* 0f764 */    b .L_0f720
/* 0f766 */    nop /* alignment */
pool_0f768:
/* 0f768 */    .word 0x200039b0
pool_0f76c:
/* 0f76c */    .word HW_ADC1
pool_0f770:
/* 0f770 */    .word 0x200039c4

fn_0f774:
/* 0f774 */    ldr r2, pool_0f780
/* 0f776 */    ldr r3, [r2, #4]
/* 0f778 */    orr r3, r3, #0x400000
/* 0f77c */    str r3, [r2, #4]
/* 0f77e */    bx lr
pool_0f780:
/* 0f780 */    .word 0x40012300

fn_0f784:
/* 0f784 */    ldr r2, pool_0f790
/* 0f786 */    ldr r3, [r2, #4]
/* 0f788 */    bic r3, r3, #0x400000
/* 0f78c */    str r3, [r2, #4]
/* 0f78e */    bx lr
pool_0f790:
/* 0f790 */    .word 0x40012300

.thumb_func
dma1_s0:
/* 0f794 */    push {r3, lr}
/* 0f796 */    ldr r3, pool_0f7b4
/* 0f798 */    ldr r2, pool_0f7b8
/* 0f79a */    ldr r1, [r3]
/* 0f79c */    and r1, r1, #0x3d
/* 0f7a0 */    str r1, [r3, #8]
/* 0f7a2 */    ldr r3, [r2, #4]
/* 0f7a4 */    cbz r3, .L_0f7aa
/* 0f7a6 */    ldr r0, [r2, #8]
/* 0f7a8 */    blx r3
.L_0f7aa:
/* 0f7aa */    pop.w {r3, lr}
/* 0f7ae */    b.w .L_0e044
/* 0f7b2 */    nop /* alignment */
pool_0f7b4:
/* 0f7b4 */    .word 0x40026000
pool_0f7b8:
/* 0f7b8 */    .word 0x20003610

.thumb_func
dma1_s1:
/* 0f7bc */    push {r3, lr}
/* 0f7be */    ldr r3, pool_0f7e0
/* 0f7c0 */    ldr r1, [r3]
/* 0f7c2 */    lsrs r1, r1, #6
/* 0f7c4 */    and r1, r1, #0x3d
/* 0f7c8 */    lsls r2, r1, #6
/* 0f7ca */    str r2, [r3, #8]
/* 0f7cc */    ldr r2, pool_0f7e4
/* 0f7ce */    ldr r3, [r2, #0xc]
/* 0f7d0 */    cbz r3, .L_0f7d6
/* 0f7d2 */    ldr r0, [r2, #0x10]
/* 0f7d4 */    blx r3
.L_0f7d6:
/* 0f7d6 */    pop.w {r3, lr}
/* 0f7da */    b.w .L_0e044
/* 0f7de */    nop /* alignment */
pool_0f7e0:
/* 0f7e0 */    .word 0x40026000
pool_0f7e4:
/* 0f7e4 */    .word 0x20003610

.thumb_func
dma1_s2:
/* 0f7e8 */    push {r3, lr}
/* 0f7ea */    ldr r3, pool_0f80c
/* 0f7ec */    ldr r1, [r3]
/* 0f7ee */    lsrs r1, r1, #0x10
/* 0f7f0 */    and r1, r1, #0x3d
/* 0f7f4 */    lsls r2, r1, #0x10
/* 0f7f6 */    str r2, [r3, #8]
/* 0f7f8 */    ldr r2, pool_0f810
/* 0f7fa */    ldr r3, [r2, #0x14]
/* 0f7fc */    cbz r3, .L_0f802
/* 0f7fe */    ldr r0, [r2, #0x18]
/* 0f800 */    blx r3
.L_0f802:
/* 0f802 */    pop.w {r3, lr}
/* 0f806 */    b.w .L_0e044
/* 0f80a */    nop /* alignment */
pool_0f80c:
/* 0f80c */    .word 0x40026000
pool_0f810:
/* 0f810 */    .word 0x20003610

.thumb_func
dma1_s3:
/* 0f814 */    push {r3, lr}
/* 0f816 */    ldr r3, pool_0f838
/* 0f818 */    ldr r1, [r3]
/* 0f81a */    lsrs r1, r1, #0x16
/* 0f81c */    and r1, r1, #0x3d
/* 0f820 */    lsls r2, r1, #0x16
/* 0f822 */    str r2, [r3, #8]
/* 0f824 */    ldr r2, pool_0f83c
/* 0f826 */    ldr r3, [r2, #0x1c]
/* 0f828 */    cbz r3, .L_0f82e
/* 0f82a */    ldr r0, [r2, #0x20]
/* 0f82c */    blx r3
.L_0f82e:
/* 0f82e */    pop.w {r3, lr}
/* 0f832 */    b.w .L_0e044
/* 0f836 */    nop /* alignment */
pool_0f838:
/* 0f838 */    .word 0x40026000
pool_0f83c:
/* 0f83c */    .word 0x20003610

.thumb_func
dma1_s4:
/* 0f840 */    push {r3, lr}
/* 0f842 */    ldr r3, pool_0f860
/* 0f844 */    ldr r2, pool_0f864
/* 0f846 */    ldr r1, [r3, #4]
/* 0f848 */    and r1, r1, #0x3d
/* 0f84c */    str r1, [r3, #0xc]
/* 0f84e */    ldr r3, [r2, #0x24]
/* 0f850 */    cbz r3, .L_0f856
/* 0f852 */    ldr r0, [r2, #0x28]
/* 0f854 */    blx r3
.L_0f856:
/* 0f856 */    pop.w {r3, lr}
/* 0f85a */    b.w .L_0e044
/* 0f85e */    nop /* alignment */
pool_0f860:
/* 0f860 */    .word 0x40026000
pool_0f864:
/* 0f864 */    .word 0x20003610

.thumb_func
dma1_s5:
/* 0f868 */    push {r3, lr}
/* 0f86a */    ldr r3, pool_0f88c
/* 0f86c */    ldr r1, [r3, #4]
/* 0f86e */    lsrs r1, r1, #6
/* 0f870 */    and r1, r1, #0x3d
/* 0f874 */    lsls r2, r1, #6
/* 0f876 */    str r2, [r3, #0xc]
/* 0f878 */    ldr r2, pool_0f890
/* 0f87a */    ldr r3, [r2, #0x2c]
/* 0f87c */    cbz r3, .L_0f882
/* 0f87e */    ldr r0, [r2, #0x30]
/* 0f880 */    blx r3
.L_0f882:
/* 0f882 */    pop.w {r3, lr}
/* 0f886 */    b.w .L_0e044
/* 0f88a */    nop /* alignment */
pool_0f88c:
/* 0f88c */    .word 0x40026000
pool_0f890:
/* 0f890 */    .word 0x20003610

.thumb_func
dma1_s6:
/* 0f894 */    push {r3, lr}
/* 0f896 */    ldr r3, pool_0f8b8
/* 0f898 */    ldr r1, [r3, #4]
/* 0f89a */    lsrs r1, r1, #0x10
/* 0f89c */    and r1, r1, #0x3d
/* 0f8a0 */    lsls r2, r1, #0x10
/* 0f8a2 */    str r2, [r3, #0xc]
/* 0f8a4 */    ldr r2, pool_0f8bc
/* 0f8a6 */    ldr r3, [r2, #0x34]
/* 0f8a8 */    cbz r3, .L_0f8ae
/* 0f8aa */    ldr r0, [r2, #0x38]
/* 0f8ac */    blx r3
.L_0f8ae:
/* 0f8ae */    pop.w {r3, lr}
/* 0f8b2 */    b.w .L_0e044
/* 0f8b6 */    nop /* alignment */
pool_0f8b8:
/* 0f8b8 */    .word 0x40026000
pool_0f8bc:
/* 0f8bc */    .word 0x20003610

.thumb_func
dma1_s7:
/* 0f8c0 */    push {r3, lr}
/* 0f8c2 */    ldr r3, pool_0f8e4
/* 0f8c4 */    ldr r1, [r3, #4]
/* 0f8c6 */    lsrs r1, r1, #0x16
/* 0f8c8 */    and r1, r1, #0x3d
/* 0f8cc */    lsls r2, r1, #0x16
/* 0f8ce */    str r2, [r3, #0xc]
/* 0f8d0 */    ldr r2, pool_0f8e8
/* 0f8d2 */    ldr r3, [r2, #0x3c]
/* 0f8d4 */    cbz r3, .L_0f8da
/* 0f8d6 */    ldr r0, [r2, #0x40]
/* 0f8d8 */    blx r3
.L_0f8da:
/* 0f8da */    pop.w {r3, lr}
/* 0f8de */    b.w .L_0e044
/* 0f8e2 */    nop /* alignment */
pool_0f8e4:
/* 0f8e4 */    .word 0x40026000
pool_0f8e8:
/* 0f8e8 */    .word 0x20003610

.thumb_func
dma2_s0:
/* 0f8ec */    push {r3, lr}
/* 0f8ee */    ldr r3, pool_0f90c
/* 0f8f0 */    ldr r2, pool_0f910
/* 0f8f2 */    ldr r1, [r3]
/* 0f8f4 */    and r1, r1, #0x3d
/* 0f8f8 */    str r1, [r3, #8]
/* 0f8fa */    ldr r3, [r2, #0x44]
/* 0f8fc */    cbz r3, .L_0f902
/* 0f8fe */    ldr r0, [r2, #0x48]
/* 0f900 */    blx r3
.L_0f902:
/* 0f902 */    pop.w {r3, lr}
/* 0f906 */    b.w .L_0e044
/* 0f90a */    nop /* alignment */
pool_0f90c:
/* 0f90c */    .word 0x40026400
pool_0f910:
/* 0f910 */    .word 0x20003610

.thumb_func
dma2_s1:
/* 0f914 */    push {r3, lr}
/* 0f916 */    ldr r3, pool_0f938
/* 0f918 */    ldr r1, [r3]
/* 0f91a */    lsrs r1, r1, #6
/* 0f91c */    and r1, r1, #0x3d
/* 0f920 */    lsls r2, r1, #6
/* 0f922 */    str r2, [r3, #8]
/* 0f924 */    ldr r2, pool_0f93c
/* 0f926 */    ldr r3, [r2, #0x4c]
/* 0f928 */    cbz r3, .L_0f92e
/* 0f92a */    ldr r0, [r2, #0x50]
/* 0f92c */    blx r3
.L_0f92e:
/* 0f92e */    pop.w {r3, lr}
/* 0f932 */    b.w .L_0e044
/* 0f936 */    nop /* alignment */
pool_0f938:
/* 0f938 */    .word 0x40026400
pool_0f93c:
/* 0f93c */    .word 0x20003610

.thumb_func
dma2_s2:
/* 0f940 */    push {r3, lr}
/* 0f942 */    ldr r3, pool_0f964
/* 0f944 */    ldr r1, [r3]
/* 0f946 */    lsrs r1, r1, #0x10
/* 0f948 */    and r1, r1, #0x3d
/* 0f94c */    lsls r2, r1, #0x10
/* 0f94e */    str r2, [r3, #8]
/* 0f950 */    ldr r2, pool_0f968
/* 0f952 */    ldr r3, [r2, #0x54]
/* 0f954 */    cbz r3, .L_0f95a
/* 0f956 */    ldr r0, [r2, #0x58]
/* 0f958 */    blx r3
.L_0f95a:
/* 0f95a */    pop.w {r3, lr}
/* 0f95e */    b.w .L_0e044
/* 0f962 */    nop /* alignment */
pool_0f964:
/* 0f964 */    .word 0x40026400
pool_0f968:
/* 0f968 */    .word 0x20003610

.thumb_func
dma2_s3:
/* 0f96c */    push {r3, lr}
/* 0f96e */    ldr r3, pool_0f990
/* 0f970 */    ldr r1, [r3]
/* 0f972 */    lsrs r1, r1, #0x16
/* 0f974 */    and r1, r1, #0x3d
/* 0f978 */    lsls r2, r1, #0x16
/* 0f97a */    str r2, [r3, #8]
/* 0f97c */    ldr r2, pool_0f994
/* 0f97e */    ldr r3, [r2, #0x5c]
/* 0f980 */    cbz r3, .L_0f986
/* 0f982 */    ldr r0, [r2, #0x60]
/* 0f984 */    blx r3
.L_0f986:
/* 0f986 */    pop.w {r3, lr}
/* 0f98a */    b.w .L_0e044
/* 0f98e */    nop /* alignment */
pool_0f990:
/* 0f990 */    .word 0x40026400
pool_0f994:
/* 0f994 */    .word 0x20003610

.thumb_func
dma2_s4:
/* 0f998 */    push {r3, lr}
/* 0f99a */    ldr r3, pool_0f9b8
/* 0f99c */    ldr r2, pool_0f9bc
/* 0f99e */    ldr r1, [r3, #4]
/* 0f9a0 */    and r1, r1, #0x3d
/* 0f9a4 */    str r1, [r3, #0xc]
/* 0f9a6 */    ldr r3, [r2, #0x64]
/* 0f9a8 */    cbz r3, .L_0f9ae
/* 0f9aa */    ldr r0, [r2, #0x68]
/* 0f9ac */    blx r3
.L_0f9ae:
/* 0f9ae */    pop.w {r3, lr}
/* 0f9b2 */    b.w .L_0e044
/* 0f9b6 */    nop /* alignment */
pool_0f9b8:
/* 0f9b8 */    .word 0x40026400
pool_0f9bc:
/* 0f9bc */    .word 0x20003610

.thumb_func
dma2_s5:
/* 0f9c0 */    push {r3, lr}
/* 0f9c2 */    ldr r3, pool_0f9e4
/* 0f9c4 */    ldr r1, [r3, #4]
/* 0f9c6 */    lsrs r1, r1, #6
/* 0f9c8 */    and r1, r1, #0x3d
/* 0f9cc */    lsls r2, r1, #6
/* 0f9ce */    str r2, [r3, #0xc]
/* 0f9d0 */    ldr r2, pool_0f9e8
/* 0f9d2 */    ldr r3, [r2, #0x6c]
/* 0f9d4 */    cbz r3, .L_0f9da
/* 0f9d6 */    ldr r0, [r2, #0x70]
/* 0f9d8 */    blx r3
.L_0f9da:
/* 0f9da */    pop.w {r3, lr}
/* 0f9de */    b.w .L_0e044
/* 0f9e2 */    nop /* alignment */
pool_0f9e4:
/* 0f9e4 */    .word 0x40026400
pool_0f9e8:
/* 0f9e8 */    .word 0x20003610

.thumb_func
dma2_s6:
/* 0f9ec */    push {r3, lr}
/* 0f9ee */    ldr r3, pool_0fa10
/* 0f9f0 */    ldr r1, [r3, #4]
/* 0f9f2 */    lsrs r1, r1, #0x10
/* 0f9f4 */    and r1, r1, #0x3d
/* 0f9f8 */    lsls r2, r1, #0x10
/* 0f9fa */    str r2, [r3, #0xc]
/* 0f9fc */    ldr r2, pool_0fa14
/* 0f9fe */    ldr r3, [r2, #0x74]
/* 0fa00 */    cbz r3, .L_0fa06
/* 0fa02 */    ldr r0, [r2, #0x78]
/* 0fa04 */    blx r3
.L_0fa06:
/* 0fa06 */    pop.w {r3, lr}
/* 0fa0a */    b.w .L_0e044
/* 0fa0e */    nop /* alignment */
pool_0fa10:
/* 0fa10 */    .word 0x40026400
pool_0fa14:
/* 0fa14 */    .word 0x20003610

.thumb_func
dma2_s7:
/* 0fa18 */    push {r3, lr}
/* 0fa1a */    ldr r3, pool_0fa3c
/* 0fa1c */    ldr r1, [r3, #4]
/* 0fa1e */    lsrs r1, r1, #0x16
/* 0fa20 */    and r1, r1, #0x3d
/* 0fa24 */    lsls r2, r1, #0x16
/* 0fa26 */    str r2, [r3, #0xc]
/* 0fa28 */    ldr r2, pool_0fa40
/* 0fa2a */    ldr r3, [r2, #0x7c]
/* 0fa2c */    cbz r3, .L_0fa34
/* 0fa2e */    ldr.w r0, [r2, #0x80]
/* 0fa32 */    blx r3
.L_0fa34:
/* 0fa34 */    pop.w {r3, lr}
/* 0fa38 */    b.w .L_0e044
pool_0fa3c:
/* 0fa3c */    .word 0x40026400
pool_0fa40:
/* 0fa40 */    .word 0x20003610

fn_0fa44:
/* 0fa44 */    ldr r2, pool_0fa7c
/* 0fa46 */    movs r3, #0
/* 0fa48 */    push {r4, r5, lr}
/* 0fa4a */    str r3, [r2], #4
/* 0fa4e */    ldr r4, pool_0fa80
/* 0fa50 */    movs r5, #0xc
/* 0fa52 */    mov r1, r3
.L_0fa54:
/* 0fa54 */    mul r0, r5, r3
/* 0fa58 */    ldr r0, [r4, r0]
/* 0fa5a */    str r1, [r0]
/* 0fa5c */    str.w r1, [r2, r3, lsl #3]
/* 0fa60 */    adds r3, #1
/* 0fa62 */    cmp r3, #0x10
/* 0fa64 */    bne .L_0fa54
/* 0fa66 */    ldr r2, pool_0fa84
/* 0fa68 */    mov.w r3, #-1
/* 0fa6c */    str r3, [r2, #8]
/* 0fa6e */    str r3, [r2, #0xc]
/* 0fa70 */    str.w r3, [r2, #0x408]
/* 0fa74 */    str.w r3, [r2, #0x40c]
/* 0fa78 */    pop {r4, r5, pc}
/* 0fa7a */    nop /* alignment */
pool_0fa7c:
/* 0fa7c */    .word 0x20003610
pool_0fa80:
/* 0fa80 */    .word 0x08021aec
pool_0fa84:
/* 0fa84 */    .word 0x40026000

fn_0fa88:
/* 0fa88 */    cmp r0, #0xf
/* 0fa8a */    push.w {r4, r5, r6, r7, r8, lr}
/* 0fa8e */    mov r4, r0
/* 0fa90 */    mov r8, r1
/* 0fa92 */    bhi .L_0fb28
/* 0fa94 */    ldr r6, pool_0fb2c
/* 0fa96 */    movs r0, #1
/* 0fa98 */    ldr r5, [r6]
/* 0fa9a */    lsls r0, r4
/* 0fa9c */    tst r5, r0
/* 0fa9e */    bne .L_0fb28
/* 0faa0 */    add.w r7, r6, r4, lsl #3
/* 0faa4 */    orrs r5, r0
/* 0faa6 */    str r3, [r7, #8]
/* 0faa8 */    uxtb r3, r0
/* 0faaa */    str r2, [r7, #4]
/* 0faac */    str r5, [r6]
/* 0faae */    cbz r3, .L_0fac4
/* 0fab0 */    ldr r3, pool_0fb30
/* 0fab2 */    ldr r5, [r3, #0x30]
/* 0fab4 */    orr r5, r5, #0x200000
/* 0fab8 */    str r5, [r3, #0x30]
/* 0faba */    ldr r5, [r3, #0x50]
/* 0fabc */    orr r5, r5, #0x200000
/* 0fac0 */    str r5, [r3, #0x50]
/* 0fac2 */    ldr r3, [r3, #0x50]
.L_0fac4:
/* 0fac4 */    tst.w r0, #0xff00
/* 0fac8 */    beq .L_0fade
/* 0faca */    ldr r3, pool_0fb30
/* 0facc */    ldr r0, [r3, #0x30]
/* 0face */    orr r0, r0, #0x400000
/* 0fad2 */    str r0, [r3, #0x30]
/* 0fad4 */    ldr r0, [r3, #0x50]
/* 0fad6 */    orr r0, r0, #0x400000
/* 0fada */    str r0, [r3, #0x50]
/* 0fadc */    ldr r3, [r3, #0x50]
.L_0fade:
/* 0fade */    ldr r5, pool_0fb34
/* 0fae0 */    movs r3, #0xc
/* 0fae2 */    muls r3, r4, r3
/* 0fae4 */    ldr r0, [r5, r3]
/* 0fae6 */    ldr r3, [r0]
/* 0fae8 */    bic r3, r3, #0x1f
/* 0faec */    str r3, [r0]
.L_0faee:
/* 0faee */    ldr r6, [r0]
/* 0faf0 */    ands r6, r6, #1
/* 0faf4 */    bne .L_0faee
/* 0faf6 */    movs r3, #0xc
/* 0faf8 */    mla r3, r3, r4, r5
/* 0fafc */    mov.w ip, #0x3d
/* 0fb00 */    ldrb.w lr, [r3, #9]
/* 0fb04 */    ldr r1, [r3, #4]
/* 0fb06 */    lsl.w r7, ip, lr
/* 0fb0a */    str r7, [r1]
/* 0fb0c */    str r6, [r0]
/* 0fb0e */    movs r6, #0x21
/* 0fb10 */    str r6, [r0, #0x14]
/* 0fb12 */    cbnz r2, .L_0fb1e
.L_0fb14:
/* 0fb14 */    movs r3, #0xc
/* 0fb16 */    mla r0, r3, r4, r5
.L_0fb1a:
/* 0fb1a */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0fb1e:
/* 0fb1e */    ldrb r0, [r3, #0xb]
/* 0fb20 */    mov r1, r8
/* 0fb22 */    bl fn_0ef06
/* 0fb26 */    b .L_0fb14
.L_0fb28:
/* 0fb28 */    movs r0, #0
/* 0fb2a */    b .L_0fb1a
pool_0fb2c:
/* 0fb2c */    .word 0x20003610
pool_0fb30:
/* 0fb30 */    .word HW_RCC
pool_0fb34:
/* 0fb34 */    .word 0x08021aec

fn_0fb38:
/* 0fb38 */    push {r4, lr}
/* 0fb3a */    movs r4, #0x30
/* 0fb3c */    msr basepri, r4
/* 0fb40 */    bl fn_0fa88
/* 0fb44 */    movs r3, #0
/* 0fb46 */    msr basepri, r3
/* 0fb4a */    pop {r4, pc}

fn_0fb4c:
/* 0fb4c */    push {r4, lr}
/* 0fb4e */    mov r4, r0
/* 0fb50 */    ldrb r0, [r0, #0xb]
/* 0fb52 */    bl fn_0ef32
/* 0fb56 */    ldrb r3, [r4, #0xa]
/* 0fb58 */    ldr r1, pool_0fb9c
/* 0fb5a */    movs r2, #1
/* 0fb5c */    lsls r2, r3
/* 0fb5e */    ldr r3, [r1]
/* 0fb60 */    bic.w r3, r3, r2
/* 0fb64 */    uxtb r2, r3
/* 0fb66 */    str r3, [r1]
/* 0fb68 */    cbnz r2, .L_0fb7e
/* 0fb6a */    ldr r2, pool_0fba0
/* 0fb6c */    ldr r1, [r2, #0x30]
/* 0fb6e */    bic r1, r1, #0x200000
/* 0fb72 */    str r1, [r2, #0x30]
/* 0fb74 */    ldr r1, [r2, #0x50]
/* 0fb76 */    bic r1, r1, #0x200000
/* 0fb7a */    str r1, [r2, #0x50]
/* 0fb7c */    ldr r2, [r2, #0x50]
.L_0fb7e:
/* 0fb7e */    tst.w r3, #0xff00
/* 0fb82 */    bne .L_0fb98
/* 0fb84 */    ldr r3, pool_0fba0
/* 0fb86 */    ldr r2, [r3, #0x30]
/* 0fb88 */    bic r2, r2, #0x400000
/* 0fb8c */    str r2, [r3, #0x30]
/* 0fb8e */    ldr r2, [r3, #0x50]
/* 0fb90 */    bic r2, r2, #0x400000
/* 0fb94 */    str r2, [r3, #0x50]
/* 0fb96 */    ldr r3, [r3, #0x50]
.L_0fb98:
/* 0fb98 */    pop {r4, pc}
/* 0fb9a */    nop /* alignment */
pool_0fb9c:
/* 0fb9c */    .word 0x20003610
pool_0fba0:
/* 0fba0 */    .word HW_RCC

fn_0fba4:
/* 0fba4 */    movs r2, #0
/* 0fba6 */    ldr r3, pool_0fbc0
/* 0fba8 */    mov r1, r2
.L_0fbaa:
/* 0fbaa */    adds r2, #1
/* 0fbac */    cmp r2, #0x10
/* 0fbae */    str r3, [r3]
/* 0fbb0 */    str r3, [r3, #4]
/* 0fbb2 */    str r1, [r3, #8]
/* 0fbb4 */    str r1, [r3, #0xc]
/* 0fbb6 */    add.w r3, r3, #0x10
/* 0fbba */    bne .L_0fbaa
/* 0fbbc */    bx lr
/* 0fbbe */    nop /* alignment */
pool_0fbc0:
/* 0fbc0 */    .word 0x200039e4

set_gpio_mode:
/* 0fbc4 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0fbc8 */    ubfx r3, r2, #7, #4
/* 0fbcc */    and sl, r2, #3
/* 0fbd0 */    ubfx sb, r2, #2, #1
/* 0fbd4 */    ubfx r8, r2, #3, #2
/* 0fbd8 */    ubfx lr, r2, #5, #2
/* 0fbdc */    str r3, [sp, #4]
/* 0fbde */    mov r7, sl
/* 0fbe0 */    movs r2, #0
/* 0fbe2 */    mov.w fp, #0xf
.L_0fbe6:
/* 0fbe6 */    lsls r3, r1, #0x1f
/* 0fbe8 */    bpl .L_0fc5a
/* 0fbea */    ldr r4, [sp, #4]
/* 0fbec */    and r3, r2, #7
/* 0fbf0 */    lsls r3, r3, #2
/* 0fbf2 */    lsl.w ip, r4, r3
/* 0fbf6 */    movs r5, #1
/* 0fbf8 */    ldr r4, [r0, #4]
/* 0fbfa */    lsls r5, r2
/* 0fbfc */    bic.w r4, r4, r5
/* 0fc00 */    orr.w r4, r4, sb
/* 0fc04 */    str r4, [r0, #4]
/* 0fc06 */    ldr r5, [r0, #8]
/* 0fc08 */    movs r4, #3
/* 0fc0a */    lsls r6, r2, #1
/* 0fc0c */    lsl.w r6, r4, r6
/* 0fc10 */    bic.w r5, r5, r6
/* 0fc14 */    orr.w r5, r5, r8
/* 0fc18 */    str r5, [r0, #8]
/* 0fc1a */    ldr r5, [r0, #0xc]
/* 0fc1c */    bic.w r5, r5, r6
/* 0fc20 */    orr.w r5, r5, lr
/* 0fc24 */    lsl.w r3, fp, r3
/* 0fc28 */    cmp.w sl, #2
/* 0fc2c */    mvn.w r4, r6
/* 0fc30 */    str r5, [r0, #0xc]
/* 0fc32 */    mvn.w r3, r3
/* 0fc36 */    bne .L_0fc70
/* 0fc38 */    cmp r2, #7
/* 0fc3a */    itete ls
/* 0fc3c */    ldrls r5, [r0, #0x20]
/* 0fc3e */    ldrhi r5, [r0, #0x24]
/* 0fc40 */    andls r5, r3
/* 0fc42 */    andhi r5, r3
/* 0fc44 */    itete ls
/* 0fc46 */    orrls.w r5, r5, ip
/* 0fc4a */    orrhi.w r5, r5, ip
/* 0fc4e */    strls r5, [r0, #0x20]
/* 0fc50 */    strhi r5, [r0, #0x24]
/* 0fc52 */    ldr r3, [r0]
/* 0fc54 */    ands r3, r4
/* 0fc56 */    orrs r3, r7
/* 0fc58 */    str r3, [r0]
.L_0fc5a:
/* 0fc5a */    lsrs r1, r1, #1
/* 0fc5c */    beq .L_0fc94
/* 0fc5e */    lsl.w sb, sb, #1
/* 0fc62 */    lsl.w r8, r8, #2
/* 0fc66 */    lsl.w lr, lr, #2
/* 0fc6a */    lsls r7, r7, #2
/* 0fc6c */    adds r2, #1
/* 0fc6e */    b .L_0fbe6
.L_0fc70:
/* 0fc70 */    ldr r5, [r0]
/* 0fc72 */    ands r4, r5
/* 0fc74 */    orrs r4, r7
/* 0fc76 */    str r4, [r0]
/* 0fc78 */    cmp r2, #7
/* 0fc7a */    itete ls
/* 0fc7c */    ldrls r4, [r0, #0x20]
/* 0fc7e */    ldrhi r4, [r0, #0x24]
/* 0fc80 */    andls r4, r3
/* 0fc82 */    andhi r4, r3
/* 0fc84 */    itete ls
/* 0fc86 */    orrls.w r4, r4, ip
/* 0fc8a */    orrhi.w r4, r4, ip
/* 0fc8e */    strls r4, [r0, #0x20]
/* 0fc90 */    strhi r4, [r0, #0x24]
/* 0fc92 */    b .L_0fc5a
.L_0fc94:
/* 0fc94 */    add sp, #0xc
/* 0fc96 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
/* 0fc9a */    .space 2, 0

fn_0fc9c:
/* 0fc9c */    movs r3, #1
/* 0fc9e */    push {r4, r5, r6, lr}
/* 0fca0 */    lsls r3, r1
/* 0fca2 */    and r4, r1, #3
/* 0fca6 */    bic r1, r1, #3
/* 0fcaa */    add.w r1, r1, #0x40000000
/* 0fcae */    add.w r1, r1, #0x13800
/* 0fcb2 */    lsls r4, r4, #2
/* 0fcb4 */    ldr r5, [r1, #8]
/* 0fcb6 */    ubfx r0, r0, #0xa, #4
/* 0fcba */    movs r6, #0xf
/* 0fcbc */    lsls r0, r4
/* 0fcbe */    lsl.w r4, r6, r4
/* 0fcc2 */    bic.w r5, r5, r4
/* 0fcc6 */    orrs r0, r5
/* 0fcc8 */    str r0, [r1, #8]
/* 0fcca */    ldr r1, pool_0fcfc
/* 0fccc */    ldr r4, [r1, #8]
/* 0fcce */    mvns r0, r3
/* 0fcd0 */    tst.w r2, #1
/* 0fcd4 */    ite ne
/* 0fcd6 */    orrne r4, r3
/* 0fcd8 */    andeq r4, r0
/* 0fcda */    str r4, [r1, #8]
/* 0fcdc */    tst.w r2, #2
/* 0fce0 */    ldr r2, [r1, #0xc]
/* 0fce2 */    ite ne
/* 0fce4 */    orrne r2, r3
/* 0fce6 */    andeq r2, r0
/* 0fce8 */    str r2, [r1, #0xc]
/* 0fcea */    ldr r2, pool_0fcfc
/* 0fcec */    ldr r1, [r2]
/* 0fcee */    orrs r3, r1
/* 0fcf0 */    str r3, [r2]
/* 0fcf2 */    ldr r3, [r2, #4]
/* 0fcf4 */    ands r3, r0
/* 0fcf6 */    str r3, [r2, #4]
/* 0fcf8 */    pop {r4, r5, r6, pc}
/* 0fcfa */    nop /* alignment */
pool_0fcfc:
/* 0fcfc */    .word 0x40013c00

fn_0fd00:
/* 0fd00 */    ldr r3, [r0, #0x58]
/* 0fd02 */    push {r4, r5, r6, lr}
/* 0fd04 */    ldr r4, [r0, #0x54]
/* 0fd06 */    ldr r6, [r3, #8]
/* 0fd08 */    movs r2, #0
/* 0fd0a */    mov.w r5, #-1
.L_0fd0e:
/* 0fd0e */    add.w r3, r4, r2, lsl #5
/* 0fd12 */    lsls r1, r2, #5
/* 0fd14 */    ldr.w r0, [r3, #0x900]
/* 0fd18 */    cmp r0, #0
/* 0fd1a */    ittt lt
/* 0fd1c */    ldrlt.w r0, [r3, #0x900]
/* 0fd20 */    orrlt r0, r0, #0x40000000
/* 0fd24 */    strlt.w r0, [r3, #0x900]
/* 0fd28 */    ldr.w r0, [r3, #0xb00]
/* 0fd2c */    cmp r0, #0
/* 0fd2e */    ittt lt
/* 0fd30 */    ldrlt.w r0, [r3, #0xb00]
/* 0fd34 */    orrlt r0, r0, #0x40000000
/* 0fd38 */    strlt.w r0, [r3, #0xb00]
/* 0fd3c */    adds r2, #1
/* 0fd3e */    adds r3, r4, r1
/* 0fd40 */    cmp r2, r6
/* 0fd42 */    str.w r5, [r3, #0x908]
/* 0fd46 */    str.w r5, [r3, #0xb08]
/* 0fd4a */    bls .L_0fd0e
/* 0fd4c */    mov.w r3, #0x10001
/* 0fd50 */    str.w r3, [r4, #0x81c]
/* 0fd54 */    pop {r4, r5, r6, pc}
/* 0fd56 */    .space 2, 0

fn_0fd58:
/* 0fd58 */    ldr r1, pool_0fd9c
/* 0fd5a */    ldr r2, [r1, #0x58]
/* 0fd5c */    ldr r0, [r1, #0x54]
/* 0fd5e */    push {r4, r5, r6, r7, lr}
/* 0fd60 */    ldr r6, [r2, #8]
/* 0fd62 */    adds r1, #8
/* 0fd64 */    movs r3, #0
/* 0fd66 */    movs r4, #1
.L_0fd68:
/* 0fd68 */    ldr r5, [r1, #4]!
/* 0fd6c */    ldr r2, [r5, #0x18]
/* 0fd6e */    cbz r2, .L_0fd82
/* 0fd70 */    ldr.w r7, [r0, #0x81c]
/* 0fd74 */    add.w r2, r3, #0x10
/* 0fd78 */    lsl.w r2, r4, r2
/* 0fd7c */    orrs r2, r7
/* 0fd7e */    str.w r2, [r0, #0x81c]
.L_0fd82:
/* 0fd82 */    ldr r2, [r5, #0x14]
/* 0fd84 */    cbz r2, .L_0fd94
/* 0fd86 */    ldr.w r5, [r0, #0x81c]
/* 0fd8a */    lsl.w r2, r4, r3
/* 0fd8e */    orrs r2, r5
/* 0fd90 */    str.w r2, [r0, #0x81c]
.L_0fd94:
/* 0fd94 */    adds r3, #1
/* 0fd96 */    cmp r3, r6
/* 0fd98 */    bls .L_0fd68
/* 0fd9a */    pop {r4, r5, r6, r7, pc}
pool_0fd9c:
/* 0fd9c */    .word 0x20003ae4

fn_0fda0:
/* 0fda0 */    lsls r1, r1, #6
/* 0fda2 */    orr r1, r1, #0x20
/* 0fda6 */    str r1, [r0, #0x10]
.L_0fda8:
/* 0fda8 */    ldr r3, [r0, #0x10]
/* 0fdaa */    lsls r3, r3, #0x1a
/* 0fdac */    bmi .L_0fda8
/* 0fdae */    movs r0, #0x12
/* 0fdb0 */    b.w fn_0d9b0
.L_0fdb4:
/* 0fdb4 */    push {r4, lr}
/* 0fdb6 */    ldr r4, pool_0fdcc
/* 0fdb8 */    mov r0, r4
/* 0fdba */    bl fn_0e890
/* 0fdbe */    mov.w r3, #0x50000000
/* 0fdc2 */    str r3, [r4, #0x54]
/* 0fdc4 */    ldr r3, pool_0fdd0
/* 0fdc6 */    str r3, [r4, #0x58]
/* 0fdc8 */    pop {r4, pc}
/* 0fdca */    nop /* alignment */
pool_0fdcc:
/* 0fdcc */    .word 0x20003ae4
pool_0fdd0:
/* 0fdd0 */    .word 0x08021bac

fn_0fdd4:
/* 0fdd4 */    push {r4, r5, r6, lr}
/* 0fdd6 */    ldrb r3, [r0]
/* 0fdd8 */    cmp r3, #1
/* 0fdda */    mov r5, r0
/* 0fddc */    bne .L_0fe80
/* 0fdde */    ldr r3, pool_0fe88
/* 0fde0 */    ldr r4, [r0, #0x54]
/* 0fde2 */    cmp r0, r3
/* 0fde4 */    bne .L_0fe1e
/* 0fde6 */    ldr r3, pool_0fe8c
/* 0fde8 */    ldr r2, [r3, #0x34]
/* 0fdea */    orr r2, r2, #0x80
/* 0fdee */    str r2, [r3, #0x34]
/* 0fdf0 */    ldr r2, [r3, #0x54]
/* 0fdf2 */    orr r2, r2, #0x80
/* 0fdf6 */    str r2, [r3, #0x54]
/* 0fdf8 */    ldr r2, [r3, #0x54]
/* 0fdfa */    ldr r2, [r3, #0x14]
/* 0fdfc */    orr r2, r2, #0x80
/* 0fe00 */    str r2, [r3, #0x14]
/* 0fe02 */    ldr r2, [r3, #0x14]
/* 0fe04 */    bic r2, r2, #0x80
/* 0fe08 */    str r2, [r3, #0x14]
/* 0fe0a */    movs r1, #0xe
/* 0fe0c */    movs r0, #0x43
/* 0fe0e */    ldr r3, [r3, #0x14]
/* 0fe10 */    bl fn_0ef06
/* 0fe14 */    ldr r3, pool_0fe90
/* 0fe16 */    str r3, [r4, #0xc]
/* 0fe18 */    ldr r3, pool_0fe94
/* 0fe1a */    str.w r3, [r4, #0x800]
.L_0fe1e:
/* 0fe1e */    movs r3, #0
/* 0fe20 */    str.w r3, [r4, #0xe00]
/* 0fe24 */    movs r3, #0xc0
/* 0fe26 */    str r3, [r4]
/* 0fe28 */    ldr r6, [r5, #0x54]
/* 0fe2a */    mov.w r3, #0x210000
/* 0fe2e */    str r3, [r4, #0x38]
.L_0fe30:
/* 0fe30 */    ldr r3, [r6, #0x10]
/* 0fe32 */    cmp r3, #0
/* 0fe34 */    bge .L_0fe30
/* 0fe36 */    movs r3, #1
/* 0fe38 */    str r3, [r6, #0x10]
/* 0fe3a */    movs r0, #0xc
/* 0fe3c */    bl fn_0d9b0
.L_0fe40:
/* 0fe40 */    ldr r3, [r6, #0x10]
/* 0fe42 */    lsls r3, r3, #0x1f
/* 0fe44 */    bmi .L_0fe40
/* 0fe46 */    movs r0, #0x12
/* 0fe48 */    bl fn_0d9b0
.L_0fe4c:
/* 0fe4c */    ldr r3, [r6, #0x10]
/* 0fe4e */    cmp r3, #0
/* 0fe50 */    bge .L_0fe4c
/* 0fe52 */    movs r6, #0
/* 0fe54 */    str r6, [r4, #8]
/* 0fe56 */    mov r0, r5
/* 0fe58 */    bl fn_0fd00
/* 0fe5c */    ldr r3, [r5, #4]
/* 0fe5e */    str.w r6, [r4, #0x810]
/* 0fe62 */    ldr r3, [r3, #0xc]
/* 0fe64 */    str.w r6, [r4, #0x814]
/* 0fe68 */    str.w r6, [r4, #0x81c]
/* 0fe6c */    cbnz r3, .L_0fe82
/* 0fe6e */    ldr r3, pool_0fe98
.L_0fe70:
/* 0fe70 */    str r3, [r4, #0x18]
/* 0fe72 */    mov.w r3, #-1
/* 0fe76 */    str r3, [r4, #0x14]
/* 0fe78 */    ldr r3, [r4, #8]
/* 0fe7a */    orr r3, r3, #1
/* 0fe7e */    str r3, [r4, #8]
.L_0fe80:
/* 0fe80 */    pop {r4, r5, r6, pc}
.L_0fe82:
/* 0fe82 */    ldr r3, pool_0fe9c
/* 0fe84 */    b .L_0fe70
/* 0fe86 */    nop /* alignment */
pool_0fe88:
/* 0fe88 */    .word 0x20003ae4
pool_0fe8c:
/* 0fe8c */    .word HW_RCC
pool_0fe90:
/* 0fe90 */    .word 0x40001440
pool_0fe94:
/* 0fe94 */    .word 0x02200003
pool_0fe98:
/* 0fe98 */    .word 0xc0303c00
pool_0fe9c:
/* 0fe9c */    .word 0xc0303c08

fn_0fea0:
/* 0fea0 */    push {r3, r4, r5, lr}
/* 0fea2 */    ldrb r3, [r0]
/* 0fea4 */    ldr r5, [r0, #0x54]
/* 0fea6 */    cmp r3, #1
/* 0fea8 */    mov r4, r0
/* 0feaa */    beq .L_0feda
/* 0feac */    bl fn_0fd00
/* 0feb0 */    movs r3, #0
/* 0feb2 */    str.w r3, [r5, #0x81c]
/* 0feb6 */    str r3, [r5, #8]
/* 0feb8 */    str r3, [r5, #0x38]
/* 0feba */    ldr r3, pool_0fedc
/* 0febc */    cmp r4, r3
/* 0febe */    bne .L_0feda
/* 0fec0 */    movs r0, #0x43
/* 0fec2 */    bl fn_0ef32
/* 0fec6 */    ldr r3, pool_0fee0
/* 0fec8 */    ldr r2, [r3, #0x34]
/* 0feca */    bic r2, r2, #0x80
/* 0fece */    str r2, [r3, #0x34]
/* 0fed0 */    ldr r2, [r3, #0x54]
/* 0fed2 */    bic r2, r2, #0x80
/* 0fed6 */    str r2, [r3, #0x54]
/* 0fed8 */    ldr r3, [r3, #0x54]
.L_0feda:
/* 0feda */    pop {r3, r4, r5, pc}
pool_0fedc:
/* 0fedc */    .word 0x20003ae4
pool_0fee0:
/* 0fee0 */    .word HW_RCC

fn_0fee4:
/* 0fee4 */    push {r3, r4, r5, r6, r7, lr}
/* 0fee6 */    ldr r4, [r0, #0x54]
/* 0fee8 */    mov r5, r0
/* 0feea */    movs r1, #0
/* 0feec */    mov r0, r4
/* 0feee */    bl fn_0fda0
/* 0fef2 */    ldr r1, [r5, #0x58]
/* 0fef4 */    movs r3, #0
/* 0fef6 */    mov.w r2, #0x10001
/* 0fefa */    ldr r7, [r1, #8]
/* 0fefc */    str.w r3, [r4, #0x834]
/* 0ff00 */    mov.w r6, #0x8000000
/* 0ff04 */    str.w r2, [r4, #0x81c]
/* 0ff08 */    mov.w r0, #-1
.L_0ff0c:
/* 0ff0c */    add.w r2, r4, r3, lsl #5
/* 0ff10 */    adds r3, #1
/* 0ff12 */    cmp r7, r3
/* 0ff14 */    str.w r6, [r2, #0x900]
/* 0ff18 */    str.w r6, [r2, #0xb00]
/* 0ff1c */    str.w r0, [r2, #0x908]
/* 0ff20 */    str.w r0, [r2, #0xb08]
/* 0ff24 */    bhs .L_0ff0c
/* 0ff26 */    ldr r3, [r1]
/* 0ff28 */    ldr r2, [r5, #0x54]
/* 0ff2a */    str r3, [r5, #0x5c]
/* 0ff2c */    str r3, [r4, #0x24]
/* 0ff2e */    movs r3, #0x10
/* 0ff30 */    str r3, [r2, #0x10]
.L_0ff32:
/* 0ff32 */    ldr r6, [r2, #0x10]
/* 0ff34 */    ands r6, r6, #0x10
/* 0ff38 */    bne .L_0ff32
/* 0ff3a */    movs r0, #0x12
/* 0ff3c */    bl fn_0d9b0
/* 0ff40 */    ldr.w r3, [r4, #0x800]
/* 0ff44 */    bic r3, r3, #0x7f0
/* 0ff48 */    str.w r3, [r4, #0x800]
/* 0ff4c */    ldr r3, [r4, #0x18]
/* 0ff4e */    orr r3, r3, #0xc0000
/* 0ff52 */    orr r3, r3, #0x10
/* 0ff56 */    str r3, [r4, #0x18]
/* 0ff58 */    movs r3, #9
/* 0ff5a */    str.w r3, [r4, #0x810]
/* 0ff5e */    str.w r3, [r4, #0x814]
/* 0ff62 */    ldr r3, pool_0ff8c
/* 0ff64 */    str r3, [r5, #0xc]
/* 0ff66 */    mov.w r3, #0x60000000
/* 0ff6a */    str.w r3, [r4, #0xb10]
/* 0ff6e */    ldr r3, pool_0ff90
/* 0ff70 */    str.w r3, [r4, #0xb00]
/* 0ff74 */    str.w r6, [r4, #0x910]
/* 0ff78 */    str.w r3, [r4, #0x900]
/* 0ff7c */    ldr r3, [r5, #0x5c]
/* 0ff7e */    add.w r2, r3, #0x10
/* 0ff82 */    orr r3, r3, #0x100000
/* 0ff86 */    str r2, [r5, #0x5c]
/* 0ff88 */    str r3, [r4, #0x28]
/* 0ff8a */    pop {r3, r4, r5, r6, r7, pc}
pool_0ff8c:
/* 0ff8c */    .word 0x08021bb8
pool_0ff90:
/* 0ff90 */    .word 0x10008040

fn_0ff94:
/* 0ff94 */    ldr r2, [r0, #0x54]
/* 0ff96 */    ldrb.w r1, [r0, #0x4e]
/* 0ff9a */    ldr.w r3, [r2, #0x800]
/* 0ff9e */    bic r3, r3, #0x7f0
/* 0ffa2 */    orr.w r3, r3, r1, lsl #4
/* 0ffa6 */    str.w r3, [r2, #0x800]
/* 0ffaa */    bx lr
.L_0ffac:
/* 0ffac */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0ffb0 */    add.w r3, r0, r1, lsl #2
/* 0ffb4 */    mov r4, r1
/* 0ffb6 */    sxth.w sb, r1
/* 0ffba */    ldr r1, [r3, #0xc]
/* 0ffbc */    ldr r5, [r0, #0x54]
/* 0ffbe */    ldr r6, [r1]
/* 0ffc0 */    and r6, r6, #3
/* 0ffc4 */    subs r3, r6, #1
/* 0ffc6 */    cmp r3, #2
/* 0ffc8 */    add.w r3, r5, r4, lsl #5
/* 0ffcc */    mov.w r2, #0
/* 0ffd0 */    str.w r2, [r3, #0xb10]
/* 0ffd4 */    add.w r2, r4, #0x10
/* 0ffd8 */    mov.w r3, #1
/* 0ffdc */    it ls
/* 0ffde */    lslls r6, r6, #0x12
/* 0ffe0 */    lsl.w r3, r3, r2
/* 0ffe4 */    ldr r2, [r1, #0x18]
/* 0ffe6 */    ite hi
/* 0ffe8 */    ldrhi r6, pool_100b8
/* 0ffea */    addls.w r6, r6, #0x10000000
/* 0ffee */    mov r8, r0
/* 0fff0 */    it ls
/* 0fff2 */    addls.w r6, r6, #0x8000
/* 0fff6 */    lsls r0, r4, #5
/* 0fff8 */    cmp r2, #0
/* 0fffa */    beq .L_10070
/* 0fffc */    ldrh r7, [r1, #0x12]
/* 0fffe */    add.w r2, r4, #0x58
/* 10002 */    lsls r2, r2, #5
/* 10004 */    orrs r7, r6
/* 10006 */    str r7, [r5, r2]
/* 10008 */    ldr.w r2, [r5, #0x81c]
/* 1000c */    orrs r3, r2
.L_1000e:
/* 1000e */    str.w r3, [r5, #0x81c]
/* 10012 */    adds r3, r5, r0
/* 10014 */    movs r2, #0
/* 10016 */    str.w r2, [r3, #0x910]
/* 1001a */    ldr r2, [r1, #0x14]
/* 1001c */    movs r7, #1
/* 1001e */    subs r3, r4, #1
/* 10020 */    lsls r7, r4
/* 10022 */    cbz r2, .L_1008a
/* 10024 */    ldrh r2, [r1, #0x10]
/* 10026 */    ldrh r1, [r1, #0x1c]
/* 10028 */    lsrs r2, r2, #2
/* 1002a */    cmp r1, #1
/* 1002c */    it hi
/* 1002e */    mulhi r2, r1, r2
/* 10030 */    adds r3, #0x40
/* 10032 */    ldr.w r1, [r8, #0x5c]
/* 10036 */    add.w r3, r5, r3, lsl #2
/* 1003a */    adds r0, r2, r1
/* 1003c */    orr.w r1, r1, r2, lsl #16
/* 10040 */    str.w r0, [r8, #0x5c]
/* 10044 */    str r1, [r3, #4]
/* 10046 */    mov r0, r5
/* 10048 */    mov r1, r4
/* 1004a */    bl fn_0fda0
/* 1004e */    add.w r0, r8, sb, lsl #2
/* 10052 */    ldr r3, [r0, #0xc]
/* 10054 */    ldrh r3, [r3, #0x10]
/* 10056 */    orr.w r3, r3, r4, lsl #22
/* 1005a */    adds r4, #0x48
/* 1005c */    lsls r4, r4, #5
/* 1005e */    orrs r3, r6
/* 10060 */    str r3, [r5, r4]
/* 10062 */    ldr.w r3, [r5, #0x81c]
/* 10066 */    orrs r3, r7
.L_10068:
/* 10068 */    str.w r3, [r5, #0x81c]
/* 1006c */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_10070:
/* 10070 */    add.w r7, r5, sb, lsl #5
/* 10074 */    ldr.w r2, [r7, #0xb00]
/* 10078 */    bic r2, r2, #0x8000
/* 1007c */    str.w r2, [r7, #0xb00]
/* 10080 */    ldr.w r2, [r5, #0x81c]
/* 10084 */    bic.w r3, r2, r3
/* 10088 */    b .L_1000e
.L_1008a:
/* 1008a */    add.w r3, r4, #0x3f
/* 1008e */    add.w r3, r5, r3, lsl #2
/* 10092 */    ldr r2, pool_100bc
/* 10094 */    str r2, [r3, #4]
/* 10096 */    mov r1, r4
/* 10098 */    mov r0, r5
/* 1009a */    bl fn_0fda0
/* 1009e */    add.w r3, r5, sb, lsl #5
/* 100a2 */    ldr.w r2, [r3, #0x900]
/* 100a6 */    bic r2, r2, #0x8000
/* 100aa */    str.w r2, [r3, #0x900]
/* 100ae */    ldr.w r3, [r5, #0x81c]
/* 100b2 */    bic.w r3, r3, r7
/* 100b6 */    b .L_10068
pool_100b8:
/* 100b8 */    .word 0x10008000
pool_100bc:
/* 100bc */    .word 0x02000400
.L_100c0:
/* 100c0 */    ldr r2, [r0, #0x58]
/* 100c2 */    ldr r2, [r2]
/* 100c4 */    str r2, [r0, #0x5c]
/* 100c6 */    b.w fn_0fd00

fn_100ca:
/* 100ca */    adds r1, #0x58
/* 100cc */    ldr r3, [r0, #0x54]
/* 100ce */    lsls r1, r1, #5
/* 100d0 */    ldr r3, [r3, r1]
/* 100d2 */    ands r0, r3, #0x8000
/* 100d6 */    beq .L_100e2
/* 100d8 */    tst.w r3, #0x200000
/* 100dc */    ite ne
/* 100de */    movne r0, #1
/* 100e0 */    moveq r0, #2
.L_100e2:
/* 100e2 */    bx lr

fn_100e4:
/* 100e4 */    adds r1, #0x48
/* 100e6 */    ldr r3, [r0, #0x54]
/* 100e8 */    lsls r1, r1, #5
/* 100ea */    ldr r3, [r3, r1]
/* 100ec */    ands r0, r3, #0x8000
/* 100f0 */    beq .L_100fc
/* 100f2 */    tst.w r3, #0x200000
/* 100f6 */    ite ne
/* 100f8 */    movne r0, #1
/* 100fa */    moveq r0, #2
.L_100fc:
/* 100fc */    bx lr

fn_100fe:
/* 100fe */    mov r3, r0
/* 10100 */    add.w r3, r3, r1, lsl #2
/* 10104 */    mov r0, r2
/* 10106 */    ldr r3, [r3, #0xc]
/* 10108 */    movs r2, #8
/* 1010a */    ldr r1, [r3, #0x20]
/* 1010c */    b.w lib_memcpy

fn_10110:
/* 10110 */    add.w r3, r0, r1, lsl #2
/* 10114 */    push {r4, r5, lr}
/* 10116 */    ldr r5, [r3, #0xc]
/* 10118 */    ldr r2, [r5, #0x18]
/* 1011a */    ldr r3, [r2]
/* 1011c */    str r3, [r2, #0x10]
/* 1011e */    cbnz r1, .L_10128
/* 10120 */    cmp r3, #0x40
/* 10122 */    itt hi
/* 10124 */    movhi r3, #0x40
/* 10126 */    strhi r3, [r2]
.L_10128:
/* 10128 */    ldrh r3, [r5, #0x12]
/* 1012a */    ldr r4, [r2]
/* 1012c */    ldr r2, [r0, #0x54]
/* 1012e */    add r4, r3
/* 10130 */    subs r4, #1
/* 10132 */    udiv r4, r4, r3
/* 10136 */    muls r3, r4, r3
/* 10138 */    adds r3, #3
/* 1013a */    bic r3, r3, #3
/* 1013e */    add.w r0, r2, r1, lsl #5
/* 10142 */    orr.w r3, r3, r4, lsl #19
/* 10146 */    orr r3, r3, #0x60000000
/* 1014a */    str.w r3, [r0, #0xb10]
/* 1014e */    ldr r3, [r5]
/* 10150 */    and r3, r3, #3
/* 10154 */    cmp r3, #1
/* 10156 */    sxth r1, r1
/* 10158 */    bne .L_10178
/* 1015a */    ldr.w r3, [r2, #0x808]
/* 1015e */    add.w r0, r2, r1, lsl #5
/* 10162 */    tst.w r3, #0x100
/* 10166 */    ldr.w r3, [r0, #0xb00]
/* 1016a */    ite ne
/* 1016c */    orrne r3, r3, #0x10000000
/* 10170 */    orreq r3, r3, #0x20000000
/* 10174 */    str.w r3, [r0, #0xb00]
.L_10178:
/* 10178 */    add.w r2, r2, r1, lsl #5
/* 1017c */    ldr.w r3, [r2, #0xb00]
/* 10180 */    orr r3, r3, #0x84000000
/* 10184 */    str.w r3, [r2, #0xb00]
/* 10188 */    pop {r4, r5, pc}
/* 1018a */    .space 2, 0

fn_1018c:
/* 1018c */    push {r3, r4, r5, r6, r7, lr}
/* 1018e */    ldr r5, pool_10238
/* 10190 */    ldr r6, [r5, #0x54]
/* 10192 */    add.w r3, r6, r0, lsl #5
/* 10196 */    mov r4, r0
/* 10198 */    ldr.w r7, [r3, #0xb08]
/* 1019c */    str.w r7, [r3, #0xb08]
/* 101a0 */    lsls r0, r7, #0x1c
/* 101a2 */    bpl .L_101ba
/* 101a4 */    ldr.w r3, [r6, #0x814]
/* 101a8 */    lsls r1, r3, #0x1c
/* 101aa */    bpl .L_101ba
/* 101ac */    add.w r3, r5, r4, lsl #2
/* 101b0 */    mov r1, r4
/* 101b2 */    ldr r3, [r3, #0xc]
/* 101b4 */    mov r0, r5
/* 101b6 */    ldr r3, [r3, #4]
/* 101b8 */    blx r3
.L_101ba:
/* 101ba */    lsls r2, r7, #0x1f
/* 101bc */    bpl .L_10200
/* 101be */    ldr.w r3, [r6, #0x814]
/* 101c2 */    lsls r3, r3, #0x1f
/* 101c4 */    bpl .L_10200
/* 101c6 */    adds r6, r4, #2
/* 101c8 */    add.w r3, r5, r6, lsl #2
/* 101cc */    ldr r1, [r3, #4]
/* 101ce */    ldr r3, [r1, #0x18]
/* 101d0 */    cbnz r4, .L_10202
/* 101d2 */    ldrh r0, [r1, #0x12]
/* 101d4 */    ldr r2, [r3, #4]
/* 101d6 */    udiv r7, r2, r0
/* 101da */    mls r2, r0, r7, r2
/* 101de */    cbnz r2, .L_10202
/* 101e0 */    ldr r0, [r3]
/* 101e2 */    ldr r2, [r3, #0x10]
/* 101e4 */    cmp r0, r2
/* 101e6 */    bhs .L_10202
/* 101e8 */    subs r2, r2, r0
/* 101ea */    strd r2, r4, [r3]
/* 101ee */    movs r3, #0x30
/* 101f0 */    msr basepri, r3
/* 101f4 */    ldr r0, pool_10238
/* 101f6 */    mov r1, r4
/* 101f8 */    bl fn_10110
/* 101fc */    msr basepri, r4
.L_10200:
/* 10200 */    pop {r3, r4, r5, r6, r7, pc}
.L_10202:
/* 10202 */    ldrh r3, [r5, #0xa]
/* 10204 */    movs r2, #1
/* 10206 */    lsls r2, r4
/* 10208 */    bic.w r3, r3, r2
/* 1020c */    strh r3, [r5, #0xa]
/* 1020e */    ldr r3, [r1, #0xc]
/* 10210 */    cbz r3, .L_10218
/* 10212 */    ldr r0, pool_10238
/* 10214 */    mov r1, r4
/* 10216 */    blx r3
.L_10218:
/* 10218 */    movs r3, #0x30
/* 1021a */    msr basepri, r3
/* 1021e */    add.w r5, r5, r6, lsl #2
/* 10222 */    ldr r3, [r5, #4]
/* 10224 */    ldr r0, [r3, #0x18]
/* 10226 */    ldr r1, [r0, #4]
/* 10228 */    adds r0, #0xc
/* 1022a */    bl fn_0df1c
/* 1022e */    movs r3, #0
/* 10230 */    msr basepri, r3
/* 10234 */    b .L_10200
/* 10236 */    nop /* alignment */
pool_10238:
/* 10238 */    .word 0x20003ae4

fn_1023c:
/* 1023c */    add.w r3, r0, r1, lsl #2
/* 10240 */    push {r4, r5, r6, lr}
/* 10242 */    ldr r5, [r3, #0xc]
/* 10244 */    ldr r3, [r0, #0x54]
/* 10246 */    ldr r4, [r5, #0x14]
/* 10248 */    ldr r6, [r4]
/* 1024a */    str r6, [r4, #0x10]
/* 1024c */    lsls r2, r1, #5
/* 1024e */    cbnz r6, .L_102a4
/* 10250 */    add r2, r3
/* 10252 */    mov.w r0, #0x80000
.L_10256:
/* 10256 */    str.w r0, [r2, #0x910]
/* 1025a */    ldr r2, [r5]
/* 1025c */    and r2, r2, #3
/* 10260 */    cmp r2, #1
/* 10262 */    sxth r2, r1
/* 10264 */    bne .L_10284
/* 10266 */    ldr.w r0, [r3, #0x808]
/* 1026a */    add.w r4, r3, r2, lsl #5
/* 1026e */    tst.w r0, #0x100
/* 10272 */    ldr.w r0, [r4, #0x900]
/* 10276 */    ite ne
/* 10278 */    orrne r0, r0, #0x10000000
/* 1027c */    orreq r0, r0, #0x20000000
/* 10280 */    str.w r0, [r4, #0x900]
.L_10284:
/* 10284 */    add.w r2, r3, r2, lsl #5
/* 10288 */    ldr.w r0, [r2, #0x900]
/* 1028c */    orr r0, r0, #0x84000000
/* 10290 */    str.w r0, [r2, #0x900]
/* 10294 */    ldr.w r0, [r3, #0x834]
/* 10298 */    movs r2, #1
/* 1029a */    lsls r2, r1
/* 1029c */    orrs r2, r0
/* 1029e */    str.w r2, [r3, #0x834]
/* 102a2 */    pop {r4, r5, r6, pc}
.L_102a4:
/* 102a4 */    cbnz r1, .L_102ae
/* 102a6 */    cmp r6, #0x40
/* 102a8 */    itt hi
/* 102aa */    movhi r0, #0x40
/* 102ac */    strhi r0, [r4]
.L_102ae:
/* 102ae */    ldr r0, [r4]
/* 102b0 */    ldrh r6, [r5, #0x10]
/* 102b2 */    adds r4, r0, r6
/* 102b4 */    subs r4, #1
/* 102b6 */    udiv r4, r4, r6
/* 102ba */    orr.w r0, r0, r4, lsl #19
/* 102be */    orr r0, r0, #0x20000000
/* 102c2 */    add r2, r3
/* 102c4 */    b .L_10256
/* 102c6 */    .space 2, 0

fn_102c8:
/* 102c8 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 102cc */    ldr r5, pool_103d4
/* 102ce */    ldr.w r8, [r5, #0x54]
/* 102d2 */    add.w r3, r8, r0, lsl #5
/* 102d6 */    mov r4, r0
/* 102d8 */    ldr.w sb, [r3, #0x908]
/* 102dc */    str.w sb, [r3, #0x908]
/* 102e0 */    tst.w sb, #1
/* 102e4 */    lsl.w r7, r0, #5
/* 102e8 */    beq .L_1031e
/* 102ea */    ldr.w r3, [r8, #0x810]
/* 102ee */    lsls r3, r3, #0x1f
/* 102f0 */    bpl .L_1031e
/* 102f2 */    adds r6, r0, #2
/* 102f4 */    add.w r3, r5, r6, lsl #2
/* 102f8 */    ldr r1, [r3, #4]
/* 102fa */    ldr r3, [r1, #0x14]
/* 102fc */    ldr r0, [r3]
/* 102fe */    ldr r2, [r3, #0x10]
/* 10300 */    cmp r0, r2
/* 10302 */    bhs .L_10362
/* 10304 */    subs r2, r2, r0
/* 10306 */    movs r6, #0
/* 10308 */    str r2, [r3]
/* 1030a */    str r6, [r3, #4]
/* 1030c */    movs r3, #0x30
/* 1030e */    msr basepri, r3
/* 10312 */    mov r1, r4
/* 10314 */    mov r0, r5
/* 10316 */    bl fn_1023c
/* 1031a */    msr basepri, r6
.L_1031e:
/* 1031e */    tst.w sb, #0x80
/* 10322 */    beq .L_1035e
/* 10324 */    ldr.w r3, [r8, #0x834]
/* 10328 */    movs r6, #1
/* 1032a */    lsls r6, r4
/* 1032c */    tst r3, r6
/* 1032e */    beq .L_1035e
/* 10330 */    add.w r3, r5, r4, lsl #2
/* 10334 */    ldr r5, [r5, #0x54]
/* 10336 */    ldr.w ip, [r3, #0xc]
/* 1033a */    ldr.w r2, [ip, #0x14]
/* 1033e */    adds r4, #1
/* 10340 */    uxtb r4, r4
/* 10342 */    ldr.w lr, [r2]
/* 10346 */    add.w r4, r5, r4, lsl #12
/* 1034a */    add r7, r5
.L_1034c:
/* 1034c */    ldr r1, [r2, #4]
/* 1034e */    cmp r1, lr
/* 10350 */    blo .L_10396
/* 10352 */    ldr.w r3, [r5, #0x834]
/* 10356 */    bic.w r3, r3, r6
/* 1035a */    str.w r3, [r5, #0x834]
.L_1035e:
/* 1035e */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_10362:
/* 10362 */    ldrh r3, [r5, #8]
/* 10364 */    movs r2, #1
/* 10366 */    lsls r2, r4
/* 10368 */    bic.w r3, r3, r2
/* 1036c */    strh r3, [r5, #8]
/* 1036e */    ldr r3, [r1, #8]
/* 10370 */    cbz r3, .L_10378
/* 10372 */    mov r1, r4
/* 10374 */    mov r0, r5
/* 10376 */    blx r3
.L_10378:
/* 10378 */    movs r3, #0x30
/* 1037a */    msr basepri, r3
/* 1037e */    add.w r6, r5, r6, lsl #2
/* 10382 */    movs r1, #0
/* 10384 */    ldr r3, [r6, #4]
/* 10386 */    ldr r0, [r3, #0x14]
/* 10388 */    adds r0, #0xc
/* 1038a */    bl fn_0df1c
/* 1038e */    movs r3, #0
/* 10390 */    msr basepri, r3
/* 10394 */    b .L_1031e
.L_10396:
/* 10396 */    ldrh.w r0, [ip, #0x10]
/* 1039a */    sub.w r3, lr, r1
/* 1039e */    cmp r3, r0
/* 103a0 */    it hs
/* 103a2 */    movhs r3, r0
/* 103a4 */    ldr.w r0, [r7, #0x918]
/* 103a8 */    uxth r0, r0
/* 103aa */    cmp.w r3, r0, lsl #2
/* 103ae */    bhi .L_1035e
/* 103b0 */    ldr r0, [r2, #8]
/* 103b2 */    sub.w sb, r0, #4
.L_103b6:
/* 103b6 */    ldr r8, [sb, #4]!
/* 103ba */    str.w r8, [r4]
/* 103be */    sub.w r8, r0, sb
/* 103c2 */    add r8, r3
/* 103c4 */    cmp.w r8, #4
/* 103c8 */    bhi .L_103b6
/* 103ca */    add r0, r3
/* 103cc */    add r1, r3
/* 103ce */    str r0, [r2, #8]
/* 103d0 */    str r1, [r2, #4]
/* 103d2 */    b .L_1034c
pool_103d4:
/* 103d4 */    .word 0x20003ae4

.thumb_func
otg_fs:
/* 103d8 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 103dc */    ldr r4, pool_1065c
/* 103de */    ldr r5, [r4, #0x54]
/* 103e0 */    mov.w sb, #0x40
/* 103e4 */    mov.w sl, #0
.L_103e8:
/* 103e8 */    ldr r6, [r5, #0x14]
/* 103ea */    ldr r3, [r5, #0x18]
/* 103ec */    ands r6, r3
/* 103ee */    ands r8, r6, #0x1000
/* 103f2 */    str r6, [r5, #0x14]
/* 103f4 */    beq .L_10406
/* 103f6 */    ldr r0, pool_1065c
/* 103f8 */    bl fn_0ea2e
.L_103fc:
/* 103fc */    add sp, #0xc
/* 103fe */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 10402 */    b.w .L_0e044
.L_10406:
/* 10406 */    cmp r6, #0
/* 10408 */    bge .L_10434
/* 1040a */    ldr.w r3, [r5, #0xe00]
/* 1040e */    lsls r1, r3, #0x1e
/* 10410 */    ittt ne
/* 10412 */    ldrne.w r3, [r5, #0xe00]
/* 10416 */    bicne r3, r3, #3
/* 1041a */    strne.w r3, [r5, #0xe00]
/* 1041e */    bl fn_0fd58
/* 10422 */    ldr.w r3, [r5, #0x804]
/* 10426 */    bic r3, r3, #1
/* 1042a */    str.w r3, [r5, #0x804]
/* 1042e */    mov r0, r4
/* 10430 */    bl fn_0eafa
.L_10434:
/* 10434 */    lsls r2, r6, #0x14
/* 10436 */    bpl .L_10444
/* 10438 */    mov r0, r4
/* 1043a */    bl fn_0fd00
/* 1043e */    mov r0, r4
/* 10440 */    bl fn_0ea9e
.L_10444:
/* 10444 */    lsls r3, r6, #0x12
/* 10446 */    bpl .L_10462
/* 10448 */    ldr.w r3, [r5, #0x808]
/* 1044c */    tst.w r3, #6
/* 10450 */    ldr r3, [r5, #0xc]
/* 10452 */    bic r3, r3, #0x3c00
/* 10456 */    ite eq
/* 10458 */    orreq r3, r3, #0x2400
/* 1045c */    orrne r3, r3, #0x1400
/* 10460 */    str r3, [r5, #0xc]
.L_10462:
/* 10462 */    lsls r7, r6, #0x1c
/* 10464 */    bpl .L_1049a
/* 10466 */    ldr r3, [r4, #4]
/* 10468 */    ldr r3, [r3, #0xc]
/* 1046a */    cbnz r3, .L_10474
/* 1046c */    ldr r3, [r5, #0x18]
/* 1046e */    bic r3, r3, #8
/* 10472 */    str r3, [r5, #0x18]
.L_10474:
/* 10474 */    ldrb r3, [r4]
/* 10476 */    cmp r3, #5
/* 10478 */    bne .L_1048c
/* 1047a */    ldr.w r3, [r5, #0xe00]
/* 1047e */    bic r3, r3, #3
/* 10482 */    str.w r3, [r5, #0xe00]
/* 10486 */    mov r0, r4
/* 10488 */    bl fn_0eafa
.L_1048c:
/* 1048c */    bl fn_0fd58
/* 10490 */    ldr r3, [r4, #4]
/* 10492 */    ldr r3, [r3, #0xc]
/* 10494 */    cbz r3, .L_1049a
/* 10496 */    mov r0, r4
/* 10498 */    blx r3
.L_1049a:
/* 1049a */    lsls r0, r6, #0xb
/* 1049c */    bmi .L_1058a
.L_1049e:
/* 1049e */    lsls r1, r6, #0xa
/* 104a0 */    bpl .L_10510
/* 104a2 */    ldr r3, [r4, #0x54]
/* 104a4 */    str r3, [sp]
/* 104a6 */    movs r7, #0
/* 104a8 */    mov.w fp, #0x30
.L_104ac:
/* 104ac */    ldr r3, [sp]
/* 104ae */    add.w r2, r3, r7, lsl #5
/* 104b2 */    ldr.w r3, [r2, #0xb00]
/* 104b6 */    and r3, r3, #0xc0000
/* 104ba */    cmp.w r3, #0x40000
/* 104be */    bne .L_10504
/* 104c0 */    ldr.w r3, [r2, #0xb00]
/* 104c4 */    cmp r3, #0
/* 104c6 */    bge .L_10504
/* 104c8 */    movs r3, #1
/* 104ca */    lsl.w r2, r3, r7
/* 104ce */    ldrh r3, [r4, #0xa]
/* 104d0 */    bic.w r3, r3, r2
/* 104d4 */    strh r3, [r4, #0xa]
/* 104d6 */    adds r3, r7, #2
/* 104d8 */    add.w r2, r4, r3, lsl #2
/* 104dc */    ldr r2, [r2, #4]
/* 104de */    ldr r2, [r2, #0xc]
/* 104e0 */    cbz r2, .L_104ec
/* 104e2 */    mov r1, r7
/* 104e4 */    mov r0, r4
/* 104e6 */    str r3, [sp, #4]
/* 104e8 */    blx r2
/* 104ea */    ldr r3, [sp, #4]
.L_104ec:
/* 104ec */    msr basepri, fp
/* 104f0 */    add.w r3, r4, r3, lsl #2
/* 104f4 */    ldr r3, [r3, #4]
/* 104f6 */    ldr r0, [r3, #0x18]
/* 104f8 */    ldr r1, [r0, #4]
/* 104fa */    adds r0, #0xc
/* 104fc */    bl fn_0df1c
/* 10500 */    msr basepri, sl
.L_10504:
/* 10504 */    ldr r3, [r4, #0x58]
/* 10506 */    adds r7, #1
/* 10508 */    ldr r3, [r3, #8]
/* 1050a */    uxtb r7, r7
/* 1050c */    cmp r7, r3
/* 1050e */    bls .L_104ac
.L_10510:
/* 10510 */    lsls r2, r6, #0xc
/* 10512 */    ldr.w r7, [r5, #0x818]
/* 10516 */    bmi .L_10612
.L_10518:
/* 10518 */    lsls r3, r6, #0xd
/* 1051a */    bpl .L_10544
/* 1051c */    lsls r0, r7, #0x1f
/* 1051e */    bpl .L_10526
/* 10520 */    movs r0, #0
/* 10522 */    bl fn_102c8
.L_10526:
/* 10526 */    lsls r1, r7, #0x1e
/* 10528 */    bpl .L_10530
/* 1052a */    movs r0, #1
/* 1052c */    bl fn_102c8
.L_10530:
/* 10530 */    lsls r2, r7, #0x1d
/* 10532 */    bpl .L_1053a
/* 10534 */    movs r0, #2
/* 10536 */    bl fn_102c8
.L_1053a:
/* 1053a */    lsls r3, r7, #0x1c
/* 1053c */    bpl .L_10544
/* 1053e */    movs r0, #3
/* 10540 */    bl fn_102c8
.L_10544:
/* 10544 */    lsls r7, r6, #0x1b
/* 10546 */    bpl .L_10578
/* 10548 */    ldr r2, [r4, #0x54]
/* 1054a */    ldr r1, [r2, #0x20]
/* 1054c */    ubfx r7, r1, #4, #0xb
/* 10550 */    and r3, r1, #0xf
/* 10554 */    and r1, r1, #0x1e0000
/* 10558 */    cmp.w r1, #0x40000
/* 1055c */    beq.w .L_10664
/* 10560 */    cmp.w r1, #0xc0000
/* 10564 */    bne .L_10578
/* 10566 */    add.w r3, r4, r3, lsl #2
/* 1056a */    movs r1, #0
/* 1056c */    ldr r3, [r3, #0xc]
/* 1056e */    ldr r3, [r3, #0x20]
/* 10570 */    add.w r2, r2, #0x1000
.L_10574:
/* 10574 */    cmp r7, r1
/* 10576 */    bne .L_1063e
.L_10578:
/* 10578 */    ldr r3, pool_10660
/* 1057a */    tst r6, r3
/* 1057c */    beq.w .L_103fc
/* 10580 */    subs.w sb, sb, #1
/* 10584 */    bne.w .L_103e8
/* 10588 */    b .L_103fc
.L_1058a:
/* 1058a */    ldr r3, [r4, #0x54]
/* 1058c */    str r3, [sp]
/* 1058e */    movs r1, #0
/* 10590 */    mov r7, r1
.L_10592:
/* 10592 */    ldr r3, [sp]
/* 10594 */    add.w r3, r3, r7, lsl #5
/* 10598 */    ldr.w r2, [r3, #0x900]
/* 1059c */    and r2, r2, #0xc0000
/* 105a0 */    cmp.w r2, #0x40000
/* 105a4 */    bne .L_10602
/* 105a6 */    ldr.w r2, [r3, #0x900]
/* 105aa */    cmp r2, #0
/* 105ac */    bge .L_10602
/* 105ae */    ldr.w r2, [r3, #0x900]
/* 105b2 */    orr r2, r2, #0x48000000
/* 105b6 */    str.w r2, [r3, #0x900]
.L_105ba:
/* 105ba */    ldr.w r2, [r3, #0x900]
/* 105be */    cmp r2, #0
/* 105c0 */    blt .L_105ba
/* 105c2 */    ldr r0, [r4, #0x54]
/* 105c4 */    bl fn_0fda0
/* 105c8 */    ldrh r3, [r4, #8]
/* 105ca */    movs r2, #1
/* 105cc */    lsls r2, r7
/* 105ce */    add.w fp, r7, #2
/* 105d2 */    bic.w r3, r3, r2
/* 105d6 */    add.w r2, r4, fp, lsl #2
/* 105da */    strh r3, [r4, #8]
/* 105dc */    ldr r2, [r2, #4]
/* 105de */    ldr r2, [r2, #8]
/* 105e0 */    cbz r2, .L_105e8
/* 105e2 */    mov r1, r7
/* 105e4 */    mov r0, r4
/* 105e6 */    blx r2
.L_105e8:
/* 105e8 */    movs r2, #0x30
/* 105ea */    msr basepri, r2
/* 105ee */    add.w r3, r4, fp, lsl #2
/* 105f2 */    movs r1, #0
/* 105f4 */    ldr r3, [r3, #4]
/* 105f6 */    ldr r0, [r3, #0x14]
/* 105f8 */    adds r0, #0xc
/* 105fa */    bl fn_0df1c
/* 105fe */    msr basepri, sl
.L_10602:
/* 10602 */    ldr r3, [r4, #0x58]
/* 10604 */    adds r7, #1
/* 10606 */    ldr r3, [r3, #8]
/* 10608 */    uxtb r7, r7
/* 1060a */    cmp r7, r3
/* 1060c */    mov r1, r7
/* 1060e */    bls .L_10592
/* 10610 */    b .L_1049e
.L_10612:
/* 10612 */    lsls r3, r7, #0xf
/* 10614 */    bpl .L_1061c
/* 10616 */    movs r0, #0
/* 10618 */    bl fn_1018c
.L_1061c:
/* 1061c */    lsls r0, r7, #0xe
/* 1061e */    bpl .L_10626
/* 10620 */    movs r0, #1
/* 10622 */    bl fn_1018c
.L_10626:
/* 10626 */    lsls r1, r7, #0xd
/* 10628 */    bpl .L_10630
/* 1062a */    movs r0, #2
/* 1062c */    bl fn_1018c
.L_10630:
/* 10630 */    lsls r2, r7, #0xc
/* 10632 */    bpl.w .L_10518
/* 10636 */    movs r0, #3
/* 10638 */    bl fn_1018c
/* 1063c */    b .L_10518
.L_1063e:
/* 1063e */    lsls r0, r1, #0x1e
/* 10640 */    it eq
/* 10642 */    ldreq.w r8, [r2]
/* 10646 */    cmp r1, #7
/* 10648 */    it ls
/* 1064a */    strbls r8, [r3], #1
/* 1064e */    add.w r1, r1, #1
/* 10652 */    it ls
/* 10654 */    lsrls.w r8, r8, #8
/* 10658 */    b .L_10574
/* 1065a */    nop /* alignment */
pool_1065c:
/* 1065c */    .word 0x20003ae4
pool_10660:
/* 10660 */    .word 0x04000030
.L_10664:
/* 10664 */    add.w lr, r3, #2
/* 10668 */    add.w r1, r4, lr, lsl #2
/* 1066c */    mov.w ip, #0
/* 10670 */    ldr r1, [r1, #4]
/* 10672 */    ldr r0, [r1, #0x18]
/* 10674 */    ldr r1, [r0, #4]
/* 10676 */    ldr r3, [r0]
/* 10678 */    ldr r0, [r0, #8]
/* 1067a */    subs r1, r3, r1
/* 1067c */    add.w r2, r2, #0x1000
.L_10680:
/* 10680 */    cmp r7, ip
/* 10682 */    bne .L_106a8
/* 10684 */    add.w r3, r4, lr, lsl #2
/* 10688 */    cmp r1, r7
/* 1068a */    ldr r3, [r3, #4]
/* 1068c */    ldr r3, [r3, #0x18]
/* 1068e */    ldr r2, [r3, #8]
/* 10690 */    ldr r0, [r3, #4]
/* 10692 */    iteet ls
/* 10694 */    addls r2, r2, r1
/* 10696 */    addhi r2, r2, r7
/* 10698 */    addhi r0, r0, r7
/* 1069a */    addls r1, r1, r0
/* 1069c */    ittee hi
/* 1069e */    strhi r2, [r3, #8]
/* 106a0 */    strhi r0, [r3, #4]
/* 106a2 */    strls r2, [r3, #8]
/* 106a4 */    strls r1, [r3, #4]
/* 106a6 */    b .L_10578
.L_106a8:
/* 106a8 */    tst.w ip, #3
/* 106ac */    it eq
/* 106ae */    ldreq.w r8, [r2]
/* 106b2 */    cmp r1, ip
/* 106b4 */    it hi
/* 106b6 */    strbhi r8, [r0], #1
/* 106ba */    add.w ip, ip, #1
/* 106be */    it hi
/* 106c0 */    lsrhi.w r8, r8, #8
/* 106c4 */    b .L_10680
/* 106c6 */    nop /* alignment */

fn_106c8:
/* 106c8 */    ldr r3, [r0, #0x54]
/* 106ca */    add.w r1, r3, r1, lsl #5
/* 106ce */    ldr.w r3, [r1, #0xb00]
/* 106d2 */    orr r3, r3, #0x200000
/* 106d6 */    str.w r3, [r1, #0xb00]
/* 106da */    bx lr

fn_106dc:
/* 106dc */    ldr r3, [r0, #0x54]
/* 106de */    add.w r1, r3, r1, lsl #5
/* 106e2 */    ldr.w r3, [r1, #0x900]
/* 106e6 */    orr r3, r3, #0x200000
/* 106ea */    str.w r3, [r1, #0x900]
/* 106ee */    bx lr

fn_106f0:
/* 106f0 */    ldr r3, [r0, #0x54]
/* 106f2 */    add.w r1, r3, r1, lsl #5
/* 106f6 */    ldr.w r3, [r1, #0xb00]
/* 106fa */    bic r3, r3, #0x200000
/* 106fe */    str.w r3, [r1, #0xb00]
/* 10702 */    bx lr

fn_10704:
/* 10704 */    ldr r3, [r0, #0x54]
/* 10706 */    add.w r1, r3, r1, lsl #5
/* 1070a */    ldr.w r3, [r1, #0x900]
/* 1070e */    bic r3, r3, #0x200000
/* 10712 */    str.w r3, [r1, #0x900]
/* 10716 */    bx lr
.L_10718:
/* 10718 */    ldr r3, pool_10758
/* 1071a */    ldr r2, [r3, #0x40]
/* 1071c */    orr r2, r2, #1
/* 10720 */    str r2, [r3, #0x40]
/* 10722 */    ldr r2, [r3, #0x60]
/* 10724 */    orr r2, r2, #1
/* 10728 */    str r2, [r3, #0x60]
/* 1072a */    ldr r2, pool_1075c
/* 1072c */    ldr r3, [r3, #0x60]
/* 1072e */    ldr r3, [r2, #8]
/* 10730 */    orr r3, r3, #1
/* 10734 */    str r3, [r2, #8]
/* 10736 */    mov.w r3, #0x40000000
/* 1073a */    movw r2, #0x257
/* 1073e */    str r2, [r3, #0x28]
/* 10740 */    mov.w r2, #-1
/* 10744 */    str r2, [r3, #0x2c]
/* 10746 */    movs r2, #0
/* 10748 */    str r2, [r3, #0x18]
/* 1074a */    str r2, [r3, #0x34]
/* 1074c */    str r2, [r3, #0xc]
/* 1074e */    str r2, [r3, #4]
/* 10750 */    movs r2, #1
/* 10752 */    str r2, [r3, #0x14]
/* 10754 */    str r2, [r3]
/* 10756 */    bx lr
pool_10758:
/* 10758 */    .word HW_RCC
pool_1075c:
/* 1075c */    .word 0xe0042000

fn_10760:
/* 10760 */    mov.w r2, #0x40000000
/* 10764 */    push {r3, lr}
/* 10766 */    ldr r1, [r2, #0x10]
/* 10768 */    ldr r3, [r2, #0xc]
/* 1076a */    ands r3, r1
/* 1076c */    uxtb r1, r3
/* 1076e */    mvns r1, r1
/* 10770 */    lsls r3, r3, #0x1e
/* 10772 */    str r1, [r2, #0x10]
/* 10774 */    bpl .L_10786
/* 10776 */    movs r3, #0x30
/* 10778 */    msr basepri, r3
/* 1077c */    bl fn_0d97c
/* 10780 */    movs r3, #0
/* 10782 */    msr basepri, r3
.L_10786:
/* 10786 */    pop {r3, pc}

tim3_init:
/* 10788 */    push {r4, lr}
/* 1078a */    ldr r4, pool_107a0
/* 1078c */    mov r0, r4
/* 1078e */    bl fn_0e74a
/* 10792 */    movs r3, #4
/* 10794 */    strb r3, [r4, #0x10]
/* 10796 */    ldr r3, pool_107a4
/* 10798 */    str r3, [r4, #0x1c]
/* 1079a */    movs r3, #0
/* 1079c */    strb r3, [r4, #0x18]
/* 1079e */    pop {r4, pc}
pool_107a0:
/* 107a0 */    .word 0x20003b44
pool_107a4:
/* 107a4 */    .word HW_TIM3

fn_107a8:
/* 107a8 */    push {r4, r5, r6, r7, lr}
/* 107aa */    ldrb r3, [r0]
/* 107ac */    ldr r2, [r0, #0x1c]
/* 107ae */    cmp r3, #1
/* 107b0 */    bne.w .L_108dc
/* 107b4 */    ldr r3, pool_108f4
/* 107b6 */    cmp r0, r3
/* 107b8 */    bne .L_107e4
/* 107ba */    ldr r3, pool_108f8
/* 107bc */    ldr r1, [r3, #0x40]
/* 107be */    orr r1, r1, #2
/* 107c2 */    str r1, [r3, #0x40]
/* 107c4 */    ldr r1, [r3, #0x60]
/* 107c6 */    orr r1, r1, #2
/* 107ca */    str r1, [r3, #0x60]
/* 107cc */    ldr r1, [r3, #0x60]
/* 107ce */    ldr r1, [r3, #0x20]
/* 107d0 */    orr r1, r1, #2
/* 107d4 */    str r1, [r3, #0x20]
/* 107d6 */    ldr r1, [r3, #0x20]
/* 107d8 */    bic r1, r1, #2
/* 107dc */    str r1, [r3, #0x20]
/* 107de */    ldr r3, [r3, #0x20]
/* 107e0 */    ldr r3, pool_108fc
/* 107e2 */    str r3, [r0, #0x14]
.L_107e4:
/* 107e4 */    movw r3, #0x6868
/* 107e8 */    str r3, [r2, #0x18]
/* 107ea */    str r3, [r2, #0x1c]
.L_107ec:
/* 107ec */    ldr r1, [r0, #4]
/* 107ee */    ldr r3, [r0, #0x14]
/* 107f0 */    ldr r4, [r1]
/* 107f2 */    udiv r3, r3, r4
/* 107f6 */    subs r3, #1
/* 107f8 */    str r3, [r2, #0x28]
/* 107fa */    ldr r3, [r0, #8]
/* 107fc */    ldr r7, [r1, #0xc]
/* 107fe */    subs r3, #1
/* 10800 */    str r3, [r2, #0x2c]
/* 10802 */    ldr r3, [r1, #0x2c]
/* 10804 */    str r3, [r2, #4]
/* 10806 */    and r3, r7, #0xf
/* 1080a */    cmp r3, #1
/* 1080c */    beq .L_108ec
/* 1080e */    cmp r3, #2
/* 10810 */    bne .L_108f0
.L_10812:
/* 10812 */    orr r3, r3, #1
.L_10816:
/* 10816 */    ldr r6, [r1, #0x14]
/* 10818 */    and r4, r6, #0xf
/* 1081c */    cmp r4, #1
/* 1081e */    beq .L_10828
/* 10820 */    cmp r4, #2
/* 10822 */    bne .L_1082c
/* 10824 */    orr r3, r3, #0x20
.L_10828:
/* 10828 */    orr r3, r3, #0x10
.L_1082c:
/* 1082c */    ldr r5, [r1, #0x1c]
/* 1082e */    and r4, r5, #0xf
/* 10832 */    cmp r4, #1
/* 10834 */    beq .L_1083e
/* 10836 */    cmp r4, #2
/* 10838 */    bne .L_10842
/* 1083a */    orr r3, r3, #0x200
.L_1083e:
/* 1083e */    orr r3, r3, #0x100
.L_10842:
/* 10842 */    ldr r4, [r1, #0x24]
/* 10844 */    and ip, r4, #0xf
/* 10848 */    cmp.w ip, #1
/* 1084c */    beq .L_10858
/* 1084e */    cmp.w ip, #2
/* 10852 */    bne .L_1085c
/* 10854 */    orr r3, r3, #0x2000
.L_10858:
/* 10858 */    orr r3, r3, #0x1000
.L_1085c:
/* 1085c */    ldrb.w ip, [r0, #0x18]
/* 10860 */    cmp.w ip, #0
/* 10864 */    beq .L_108b6
/* 10866 */    and r0, r7, #0xf0
/* 1086a */    cmp r0, #0x10
/* 1086c */    beq .L_10876
/* 1086e */    cmp r0, #0x20
/* 10870 */    bne .L_1087a
/* 10872 */    orr r3, r3, #8
.L_10876:
/* 10876 */    orr r3, r3, #4
.L_1087a:
/* 1087a */    and r0, r6, #0xf0
/* 1087e */    cmp r0, #0x10
/* 10880 */    beq .L_1088a
/* 10882 */    cmp r0, #0x20
/* 10884 */    bne .L_1088e
/* 10886 */    orr r3, r3, #0x80
.L_1088a:
/* 1088a */    orr r3, r3, #0x40
.L_1088e:
/* 1088e */    and r0, r5, #0xf0
/* 10892 */    cmp r0, #0x10
/* 10894 */    beq .L_1089e
/* 10896 */    cmp r0, #0x20
/* 10898 */    bne .L_108a2
/* 1089a */    orr r3, r3, #0x800
.L_1089e:
/* 1089e */    orr r3, r3, #0x400
.L_108a2:
/* 108a2 */    and r0, r4, #0xf0
/* 108a6 */    cmp r0, #0x10
/* 108a8 */    beq .L_108b2
/* 108aa */    cmp r0, #0x20
/* 108ac */    bne .L_108b6
/* 108ae */    orr r3, r3, #0x8000
.L_108b2:
/* 108b2 */    orr r3, r3, #0x4000
.L_108b6:
/* 108b6 */    str r3, [r2, #0x20]
/* 108b8 */    movs r3, #1
/* 108ba */    str r3, [r2, #0x14]
/* 108bc */    movs r3, #0
/* 108be */    str r3, [r2, #0x10]
/* 108c0 */    ldr r3, [r1, #0x34]
/* 108c2 */    bic r3, r3, #0xff
/* 108c6 */    str r3, [r2, #0xc]
/* 108c8 */    cmp.w ip, #0
/* 108cc */    beq .L_108d6
/* 108ce */    ldr r3, [r1, #0x30]
/* 108d0 */    orr r3, r3, #0x8000
/* 108d4 */    str r3, [r2, #0x44]
.L_108d6:
/* 108d6 */    movs r3, #0x85
/* 108d8 */    str r3, [r2]
/* 108da */    pop {r4, r5, r6, r7, pc}
.L_108dc:
/* 108dc */    movs r3, #0
/* 108de */    str r3, [r2]
/* 108e0 */    str r3, [r2, #0x34]
/* 108e2 */    str r3, [r2, #0x38]
/* 108e4 */    str r3, [r2, #0x3c]
/* 108e6 */    str r3, [r2, #0x40]
/* 108e8 */    str r3, [r2, #0x24]
/* 108ea */    b .L_107ec
.L_108ec:
/* 108ec */    movs r3, #0
/* 108ee */    b .L_10812
.L_108f0:
/* 108f0 */    movs r3, #0
/* 108f2 */    b .L_10816
pool_108f4:
/* 108f4 */    .word 0x20003b44
pool_108f8:
/* 108f8 */    .word HW_RCC
pool_108fc:
/* 108fc */    .word 0x03938700

fn_10900:
/* 10900 */    ldr r3, [r0, #0x1c]
/* 10902 */    adds r1, #0xc
/* 10904 */    add.w r3, r3, r1, lsl #2
/* 10908 */    str r2, [r3, #4]
/* 1090a */    bx lr

fn_1090c:
/* 1090c */    ldr r3, [r0, #0x1c]
/* 1090e */    push {r4, r5, r6, lr}
/* 10910 */    ldr r2, [r3, #0x10]
/* 10912 */    ldr r5, [r3, #0xc]
/* 10914 */    ands r5, r2
/* 10916 */    uxtb r2, r5
/* 10918 */    mvns r2, r2
/* 1091a */    lsls r6, r5, #0x1e
/* 1091c */    mov r4, r0
/* 1091e */    str r2, [r3, #0x10]
/* 10920 */    bpl .L_1092a
/* 10922 */    ldr r3, [r0, #4]
/* 10924 */    ldr r3, [r3, #0x10]
/* 10926 */    cbz r3, .L_1092a
/* 10928 */    blx r3
.L_1092a:
/* 1092a */    lsls r0, r5, #0x1d
/* 1092c */    bpl .L_10938
/* 1092e */    ldr r3, [r4, #4]
/* 10930 */    ldr r3, [r3, #0x18]
/* 10932 */    cbz r3, .L_10938
/* 10934 */    mov r0, r4
/* 10936 */    blx r3
.L_10938:
/* 10938 */    lsls r1, r5, #0x1c
/* 1093a */    bpl .L_10946
/* 1093c */    ldr r3, [r4, #4]
/* 1093e */    ldr r3, [r3, #0x20]
/* 10940 */    cbz r3, .L_10946
/* 10942 */    mov r0, r4
/* 10944 */    blx r3
.L_10946:
/* 10946 */    lsls r2, r5, #0x1b
/* 10948 */    bpl .L_10954
/* 1094a */    ldr r3, [r4, #4]
/* 1094c */    ldr r3, [r3, #0x28]
/* 1094e */    cbz r3, .L_10954
/* 10950 */    mov r0, r4
/* 10952 */    blx r3
.L_10954:
/* 10954 */    lsls r3, r5, #0x1f
/* 10956 */    bpl .L_10966
/* 10958 */    ldr r3, [r4, #4]
/* 1095a */    ldr r3, [r3, #8]
/* 1095c */    cbz r3, .L_10966
/* 1095e */    mov r0, r4
/* 10960 */    pop.w {r4, r5, r6, lr}
/* 10964 */    bx r3
.L_10966:
/* 10966 */    pop {r4, r5, r6, pc}

fn_10968:
/* 10968 */    ldr r2, pool_10974
/* 1096a */    ldr r3, [r2, #0xc]
/* 1096c */    orr r3, r3, #0xc0
/* 10970 */    str r3, [r2, #0xc]
/* 10972 */    bx lr
pool_10974:
/* 10974 */    .word HW_USART1
.L_10978:
/* 10978 */    push {r4, lr}
/* 1097a */    ldr r4, pool_10994
/* 1097c */    ldr r2, pool_10998
/* 1097e */    movs r1, #0
/* 10980 */    mov r0, r4
/* 10982 */    bl fn_0e7ec
/* 10986 */    ldr r3, pool_1099c
/* 10988 */    str.w r3, [r4, #0x154]
/* 1098c */    ldr r3, pool_109a0
/* 1098e */    str.w r3, [r4, #0x158]
/* 10992 */    pop {r4, pc}
pool_10994:
/* 10994 */    .word 0x20003b64
pool_10998:
/* 10998 */    .word fn_10968 + 1
pool_1099c:
/* 1099c */    .word HW_USART1
pool_109a0:
/* 109a0 */    .word 0x03938700

serial_configure:
/* 109a4 */    ldr r3, pool_10a30
/* 109a6 */    push {r4, r5, lr}
/* 109a8 */    cmp r1, #0
/* 109aa */    ite ne
/* 109ac */    movne r4, r1
/* 109ae */    moveq r4, r3
/* 109b0 */    ldrb r3, [r0, #8]
/* 109b2 */    cmp r3, #1
/* 109b4 */    bne .L_109d0
/* 109b6 */    ldr r3, pool_10a34
/* 109b8 */    cmp r0, r3
/* 109ba */    bne .L_109d0
/* 109bc */    ldr r3, pool_10a38
/* 109be */    ldr r2, [r3, #0x44]
/* 109c0 */    orr r2, r2, #0x10
/* 109c4 */    str r2, [r3, #0x44]
/* 109c6 */    ldr r2, [r3, #0x64]
/* 109c8 */    orr r2, r2, #0x10
/* 109cc */    str r2, [r3, #0x64]
/* 109ce */    ldr r3, [r3, #0x64]
.L_109d0:
/* 109d0 */    ldrsh.w r5, [r4, #4]
/* 109d4 */    ldr r1, [r4]
/* 109d6 */    ldr.w r3, [r0, #0x158]
/* 109da */    ldr.w r2, [r0, #0x154]
/* 109de */    cmp r5, #0
/* 109e0 */    add.w r3, r3, r1, lsr #1
/* 109e4 */    udiv r3, r3, r1
/* 109e8 */    ittt lt
/* 109ea */    biclt r5, r3, #7
/* 109ee */    andlt r3, r3, #7
/* 109f2 */    orrlt.w r3, r3, r5, lsl #1
/* 109f6 */    ldrh r1, [r4, #4]
/* 109f8 */    str r3, [r2, #8]
/* 109fa */    ldrh r3, [r4, #6]
/* 109fc */    orr r3, r3, #0x40
/* 10a00 */    str r3, [r2, #0x10]
/* 10a02 */    ldrh r3, [r4, #8]
/* 10a04 */    orr r3, r3, #1
/* 10a08 */    str r3, [r2, #0x14]
/* 10a0a */    orr r3, r1, #0x2100
/* 10a0e */    orr r3, r3, #0x2c
/* 10a12 */    str r3, [r2, #0xc]
/* 10a14 */    and r1, r1, #0x1400
/* 10a18 */    movs r3, #0
/* 10a1a */    str r3, [r2]
/* 10a1c */    cmp.w r1, #0x400
/* 10a20 */    ldr r3, [r2]
/* 10a22 */    ldr r3, [r2, #4]
/* 10a24 */    ite ne
/* 10a26 */    movne r3, #0xff
/* 10a28 */    moveq r3, #0x7f
/* 10a2a */    strb.w r3, [r0, #0x15c]
/* 10a2e */    pop {r4, r5, pc}
pool_10a30:
/* 10a30 */    .word 0x08021bdc
pool_10a34:
/* 10a34 */    .word 0x20003b64
pool_10a38:
/* 10a38 */    .word HW_RCC

fn_10a3c:
/* 10a3c */    push {r3, r4, r5, r6, r7, lr}
/* 10a3e */    ldr.w r7, [r0, #0x154]
/* 10a42 */    ldr r3, [r7]
/* 10a44 */    mov r4, r0
/* 10a46 */    lsls r0, r3, #0x17
/* 10a48 */    uxth r5, r3
/* 10a4a */    bpl .L_10a68
/* 10a4c */    movs r3, #0x30
/* 10a4e */    msr basepri, r3
/* 10a52 */    mov.w r1, #0x400
/* 10a56 */    adds r0, r4, #4
/* 10a58 */    bl fn_0dfb4
/* 10a5c */    mvn r3, #0x100
/* 10a60 */    str r3, [r7]
/* 10a62 */    movs r3, #0
/* 10a64 */    msr basepri, r3
.L_10a68:
/* 10a68 */    movs r3, #0x30
/* 10a6a */    msr basepri, r3
/* 10a6e */    adds r6, r4, #4
.L_10a70:
/* 10a70 */    ands r3, r5, #0x2f
/* 10a74 */    bne .L_10adc
/* 10a76 */    msr basepri, r3
/* 10a7a */    ldr r3, [r7, #0xc]
/* 10a7c */    lsls r0, r3, #0x18
/* 10a7e */    uxth r6, r3
/* 10a80 */    bpl .L_10aaa
/* 10a82 */    lsls r1, r5, #0x18
/* 10a84 */    bpl .L_10aaa
/* 10a86 */    movs r3, #0x30
/* 10a88 */    msr basepri, r3
/* 10a8c */    adds r0, r4, r3
/* 10a8e */    bl fn_0e630
/* 10a92 */    cmp r0, #0
/* 10a94 */    bge .L_10b1e
/* 10a96 */    movs r1, #8
/* 10a98 */    adds r0, r4, #4
/* 10a9a */    bl fn_0dfb4
/* 10a9e */    bic r6, r6, #0x80
/* 10aa2 */    uxth r6, r6
.L_10aa4:
/* 10aa4 */    movs r3, #0
/* 10aa6 */    msr basepri, r3
.L_10aaa:
/* 10aaa */    lsls r2, r6, #0x19
/* 10aac */    bpl .L_10ad8
/* 10aae */    lsls r3, r5, #0x19
/* 10ab0 */    bpl .L_10ad8
/* 10ab2 */    movs r3, #0x30
/* 10ab4 */    msr basepri, r3
/* 10ab8 */    ldr r2, [r4, #0x44]
/* 10aba */    ldr r3, [r4, #0x48]
/* 10abc */    cmp r2, r3
/* 10abe */    bne .L_10ad2
/* 10ac0 */    ldr r3, [r4, #0x38]
/* 10ac2 */    cbz r3, .L_10ad2
/* 10ac4 */    movs r1, #0x10
/* 10ac6 */    adds r0, r4, #4
/* 10ac8 */    bl fn_0dfb4
/* 10acc */    bic r6, r6, #0x40
/* 10ad0 */    uxth r6, r6
.L_10ad2:
/* 10ad2 */    movs r3, #0
/* 10ad4 */    msr basepri, r3
.L_10ad8:
/* 10ad8 */    str r6, [r7, #0xc]
/* 10ada */    pop {r3, r4, r5, r6, r7, pc}
.L_10adc:
/* 10adc */    lsls r1, r5, #0x1c
/* 10ade */    beq .L_10b06
/* 10ae0 */    sbfx r1, r5, #0, #1
/* 10ae4 */    ubfx r3, r5, #3, #1
/* 10ae8 */    and r1, r1, #0x20
/* 10aec */    orr.w r1, r1, r3, lsl #8
/* 10af0 */    lsls r2, r5, #0x1e
/* 10af2 */    it mi
/* 10af4 */    orrmi r1, r1, #0x40
/* 10af8 */    lsls r3, r5, #0x1d
/* 10afa */    it mi
/* 10afc */    orrmi r1, r1, #0x80
/* 10b00 */    mov r0, r6
/* 10b02 */    bl fn_0dfb4
.L_10b06:
/* 10b06 */    lsls r5, r5, #0x1a
/* 10b08 */    ldr r3, [r7, #4]
/* 10b0a */    bpl .L_10b18
/* 10b0c */    ldrb.w r1, [r4, #0x15c]
/* 10b10 */    mov r0, r4
/* 10b12 */    ands r1, r3
/* 10b14 */    bl fn_0e846
.L_10b18:
/* 10b18 */    ldr r5, [r7]
/* 10b1a */    uxth r5, r5
/* 10b1c */    b .L_10a70
.L_10b1e:
/* 10b1e */    str r0, [r7, #4]
/* 10b20 */    b .L_10aa4

apply_port_defaults:
/* 10b22 */    ldr r3, [r1, #4]
/* 10b24 */    str r3, [r0, #4]
/* 10b26 */    ldr r3, [r1, #8]
/* 10b28 */    str r3, [r0, #8]
/* 10b2a */    ldr r3, [r1, #0xc]
/* 10b2c */    str r3, [r0, #0xc]
/* 10b2e */    ldr r3, [r1, #0x10]
/* 10b30 */    str r3, [r0, #0x14]
/* 10b32 */    ldr r3, [r1, #0x14]
/* 10b34 */    str r3, [r0, #0x20]
/* 10b36 */    ldr r3, [r1, #0x18]
/* 10b38 */    str r3, [r0, #0x24]
/* 10b3a */    ldr r3, [r1]
/* 10b3c */    str r3, [r0]
/* 10b3e */    bx lr

init_gpio_and_clocks:
/* 10b40 */    push {r3, lr}
/* 10b42 */    ldr r3, pool_10bb8
/* 10b44 */    ldr r0, pool_10bbc
/* 10b46 */    ldr r2, [r3, #0x10]
/* 10b48 */    orr r2, r2, #0x1f
/* 10b4c */    str r2, [r3, #0x10]
/* 10b4e */    ldr r2, [r3, #0x10]
/* 10b50 */    bic r2, r2, #0x1f
/* 10b54 */    str r2, [r3, #0x10]
/* 10b56 */    ldr r2, [r3, #0x10]
/* 10b58 */    ldr r2, [r3, #0x30]
/* 10b5a */    orr r2, r2, #0x1f
/* 10b5e */    str r2, [r3, #0x30]
/* 10b60 */    ldr r2, [r3, #0x50]
/* 10b62 */    orr r2, r2, #0x1f
/* 10b66 */    str r2, [r3, #0x50]
/* 10b68 */    ldr r2, pool_10bc0
/* 10b6a */    ldr r3, [r3, #0x50]
/* 10b6c */    mov r1, r2
/* 10b6e */    bl apply_port_defaults
/* 10b72 */    add.w r1, r2, #0x1c
/* 10b76 */    add.w r0, r0, #0x400
/* 10b7a */    bl apply_port_defaults
/* 10b7e */    add.w r1, r2, #0x38
/* 10b82 */    add.w r0, r0, #0x400
/* 10b86 */    bl apply_port_defaults
/* 10b8a */    add.w r1, r2, #0x54
/* 10b8e */    add.w r0, r0, #0x400
/* 10b92 */    bl apply_port_defaults
/* 10b96 */    add.w r1, r2, #0x70
/* 10b9a */    add.w r0, r0, #0x400
/* 10b9e */    bl apply_port_defaults
/* 10ba2 */    add.w r1, r2, #0x8c
/* 10ba6 */    add.w r0, r0, #0xc00
/* 10baa */    bl apply_port_defaults
/* 10bae */    pop.w {r3, lr}
/* 10bb2 */    b.w configure_clocks
/* 10bb6 */    nop /* alignment */
pool_10bb8:
/* 10bb8 */    .word HW_RCC
pool_10bbc:
/* 10bbc */    .word PORT_A + 0
pool_10bc0:
/* 10bc0 */    .word 0x08021be8

fn_10bc4:
/* 10bc4 */    bx lr

fn_10bc6:
/* 10bc6 */    movs r3, #0x16
/* 10bc8 */    str r3, [r0]
/* 10bca */    mov.w r0, #-1
/* 10bce */    bx lr

fn_10bd0:
/* 10bd0 */    movs r0, #0
/* 10bd2 */    bx lr
.L_10bd4:
/* 10bd4 */    mov r0, r3
/* 10bd6 */    bx lr
.L_10bd8:
/* 10bd8 */    movs r0, #0
/* 10bda */    bx lr

fn_10bdc:
/* 10bdc */    push {r4, lr}
/* 10bde */    movs r2, #0
/* 10be0 */    mov r4, r0
/* 10be2 */    mov r0, r1
/* 10be4 */    movs r1, #1
/* 10be6 */    bl fn_0e0dc
/* 10bea */    cbnz r0, .L_10bf4
/* 10bec */    movs r3, #0xc
/* 10bee */    str r3, [r4]
/* 10bf0 */    mov.w r0, #-1
.L_10bf4:
/* 10bf4 */    pop {r4, pc}

fn_10bf6:
/* 10bf6 */    push {r3, lr}
/* 10bf8 */    mov r3, r2
/* 10bfa */    movs r1, #0
/* 10bfc */    movs r2, #0x58
/* 10bfe */    mov r0, r3
/* 10c00 */    bl lib_memset
/* 10c04 */    mov.w r2, #0x2000
/* 10c08 */    str r2, [r0, #4]
/* 10c0a */    movs r0, #0
/* 10c0c */    pop {r3, pc}

fn_10c0e:
/* 10c0e */    movs r0, #1
/* 10c10 */    bx lr
/* 10c12 */    .space 2, 0
