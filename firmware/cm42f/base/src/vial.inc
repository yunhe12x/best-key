/* CM42F Thumb code. Left column is the application-relative offset. */

/* Require a 32-byte report and a Vial subcommand between 0 and 13. */
vial_dispatch:
/* 08e38 */    push {r4, r5, lr}
/* 08e3a */    cmp r1, #0x20
/* 08e3c */    sub sp, #0x14
/* 08e3e */    mov r4, r0
/* 08e40 */    bne .L_08e8e
/* 08e42 */    ldrb r3, [r0, #1]
/* 08e44 */    cmp r3, #0xd
/* 08e46 */    bhi .L_08e8e
/* 08e48 */    tbb [pc, r3]
dispatch_08e4c:
    .byte (.L_08e5a - dispatch_08e4c) / 2
    .byte (.L_08e80 - dispatch_08e4c) / 2
    .byte (.L_08e92 - dispatch_08e4c) / 2
    .byte (.L_08e8e - dispatch_08e4c) / 2
    .byte (.L_08e8e - dispatch_08e4c) / 2
    .byte (.L_08ec2 - dispatch_08e4c) / 2
    .byte (.L_08eda - dispatch_08e4c) / 2
    .byte (.L_08ef0 - dispatch_08e4c) / 2
    .byte (.L_08e8e - dispatch_08e4c) / 2
    .byte (.L_08f04 - dispatch_08e4c) / 2
    .byte (.L_08f1a - dispatch_08e4c) / 2
    .byte (.L_08f2e - dispatch_08e4c) / 2
    .byte (.L_08f40 - dispatch_08e4c) / 2
    .byte (.L_08f4a - dispatch_08e4c) / 2
.L_08e5a:
/* 08e5a */    ldr r1, pool_090a8
/* 08e5c */    movs r2, #8
/* 08e5e */    add r0, sp, #4
/* 08e60 */    bl lib_memcpy
/* 08e64 */    movs r2, #0x1f
/* 08e66 */    movs r1, #0
/* 08e68 */    adds r0, r4, #1
/* 08e6a */    bl lib_memset
/* 08e6e */    mov r0, r4
/* 08e70 */    movs r3, #6
/* 08e72 */    strb r3, [r0], #4
/* 08e76 */    movs r2, #8
/* 08e78 */    add r1, sp, #4
.L_08e7a:
/* 08e7a */    bl lib_memcpy
/* 08e7e */    b .L_08e8e
.L_08e80:
/* 08e80 */    movs r3, #0xd0
/* 08e82 */    strb r3, [r0]
/* 08e84 */    movs r3, #1
/* 08e86 */    strb r3, [r0, #1]
/* 08e88 */    movs r3, #0
/* 08e8a */    strb r3, [r0, #2]
/* 08e8c */    strb r3, [r0, #3]
.L_08e8e:
/* 08e8e */    add sp, #0x14
/* 08e90 */    pop {r4, r5, pc}
.L_08e92:
/* 08e92 */    ldrb r3, [r0, #2]
/* 08e94 */    ldrb r2, [r0, #3]
/* 08e96 */    orr.w r3, r3, r2, lsl #8
/* 08e9a */    lsls r3, r3, #5
/* 08e9c */    cmp.w r3, #0x1d0
/* 08ea0 */    bhs .L_08e8e
/* 08ea2 */    ldr r1, pool_090ac
/* 08ea4 */    add.w r2, r3, #0x20
/* 08ea8 */    cmp.w r2, #0x1d0
/* 08eac */    ite ls
/* 08eae */    rsbls r2, r3, r2
/* 08eb2 */    rsbhi.w r2, r3, #0x1d0
/* 08eb6 */    add r1, r3
/* 08eb8 */    add sp, #0x14
/* 08eba */    pop.w {r4, r5, lr}
/* 08ebe */    b.w lib_memcpy
.L_08ec2:
/* 08ec2 */    movs r2, #0x1f
/* 08ec4 */    movs r1, #0xff
/* 08ec6 */    adds r0, #1
/* 08ec8 */    bl lib_memset
/* 08ecc */    ldr r3, pool_090b0
/* 08ece */    ldr r3, [r3]
/* 08ed0 */    strb r3, [r4]
/* 08ed2 */    ldr r3, pool_090b4
/* 08ed4 */    ldr r3, [r3]
/* 08ed6 */    strb r3, [r4, #1]
/* 08ed8 */    b .L_08e8e
.L_08eda:
/* 08eda */    ldr r3, pool_090b4
/* 08edc */    movs r2, #1
/* 08ede */    str r2, [r3]
/* 08ee0 */    ldr r3, pool_090b8
/* 08ee2 */    movs r2, #0x32
/* 08ee4 */    str r2, [r3]
/* 08ee6 */    add sp, #0x14
/* 08ee8 */    pop.w {r4, r5, lr}
/* 08eec */    b.w timer_read16
.L_08ef0:
/* 08ef0 */    ldr r3, pool_090b0
/* 08ef2 */    ldr r3, [r3]
/* 08ef4 */    strb r3, [r0]
/* 08ef6 */    ldr r3, pool_090b4
/* 08ef8 */    ldr r3, [r3]
/* 08efa */    strb r3, [r0, #1]
/* 08efc */    ldr r3, pool_090b8
/* 08efe */    ldr r3, [r3]
/* 08f00 */    strb r3, [r0, #2]
/* 08f02 */    b .L_08e8e
.L_08f04:
/* 08f04 */    ldrb r3, [r0, #2]
/* 08f06 */    ldrb r0, [r0, #3]
/* 08f08 */    movs r2, #0x20
/* 08f0a */    mov r1, r4
/* 08f0c */    orr.w r0, r3, r0, lsl #8
/* 08f10 */    add sp, #0x14
/* 08f12 */    pop.w {r4, r5, lr}
/* 08f16 */    b.w .L_096e8
.L_08f1a:
/* 08f1a */    ldrb r3, [r0, #2]
/* 08f1c */    ldrb r0, [r0, #3]
/* 08f1e */    movs r2, #0x1f
/* 08f20 */    adds r1, r4, #1
/* 08f22 */    orr.w r0, r3, r0, lsl #8
/* 08f26 */    bl fn_09740
.L_08f2a:
/* 08f2a */    strb r0, [r4]
/* 08f2c */    b .L_08e8e
.L_08f2e:
/* 08f2e */    ldrb r3, [r0, #2]
/* 08f30 */    ldrb r0, [r0, #3]
/* 08f32 */    movs r2, #0x1c
/* 08f34 */    adds r1, r4, #4
/* 08f36 */    orr.w r0, r3, r0, lsl #8
/* 08f3a */    bl fn_09774
/* 08f3e */    b .L_08f2a
.L_08f40:
/* 08f40 */    add sp, #0x14
/* 08f42 */    pop.w {r4, r5, lr}
/* 08f46 */    b.w fn_09678
.L_08f4a:
/* 08f4a */    ldrb r3, [r0, #2]
/* 08f4c */    cmp r3, #8
/* 08f4e */    bhi .L_08e8e
/* 08f50 */    tbb [pc, r3]
dispatch_08f54:
    .byte (.L_08f5e - dispatch_08f54) / 2
    .byte (.L_08f78 - dispatch_08f54) / 2
    .byte (.L_08f96 - dispatch_08f54) / 2
    .byte (.L_08fe2 - dispatch_08f54) / 2
    .byte (.L_08ff6 - dispatch_08f54) / 2
    .byte (.L_0901e - dispatch_08f54) / 2
    .byte (.L_09032 - dispatch_08f54) / 2
    .byte (.L_0905a - dispatch_08f54) / 2
    .byte (.L_09072 - dispatch_08f54) / 2
/* 08f5d */    .space 1, 0
.L_08f5e:
/* 08f5e */    movs r2, #0x1f
/* 08f60 */    movs r1, #0
/* 08f62 */    adds r0, #1
/* 08f64 */    bl lib_memset
/* 08f68 */    movs r3, #0x10
/* 08f6a */    strb r3, [r4]
/* 08f6c */    strb r3, [r4, #1]
/* 08f6e */    strb r3, [r4, #2]
/* 08f70 */    strb r3, [r4, #3]
/* 08f72 */    movs r3, #3
/* 08f74 */    strb r3, [r4, #0x1f]
/* 08f76 */    b .L_08e8e
.L_08f78:
/* 08f78 */    movs r3, #0
/* 08f7a */    ldrb r0, [r0, #3]
/* 08f7c */    str r3, [sp, #4]
/* 08f7e */    add r1, sp, #4
/* 08f80 */    str r3, [sp, #8]
/* 08f82 */    strh.w r3, [sp, #0xc]
/* 08f86 */    bl fn_0a7fc
.L_08f8a:
/* 08f8a */    strb r0, [r4], #1
/* 08f8e */    movs r2, #0xa
.L_08f90:
/* 08f90 */    add r1, sp, #4
/* 08f92 */    mov r0, r4
/* 08f94 */    b .L_08e7a
.L_08f96:
/* 08f96 */    ldrb r5, [r0, #3]
/* 08f98 */    movs r2, #0xa
/* 08f9a */    adds r1, r0, #4
/* 08f9c */    add r0, sp, #4
/* 08f9e */    bl lib_memcpy
/* 08fa2 */    ldrh.w r0, [sp, #4]
/* 08fa6 */    bl fn_08cd8
/* 08faa */    strh.w r0, [sp, #4]
/* 08fae */    ldrh.w r0, [sp, #6]
/* 08fb2 */    bl fn_08cd8
/* 08fb6 */    strh.w r0, [sp, #6]
/* 08fba */    ldrh.w r0, [sp, #8]
/* 08fbe */    bl fn_08cd8
/* 08fc2 */    strh.w r0, [sp, #8]
/* 08fc6 */    ldrh.w r0, [sp, #0xa]
/* 08fca */    bl fn_08cd8
/* 08fce */    add r1, sp, #4
/* 08fd0 */    strh.w r0, [sp, #0xa]
/* 08fd4 */    mov r0, r5
/* 08fd6 */    bl fn_0a800
/* 08fda */    strb r0, [r4]
/* 08fdc */    bl fn_08c20
/* 08fe0 */    b .L_08e8e
.L_08fe2:
/* 08fe2 */    movs r3, #0
/* 08fe4 */    add r1, sp, #4
/* 08fe6 */    ldrb r0, [r0, #3]
/* 08fe8 */    str r3, [sp, #4]
/* 08fea */    str r3, [sp, #8]
/* 08fec */    strh.w r3, [sp, #0xc]
/* 08ff0 */    bl fn_0a804
/* 08ff4 */    b .L_08f8a
.L_08ff6:
/* 08ff6 */    ldrb r5, [r0, #3]
/* 08ff8 */    movs r2, #0xa
/* 08ffa */    adds r1, r0, #4
/* 08ffc */    add r0, sp, #4
/* 08ffe */    bl lib_memcpy
/* 09002 */    ldrh.w r0, [sp, #0xc]
/* 09006 */    bl fn_08cd8
/* 0900a */    add r1, sp, #4
/* 0900c */    strh.w r0, [sp, #0xc]
/* 09010 */    mov r0, r5
/* 09012 */    bl fn_0a808
/* 09016 */    strb r0, [r4]
/* 09018 */    bl fn_08c84
/* 0901c */    b .L_08e8e
.L_0901e:
/* 0901e */    movs r3, #0
/* 09020 */    add r1, sp, #4
/* 09022 */    ldrb r0, [r0, #3]
/* 09024 */    str r3, [sp, #4]
/* 09026 */    str r3, [sp, #8]
/* 09028 */    strh.w r3, [sp, #0xc]
/* 0902c */    bl fn_0a80c
/* 09030 */    b .L_08f8a
.L_09032:
/* 09032 */    ldrb r5, [r0, #3]
/* 09034 */    movs r2, #0xa
/* 09036 */    adds r1, r0, #4
/* 09038 */    add r0, sp, #4
/* 0903a */    bl lib_memcpy
/* 0903e */    ldrh.w r0, [sp, #6]
/* 09042 */    bl fn_08cd8
/* 09046 */    add r1, sp, #4
/* 09048 */    strh.w r0, [sp, #6]
/* 0904c */    mov r0, r5
/* 0904e */    bl fn_0a810
/* 09052 */    strb r0, [r4]
/* 09054 */    bl fn_08d74
/* 09058 */    b .L_08e8e
.L_0905a:
/* 0905a */    movs r3, #0
/* 0905c */    ldrb r0, [r0, #3]
/* 0905e */    str r3, [sp, #4]
/* 09060 */    add r1, sp, #4
/* 09062 */    strh.w r3, [sp, #8]
/* 09066 */    bl fn_0a814
/* 0906a */    movs r2, #6
/* 0906c */    strb r0, [r4], #1
/* 09070 */    b .L_08f90
.L_09072:
/* 09072 */    ldrb r5, [r0, #3]
/* 09074 */    movs r2, #6
/* 09076 */    adds r1, r0, #4
/* 09078 */    add r0, sp, #4
/* 0907a */    bl lib_memcpy
/* 0907e */    ldrh.w r0, [sp, #4]
/* 09082 */    bl fn_08cd8
/* 09086 */    strh.w r0, [sp, #4]
/* 0908a */    ldrh.w r0, [sp, #6]
/* 0908e */    bl fn_08cd8
/* 09092 */    add r1, sp, #4
/* 09094 */    strh.w r0, [sp, #6]
/* 09098 */    mov r0, r5
/* 0909a */    bl fn_0a818
/* 0909e */    strb r0, [r4]
/* 090a0 */    bl fn_08d20
/* 090a4 */    b .L_08e8e
/* 090a6 */    nop /* alignment */
pool_090a8:
/* 090a8 */    .word 0x0802137c
pool_090ac:
/* 090ac */    .word 0x0802139c
pool_090b0:
/* 090b0 */    .word 0x20000e08
pool_090b4:
/* 090b4 */    .word 0x200023dc
pool_090b8:
/* 090b8 */    .word 0x200023d8

fn_090bc:
/* 090bc */    push {r0, r1, r2, lr}
/* 090be */    ldr r2, pool_09100
/* 090c0 */    cmp.w r0, #0x2000
/* 090c4 */    strh r0, [r2]
/* 090c6 */    bhs .L_090d2
/* 090c8 */    add sp, #0xc
/* 090ca */    ldr lr, [sp], #4
/* 090ce */    b.w fn_03ae0
.L_090d2:
/* 090d2 */    movw r3, #0xf0f0
/* 090d6 */    strh.w r3, [sp]
/* 090da */    bl timer_read16
/* 090de */    movw r3, #0x101
/* 090e2 */    orr r0, r0, #1
/* 090e6 */    strh.w r3, [sp, #4]
/* 090ea */    strh.w r0, [sp, #2]
/* 090ee */    add r3, sp, #8
/* 090f0 */    ldmdb r3, {r0, r1}
/* 090f4 */    add sp, #0xc
/* 090f6 */    ldr lr, [sp], #4
/* 090fa */    b.w process_matrix_event
/* 090fe */    nop /* alignment */
pool_09100:
/* 09100 */    .word 0x20003856

fn_09104:
/* 09104 */    push {r0, r1, r2, lr}
/* 09106 */    ldr r2, pool_09144
/* 09108 */    cmp.w r0, #0x2000
/* 0910c */    strh r0, [r2]
/* 0910e */    bhs .L_0911a
/* 09110 */    add sp, #0xc
/* 09112 */    ldr lr, [sp], #4
/* 09116 */    b.w .L_03b0c
.L_0911a:
/* 0911a */    movw r3, #0xf0f0
/* 0911e */    strh.w r3, [sp]
/* 09122 */    bl timer_read16
/* 09126 */    movs r3, #1
/* 09128 */    orr r0, r0, #1
/* 0912c */    strh.w r3, [sp, #4]
/* 09130 */    strh.w r0, [sp, #2]
/* 09134 */    add r3, sp, #8
/* 09136 */    ldmdb r3, {r0, r1}
/* 0913a */    add sp, #0xc
/* 0913c */    ldr lr, [sp], #4
/* 09140 */    b.w process_matrix_event
pool_09144:
/* 09144 */    .word 0x20003856

fn_09148:
/* 09148 */    push {r3, r4, r5, lr}
/* 0914a */    uxtb r4, r1
/* 0914c */    mov r5, r0
/* 0914e */    ldr r1, pool_091d0
/* 09150 */    mov r0, r4
/* 09152 */    bl fn_0a7fc
/* 09156 */    cmp r0, #0
/* 09158 */    bne .L_091ce
/* 0915a */    ldr r3, pool_091d4
/* 0915c */    ldrh r3, [r3, #0x1e]
/* 0915e */    cbz r3, .L_09198
/* 09160 */    ldr r1, pool_091d8
/* 09162 */    movw r2, #0x3e7
/* 09166 */    umull r3, r1, r3, r1
/* 0916a */    adds r0, r3, r2
/* 0916c */    adc r1, r1, #0
/* 09170 */    mov.w r2, #0x3e8
/* 09174 */    movs r3, #0
/* 09176 */    bl aeabi_uldivmod
.L_0917a:
/* 0917a */    bl fn_0dee6
/* 0917e */    ldr r2, pool_091dc
/* 09180 */    ldrb r3, [r2, r4]
/* 09182 */    movs r1, #0
/* 09184 */    subs r3, #1
/* 09186 */    strb r1, [r2, r4]
/* 09188 */    strb r1, [r5, #2]
/* 0918a */    cmp r3, #4
/* 0918c */    bhi .L_091ce
/* 0918e */    tbb [pc, r3]
dispatch_09192:
    .byte (.L_091c6 - dispatch_09192) / 2
    .byte (.L_0919c - dispatch_09192) / 2
    .byte (.L_091aa - dispatch_09192) / 2
    .byte (.L_091b0 - dispatch_09192) / 2
    .byte (.L_091c6 - dispatch_09192) / 2
/* 09197 */    .space 1, 0
.L_09198:
/* 09198 */    movs r0, #1
/* 0919a */    b .L_0917a
.L_0919c:
/* 0919c */    ldr r3, pool_091d0
/* 0919e */    ldrh r0, [r3, #2]
.L_091a0:
/* 091a0 */    cbz r0, .L_091c8
.L_091a2:
/* 091a2 */    pop.w {r3, r4, r5, lr}
/* 091a6 */    b.w fn_09104
.L_091aa:
/* 091aa */    ldr r3, pool_091d0
/* 091ac */    ldrh r0, [r3, #4]
/* 091ae */    b .L_091a0
.L_091b0:
/* 091b0 */    ldr r3, pool_091d0
/* 091b2 */    ldrh r0, [r3, #6]
/* 091b4 */    cmp r0, #0
/* 091b6 */    bne .L_091a2
/* 091b8 */    ldrh r2, [r3]
/* 091ba */    ldrh r0, [r3, #2]
/* 091bc */    cbz r2, .L_091ca
/* 091be */    cmp r0, #0
/* 091c0 */    bne .L_091a2
/* 091c2 */    mov r0, r2
/* 091c4 */    b .L_091a2
.L_091c6:
/* 091c6 */    ldr r3, pool_091d0
.L_091c8:
/* 091c8 */    ldrh r0, [r3]
.L_091ca:
/* 091ca */    cmp r0, #0
/* 091cc */    bne .L_091a2
.L_091ce:
/* 091ce */    pop {r3, r4, r5, pc}
pool_091d0:
/* 091d0 */    .word 0x200023bc
pool_091d4:
/* 091d4 */    .word 0x20003858
pool_091d8:
/* 091d8 */    .word 0x000186a0
pool_091dc:
/* 091dc */    .word 0x200023c6

fn_091e0:
/* 091e0 */    push {r4, lr}
/* 091e2 */    mov r4, r0
/* 091e4 */    bl fn_090bc
/* 091e8 */    ldr r3, pool_0921c
/* 091ea */    ldrh r3, [r3, #0x1e]
/* 091ec */    cbz r3, .L_09216
/* 091ee */    ldr r1, pool_09220
/* 091f0 */    movw r2, #0x3e7
/* 091f4 */    umull r3, r1, r3, r1
/* 091f8 */    adds r0, r3, r2
/* 091fa */    adc r1, r1, #0
/* 091fe */    mov.w r2, #0x3e8
/* 09202 */    movs r3, #0
/* 09204 */    bl aeabi_uldivmod
.L_09208:
/* 09208 */    bl fn_0dee6
/* 0920c */    mov r0, r4
/* 0920e */    pop.w {r4, lr}
/* 09212 */    b.w fn_09104
.L_09216:
/* 09216 */    movs r0, #1
/* 09218 */    b .L_09208
/* 0921a */    nop /* alignment */
pool_0921c:
/* 0921c */    .word 0x20003858
pool_09220:
/* 09220 */    .word 0x000186a0

fn_09224:
/* 09224 */    push {r4, r5, r6, lr}
/* 09226 */    ldr r4, pool_092b0
/* 09228 */    uxtb r5, r1
/* 0922a */    mov r6, r0
/* 0922c */    mov r1, r4
/* 0922e */    mov r0, r5
/* 09230 */    bl fn_0a7fc
/* 09234 */    cmp r0, #0
/* 09236 */    bne .L_092a4
/* 09238 */    ldrb r2, [r6, #2]
/* 0923a */    ldr r3, pool_092b4
/* 0923c */    cmp r2, #1
/* 0923e */    bne .L_09258
/* 09240 */    ldrb r2, [r6, #5]
/* 09242 */    lsls r6, r2, #0x1d
/* 09244 */    bmi .L_092a6
/* 09246 */    lsls r0, r2, #0x1f
/* 09248 */    bpl .L_092a6
/* 0924a */    ldrh r0, [r4, #2]
/* 0924c */    movs r2, #2
/* 0924e */    strb r2, [r3, r5]
/* 09250 */    cbnz r0, .L_0926e
.L_09252:
/* 09252 */    ldrh r0, [r4]
.L_09254:
/* 09254 */    cbz r0, .L_092a4
/* 09256 */    b .L_0926e
.L_09258:
/* 09258 */    cmp r2, #2
/* 0925a */    bne .L_092a0
/* 0925c */    ldrb r2, [r6, #5]
/* 0925e */    lsls r1, r2, #0x1d
/* 09260 */    bmi .L_09292
/* 09262 */    lsls r2, r2, #0x1f
/* 09264 */    bmi .L_09276
/* 09266 */    ldrh r0, [r4, #4]
/* 09268 */    movs r2, #3
/* 0926a */    strb r2, [r3, r5]
/* 0926c */    cbz r0, .L_09296
.L_0926e:
/* 0926e */    pop.w {r4, r5, r6, lr}
/* 09272 */    b.w fn_090bc
.L_09276:
/* 09276 */    ldrh r0, [r4, #6]
/* 09278 */    movs r2, #4
/* 0927a */    strb r2, [r3, r5]
/* 0927c */    cmp r0, #0
/* 0927e */    bne .L_0926e
/* 09280 */    ldrh r0, [r4]
/* 09282 */    cbz r0, .L_092ac
/* 09284 */    bl fn_091e0
/* 09288 */    ldrh r0, [r4, #2]
/* 0928a */    cmp r0, #0
/* 0928c */    bne .L_0926e
.L_0928e:
/* 0928e */    ldrh r0, [r4]
/* 09290 */    b .L_0926e
.L_09292:
/* 09292 */    movs r2, #5
/* 09294 */    strb r2, [r3, r5]
.L_09296:
/* 09296 */    ldrh r0, [r4]
/* 09298 */    cbz r0, .L_092a4
/* 0929a */    bl fn_091e0
/* 0929e */    b .L_0928e
.L_092a0:
/* 092a0 */    movs r2, #6
/* 092a2 */    strb r2, [r3, r5]
.L_092a4:
/* 092a4 */    pop {r4, r5, r6, pc}
.L_092a6:
/* 092a6 */    movs r2, #1
/* 092a8 */    strb r2, [r3, r5]
/* 092aa */    b .L_09252
.L_092ac:
/* 092ac */    ldrh r0, [r4, #2]
/* 092ae */    b .L_09254
pool_092b0:
/* 092b0 */    .word 0x200023bc
pool_092b4:
/* 092b4 */    .word 0x200023c6

fn_092b8:
/* 092b8 */    push {r3, r4, r5, lr}
/* 092ba */    ldr r4, pool_092f0
/* 092bc */    mov r5, r0
/* 092be */    mov r0, r1
/* 092c0 */    uxtb r0, r0
/* 092c2 */    mov r1, r4
/* 092c4 */    bl fn_0a7fc
/* 092c8 */    cbnz r0, .L_092ec
/* 092ca */    ldrh r4, [r4]
/* 092cc */    cbz r4, .L_092ec
/* 092ce */    ldrb r3, [r5, #2]
/* 092d0 */    cmp r3, #3
/* 092d2 */    bne .L_092ea
/* 092d4 */    mov r0, r4
/* 092d6 */    bl fn_091e0
/* 092da */    mov r0, r4
/* 092dc */    bl fn_091e0
.L_092e0:
/* 092e0 */    mov r0, r4
/* 092e2 */    pop.w {r3, r4, r5, lr}
/* 092e6 */    b.w fn_091e0
.L_092ea:
/* 092ea */    bhi .L_092e0
.L_092ec:
/* 092ec */    pop {r3, r4, r5, pc}
/* 092ee */    nop /* alignment */
pool_092f0:
/* 092f0 */    .word 0x200023bc

fn_092f4:
/* 092f4 */    push {r4, r5, lr}
/* 092f6 */    sub.w r3, r0, #0x5700
/* 092fa */    cmp r3, #0xff
/* 092fc */    sub sp, #0x14
/* 092fe */    mov r4, r0
/* 09300 */    mov r5, r1
/* 09302 */    bhi .L_0930e
/* 09304 */    add r1, sp, #4
/* 09306 */    uxtb r0, r0
/* 09308 */    bl fn_0a7fc
/* 0930c */    cbz r0, .L_0931c
.L_0930e:
/* 0930e */    mov r1, r5
/* 09310 */    mov r0, r4
/* 09312 */    add sp, #0x14
/* 09314 */    pop.w {r4, r5, lr}
/* 09318 */    b.w .L_097b0
.L_0931c:
/* 0931c */    ldrh.w r0, [sp, #0xc]
/* 09320 */    add sp, #0x14
/* 09322 */    pop {r4, r5, pc}

fn_09324:
/* 09324 */    movs r0, #0x10
/* 09326 */    bx lr

fn_09328:
/* 09328 */    cmp r0, #0xf
/* 0932a */    ittte ls
/* 0932c */    ldrls r3, pool_09338
/* 0932e */    movls r2, #0x1c
/* 09330 */    mlals r0, r2, r0, r3
/* 09334 */    movhi r0, #0
/* 09336 */    bx lr
pool_09338:
/* 09338 */    .word 0x200021fc

fn_0933c:
/* 0933c */    push {r3, r4, r5, lr}
/* 0933e */    ldrb r3, [r1, #5]
/* 09340 */    cbnz r3, .L_09378
/* 09342 */    sub.w r0, r0, #0x5700
/* 09346 */    uxth r4, r0
/* 09348 */    cmp r4, #0xff
/* 0934a */    bhi .L_09378
/* 0934c */    ldr r5, pool_0939c
/* 0934e */    uxtb r0, r4
/* 09350 */    mov r1, r5
/* 09352 */    bl fn_0a7fc
/* 09356 */    cbnz r0, .L_09378
/* 09358 */    ldr r0, pool_093a0
/* 0935a */    movs r3, #0x1c
/* 0935c */    mla r3, r3, r4, r0
/* 09360 */    ldrb r3, [r3, #2]
/* 09362 */    cmp r3, #1
/* 09364 */    bne .L_0937c
/* 09366 */    ldrh r3, [r5]
/* 09368 */    cbz r3, .L_09378
/* 0936a */    ldrh r3, [r5, #2]
/* 0936c */    cbz r3, .L_09378
/* 0936e */    ldrh r3, [r5, #4]
/* 09370 */    ldrh r2, [r5, #6]
/* 09372 */    orrs r3, r2
/* 09374 */    uxth r3, r3
/* 09376 */    cbz r3, .L_09386
.L_09378:
/* 09378 */    movs r0, #1
/* 0937a */    pop {r3, r4, r5, pc}
.L_0937c:
/* 0937c */    cmp r3, #2
/* 0937e */    bne .L_09378
/* 09380 */    ldrh r3, [r5, #4]
/* 09382 */    cmp r3, #0
/* 09384 */    beq .L_09378
.L_09386:
/* 09386 */    movs r3, #0x1c
/* 09388 */    mla r0, r3, r4, r0
/* 0938c */    ldrb r3, [r0, #5]
/* 0938e */    bic r3, r3, #1
/* 09392 */    strb r3, [r0, #5]
/* 09394 */    bl fn_0c1d8
/* 09398 */    b .L_09378
/* 0939a */    nop /* alignment */
pool_0939c:
/* 0939c */    .word 0x200023bc
pool_093a0:
/* 093a0 */    .word 0x200021fc

fn_093a4:
/* 093a4 */    movs r0, #0x10
/* 093a6 */    bx lr

fn_093a8:
/* 093a8 */    cmp r0, #0xf
/* 093aa */    ittte ls
/* 093ac */    ldrls r3, pool_093b8
/* 093ae */    movls r2, #0x18
/* 093b0 */    mlals r0, r2, r0, r3
/* 093b4 */    movhi r0, #0
/* 093b6 */    bx lr
pool_093b8:
/* 093b8 */    .word 0x20001fb8

fn_093bc:
/* 093bc */    push.w {r0, r1, r4, r5, r6, r7, r8, sb, sl, lr}
/* 093c0 */    strb.w r1, [sp, #7]
/* 093c4 */    add.w r1, sp, #7
/* 093c8 */    bl fn_08cf0
/* 093cc */    ldr r4, pool_09478
/* 093ce */    mov r8, r0
/* 093d0 */    add.w sb, r4, #0x80
/* 093d4 */    mov.w r7, #-1
/* 093d8 */    movs r5, #1
.L_093da:
/* 093da */    ldrb r6, [r4, #7]
/* 093dc */    lsls r0, r6, #0x1c
/* 093de */    bpl .L_09468
/* 093e0 */    ldrh r3, [r4]
/* 093e2 */    cmp r3, r8
/* 093e4 */    bne .L_09410
/* 093e6 */    ldrb.w sl, [r4, #4]
/* 093ea */    ldrb r2, [r4, #6]
/* 093ec */    ldrb.w r0, [sp, #7]
/* 093f0 */    mov r3, r6
/* 093f2 */    mov r1, sl
/* 093f4 */    bl fn_08c50
/* 093f8 */    cbz r0, .L_09410
/* 093fa */    mov r0, sl
/* 093fc */    bl fn_03e24
/* 09400 */    sxtb r0, r0
/* 09402 */    cmp r0, r7
/* 09404 */    itttt gt
/* 09406 */    ldrbgt r3, [r4, #5]
/* 09408 */    ldrhgt r5, [r4, #2]
/* 0940a */    movgt r7, r0
/* 0940c */    orrgt.w r5, r5, r3, lsl #8
.L_09410:
/* 09410 */    ldrh r3, [r4, #2]
/* 09412 */    cmp r3, r8
/* 09414 */    bne .L_09444
/* 09416 */    lsls r1, r6, #0x1e
/* 09418 */    bpl .L_09444
/* 0941a */    ldrb.w sl, [r4, #5]
/* 0941e */    ldrb r2, [r4, #6]
/* 09420 */    ldrb.w r0, [sp, #7]
/* 09424 */    mov r3, r6
/* 09426 */    mov r1, sl
/* 09428 */    bl fn_08c50
/* 0942c */    cbz r0, .L_09444
/* 0942e */    mov r0, sl
/* 09430 */    bl fn_03e24
/* 09434 */    sxtb r0, r0
/* 09436 */    cmp r7, r0
/* 09438 */    itttt lt
/* 0943a */    ldrblt r3, [r4, #4]
/* 0943c */    ldrhlt r5, [r4]
/* 0943e */    movlt r7, r0
/* 09440 */    orrlt.w r5, r5, r3, lsl #8
.L_09444:
/* 09444 */    lsls r2, r6, #0x1f
/* 09446 */    bpl .L_09468
/* 09448 */    adds r3, r7, #1
/* 0944a */    bne .L_09468
/* 0944c */    cmp r5, #1
/* 0944e */    bne .L_09468
/* 09450 */    ldrb r2, [r4, #6]
/* 09452 */    ldrb.w r0, [sp, #7]
/* 09456 */    mov r3, r6
/* 09458 */    movs r1, #0
/* 0945a */    bl fn_08c50
/* 0945e */    cbz r0, .L_09468
/* 09460 */    ldrb r3, [r4, #5]
/* 09462 */    ldrh r5, [r4, #2]
/* 09464 */    orr.w r5, r5, r3, lsl #8
.L_09468:
/* 09468 */    adds r4, #8
/* 0946a */    cmp r4, sb
/* 0946c */    bne .L_093da
/* 0946e */    mov r0, r5
/* 09470 */    add sp, #8
/* 09472 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
/* 09476 */    nop /* alignment */
pool_09478:
/* 09478 */    .word 0x20001f38

fn_0947c:
/* 0947c */    ldr r3, pool_094bc
/* 0947e */    ldr r0, pool_094c0
/* 09480 */    ldrh r2, [r3, #4]
/* 09482 */    movs r1, #0xa
/* 09484 */    udiv r2, r2, r1
/* 09488 */    strb r2, [r0]
/* 0948a */    ldr r2, pool_094c4
/* 0948c */    ldrh r0, [r3, #6]
/* 0948e */    strb r0, [r2]
/* 09490 */    ldr r2, pool_094c8
/* 09492 */    ldrh r0, [r3, #0xa]
/* 09494 */    strb r0, [r2]
/* 09496 */    ldr r2, pool_094cc
/* 09498 */    ldrh r0, [r3, #0xc]
/* 0949a */    strb r0, [r2]
/* 0949c */    ldrh r2, [r3, #0xe]
/* 0949e */    udiv r2, r2, r1
/* 094a2 */    ldr r1, pool_094d0
/* 094a4 */    strb r2, [r1]
/* 094a6 */    ldr r2, pool_094d4
/* 094a8 */    ldrh r1, [r3, #0x10]
/* 094aa */    strb r1, [r2]
/* 094ac */    ldr r2, pool_094d8
/* 094ae */    ldrh r1, [r3, #0x12]
/* 094b0 */    strb r1, [r2]
/* 094b2 */    ldrh r2, [r3, #0x14]
/* 094b4 */    ldr r3, pool_094dc
/* 094b6 */    strb r2, [r3]
/* 094b8 */    bx lr
/* 094ba */    nop /* alignment */
pool_094bc:
/* 094bc */    .word 0x20003858
pool_094c0:
/* 094c0 */    .word 0x20000e19
pool_094c4:
/* 094c4 */    .word 0x20000e18
pool_094c8:
/* 094c8 */    .word 0x20000e17
pool_094cc:
/* 094cc */    .word 0x20000e16
pool_094d0:
/* 094d0 */    .word 0x20000e15
pool_094d4:
/* 094d4 */    .word 0x20000e14
pool_094d8:
/* 094d8 */    .word 0x20000e13
pool_094dc:
/* 094dc */    .word 0x20000e12

fn_094e0:
/* 094e0 */    cmp r2, #3
/* 094e2 */    push {r0, r1, r2, lr}
/* 094e4 */    mov r0, r1
/* 094e6 */    bls .L_09512
/* 094e8 */    ldr r2, pool_09518
/* 094ea */    ldrb r3, [r2]
/* 094ec */    ldrb r2, [r2, #1]
/* 094ee */    and r1, r2, #1
/* 094f2 */    orr.w r3, r3, r1, lsl #8
/* 094f6 */    ubfx r2, r2, #1, #1
/* 094fa */    orr.w r3, r3, r2, lsl #9
/* 094fe */    movs r2, #4
/* 09500 */    add.w r1, sp, r2
/* 09504 */    str r3, [sp, #4]
/* 09506 */    bl lib_memcpy
/* 0950a */    movs r0, #0
.L_0950c:
/* 0950c */    add sp, #0xc
/* 0950e */    ldr pc, [sp], #4
.L_09512:
/* 09512 */    mov.w r0, #-1
/* 09516 */    b .L_0950c
pool_09518:
/* 09518 */    .word 0x20003768

fn_0951c:
/* 0951c */    push {r3, lr}
/* 0951e */    mov r3, r0
/* 09520 */    mov r0, r1
/* 09522 */    mov r1, r2
/* 09524 */    ldrb r2, [r3, #2]
/* 09526 */    cmp r2, r1
/* 09528 */    bhi .L_09534
/* 0952a */    ldr r1, [r3, #4]
/* 0952c */    bl lib_memcpy
/* 09530 */    movs r0, #0
.L_09532:
/* 09532 */    pop {r3, pc}
.L_09534:
/* 09534 */    mov.w r0, #-1
/* 09538 */    b .L_09532

fn_0953a:
/* 0953a */    push {r0, r1, r4, r5, r6, lr}
/* 0953c */    movs r4, #0
/* 0953e */    ldrb r6, [r0, #3]
/* 09540 */    str r4, [sp, #4]
/* 09542 */    mov r5, r1
/* 09544 */    cbnz r2, .L_0954e
.L_09546:
/* 09546 */    mov.w r0, #-1
.L_0954a:
/* 0954a */    add sp, #8
/* 0954c */    pop {r4, r5, r6, pc}
.L_0954e:
/* 0954e */    movs r2, #4
/* 09550 */    add.w r1, sp, r2
/* 09554 */    bl fn_0951c
/* 09558 */    cmp r0, #0
/* 0955a */    blt .L_09546
/* 0955c */    ldr r2, [sp, #4]
/* 0955e */    movs r3, #1
/* 09560 */    lsls r3, r6
/* 09562 */    tst r3, r2
/* 09564 */    ite ne
/* 09566 */    movne r3, #1
/* 09568 */    moveq r3, #0
/* 0956a */    strb r3, [r5]
/* 0956c */    mov r0, r4
/* 0956e */    b .L_0954a

fn_09570:
/* 09570 */    cmp r2, #3
/* 09572 */    push {r0, r1, r2, lr}
/* 09574 */    bls .L_0959c
/* 09576 */    movs r2, #4
/* 09578 */    add.w r0, sp, r2
/* 0957c */    bl lib_memcpy
/* 09580 */    bl fn_04218
/* 09584 */    ldr r0, pool_095a4
/* 09586 */    ldr r2, [sp, #4]
/* 09588 */    ldrh r3, [r0]
/* 0958a */    bfi r3, r2, #0, #0xa
/* 0958e */    strh r3, [r0]
/* 09590 */    bl fn_05a1c
/* 09594 */    movs r0, #0
.L_09596:
/* 09596 */    add sp, #0xc
/* 09598 */    ldr pc, [sp], #4
.L_0959c:
/* 0959c */    mov.w r0, #-1
/* 095a0 */    b .L_09596
/* 095a2 */    nop /* alignment */
pool_095a4:
/* 095a4 */    .word 0x20003768

/* Setting ID 4 change callback. Copy a halfword via 09d08. */
fn_095a8:
/* 095a8 */    ldr r3, pool_095b0
/* 095aa */    ldrh r0, [r3]
/* 095ac */    b.w .L_09d08
pool_095b0:
/* 095b0 */    .word 0x20003858

fn_095b4:
/* 095b4 */    push {r4, r5, r6, lr}
/* 095b6 */    ldr r5, pool_095d8
/* 095b8 */    movs r4, #0
.L_095ba:
/* 095ba */    uxth r6, r4
/* 095bc */    mov r0, r6
/* 095be */    bl fn_0a7f4
/* 095c2 */    ldrb r1, [r5], #1
/* 095c6 */    cmp r0, r1
/* 095c8 */    beq .L_095d0
/* 095ca */    mov r0, r6
/* 095cc */    bl fn_0a7f8
.L_095d0:
/* 095d0 */    adds r4, #1
/* 095d2 */    cmp r4, #0x28
/* 095d4 */    bne .L_095ba
/* 095d6 */    pop {r4, r5, r6, pc}
pool_095d8:
/* 095d8 */    .word 0x20003858

fn_095dc:
/* 095dc */    push {r3, lr}
/* 095de */    ldrb r3, [r0, #2]
/* 095e0 */    cmp r3, r2
/* 095e2 */    bhi .L_095f4
/* 095e4 */    mov r2, r3
/* 095e6 */    ldr r0, [r0, #4]
/* 095e8 */    bl lib_memcpy
/* 095ec */    bl fn_095b4
/* 095f0 */    movs r0, #0
.L_095f2:
/* 095f2 */    pop {r3, pc}
.L_095f4:
/* 095f4 */    mov.w r0, #-1
/* 095f8 */    b .L_095f2

fn_095fa:
/* 095fa */    push {r0, r1, r4, r5, r6, lr}
/* 095fc */    movs r3, #0
/* 095fe */    ldrb r6, [r0, #3]
/* 09600 */    str r3, [sp, #4]
/* 09602 */    mov r4, r0
/* 09604 */    mov r5, r1
/* 09606 */    cbnz r2, .L_09610
.L_09608:
/* 09608 */    mov.w r0, #-1
.L_0960c:
/* 0960c */    add sp, #8
/* 0960e */    pop {r4, r5, r6, pc}
.L_09610:
/* 09610 */    movs r2, #4
/* 09612 */    add.w r1, sp, r2
/* 09616 */    bl fn_0951c
/* 0961a */    cmp r0, #0
/* 0961c */    blt .L_09608
/* 0961e */    ldr r3, [sp, #4]
/* 09620 */    movs r2, #1
/* 09622 */    lsls r2, r6
/* 09624 */    bic.w r3, r3, r2
/* 09628 */    ldrb r2, [r5]
/* 0962a */    and r2, r2, #1
/* 0962e */    lsls r2, r6
/* 09630 */    orrs r3, r2
/* 09632 */    movs r2, #4
/* 09634 */    add.w r1, sp, r2
/* 09638 */    mov r0, r4
/* 0963a */    str r3, [sp, #4]
/* 0963c */    bl fn_095dc
/* 09640 */    b .L_0960c
/* 09642 */    .space 2, 0

fn_09644:
/* 09644 */    push {r3, r4, r5, lr}
/* 09646 */    ldr r5, pool_09670
/* 09648 */    movs r4, #0
.L_0964a:
/* 0964a */    uxth r0, r4
/* 0964c */    bl fn_0a7f4
/* 09650 */    adds r4, #1
/* 09652 */    cmp r4, #0x28
/* 09654 */    strb r0, [r5], #1
/* 09658 */    bne .L_0964a
/* 0965a */    ldr r5, pool_09674
/* 0965c */    movs r4, #0x1a
.L_0965e:
/* 0965e */    ldr r3, [r5, #0x10]
/* 09660 */    cbz r3, .L_09664
/* 09662 */    blx r3
.L_09664:
/* 09664 */    subs r4, #1
/* 09666 */    add.w r5, r5, #0x14
/* 0966a */    bne .L_0965e
/* 0966c */    pop {r3, r4, r5, pc}
/* 0966e */    nop /* alignment */
pool_09670:
/* 09670 */    .word 0x20003858
pool_09674:
/* 09674 */    .word 0x0802156c

fn_09678:
/* 09678 */    ldr r3, pool_096e0
/* 0967a */    push {r4, lr}
/* 0967c */    movs r2, #0xaf
/* 0967e */    movs r4, #8
/* 09680 */    strh r2, [r3]
/* 09682 */    strh r4, [r3, #8]
/* 09684 */    strh r4, [r3, #0x12]
/* 09686 */    movw r2, #0x1388
/* 0968a */    movs r0, #0x14
/* 0968c */    movs r4, #0x28
/* 0968e */    strh r2, [r3, #2]
/* 09690 */    strh r0, [r3, #6]
/* 09692 */    movs r2, #0xa
/* 09694 */    strh r4, [r3, #0x14]
/* 09696 */    movs r1, #0xc8
/* 09698 */    movs r0, #0x1e
/* 0969a */    movs r4, #0x32
/* 0969c */    strh r1, [r3, #0x24]
/* 0969e */    strh r2, [r3, #4]
/* 096a0 */    strh r2, [r3, #0xa]
/* 096a2 */    strh r0, [r3, #0xc]
/* 096a4 */    strh r2, [r3, #0xe]
/* 096a6 */    movs r0, #0x50
/* 096a8 */    strh r4, [r3, #0x16]
/* 096aa */    strh r1, [r3, #0x18]
/* 096ac */    strh r2, [r3, #0x1e]
/* 096ae */    movs r1, #0
/* 096b0 */    movs r2, #2
/* 096b2 */    movs r4, #5
/* 096b4 */    strh r0, [r3, #0x10]
/* 096b6 */    strh r1, [r3, #0x1a]
/* 096b8 */    strh r4, [r3, #0x1c]
/* 096ba */    strh r0, [r3, #0x20]
/* 096bc */    strb.w r2, [r3, #0x22]
/* 096c0 */    strh r1, [r3, #0x26]
/* 096c2 */    bl fn_095b4
/* 096c6 */    bl fn_04218
/* 096ca */    ldr r0, pool_096e4
/* 096cc */    mov.w r3, #0x400
/* 096d0 */    strh r3, [r0]
/* 096d2 */    bl fn_05a1c
/* 096d6 */    pop.w {r4, lr}
/* 096da */    b.w fn_09644
/* 096de */    nop /* alignment */
pool_096e0:
/* 096e0 */    .word 0x20003858
pool_096e4:
/* 096e4 */    .word 0x20003768
.L_096e8:
/* 096e8 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, lr}
/* 096ec */    mov r5, r1
/* 096ee */    mov r6, r2
/* 096f0 */    mov r7, r0
/* 096f2 */    movs r1, #0xff
/* 096f4 */    mov r0, r5
/* 096f6 */    bl lib_memset
/* 096fa */    cmp r6, #1
/* 096fc */    bls .L_09734
/* 096fe */    movs r4, #0
/* 09700 */    ldr.w sb, pool_0973c
/* 09704 */    mov r0, r4
/* 09706 */    mov.w r8, #2
.L_0970a:
/* 0970a */    ldrh.w r2, [sb, r4, lsl #1]
/* 0970e */    strh.w r2, [sp, #6]
/* 09712 */    cmp r2, r7
/* 09714 */    bls .L_09724
/* 09716 */    movs r2, #2
/* 09718 */    add.w r1, sp, #6
/* 0971c */    add r0, r5
/* 0971e */    bl lib_memcpy
/* 09722 */    mov r0, r8
.L_09724:
/* 09724 */    cmp r4, #0xfa
/* 09726 */    beq .L_09734
/* 09728 */    add.w r8, r0, #2
/* 0972c */    cmp r8, r6
/* 0972e */    add.w r4, r4, #0xa
/* 09732 */    bls .L_0970a
.L_09734:
/* 09734 */    add sp, #0xc
/* 09736 */    pop.w {r4, r5, r6, r7, r8, sb, pc}
/* 0973a */    nop /* alignment */
pool_0973c:
/* 0973c */    .word 0x0802156c

fn_09740:
/* 09740 */    push {r4, r5, r6, r7}
/* 09742 */    ldr r5, pool_09770
/* 09744 */    mov r4, r0
/* 09746 */    movs r3, #0
/* 09748 */    movs r7, #0x14
.L_0974a:
/* 0974a */    mul r6, r7, r3
/* 0974e */    adds r0, r6, r5
/* 09750 */    ldrh r6, [r5, r6]
/* 09752 */    cmp r6, r4
/* 09754 */    bne .L_09762
/* 09756 */    ldr r3, [r0, #8]
/* 09758 */    cbnz r3, .L_0976a
.L_0975a:
/* 0975a */    mov.w r0, #-1
/* 0975e */    pop {r4, r5, r6, r7}
/* 09760 */    bx lr
.L_09762:
/* 09762 */    adds r3, #1
/* 09764 */    cmp r3, #0x1a
/* 09766 */    bne .L_0974a
/* 09768 */    b .L_0975a
.L_0976a:
/* 0976a */    pop {r4, r5, r6, r7}
/* 0976c */    bx r3
/* 0976e */    nop /* alignment */
pool_09770:
/* 09770 */    .word 0x0802156c

fn_09774:
/* 09774 */    push {r3, r4, r5, r6, r7, lr}
/* 09776 */    ldr r4, pool_097ac
/* 09778 */    movs r3, #0
/* 0977a */    movs r7, #0x14
.L_0977c:
/* 0977c */    mul r6, r7, r3
/* 09780 */    adds r5, r6, r4
/* 09782 */    ldrh r6, [r4, r6]
/* 09784 */    cmp r6, r0
/* 09786 */    bne .L_09792
/* 09788 */    ldr r3, [r5, #0xc]
/* 0978a */    cbnz r3, .L_0979a
.L_0978c:
/* 0978c */    mov.w r4, #-1
/* 09790 */    b .L_097a8
.L_09792:
/* 09792 */    adds r3, #1
/* 09794 */    cmp r3, #0x1a
/* 09796 */    bne .L_0977c
/* 09798 */    b .L_0978c
.L_0979a:
/* 0979a */    mov r0, r5
/* 0979c */    blx r3
/* 0979e */    mov r4, r0
/* 097a0 */    cbnz r0, .L_097a8
/* 097a2 */    ldr r3, [r5, #0x10]
/* 097a4 */    cbz r3, .L_097a8
/* 097a6 */    blx r3
.L_097a8:
/* 097a8 */    mov r0, r4
/* 097aa */    pop {r3, r4, r5, r6, r7, pc}
pool_097ac:
/* 097ac */    .word 0x0802156c
.L_097b0:
/* 097b0 */    ldr r3, pool_097b8
/* 097b2 */    ldrh r0, [r3, #0x18]
/* 097b4 */    bx lr
/* 097b6 */    nop /* alignment */
pool_097b8:
/* 097b8 */    .word 0x20003858

fn_097bc:
/* 097bc */    ldr r3, pool_097c8
/* 097be */    ldrb r0, [r3, #0x1d]
/* 097c0 */    and r0, r0, #1
/* 097c4 */    bx lr
/* 097c6 */    nop /* alignment */
pool_097c8:
/* 097c8 */    .word 0x20003858

fn_097cc:
/* 097cc */    ldr r3, pool_097d8
/* 097ce */    ldrb r0, [r3, #0x1d]
/* 097d0 */    ubfx r0, r0, #1, #1
/* 097d4 */    bx lr
/* 097d6 */    nop /* alignment */
pool_097d8:
/* 097d8 */    .word 0x20003858

fn_097dc:
/* 097dc */    ldr r3, pool_097e4
/* 097de */    ldrh r0, [r3, #0x24]
/* 097e0 */    bx lr
/* 097e2 */    nop /* alignment */
pool_097e4:
/* 097e4 */    .word 0x20003858

fn_097e8:
/* 097e8 */    ldr r3, pool_097f4
/* 097ea */    ldrb r0, [r3, #0x1d]
/* 097ec */    ubfx r0, r0, #2, #1
/* 097f0 */    bx lr
/* 097f2 */    nop /* alignment */
pool_097f4:
/* 097f4 */    .word 0x20003858

fn_097f8:
/* 097f8 */    ldr r3, pool_09800
/* 097fa */    ldrh r0, [r3, #0x16]
/* 097fc */    bx lr
/* 097fe */    nop /* alignment */
pool_09800:
/* 09800 */    .word 0x20003858

fn_09804:
/* 09804 */    cmp r0, #0x27
/* 09806 */    bhi .L_09816
/* 09808 */    cmp r0, #0x1d
/* 0980a */    bhi .L_09842
/* 0980c */    subs r0, #4
/* 0980e */    cmp r0, #0x19
/* 09810 */    bls .L_09834
.L_09812:
/* 09812 */    movs r0, #0
/* 09814 */    bx lr
.L_09816:
/* 09816 */    cmp r0, #0x38
/* 09818 */    bhi .L_09830
/* 0981a */    cmp r0, #0x2c
/* 0981c */    bhi .L_09822
/* 0981e */    cmp r0, #0x2b
.L_09820:
/* 09820 */    bne .L_09812
.L_09822:
/* 09822 */    ldr r3, pool_09850
/* 09824 */    ldrb r0, [r3, #0x1b]
/* 09826 */    eor r0, r0, #4
/* 0982a */    ubfx r0, r0, #2, #1
/* 0982e */    bx lr
.L_09830:
/* 09830 */    cmp r0, #0x64
/* 09832 */    b .L_09820
.L_09834:
/* 09834 */    ldr r3, pool_09850
/* 09836 */    ldrb r0, [r3, #0x1b]
/* 09838 */    eor r0, r0, #0x10
/* 0983c */    ubfx r0, r0, #4, #1
/* 09840 */    bx lr
.L_09842:
/* 09842 */    ldr r3, pool_09850
/* 09844 */    ldrb r0, [r3, #0x1b]
/* 09846 */    eor r0, r0, #8
/* 0984a */    ubfx r0, r0, #3, #1
/* 0984e */    bx lr
pool_09850:
/* 09850 */    .word 0x20003858

fn_09854:
/* 09854 */    ldr r3, pool_09860
/* 09856 */    ldrb r0, [r3, #0x1b]
/* 09858 */    ubfx r0, r0, #5, #1
/* 0985c */    bx lr
/* 0985e */    nop /* alignment */
pool_09860:
/* 09860 */    .word 0x20003858

fn_09864:
/* 09864 */    ldr r3, pool_09870
/* 09866 */    ldrb r0, [r3, #0x1b]
/* 09868 */    ubfx r0, r0, #6, #1
/* 0986c */    bx lr
/* 0986e */    nop /* alignment */
pool_09870:
/* 09870 */    .word 0x20003858

fn_09874:
/* 09874 */    mov r0, r1
/* 09876 */    mov r1, r3
/* 09878 */    ldr r3, pool_09888
/* 0987a */    ldrb r3, [r3, #0x1d]
/* 0987c */    lsls r3, r3, #0x1c
/* 0987e */    bpl .L_09884
/* 09880 */    b.w .L_04d84
.L_09884:
/* 09884 */    movs r0, #1
/* 09886 */    bx lr
pool_09888:
/* 09888 */    .word 0x20003858

fn_0988c:
/* 0988c */    push {r4, lr}
/* 0988e */    mov r4, r2
/* 09890 */    bl fn_04e68
/* 09894 */    cbnz r0, .L_0989a
.L_09896:
/* 09896 */    movs r0, #0
.L_09898:
/* 09898 */    pop {r4, pc}
.L_0989a:
/* 0989a */    mov r0, r4
/* 0989c */    bl fn_04e68
/* 098a0 */    cmp r0, #0
/* 098a2 */    beq .L_09896
/* 098a4 */    ldr r3, pool_098ac
/* 098a6 */    ldrh r0, [r3, #0x26]
/* 098a8 */    b .L_09898
/* 098aa */    nop /* alignment */
pool_098ac:
/* 098ac */    .word 0x20003858

fn_098b0:
/* 098b0 */    push.w {r4, r5, r6, r7, r8, lr}
/* 098b4 */    mov.w ip, #0x12
/* 098b8 */    adds r6, r0, r1
/* 098ba */    mov r5, r0
/* 098bc */    mov r1, r3
/* 098be */    mov r0, r2
/* 098c0 */    movs r7, #0
.L_098c2:
/* 098c2 */    cmp r5, r6
/* 098c4 */    blo .L_098ca
/* 098c6 */    pop.w {r4, r5, r6, r7, r8, pc}
.L_098ca:
/* 098ca */    ldrb r3, [r5], #1
/* 098ce */    eor.w r2, r3, r0
/* 098d2 */    umull r8, r3, r2, ip
/* 098d6 */    lsls r0, r1, #5
/* 098d8 */    lsls r4, r2, #5
/* 098da */    adds.w r4, r4, r8
/* 098de */    orr.w r0, r0, r2, lsr #27
/* 098e2 */    mla r3, ip, r1, r3
/* 098e6 */    adc.w r3, r3, r0
/* 098ea */    lsl.w r8, r2, #7
/* 098ee */    adds r4, r4, r2
/* 098f0 */    lsl.w r0, r1, #7
/* 098f4 */    adc.w r3, r1, r3
/* 098f8 */    lsl.w lr, r2, #8
/* 098fc */    orr.w r0, r0, r2, lsr #25
/* 09900 */    adds.w r4, r4, r8
/* 09904 */    lsl.w r1, r1, #8
/* 09908 */    adc.w r3, r3, r0
/* 0990c */    orr.w r1, r1, r2, lsr #24
/* 09910 */    adds.w r4, r4, lr
/* 09914 */    adc.w r3, r3, r1
/* 09918 */    add.w r1, lr, r3
/* 0991c */    adds r0, r7, r4
/* 0991e */    b .L_098c2
