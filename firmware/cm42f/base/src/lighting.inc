/* CM42F Thumb code. Left column is the application-relative offset. */

light_key_group_7820:
/* 06bd2 */    ldrb r3, [r1, #5]
/* 06bd4 */    push {r4, lr}
/* 06bd6 */    mov r4, r0
/* 06bd8 */    cbnz r3, .L_06bde
.L_06bda:
/* 06bda */    movs r0, #1
.L_06bdc:
/* 06bdc */    pop {r4, pc}
.L_06bde:
/* 06bde */    bl fn_056c0
/* 06be2 */    and r3, r0, #0x22
/* 06be6 */    sub.w r0, r4, #0x7800
/* 06bea */    subs r0, #0x20
/* 06bec */    cmp r0, #0xa
/* 06bee */    bhi .L_06bda
/* 06bf0 */    tbb [pc, r0]
dispatch_06bf4:
    .byte (.L_06c00 - dispatch_06bf4) / 2
    .byte (.L_06c08 - dispatch_06bf4) / 2
    .byte (.L_06c10 - dispatch_06bf4) / 2
    .byte (.L_06c1a - dispatch_06bf4) / 2
    .byte (.L_06c22 - dispatch_06bf4) / 2
    .byte (.L_06c2c - dispatch_06bf4) / 2
    .byte (.L_06c34 - dispatch_06bf4) / 2
    .byte (.L_06c3e - dispatch_06bf4) / 2
    .byte (.L_06c46 - dispatch_06bf4) / 2
    .byte (.L_06c50 - dispatch_06bf4) / 2
    .byte (.L_06c58 - dispatch_06bf4) / 2
/* 06bff */    .space 1, 0
.L_06c00:
/* 06c00 */    bl fn_08958
.L_06c04:
/* 06c04 */    movs r0, #0
/* 06c06 */    b .L_06bdc
.L_06c08:
/* 06c08 */    cbz r3, .L_06c14
.L_06c0a:
/* 06c0a */    bl fn_08a80
/* 06c0e */    b .L_06c04
.L_06c10:
/* 06c10 */    cmp r3, #0
/* 06c12 */    beq .L_06c0a
.L_06c14:
/* 06c14 */    bl fn_08a58
/* 06c18 */    b .L_06c04
.L_06c1a:
/* 06c1a */    cbz r3, .L_06c26
.L_06c1c:
/* 06c1c */    bl fn_08b14
/* 06c20 */    b .L_06c04
.L_06c22:
/* 06c22 */    cmp r3, #0
/* 06c24 */    beq .L_06c1c
.L_06c26:
/* 06c26 */    bl fn_08af0
/* 06c2a */    b .L_06c04
.L_06c2c:
/* 06c2c */    cbz r3, .L_06c38
.L_06c2e:
/* 06c2e */    bl fn_08b68
/* 06c32 */    b .L_06c04
.L_06c34:
/* 06c34 */    cmp r3, #0
/* 06c36 */    beq .L_06c2e
.L_06c38:
/* 06c38 */    bl fn_08b40
/* 06c3c */    b .L_06c04
.L_06c3e:
/* 06c3e */    cbz r3, .L_06c4a
.L_06c40:
/* 06c40 */    bl fn_08bbc
/* 06c44 */    b .L_06c04
.L_06c46:
/* 06c46 */    cmp r3, #0
/* 06c48 */    beq .L_06c40
.L_06c4a:
/* 06c4a */    bl fn_08b94
/* 06c4e */    b .L_06c04
.L_06c50:
/* 06c50 */    cbz r3, .L_06c5c
.L_06c52:
/* 06c52 */    bl fn_08c14
/* 06c56 */    b .L_06c04
.L_06c58:
/* 06c58 */    cmp r3, #0
/* 06c5a */    beq .L_06c52
.L_06c5c:
/* 06c5c */    bl fn_08bf8
/* 06c60 */    b .L_06c04

light_key_group_7840:
/* 06c62 */    push {r3, r4, r5, lr}
/* 06c64 */    ldrb r5, [r1, #5]
/* 06c66 */    mov r4, r0
/* 06c68 */    cbz r5, .L_06c70
.L_06c6a:
/* 06c6a */    movs r5, #1
.L_06c6c:
/* 06c6c */    mov r0, r5
/* 06c6e */    pop {r3, r4, r5, pc}
.L_06c70:
/* 06c70 */    bl fn_056c0
/* 06c74 */    and r3, r0, #0x22
/* 06c78 */    sub.w r0, r4, #0x7800
/* 06c7c */    subs r0, #0x40
/* 06c7e */    cmp r0, #0xc
/* 06c80 */    bhi .L_06c6a
/* 06c82 */    tbb [pc, r0]
dispatch_06c86:
    .byte (.L_06c94 - dispatch_06c86) / 2
    .byte (.L_06c9a - dispatch_06c86) / 2
    .byte (.L_06ca0 - dispatch_06c86) / 2
    .byte (.L_06ca6 - dispatch_06c86) / 2
    .byte (.L_06cae - dispatch_06c86) / 2
    .byte (.L_06cb8 - dispatch_06c86) / 2
    .byte (.L_06cc0 - dispatch_06c86) / 2
    .byte (.L_06cca - dispatch_06c86) / 2
    .byte (.L_06cd2 - dispatch_06c86) / 2
    .byte (.L_06cdc - dispatch_06c86) / 2
    .byte (.L_06ce4 - dispatch_06c86) / 2
    .byte (.L_06cee - dispatch_06c86) / 2
    .byte (.L_06cf6 - dispatch_06c86) / 2
/* 06c93 */    .space 1, 0
.L_06c94:
/* 06c94 */    bl fn_08984
/* 06c98 */    b .L_06c6c
.L_06c9a:
/* 06c9a */    bl fn_089b4
/* 06c9e */    b .L_06c6c
.L_06ca0:
/* 06ca0 */    bl fn_08958
/* 06ca4 */    b .L_06c6c
.L_06ca6:
/* 06ca6 */    cbz r3, .L_06cb2
.L_06ca8:
/* 06ca8 */    bl fn_08a80
/* 06cac */    b .L_06c6c
.L_06cae:
/* 06cae */    cmp r3, #0
/* 06cb0 */    beq .L_06ca8
.L_06cb2:
/* 06cb2 */    bl fn_08a58
/* 06cb6 */    b .L_06c6c
.L_06cb8:
/* 06cb8 */    cbz r3, .L_06cc4
.L_06cba:
/* 06cba */    bl fn_08b14
/* 06cbe */    b .L_06c6c
.L_06cc0:
/* 06cc0 */    cmp r3, #0
/* 06cc2 */    beq .L_06cba
.L_06cc4:
/* 06cc4 */    bl fn_08af0
/* 06cc8 */    b .L_06c6c
.L_06cca:
/* 06cca */    cbz r3, .L_06cd6
.L_06ccc:
/* 06ccc */    bl fn_08b68
/* 06cd0 */    b .L_06c6c
.L_06cd2:
/* 06cd2 */    cmp r3, #0
/* 06cd4 */    beq .L_06ccc
.L_06cd6:
/* 06cd6 */    bl fn_08b40
/* 06cda */    b .L_06c6c
.L_06cdc:
/* 06cdc */    cbz r3, .L_06ce8
.L_06cde:
/* 06cde */    bl fn_08bbc
/* 06ce2 */    b .L_06c6c
.L_06ce4:
/* 06ce4 */    cmp r3, #0
/* 06ce6 */    beq .L_06cde
.L_06ce8:
/* 06ce8 */    bl fn_08b94
/* 06cec */    b .L_06c6c
.L_06cee:
/* 06cee */    cbz r3, .L_06cfa
.L_06cf0:
/* 06cf0 */    bl fn_08c14
/* 06cf4 */    b .L_06c6c
.L_06cf6:
/* 06cf6 */    cmp r3, #0
/* 06cf8 */    beq .L_06cf0
.L_06cfa:
/* 06cfa */    bl fn_08bf8
/* 06cfe */    b .L_06c6c
.L_06d00:
/* 06d00 */    push {r4, r5, lr}
/* 06d02 */    sub sp, #0x14
/* 06d04 */    tst.w r0, #0xff00
/* 06d08 */    str r0, [sp, #4]
/* 06d0a */    ubfx r5, r0, #8, #8
/* 06d0e */    ubfx r2, r0, #0x10, #8
/* 06d12 */    bne .L_06d30
/* 06d14 */    cbz r1, .L_06d1a
/* 06d16 */    ldr r3, pool_06dd8
/* 06d18 */    ldrb r2, [r3, r2]
.L_06d1a:
/* 06d1a */    mov r1, r2
/* 06d1c */    mov r3, r2
.L_06d1e:
/* 06d1e */    movs r0, #0
/* 06d20 */    bfi r0, r1, #0, #8
/* 06d24 */    bfi r0, r3, #8, #8
/* 06d28 */    bfi r0, r2, #0x10, #8
/* 06d2c */    add sp, #0x14
/* 06d2e */    pop {r4, r5, pc}
.L_06d30:
/* 06d30 */    ldrb.w r4, [sp, #4]
/* 06d34 */    cmp r1, #0
/* 06d36 */    beq .L_06dac
/* 06d38 */    ldr r3, pool_06dd8
/* 06d3a */    ldrb r1, [r3, r2]
.L_06d3c:
/* 06d3c */    add.w r0, r4, r4, lsl #1
/* 06d40 */    movs r3, #0xff
/* 06d42 */    lsls r0, r0, #1
/* 06d44 */    udiv r0, r0, r3
/* 06d48 */    mvn r3, #0x54
/* 06d4c */    muls r3, r0, r3
/* 06d4e */    add.w r3, r3, r4, lsl #1
/* 06d52 */    add.w r3, r3, r3, lsl #1
/* 06d56 */    uxtb r3, r3
/* 06d58 */    smulbb r4, r5, r3
/* 06d5c */    rsb.w r3, r3, #0xff
/* 06d60 */    muls r3, r5, r3
/* 06d62 */    asrs r4, r4, #8
/* 06d64 */    asrs r3, r3, #8
/* 06d66 */    rsb.w r2, r5, #0xff
/* 06d6a */    rsb.w r4, r4, #0xff
/* 06d6e */    rsb.w r3, r3, #0xff
/* 06d72 */    muls r2, r1, r2
/* 06d74 */    muls r4, r1, r4
/* 06d76 */    muls r3, r1, r3
/* 06d78 */    ubfx r2, r2, #8, #8
/* 06d7c */    ubfx r4, r4, #8, #8
/* 06d80 */    ubfx r3, r3, #8, #8
/* 06d84 */    uxtb r1, r1
/* 06d86 */    cmp r0, #6
/* 06d88 */    bhi .L_06dd2
/* 06d8a */    adr r5, #4
/* 06d8c */    ldr.w pc, [r5, r0, lsl #2]
dispatch_06d90:
    .word .L_06d1e + 1
    .word .L_06db0 + 1
    .word .L_06db6 + 1
    .word .L_06dc0 + 1
    .word .L_06dca + 1
    .word .L_06dd2 + 1
    .word .L_06d1e + 1
.L_06dac:
/* 06dac */    mov r1, r2
/* 06dae */    b .L_06d3c
.L_06db0:
/* 06db0 */    mov r3, r1
/* 06db2 */    mov r1, r4
/* 06db4 */    b .L_06d1e
.L_06db6:
/* 06db6 */    mov r0, r1
/* 06db8 */    mov r1, r2
/* 06dba */    mov r2, r3
/* 06dbc */    mov r3, r0
/* 06dbe */    b .L_06d1e
.L_06dc0:
/* 06dc0 */    mov r0, r1
/* 06dc2 */    mov r3, r4
/* 06dc4 */    mov r1, r2
.L_06dc6:
/* 06dc6 */    mov r2, r0
/* 06dc8 */    b .L_06d1e
.L_06dca:
/* 06dca */    mov r0, r1
/* 06dcc */    mov r1, r3
/* 06dce */    mov r3, r2
/* 06dd0 */    b .L_06dc6
.L_06dd2:
/* 06dd2 */    mov r3, r2
/* 06dd4 */    mov r2, r4
/* 06dd6 */    b .L_06d1e
pool_06dd8:
/* 06dd8 */    .word 0x0802127c
.L_06ddc:
/* 06ddc */    sub sp, #0x10
/* 06dde */    movs r1, #1
/* 06de0 */    add sp, #0x10
/* 06de2 */    b.w .L_06d00

fn_06de6:
/* 06de6 */    cmp r0, #1
/* 06de8 */    push {r4, r5, lr}
/* 06dea */    bhi .L_06df0
/* 06dec */    uxtb r0, r0
.L_06dee:
/* 06dee */    pop {r4, r5, pc}
.L_06df0:
/* 06df0 */    cmp.w r0, #0x1ee0
/* 06df4 */    ittte ls
/* 06df6 */    lsrls r2, r0, #5
/* 06df8 */    addls r2, #8
/* 06dfa */    uxtbls r2, r2
/* 06dfc */    movhi r2, #0xff
/* 06dfe */    movs r4, #1
.L_06e00:
/* 06e00 */    adds r3, r4, r2
/* 06e02 */    asrs r1, r3, #1
/* 06e04 */    ubfx r5, r3, #1, #8
/* 06e08 */    ubfx r3, r3, #1, #0x10
/* 06e0c */    smulbb r3, r3, r3
/* 06e10 */    uxth r3, r3
/* 06e12 */    cmp r3, r0
/* 06e14 */    bls .L_06e24
/* 06e16 */    subs r5, #1
/* 06e18 */    uxtb r2, r5
.L_06e1a:
/* 06e1a */    cmp r4, r2
/* 06e1c */    bls .L_06e00
/* 06e1e */    subs r4, #1
/* 06e20 */    uxtb r0, r4
/* 06e22 */    b .L_06dee
.L_06e24:
/* 06e24 */    cmp r1, #0xff
/* 06e26 */    beq .L_06e2e
/* 06e28 */    adds r5, #1
/* 06e2a */    uxtb r4, r5
/* 06e2c */    b .L_06e1a
.L_06e2e:
/* 06e2e */    mov r0, r1
/* 06e30 */    b .L_06dee
/* 06e32 */    .space 2, 0

fn_06e34:
/* 06e34 */    ands r2, r0, #0x40
/* 06e38 */    itte ne
/* 06e3a */    mvnne r3, r0
/* 06e3c */    uxtbne r3, r3
/* 06e3e */    moveq r3, r0
/* 06e40 */    push {r4, lr}
/* 06e42 */    and r1, r3, #0xf
/* 06e46 */    cbz r2, .L_06e4a
/* 06e48 */    adds r1, #1
.L_06e4a:
/* 06e4a */    ldr r4, pool_06e74
/* 06e4c */    ubfx r3, r3, #4, #2
/* 06e50 */    add.w r2, r4, r3, lsl #1
/* 06e54 */    ldrb.w r3, [r4, r3, lsl #1]
/* 06e58 */    ldrb r2, [r2, #1]
/* 06e5a */    smulbb r2, r2, r1
/* 06e5e */    add.w r3, r3, r2, asr #4
/* 06e62 */    uxtb r3, r3
/* 06e64 */    lsls r2, r0, #0x18
/* 06e66 */    itt mi
/* 06e68 */    rsbmi r3, r3, #0
/* 06e6a */    uxtbmi r3, r3
/* 06e6c */    eor r0, r3, #0x80
/* 06e70 */    pop {r4, pc}
/* 06e72 */    nop /* alignment */
pool_06e74:
/* 06e74 */    .word 0x08021264

fn_06e78:
/* 06e78 */    push {r0, r1, r2, r3, r4, lr}
/* 06e7a */    ubfx r4, r0, #0x10, #8
/* 06e7e */    str r0, [sp, #4]
/* 06e80 */    lsrs r0, r2, #1
/* 06e82 */    bl fn_06e34
/* 06e86 */    sub.w r3, r0, #0x80
/* 06e8a */    sxtb r3, r3
/* 06e8c */    cmp r3, #0
/* 06e8e */    itt lt
/* 06e90 */    rsblt.w r0, r0, #0x80
/* 06e94 */    sxtblt r3, r0
/* 06e96 */    lsls r3, r3, #1
/* 06e98 */    uxtb r3, r3
/* 06e9a */    mla r3, r4, r3, r3
/* 06e9e */    asrs r3, r3, #8
/* 06ea0 */    strb.w r3, [sp, #6]
/* 06ea4 */    ldr r3, [sp, #4]
/* 06ea6 */    movs r0, #0
/* 06ea8 */    uxtb r2, r3
/* 06eaa */    bfi r0, r2, #0, #8
/* 06eae */    ubfx r2, r3, #8, #8
/* 06eb2 */    bfi r0, r2, #8, #8
/* 06eb6 */    ubfx r3, r3, #0x10, #8
/* 06eba */    bfi r0, r3, #0x10, #8
/* 06ebe */    add sp, #0x10
/* 06ec0 */    pop {r4, pc}
/* 06ec2 */    .space 2, 0

fn_06ec4:
/* 06ec4 */    sub sp, #0x10
/* 06ec6 */    adds r1, #0x18
/* 06ec8 */    ldr r3, pool_06f18
/* 06eca */    str r0, [sp, #4]
/* 06ecc */    ldrb.w r3, [r3, r1, lsl #1]
/* 06ed0 */    movs r1, #0xe5
/* 06ed2 */    smulbb r3, r3, r1
/* 06ed6 */    rsb r3, r2, r3, lsr #8
/* 06eda */    adds r3, #0x1c
/* 06edc */    cmp r3, #0
/* 06ede */    ubfx r0, r0, #8, #8
/* 06ee2 */    it lt
/* 06ee4 */    rsblt r3, r3, #0
/* 06ee6 */    sub.w r3, r0, r3, lsl #3
/* 06eea */    sxth r3, r3
/* 06eec */    bic.w r3, r3, r3, asr #31
/* 06ef0 */    mla r3, r0, r3, r3
/* 06ef4 */    asrs r3, r3, #8
/* 06ef6 */    strb.w r3, [sp, #5]
/* 06efa */    ldr r3, [sp, #4]
/* 06efc */    movs r0, #0
/* 06efe */    uxtb r2, r3
/* 06f00 */    bfi r0, r2, #0, #8
/* 06f04 */    ubfx r2, r3, #8, #8
/* 06f08 */    bfi r0, r2, #8, #8
/* 06f0c */    ubfx r3, r3, #0x10, #8
/* 06f10 */    bfi r0, r3, #0x10, #8
/* 06f14 */    add sp, #0x10
/* 06f16 */    bx lr
pool_06f18:
/* 06f18 */    .word 0x20000d1a

fn_06f1c:
/* 06f1c */    sub sp, #0x10
/* 06f1e */    adds r1, #0x18
/* 06f20 */    ldr r3, pool_06f70
/* 06f22 */    str r0, [sp, #4]
/* 06f24 */    ldrb.w r3, [r3, r1, lsl #1]
/* 06f28 */    movs r1, #0xe5
/* 06f2a */    smulbb r3, r3, r1
/* 06f2e */    rsb r3, r2, r3, lsr #8
/* 06f32 */    adds r3, #0x1c
/* 06f34 */    cmp r3, #0
/* 06f36 */    ubfx r0, r0, #0x10, #8
/* 06f3a */    it lt
/* 06f3c */    rsblt r3, r3, #0
/* 06f3e */    sub.w r3, r0, r3, lsl #3
/* 06f42 */    sxth r3, r3
/* 06f44 */    bic.w r3, r3, r3, asr #31
/* 06f48 */    mla r3, r0, r3, r3
/* 06f4c */    asrs r3, r3, #8
/* 06f4e */    strb.w r3, [sp, #6]
/* 06f52 */    ldr r3, [sp, #4]
/* 06f54 */    movs r0, #0
/* 06f56 */    uxtb r2, r3
/* 06f58 */    bfi r0, r2, #0, #8
/* 06f5c */    ubfx r2, r3, #8, #8
/* 06f60 */    bfi r0, r2, #8, #8
/* 06f64 */    ubfx r3, r3, #0x10, #8
/* 06f68 */    bfi r0, r3, #0x10, #8
/* 06f6c */    add sp, #0x10
/* 06f6e */    bx lr
pool_06f70:
/* 06f70 */    .word 0x20000d1a

fn_06f74:
/* 06f74 */    sub sp, #0x10
/* 06f76 */    str r0, [sp, #4]
/* 06f78 */    strb.w r2, [sp, #4]
/* 06f7c */    ldr r3, [sp, #4]
/* 06f7e */    movs r0, #0
/* 06f80 */    uxtb r2, r3
/* 06f82 */    bfi r0, r2, #0, #8
/* 06f86 */    ubfx r2, r3, #8, #8
/* 06f8a */    bfi r0, r2, #8, #8
/* 06f8e */    ubfx r3, r3, #0x10, #8
/* 06f92 */    bfi r0, r3, #0x10, #8
/* 06f96 */    add sp, #0x10
/* 06f98 */    bx lr
/* 06f9a */    .space 2, 0

fn_06f9c:
/* 06f9c */    sub sp, #0x10
/* 06f9e */    adds r1, #0x18
/* 06fa0 */    ldr r3, pool_06fcc
/* 06fa2 */    str r0, [sp, #4]
/* 06fa4 */    ldrb.w r3, [r3, r1, lsl #1]
/* 06fa8 */    subs r3, r3, r2
/* 06faa */    strb.w r3, [sp, #4]
/* 06fae */    ldr r3, [sp, #4]
/* 06fb0 */    movs r0, #0
/* 06fb2 */    uxtb r2, r3
/* 06fb4 */    bfi r0, r2, #0, #8
/* 06fb8 */    ubfx r2, r3, #8, #8
/* 06fbc */    bfi r0, r2, #8, #8
/* 06fc0 */    ubfx r3, r3, #0x10, #8
/* 06fc4 */    bfi r0, r3, #0x10, #8
/* 06fc8 */    add sp, #0x10
/* 06fca */    bx lr
pool_06fcc:
/* 06fcc */    .word 0x20000d1a

fn_06fd0:
/* 06fd0 */    ldr r3, pool_07004
/* 06fd2 */    sub sp, #0x10
/* 06fd4 */    add.w r3, r3, r1, lsl #1
/* 06fd8 */    str r0, [sp, #4]
/* 06fda */    ldrb.w r3, [r3, #0x31]
/* 06fde */    subs r3, r3, r2
/* 06fe0 */    strb.w r3, [sp, #4]
/* 06fe4 */    ldr r3, [sp, #4]
/* 06fe6 */    movs r0, #0
/* 06fe8 */    uxtb r2, r3
/* 06fea */    bfi r0, r2, #0, #8
/* 06fee */    ubfx r2, r3, #8, #8
/* 06ff2 */    bfi r0, r2, #8, #8
/* 06ff6 */    ubfx r3, r3, #0x10, #8
/* 06ffa */    bfi r0, r3, #0x10, #8
/* 06ffe */    add sp, #0x10
/* 07000 */    bx lr
/* 07002 */    nop /* alignment */
pool_07004:
/* 07004 */    .word 0x20000d1a

fn_07008:
/* 07008 */    push {r4, r5, lr}
/* 0700a */    ldr r5, pool_07058
/* 0700c */    sub sp, #0x14
/* 0700e */    adds r1, #0x18
/* 07010 */    add.w r3, r5, r1, lsl #1
/* 07014 */    str r0, [sp, #4]
/* 07016 */    ldrb r3, [r3, #1]
/* 07018 */    sub.w r4, r3, #0x20
/* 0701c */    sxtb r4, r4
/* 0701e */    cmp r4, #0
/* 07020 */    itt lt
/* 07022 */    rsblt.w r3, r3, #0x20
/* 07026 */    sxtblt r4, r3
/* 07028 */    ldrb.w r3, [r5, r1, lsl #1]
/* 0702c */    subs r2, r3, r2
/* 0702e */    add r2, r4
/* 07030 */    uxtb r0, r0
/* 07032 */    add r0, r2
/* 07034 */    strb.w r0, [sp, #4]
/* 07038 */    ldr r3, [sp, #4]
/* 0703a */    movs r0, #0
/* 0703c */    uxtb r2, r3
/* 0703e */    bfi r0, r2, #0, #8
/* 07042 */    ubfx r2, r3, #8, #8
/* 07046 */    bfi r0, r2, #8, #8
/* 0704a */    ubfx r3, r3, #0x10, #8
/* 0704e */    bfi r0, r3, #0x10, #8
/* 07052 */    add sp, #0x14
/* 07054 */    pop {r4, r5, pc}
/* 07056 */    nop /* alignment */
pool_07058:
/* 07058 */    .word 0x20000d1a

fn_0705c:
/* 0705c */    sub sp, #0x10
/* 0705e */    add.w r3, r3, r3, lsl #1
/* 07062 */    ldrb.w r2, [sp, #0x10]
/* 07066 */    str r0, [sp, #4]
/* 07068 */    add.w r3, r2, r3, lsr #1
/* 0706c */    strb.w r3, [sp, #4]
/* 07070 */    ldr r3, [sp, #4]
/* 07072 */    movs r0, #0
/* 07074 */    uxtb r2, r3
/* 07076 */    bfi r0, r2, #0, #8
/* 0707a */    ubfx r2, r3, #8, #8
/* 0707e */    bfi r0, r2, #8, #8
/* 07082 */    ubfx r3, r3, #0x10, #8
/* 07086 */    bfi r0, r3, #0x10, #8
/* 0708a */    add sp, #0x10
/* 0708c */    bx lr

fn_0708e:
/* 0708e */    push {r0, r1, r2, r3, r4, lr}
/* 07090 */    str r0, [sp, #4]
/* 07092 */    sxtb r0, r1
/* 07094 */    cmp r0, #0
/* 07096 */    itt lt
/* 07098 */    rsblt r1, r1, #0
/* 0709a */    sxtblt r0, r1
/* 0709c */    muls r2, r2, r2
/* 0709e */    rsb.w r0, r0, #0x38
/* 070a2 */    smlabb r0, r0, r0, r2
/* 070a6 */    uxth r0, r0
/* 070a8 */    mov r4, r3
/* 070aa */    bl fn_06de6
/* 070ae */    add.w r0, r0, r0, lsl #1
/* 070b2 */    add r4, r0
/* 070b4 */    strb.w r4, [sp, #4]
/* 070b8 */    ldr r3, [sp, #4]
/* 070ba */    movs r0, #0
/* 070bc */    uxtb r2, r3
/* 070be */    bfi r0, r2, #0, #8
/* 070c2 */    ubfx r2, r3, #8, #8
/* 070c6 */    bfi r0, r2, #8, #8
/* 070ca */    ubfx r3, r3, #0x10, #8
/* 070ce */    bfi r0, r3, #0x10, #8
/* 070d2 */    add sp, #0x10
/* 070d4 */    pop {r4, pc}
/* 070d6 */    .space 2, 0

fn_070d8:
/* 070d8 */    push {r0, r1, r2, r3, r4, lr}
/* 070da */    ldr r4, pool_07124
/* 070dc */    str r0, [sp, #4]
/* 070de */    adds r3, #0x18
/* 070e0 */    add.w r0, r4, r3, lsl #1
/* 070e4 */    ldrb.w r3, [r4, r3, lsl #1]
/* 070e8 */    ldrb r0, [r0, #1]
/* 070ea */    subs r3, #0x70
/* 070ec */    muls r3, r1, r3
/* 070ee */    subs r0, #0x20
/* 070f0 */    mla r2, r2, r0, r3
/* 070f4 */    cmp r2, #0
/* 070f6 */    ldrb.w r3, [sp, #4]
/* 070fa */    it lt
/* 070fc */    addlt r2, #0x7f
/* 070fe */    add.w r3, r3, r2, asr #7
/* 07102 */    strb.w r3, [sp, #4]
/* 07106 */    ldr r3, [sp, #4]
/* 07108 */    movs r0, #0
/* 0710a */    uxtb r2, r3
/* 0710c */    bfi r0, r2, #0, #8
/* 07110 */    ubfx r2, r3, #8, #8
/* 07114 */    bfi r0, r2, #8, #8
/* 07118 */    ubfx r3, r3, #0x10, #8
/* 0711c */    bfi r0, r3, #0x10, #8
/* 07120 */    add sp, #0x10
/* 07122 */    pop {r4, pc}
pool_07124:
/* 07124 */    .word 0x20000d1a

fn_07128:
/* 07128 */    push {r0, r1, r2, r3, r4, lr}
/* 0712a */    ldr r4, pool_07174
/* 0712c */    str r0, [sp, #4]
/* 0712e */    adds r3, #0x18
/* 07130 */    add.w r0, r4, r3, lsl #1
/* 07134 */    ldrb.w r3, [r4, r3, lsl #1]
/* 07138 */    ldrb r0, [r0, #1]
/* 0713a */    subs r3, #0x70
/* 0713c */    muls r3, r1, r3
/* 0713e */    subs r0, #0x20
/* 07140 */    mla r2, r2, r0, r3
/* 07144 */    cmp r2, #0
/* 07146 */    ldrb.w r3, [sp, #4]
/* 0714a */    it lt
/* 0714c */    addlt r2, #0x3f
/* 0714e */    add.w r3, r3, r2, asr #6
/* 07152 */    strb.w r3, [sp, #4]
/* 07156 */    ldr r3, [sp, #4]
/* 07158 */    movs r0, #0
/* 0715a */    uxtb r2, r3
/* 0715c */    bfi r0, r2, #0, #8
/* 07160 */    ubfx r2, r3, #8, #8
/* 07164 */    bfi r0, r2, #8, #8
/* 07168 */    ubfx r3, r3, #0x10, #8
/* 0716c */    bfi r0, r3, #0x10, #8
/* 07170 */    add sp, #0x10
/* 07172 */    pop {r4, pc}
pool_07174:
/* 07174 */    .word 0x20000d1a

fn_07178:
/* 07178 */    push {r4, r5, lr}
/* 0717a */    ldr r5, pool_071d8
/* 0717c */    sub sp, #0x14
/* 0717e */    adds r3, #0x18
/* 07180 */    add.w r4, r5, r3, lsl #1
/* 07184 */    str r0, [sp, #4]
/* 07186 */    ldrb r4, [r4, #1]
/* 07188 */    subs r4, #0x20
/* 0718a */    muls r4, r2, r4
/* 0718c */    ldrb.w r2, [r5, r3, lsl #1]
/* 07190 */    sub.w r3, r2, #0x70
/* 07194 */    sxtb r3, r3
/* 07196 */    cmp r3, #0
/* 07198 */    itt lt
/* 0719a */    rsblt.w r2, r2, #0x70
/* 0719e */    sxtblt r3, r2
/* 071a0 */    rsb.w r3, r3, #0x38
/* 071a4 */    mla r1, r1, r3, r4
/* 071a8 */    adds.w r1, r1, r1, lsl #1
/* 071ac */    it mi
/* 071ae */    addmi r1, #0x7f
/* 071b0 */    uxtb r0, r0
/* 071b2 */    add.w r0, r0, r1, asr #7
/* 071b6 */    strb.w r0, [sp, #4]
/* 071ba */    ldr r3, [sp, #4]
/* 071bc */    movs r0, #0
/* 071be */    uxtb r2, r3
/* 071c0 */    bfi r0, r2, #0, #8
/* 071c4 */    ubfx r2, r3, #8, #8
/* 071c8 */    bfi r0, r2, #8, #8
/* 071cc */    ubfx r3, r3, #0x10, #8
/* 071d0 */    bfi r0, r3, #0x10, #8
/* 071d4 */    add sp, #0x14
/* 071d6 */    pop {r4, r5, pc}
pool_071d8:
/* 071d8 */    .word 0x20000d1a

fn_071dc:
/* 071dc */    push {r0, r1, r2, r3, r4, lr}
/* 071de */    uxtb r4, r0
/* 071e0 */    str r0, [sp, #4]
/* 071e2 */    lsrs r0, r2, #1
/* 071e4 */    bl fn_06e34
/* 071e8 */    sub.w r3, r0, #0x80
/* 071ec */    sxtb r3, r3
/* 071ee */    cmp r3, #0
/* 071f0 */    itt lt
/* 071f2 */    rsblt.w r0, r0, #0x80
/* 071f6 */    sxtblt r3, r0
/* 071f8 */    lsls r3, r3, #1
/* 071fa */    and r3, r3, #0xfe
/* 071fe */    add.w r2, r3, r3, lsl #1
/* 07202 */    add.w r3, r3, r2, lsl #2
/* 07206 */    add.w r4, r4, r3, lsr #8
/* 0720a */    strb.w r4, [sp, #4]
/* 0720e */    ldr r3, [sp, #4]
/* 07210 */    movs r0, #0
/* 07212 */    uxtb r2, r3
/* 07214 */    bfi r0, r2, #0, #8
/* 07218 */    ubfx r2, r3, #8, #8
/* 0721c */    bfi r0, r2, #8, #8
/* 07220 */    ubfx r3, r3, #0x10, #8
/* 07224 */    bfi r0, r3, #0x10, #8
/* 07228 */    add sp, #0x10
/* 0722a */    pop {r4, pc}

fn_0722c:
/* 0722c */    push {r4, r5, lr}
/* 0722e */    sub sp, #0x14
/* 07230 */    mov r5, r1
/* 07232 */    str r0, [sp, #4]
/* 07234 */    uxtb r4, r0
/* 07236 */    mov r0, r2
/* 07238 */    bl fn_06e34
/* 0723c */    adds r5, #0x18
/* 0723e */    ldr r3, pool_0728c
/* 07240 */    ldrb.w r3, [r3, r5, lsl #1]
/* 07244 */    adds r2, r0, r3
/* 07246 */    uxtb r2, r2
/* 07248 */    sub.w r3, r2, #0x80
/* 0724c */    sxtb r3, r3
/* 0724e */    cmp r3, #0
/* 07250 */    itt lt
/* 07252 */    rsblt.w r2, r2, #0x80
/* 07256 */    sxtblt r3, r2
/* 07258 */    lsls r3, r3, #1
/* 0725a */    and r3, r3, #0xfe
/* 0725e */    add.w r2, r3, r3, lsl #1
/* 07262 */    add.w r3, r3, r2, lsl #2
/* 07266 */    add.w r4, r4, r3, lsr #8
/* 0726a */    strb.w r4, [sp, #4]
/* 0726e */    ldr r3, [sp, #4]
/* 07270 */    movs r0, #0
/* 07272 */    uxtb r2, r3
/* 07274 */    bfi r0, r2, #0, #8
/* 07278 */    ubfx r2, r3, #8, #8
/* 0727c */    bfi r0, r2, #8, #8
/* 07280 */    ubfx r3, r3, #0x10, #8
/* 07284 */    bfi r0, r3, #0x10, #8
/* 07288 */    add sp, #0x14
/* 0728a */    pop {r4, r5, pc}
pool_0728c:
/* 0728c */    .word 0x20000d1a

fn_07290:
/* 07290 */    sub sp, #0x10
/* 07292 */    ldr r3, pool_072dc
/* 07294 */    str r0, [sp, #4]
/* 07296 */    adds r1, #0x18
/* 07298 */    uxtb r0, r0
/* 0729a */    ldrb.w r1, [r3, r1, lsl #1]
/* 0729e */    subs r3, r1, r2
/* 072a0 */    sxtb r3, r3
/* 072a2 */    cmp r3, #0
/* 072a4 */    itt lt
/* 072a6 */    sublt r2, r2, r1
/* 072a8 */    sxtblt r3, r2
/* 072aa */    uxtb r3, r3
/* 072ac */    add.w r3, r3, r3, lsl #2
/* 072b0 */    add.w r3, r3, r3, lsl #2
/* 072b4 */    add.w r0, r0, r3, lsr #8
/* 072b8 */    strb.w r0, [sp, #4]
/* 072bc */    ldr r3, [sp, #4]
/* 072be */    movs r0, #0
/* 072c0 */    uxtb r2, r3
/* 072c2 */    bfi r0, r2, #0, #8
/* 072c6 */    ubfx r2, r3, #8, #8
/* 072ca */    bfi r0, r2, #8, #8
/* 072ce */    ubfx r3, r3, #0x10, #8
/* 072d2 */    bfi r0, r3, #0x10, #8
/* 072d6 */    add sp, #0x10
/* 072d8 */    bx lr
/* 072da */    nop /* alignment */
pool_072dc:
/* 072dc */    .word 0x20000d1a

fn_072e0:
/* 072e0 */    sub sp, #0x10
/* 072e2 */    mvns r1, r1
/* 072e4 */    str r0, [sp, #4]
/* 072e6 */    uxtb r1, r1
/* 072e8 */    ubfx r0, r0, #0x10, #8
/* 072ec */    mla r1, r0, r1, r1
/* 072f0 */    asrs r1, r1, #8
/* 072f2 */    strb.w r1, [sp, #6]
/* 072f6 */    ldr r3, [sp, #4]
/* 072f8 */    movs r0, #0
/* 072fa */    uxtb r2, r3
/* 072fc */    bfi r0, r2, #0, #8
/* 07300 */    ubfx r2, r3, #8, #8
/* 07304 */    bfi r0, r2, #8, #8
/* 07308 */    ubfx r3, r3, #0x10, #8
/* 0730c */    bfi r0, r3, #0x10, #8
/* 07310 */    add sp, #0x10
/* 07312 */    bx lr

fn_07314:
/* 07314 */    sub sp, #0x10
/* 07316 */    mvns r1, r1
/* 07318 */    uxtb r1, r1
/* 0731a */    str r0, [sp, #4]
/* 0731c */    add.w r1, r1, r1, lsl #6
/* 07320 */    uxtb r0, r0
/* 07322 */    add.w r0, r0, r1, lsr #8
/* 07326 */    strb.w r0, [sp, #4]
/* 0732a */    ldr r3, [sp, #4]
/* 0732c */    movs r0, #0
/* 0732e */    uxtb r2, r3
/* 07330 */    bfi r0, r2, #0, #8
/* 07334 */    ubfx r2, r3, #8, #8
/* 07338 */    bfi r0, r2, #8, #8
/* 0733c */    ubfx r3, r3, #0x10, #8
/* 07340 */    bfi r0, r3, #0x10, #8
/* 07344 */    add sp, #0x10
/* 07346 */    bx lr

fn_07348:
/* 07348 */    sub sp, #0x10
/* 0734a */    add.w r2, r3, r3, lsl #2
/* 0734e */    ldrh.w r3, [sp, #0x10]
/* 07352 */    str r0, [sp, #4]
/* 07354 */    add r3, r2
/* 07356 */    uxth r3, r3
/* 07358 */    cmp r3, #0xff
/* 0735a */    it hs
/* 0735c */    movhs r3, #0xff
/* 0735e */    ubfx r0, r0, #0x10, #8
/* 07362 */    mvns r3, r3
/* 07364 */    uxtab r3, r0, r3
/* 07368 */    cmp r3, #0xff
/* 0736a */    it hs
/* 0736c */    movhs r3, #0xff
/* 0736e */    strb.w r3, [sp, #6]
/* 07372 */    ldr r3, [sp, #4]
/* 07374 */    movs r0, #0
/* 07376 */    uxtb r2, r3
/* 07378 */    bfi r0, r2, #0, #8
/* 0737c */    ubfx r2, r3, #8, #8
/* 07380 */    bfi r0, r2, #8, #8
/* 07384 */    ubfx r3, r3, #0x10, #8
/* 07388 */    bfi r0, r3, #0x10, #8
/* 0738c */    add sp, #0x10
/* 0738e */    bx lr

fn_07390:
/* 07390 */    cmp r1, #0
/* 07392 */    push {r0, r1, r2, r3, r4, lr}
/* 07394 */    it lt
/* 07396 */    rsblt r1, r1, #0
/* 07398 */    cmp r2, #0
/* 0739a */    it lt
/* 0739c */    rsblt r2, r2, #0
/* 0739e */    sxth r1, r1
/* 073a0 */    lsls r1, r1, #4
/* 073a2 */    sxth r2, r2
/* 073a4 */    cmp r1, #0xff
/* 073a6 */    lsl.w r2, r2, #4
/* 073aa */    it ge
/* 073ac */    movge r1, #0xff
/* 073ae */    cmp r2, #0xff
/* 073b0 */    it ge
/* 073b2 */    movge r2, #0xff
/* 073b4 */    sxth r1, r1
/* 073b6 */    sxth r2, r2
/* 073b8 */    ldrh.w r4, [sp, #0x18]
/* 073bc */    str r0, [sp, #4]
/* 073be */    cmp r1, r2
/* 073c0 */    it ge
/* 073c2 */    movge r1, r2
/* 073c4 */    add r3, r4
/* 073c6 */    uxtah r3, r1, r3
/* 073ca */    uxth r3, r3
/* 073cc */    cmp r3, #0xff
/* 073ce */    it hs
/* 073d0 */    movhs r3, #0xff
/* 073d2 */    ubfx r0, r0, #0x10, #8
/* 073d6 */    mvns r3, r3
/* 073d8 */    uxtab r3, r0, r3
/* 073dc */    cmp r3, #0xff
/* 073de */    it hs
/* 073e0 */    movhs r3, #0xff
/* 073e2 */    strb.w r3, [sp, #6]
/* 073e6 */    ldr r3, [sp, #4]
/* 073e8 */    movs r0, #0
/* 073ea */    uxtb r2, r3
/* 073ec */    bfi r0, r2, #0, #8
/* 073f0 */    ubfx r2, r3, #8, #8
/* 073f4 */    bfi r0, r2, #8, #8
/* 073f8 */    ubfx r3, r3, #0x10, #8
/* 073fc */    bfi r0, r3, #0x10, #8
/* 07400 */    add sp, #0x10
/* 07402 */    pop {r4, pc}

fn_07404:
/* 07404 */    push {r0, r1, r2, r3, r4, lr}
/* 07406 */    cmp r3, #0x48
/* 07408 */    str r0, [sp, #4]
/* 0740a */    ubfx r0, r0, #0x10, #8
/* 0740e */    bhi .L_07472
/* 07410 */    ldrh.w r4, [sp, #0x18]
/* 07414 */    subs r3, r4, r3
/* 07416 */    uxth r3, r3
/* 07418 */    cmp r3, #0xff
/* 0741a */    it hs
/* 0741c */    movhs r3, #0xff
.L_0741e:
/* 0741e */    adds r1, #8
/* 07420 */    uxth r1, r1
/* 07422 */    cmp r1, #0x10
/* 07424 */    bls .L_07432
/* 07426 */    add.w r1, r2, #8
/* 0742a */    uxth r1, r1
/* 0742c */    cmp r1, #0x11
/* 0742e */    it hs
/* 07430 */    movhs r3, #0xff
.L_07432:
/* 07432 */    ldr r1, pool_07478
/* 07434 */    mvns r3, r3
/* 07436 */    uxtab r3, r0, r3
/* 0743a */    cmp r2, #0
/* 0743c */    ldrb r1, [r1, #1]
/* 0743e */    it lt
/* 07440 */    addlt r2, #3
/* 07442 */    cmp r3, #0xff
/* 07444 */    add.w r2, r1, r2, asr #2
/* 07448 */    it hs
/* 0744a */    movhs r3, #0xff
/* 0744c */    strb.w r2, [sp, #4]
/* 07450 */    strb.w r3, [sp, #6]
/* 07454 */    ldr r3, [sp, #4]
/* 07456 */    movs r0, #0
/* 07458 */    uxtb r2, r3
/* 0745a */    bfi r0, r2, #0, #8
/* 0745e */    ubfx r2, r3, #8, #8
/* 07462 */    bfi r0, r2, #8, #8
/* 07466 */    ubfx r3, r3, #0x10, #8
/* 0746a */    bfi r0, r3, #0x10, #8
/* 0746e */    add sp, #0x10
/* 07470 */    pop {r4, pc}
.L_07472:
/* 07472 */    movs r3, #0xff
/* 07474 */    b .L_0741e
/* 07476 */    nop /* alignment */
pool_07478:
/* 07478 */    .word 0x20003780

fn_0747c:
/* 0747c */    sub sp, #0x10
/* 0747e */    ubfx r1, r0, #0x10, #8
/* 07482 */    ldrh.w r2, [sp, #0x10]
/* 07486 */    str r0, [sp, #4]
/* 07488 */    subs r3, r2, r3
/* 0748a */    uxth r3, r3
/* 0748c */    cmp r3, #0xff
/* 0748e */    it hs
/* 07490 */    movhs r3, #0xff
/* 07492 */    uxtb r3, r3
/* 07494 */    mvns r2, r3
/* 07496 */    uxtab r2, r1, r2
/* 0749a */    cmp r2, #0xff
/* 0749c */    it hs
/* 0749e */    movhs r2, #0xff
/* 074a0 */    uxtab r0, r3, r0
/* 074a4 */    strb.w r0, [sp, #4]
/* 074a8 */    strb.w r2, [sp, #6]
/* 074ac */    ldr r3, [sp, #4]
/* 074ae */    movs r0, #0
/* 074b0 */    uxtb r2, r3
/* 074b2 */    bfi r0, r2, #0, #8
/* 074b6 */    ubfx r2, r3, #8, #8
/* 074ba */    bfi r0, r2, #8, #8
/* 074be */    ubfx r3, r3, #0x10, #8
/* 074c2 */    bfi r0, r3, #0x10, #8
/* 074c6 */    add sp, #0x10
/* 074c8 */    bx lr

fn_074ca:
/* 074ca */    sub sp, #0x10
/* 074cc */    ldrh.w r2, [sp, #0x10]
/* 074d0 */    str r0, [sp, #4]
/* 074d2 */    subs r2, r2, r3
/* 074d4 */    uxth r2, r2
/* 074d6 */    cmp r2, #0xff
/* 074d8 */    it hs
/* 074da */    movhs r2, #0xff
/* 074dc */    ubfx r0, r0, #0x10, #8
/* 074e0 */    mvns r2, r2
/* 074e2 */    uxtab r2, r0, r2
/* 074e6 */    cmp r2, #0xff
/* 074e8 */    it hs
/* 074ea */    movhs r2, #0xff
/* 074ec */    strb.w r2, [sp, #6]
/* 074f0 */    ldr r3, [sp, #4]
/* 074f2 */    movs r0, #0
/* 074f4 */    uxtb r2, r3
/* 074f6 */    bfi r0, r2, #0, #8
/* 074fa */    ubfx r2, r3, #8, #8
/* 074fe */    bfi r0, r2, #8, #8
/* 07502 */    ubfx r3, r3, #0x10, #8
/* 07506 */    bfi r0, r3, #0x10, #8
/* 0750a */    add sp, #0x10
/* 0750c */    bx lr
/* 0750e */    .space 2, 0
.L_07510:
/* 07510 */    ldr r3, pool_0751c
/* 07512 */    ldrb r2, [r3]
/* 07514 */    orrs r0, r2
/* 07516 */    strb r0, [r3]
/* 07518 */    bx lr
/* 0751a */    nop /* alignment */
pool_0751c:
/* 0751c */    .word 0x20001ed6

fn_07520:
/* 07520 */    mov r2, r0
/* 07522 */    cbnz r0, .L_0752a
/* 07524 */    lsrs r1, r1, #0x1f
/* 07526 */    lsls r0, r1, #7
/* 07528 */    bx lr
.L_0752a:
/* 0752a */    eor.w r3, r0, r0, asr #31
/* 0752e */    sub.w r3, r3, r0, asr #31
/* 07532 */    cmp r1, #0
/* 07534 */    sxth r0, r3
/* 07536 */    sxtah r3, r1, r3
/* 0753a */    blt .L_07556
/* 0753c */    subs r1, r1, r0
/* 0753e */    lsls r1, r1, #5
/* 07540 */    sdiv r1, r1, r3
/* 07544 */    rsb.w r1, r1, #0x20
/* 07548 */    sxtb r3, r1
.L_0754a:
/* 0754a */    uxtb r0, r3
/* 0754c */    cmp r2, #0
/* 0754e */    itt lt
/* 07550 */    rsblt r0, r0, #0
/* 07552 */    uxtblt r0, r0
/* 07554 */    bx lr
.L_07556:
/* 07556 */    lsls r3, r3, #5
/* 07558 */    subs r0, r0, r1
/* 0755a */    sdiv r3, r3, r0
/* 0755e */    rsb.w r3, r3, #0x60
/* 07562 */    sxtb r3, r3
/* 07564 */    b .L_0754a

fn_07566:
/* 07566 */    push {r4, r5, lr}
/* 07568 */    sub sp, #0x14
/* 0756a */    ubfx r5, r0, #8, #8
/* 0756e */    subs r3, r5, r3
/* 07570 */    str r0, [sp, #4]
/* 07572 */    mov r0, r2
/* 07574 */    uxtb r4, r3
/* 07576 */    bl fn_07520
/* 0757a */    rsb r3, r0, r0, lsl #6
/* 0757e */    add.w r0, r0, r3, lsl #2
/* 07582 */    adds r3, r4, r0
/* 07584 */    uxtb r3, r3
/* 07586 */    mla r3, r5, r3, r3
/* 0758a */    asrs r3, r3, #8
/* 0758c */    strb.w r3, [sp, #5]
/* 07590 */    ldr r3, [sp, #4]
/* 07592 */    movs r0, #0
/* 07594 */    uxtb r2, r3
/* 07596 */    bfi r0, r2, #0, #8
/* 0759a */    ubfx r2, r3, #8, #8
/* 0759e */    bfi r0, r2, #8, #8
/* 075a2 */    ubfx r3, r3, #0x10, #8
/* 075a6 */    bfi r0, r3, #0x10, #8
/* 075aa */    add sp, #0x14
/* 075ac */    pop {r4, r5, pc}

fn_075ae:
/* 075ae */    push {r4, r5, lr}
/* 075b0 */    sub sp, #0x14
/* 075b2 */    ubfx r5, r0, #0x10, #8
/* 075b6 */    subs r3, r5, r3
/* 075b8 */    str r0, [sp, #4]
/* 075ba */    mov r0, r2
/* 075bc */    uxtb r4, r3
/* 075be */    bl fn_07520
/* 075c2 */    rsb r3, r0, r0, lsl #6
/* 075c6 */    add.w r0, r0, r3, lsl #2
/* 075ca */    adds r3, r4, r0
/* 075cc */    uxtb r3, r3
/* 075ce */    mla r3, r5, r3, r3
/* 075d2 */    asrs r3, r3, #8
/* 075d4 */    strb.w r3, [sp, #6]
/* 075d8 */    ldr r3, [sp, #4]
/* 075da */    movs r0, #0
/* 075dc */    uxtb r2, r3
/* 075de */    bfi r0, r2, #0, #8
/* 075e2 */    ubfx r2, r3, #8, #8
/* 075e6 */    bfi r0, r2, #8, #8
/* 075ea */    ubfx r3, r3, #0x10, #8
/* 075ee */    bfi r0, r3, #0x10, #8
/* 075f2 */    add sp, #0x14
/* 075f4 */    pop {r4, r5, pc}

fn_075f6:
/* 075f6 */    push {r4, r5, lr}
/* 075f8 */    sub sp, #0x14
/* 075fa */    ubfx r5, r0, #8, #8
/* 075fe */    str r0, [sp, #4]
/* 07600 */    ldrb.w r0, [sp, #0x20]
/* 07604 */    subs r4, r3, r0
/* 07606 */    mov r0, r2
/* 07608 */    bl fn_07520
/* 0760c */    add r4, r5
/* 0760e */    uxtb r4, r4
/* 07610 */    subs r3, r4, r0
/* 07612 */    uxtb r3, r3
/* 07614 */    mla r3, r5, r3, r3
/* 07618 */    asrs r3, r3, #8
/* 0761a */    strb.w r3, [sp, #5]
/* 0761e */    ldr r3, [sp, #4]
/* 07620 */    movs r0, #0
/* 07622 */    uxtb r2, r3
/* 07624 */    bfi r0, r2, #0, #8
/* 07628 */    ubfx r2, r3, #8, #8
/* 0762c */    bfi r0, r2, #8, #8
/* 07630 */    ubfx r3, r3, #0x10, #8
/* 07634 */    bfi r0, r3, #0x10, #8
/* 07638 */    add sp, #0x14
/* 0763a */    pop {r4, r5, pc}

fn_0763c:
/* 0763c */    push {r4, r5, lr}
/* 0763e */    sub sp, #0x14
/* 07640 */    ubfx r5, r0, #0x10, #8
/* 07644 */    str r0, [sp, #4]
/* 07646 */    ldrb.w r0, [sp, #0x20]
/* 0764a */    subs r4, r3, r0
/* 0764c */    mov r0, r2
/* 0764e */    bl fn_07520
/* 07652 */    add r4, r5
/* 07654 */    uxtb r4, r4
/* 07656 */    subs r3, r4, r0
/* 07658 */    uxtb r3, r3
/* 0765a */    mla r3, r5, r3, r3
/* 0765e */    asrs r3, r3, #8
/* 07660 */    strb.w r3, [sp, #6]
/* 07664 */    ldr r3, [sp, #4]
/* 07666 */    movs r0, #0
/* 07668 */    uxtb r2, r3
/* 0766a */    bfi r0, r2, #0, #8
/* 0766e */    ubfx r2, r3, #8, #8
/* 07672 */    bfi r0, r2, #8, #8
/* 07676 */    ubfx r3, r3, #0x10, #8
/* 0767a */    bfi r0, r3, #0x10, #8
/* 0767e */    add sp, #0x14
/* 07680 */    pop {r4, r5, pc}

fn_07682:
/* 07682 */    push {r0, r1, r2, r3, r4, lr}
/* 07684 */    str r0, [sp, #4]
/* 07686 */    mov r0, r2
/* 07688 */    mov r4, r3
/* 0768a */    bl fn_07520
/* 0768e */    adds r3, r0, r4
/* 07690 */    strb.w r3, [sp, #4]
/* 07694 */    ldr r3, [sp, #4]
/* 07696 */    movs r0, #0
/* 07698 */    uxtb r2, r3
/* 0769a */    bfi r0, r2, #0, #8
/* 0769e */    ubfx r2, r3, #8, #8
/* 076a2 */    bfi r0, r2, #8, #8
/* 076a6 */    ubfx r3, r3, #0x10, #8
/* 076aa */    bfi r0, r3, #0x10, #8
/* 076ae */    add sp, #0x10
/* 076b0 */    pop {r4, pc}

fn_076b2:
/* 076b2 */    push {r0, r1, r2, r3, r4, lr}
/* 076b4 */    str r0, [sp, #4]
/* 076b6 */    ldrb.w r0, [sp, #0x18]
/* 076ba */    subs r4, r3, r0
/* 076bc */    mov r0, r2
/* 076be */    bl fn_07520
/* 076c2 */    uxtb r4, r4
/* 076c4 */    subs r4, r4, r0
/* 076c6 */    strb.w r4, [sp, #4]
/* 076ca */    ldr r3, [sp, #4]
/* 076cc */    movs r0, #0
/* 076ce */    uxtb r2, r3
/* 076d0 */    bfi r0, r2, #0, #8
/* 076d4 */    ubfx r2, r3, #8, #8
/* 076d8 */    bfi r0, r2, #8, #8
/* 076dc */    ubfx r3, r3, #0x10, #8
/* 076e0 */    bfi r0, r3, #0x10, #8
/* 076e4 */    add sp, #0x10
/* 076e6 */    pop {r4, pc}

fn_076e8:
/* 076e8 */    sub sp, #0x10
/* 076ea */    add sp, #0x10
/* 076ec */    b.w .L_06ddc

fn_076f0:
/* 076f0 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 076f4 */    ldr r5, pool_077c8
/* 076f6 */    mov.w sl, #0xc
/* 076fa */    mla r3, sl, r0, r5
/* 076fe */    sub sp, #0x14
/* 07700 */    ldrb r3, [r3, r1]
/* 07702 */    cmp r3, #0xff
/* 07704 */    mov r8, r0
/* 07706 */    mov r6, r1
/* 07708 */    beq .L_07764
/* 0770a */    ldr r2, pool_077cc
/* 0770c */    movs r7, #0
.L_0770e:
/* 0770e */    add.w fp, r3, #0x18
/* 07712 */    mul r4, sl, r7
/* 07716 */    add.w r0, r5, fp, lsl #1
/* 0771a */    adds r1, r5, r4
/* 0771c */    mov.w sb, #0
/* 07720 */    add r4, r2
/* 07722 */    str r0, [sp, #4]
.L_07724:
/* 07724 */    ldrb ip, [r1], #1
/* 07728 */    cmp.w ip, #0xff
/* 0772c */    beq .L_07750
/* 0772e */    uxtb r0, r7
/* 07730 */    cmp r8, r0
/* 07732 */    bne .L_0776a
/* 07734 */    uxtb.w r0, sb
/* 07738 */    cmp r6, r0
/* 0773a */    bne .L_0776a
/* 0773c */    mla ip, sl, r8, r2
/* 07740 */    ldrb.w r0, [ip, r6]
/* 07744 */    adds r0, #0x20
/* 07746 */    cmp r0, #0xff
/* 07748 */    it hs
/* 0774a */    movhs r0, #0xff
/* 0774c */    strb.w r0, [ip, r6]
.L_07750:
/* 07750 */    add.w sb, sb, #1
/* 07754 */    cmp.w sb, #0xc
/* 07758 */    add.w r4, r4, #1
/* 0775c */    bne .L_07724
/* 0775e */    adds r7, #1
/* 07760 */    cmp r7, #4
/* 07762 */    bne .L_0770e
.L_07764:
/* 07764 */    add sp, #0x14
/* 07766 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0776a:
/* 0776a */    add.w ip, ip, #0x18
/* 0776e */    str r3, [sp, #8]
/* 07770 */    ldrb.w lr, [r5, ip, lsl #1]
/* 07774 */    ldr r3, [sp, #4]
/* 07776 */    ldrb.w r0, [r5, fp, lsl #1]
/* 0777a */    str r1, [sp, #0xc]
/* 0777c */    add.w ip, r5, ip, lsl #1
/* 07780 */    sub.w r0, r0, lr
/* 07784 */    ldrb.w ip, [ip, #1]
/* 07788 */    ldrb.w lr, [r3, #1]
/* 0778c */    sub.w ip, lr, ip
/* 07790 */    mul ip, ip, ip
/* 07794 */    mla r0, r0, r0, ip
/* 07798 */    uxth r0, r0
/* 0779a */    bl fn_06de6
/* 0779e */    cmp r0, #0x28
/* 077a0 */    ldr r3, [sp, #8]
/* 077a2 */    ldr r1, [sp, #0xc]
/* 077a4 */    ldr r2, pool_077cc
/* 077a6 */    bhi .L_07750
/* 077a8 */    rsb.w r0, r0, #0x28
/* 077ac */    uxth r0, r0
/* 077ae */    cmp r0, #0x10
/* 077b0 */    ldrb.w ip, [r4]
/* 077b4 */    it hs
/* 077b6 */    movhs r0, #0x10
/* 077b8 */    uxtab r0, ip, r0
/* 077bc */    cmp r0, #0xff
/* 077be */    it hs
/* 077c0 */    movhs r0, #0xff
/* 077c2 */    strb r0, [r4]
/* 077c4 */    b .L_07750
/* 077c6 */    nop /* alignment */
pool_077c8:
/* 077c8 */    .word 0x20000d1a
pool_077cc:
/* 077cc */    .word 0x20001f04

fn_077d0:
/* 077d0 */    push {r3, lr}
/* 077d2 */    ldr r0, pool_077e0
/* 077d4 */    bl fn_05a24
/* 077d8 */    ldr r3, pool_077e4
/* 077da */    movs r2, #0
/* 077dc */    strb r2, [r3]
/* 077de */    pop {r3, pc}
pool_077e0:
/* 077e0 */    .word 0x20003780
pool_077e4:
/* 077e4 */    .word 0x20001ed6

fn_077e8:
/* 077e8 */    push {r4, lr}
/* 077ea */    ldr r4, pool_07810
/* 077ec */    ldr r1, pool_07814
/* 077ee */    mov r0, r4
/* 077f0 */    movs r3, #0x31
/* 077f2 */    movs r2, #3
/* 077f4 */    strb r3, [r0], #1
/* 077f8 */    bl lib_memcpy
/* 077fc */    movw r3, #0xff7f
/* 07800 */    mov r0, r4
/* 07802 */    strh r3, [r4, #4]
/* 07804 */    bl fn_05a24
/* 07808 */    ldr r3, pool_07818
/* 0780a */    movs r2, #0
/* 0780c */    strb r2, [r3]
/* 0780e */    pop {r4, pc}
pool_07810:
/* 07810 */    .word 0x20003780
pool_07814:
/* 07814 */    .word 0x08020ee3
pool_07818:
/* 07818 */    .word 0x20001ed6

fn_0781c:
/* 0781c */    movs r0, #0
/* 0781e */    bx lr

fn_07820:
/* 07820 */    push {r4, r5, r6, lr}
/* 07822 */    mov r4, r2
/* 07824 */    mov r6, r0
/* 07826 */    mov r5, r1
/* 07828 */    bl fn_0781c
/* 0782c */    ldr r3, pool_07844
/* 0782e */    movs r2, #0xc
/* 07830 */    mla r3, r2, r6, r3
/* 07834 */    ldrb r3, [r3, r5]
/* 07836 */    cmp r3, #0xff
/* 07838 */    ittt ne
/* 0783a */    strbne r3, [r4, r0]
/* 0783c */    addne r0, #1
/* 0783e */    uxtbne r0, r0
/* 07840 */    pop {r4, r5, r6, pc}
/* 07842 */    nop /* alignment */
pool_07844:
/* 07844 */    .word 0x20000d1a

fn_07848:
/* 07848 */    ldr r3, pool_07850
/* 0784a */    ldr r3, [r3, #0xc]
/* 0784c */    bx r3
/* 0784e */    nop /* alignment */
pool_07850:
/* 07850 */    .word 0x0802126c

fn_07854:
/* 07854 */    bx lr
/* 07856 */    .space 2, 0

set_pixel:
/* 07858 */    push.w {r4, r5, r6, r7, r8, lr}
/* 0785c */    mov r6, r3
/* 0785e */    ldr r3, pool_07878
/* 07860 */    ldr r7, [r3, #4]
/* 07862 */    mov r4, r1
/* 07864 */    mov r5, r2
/* 07866 */    bl fn_07854
/* 0786a */    mov r3, r6
/* 0786c */    mov r2, r5
/* 0786e */    mov r1, r4
/* 07870 */    mov ip, r7
/* 07872 */    pop.w {r4, r5, r6, r7, r8, lr}
/* 07876 */    bx ip
pool_07878:
/* 07878 */    .word 0x0802126c

set_all_colors:
/* 0787c */    ldr r3, pool_07884
/* 0787e */    ldr r3, [r3, #8]
/* 07880 */    bx r3
/* 07882 */    nop /* alignment */
pool_07884:
/* 07884 */    .word 0x0802126c

fn_07888:
/* 07888 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0788c */    ldr r3, pool_079dc
/* 0788e */    ldr r6, pool_079e0
/* 07890 */    ldrb r4, [r3, #3]
/* 07892 */    sub sp, #0x1c
/* 07894 */    add.w r3, r4, r4, lsl #1
/* 07898 */    asr.w fp, r3, #2
/* 0789c */    lsrs r3, r3, #2
/* 0789e */    str r3, [sp, #8]
/* 078a0 */    movs r3, #0xff
/* 078a2 */    udiv r3, r3, r4
/* 078a6 */    str r3, [sp, #4]
/* 078a8 */    ldrb r3, [r0, #2]
/* 078aa */    cbz r3, .L_078c4
/* 078ac */    movs r2, #0
/* 078ae */    mov r1, r2
/* 078b0 */    mov r0, r2
/* 078b2 */    bl set_all_colors
/* 078b6 */    ldr r0, pool_079e4
/* 078b8 */    movs r2, #0x30
/* 078ba */    movs r1, #0
/* 078bc */    bl lib_memset
/* 078c0 */    movs r3, #0
/* 078c2 */    strb r3, [r6]
.L_078c4:
/* 078c4 */    ldr r7, pool_079e8
/* 078c6 */    ldr.w sl, pool_079e4
/* 078ca */    ldrb r3, [r7]
/* 078cc */    adds r3, #1
/* 078ce */    strb r3, [r7]
/* 078d0 */    movs r5, #0
.L_078d2:
/* 078d2 */    mov r8, sl
/* 078d4 */    mov.w sb, #0
.L_078d8:
/* 078d8 */    ldrb r2, [r6]
/* 078da */    uxtb.w r3, sb
/* 078de */    orrs r2, r3
/* 078e0 */    bne .L_079aa
/* 078e2 */    str r3, [sp, #0xc]
/* 078e4 */    bl lib_rand
/* 078e8 */    ldr r3, pool_079ec
/* 078ea */    cmp r0, r3
/* 078ec */    ldr r3, [sp, #0xc]
/* 078ee */    bgt .L_079aa
/* 078f0 */    strb.w r4, [sl]
.L_078f4:
/* 078f4 */    add r2, sp, #0x10
/* 078f6 */    mov r1, r5
/* 078f8 */    mov r0, r3
/* 078fa */    bl fn_07820
/* 078fe */    cbz r0, .L_07928
/* 07900 */    ldrb.w r2, [r8]
/* 07904 */    ldr r3, [sp, #8]
/* 07906 */    ldrb.w r0, [sp, #0x10]
/* 0790a */    cmp r2, r3
/* 0790c */    bls .L_079c8
/* 0790e */    sub.w r3, r2, fp
/* 07912 */    mul r3, fp, r3
/* 07916 */    sub.w r2, r4, fp
/* 0791a */    sdiv r3, r3, r2
/* 0791e */    mov r2, r4
/* 07920 */    uxtb r3, r3
.L_07922:
/* 07922 */    mov r1, r3
/* 07924 */    bl set_pixel
.L_07928:
/* 07928 */    add.w sb, sb, #1
/* 0792c */    cmp.w sb, #4
/* 07930 */    add.w r8, r8, #0xc
/* 07934 */    bne .L_078d8
/* 07936 */    adds r5, #1
/* 07938 */    uxtb r5, r5
/* 0793a */    cmp r5, #0xc
/* 0793c */    add.w sl, sl, #1
/* 07940 */    bne .L_078d2
/* 07942 */    ldrb r3, [r7]
/* 07944 */    ldr r2, [sp, #4]
/* 07946 */    cmp r3, r2
/* 07948 */    itt eq
/* 0794a */    moveq r3, #0
/* 0794c */    strbeq r3, [r7]
/* 0794e */    ldrb r3, [r6]
/* 07950 */    adds r3, #1
/* 07952 */    uxtb r3, r3
/* 07954 */    cmp r3, #0x1c
/* 07956 */    bls .L_079d6
/* 07958 */    movs r3, #0
/* 0795a */    strb r3, [r6]
/* 0795c */    ldr r6, pool_079f0
/* 0795e */    movs r3, #3
/* 07960 */    mov r5, r6
/* 07962 */    subs r7, r4, #1
.L_07964:
/* 07964 */    mov r0, r6
/* 07966 */    mov r1, r5
/* 07968 */    movs r2, #0xc
.L_0796a:
/* 0796a */    cmp r3, #3
/* 0796c */    bne .L_07978
/* 0796e */    ldrb.w ip, [r0]
/* 07972 */    cmp r4, ip
/* 07974 */    it eq
/* 07976 */    strbeq r7, [r0]
.L_07978:
/* 07978 */    ldrb ip, [r1, #-0xc]
/* 0797c */    subs r2, #1
/* 0797e */    cmp ip, r4
/* 07980 */    itt hs
/* 07982 */    strbhs r7, [r1, #-0xc]
/* 07986 */    strbhs r4, [r1]
/* 07988 */    ands r2, r2, #0xff
/* 0798c */    add.w r1, r1, #1
/* 07990 */    add.w r0, r0, #1
/* 07994 */    bne .L_0796a
/* 07996 */    subs r3, #1
/* 07998 */    ands r3, r3, #0xff
/* 0799c */    sub.w r5, r5, #0xc
/* 079a0 */    bne .L_07964
.L_079a2:
/* 079a2 */    movs r0, #0
/* 079a4 */    add sp, #0x1c
/* 079a6 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_079aa:
/* 079aa */    ldrb.w r2, [r8]
/* 079ae */    cmp r2, #0
/* 079b0 */    beq .L_078f4
/* 079b2 */    cmp r4, r2
/* 079b4 */    bls .L_078f4
/* 079b6 */    ldrb r1, [r7]
/* 079b8 */    ldr r0, [sp, #4]
/* 079ba */    cmp r1, r0
/* 079bc */    itt eq
/* 079be */    addeq.w r2, r2, #-1
/* 079c2 */    strbeq.w r2, [r8]
/* 079c6 */    b .L_078f4
.L_079c8:
/* 079c8 */    smulbb r2, r4, r2
/* 079cc */    movs r3, #0
/* 079ce */    udiv r2, r2, fp
/* 079d2 */    uxtb r2, r2
/* 079d4 */    b .L_07922
.L_079d6:
/* 079d6 */    strb r3, [r6]
/* 079d8 */    b .L_079a2
/* 079da */    nop /* alignment */
pool_079dc:
/* 079dc */    .word 0x20003780
pool_079e0:
/* 079e0 */    .word 0x20001ed5
pool_079e4:
/* 079e4 */    .word 0x20001f04
pool_079e8:
/* 079e8 */    .word 0x20001ed4
pool_079ec:
/* 079ec */    .word 0x05555554
pool_079f0:
/* 079f0 */    .word 0x20001f28

rgb_key_event:
/* 079f4 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 079f8 */    sub sp, #0x14
/* 079fa */    mov r7, r1
/* 079fc */    str r0, [sp, #4]
/* 079fe */    mov r5, r2
/* 07a00 */    bl fn_05b30
/* 07a04 */    mov r8, r0
/* 07a06 */    cmp r0, #0
/* 07a08 */    beq .L_07aae
/* 07a0a */    cmp r5, #0
/* 07a0c */    beq .L_07ab4
/* 07a0e */    ldr r0, [sp, #4]
/* 07a10 */    add r2, sp, #8
/* 07a12 */    mov r1, r7
/* 07a14 */    bl fn_07820
/* 07a18 */    mov r4, r0
.L_07a1a:
/* 07a1a */    ldr r6, pool_07af0
/* 07a1c */    ldrb r3, [r6]
/* 07a1e */    add r3, r4
/* 07a20 */    cmp r3, #8
/* 07a22 */    ble .L_07a6c
/* 07a24 */    rsb.w sl, r4, #8
/* 07a28 */    adds r1, r4, #1
/* 07a2a */    mov r2, sl
/* 07a2c */    add r1, r6
/* 07a2e */    adds r0, r6, #1
/* 07a30 */    bl lib_memcpy
/* 07a34 */    add.w r1, r4, #9
/* 07a38 */    mov r2, sl
/* 07a3a */    add r1, r6
/* 07a3c */    add.w r0, r6, #9
/* 07a40 */    bl lib_memcpy
/* 07a44 */    movs r3, #0x19
/* 07a46 */    movs r1, #2
/* 07a48 */    smlabb r1, r1, r4, r3
/* 07a4c */    lsl.w r2, sl, #1
/* 07a50 */    add r1, r6
/* 07a52 */    adds r0, r6, r3
/* 07a54 */    bl lib_memcpy
/* 07a58 */    add.w r1, r4, #0x11
/* 07a5c */    mov r2, sl
/* 07a5e */    add r1, r6
/* 07a60 */    add.w r0, r6, #0x11
/* 07a64 */    bl lib_memcpy
/* 07a68 */    strb.w sl, [r6]
.L_07a6c:
/* 07a6c */    add r3, sp, #8
/* 07a6e */    str r3, [sp]
/* 07a70 */    ldrb.w fp, [r6]
/* 07a74 */    ldr.w ip, pool_07af0
/* 07a78 */    ldr.w lr, pool_07af8
/* 07a7c */    movs r3, #0
/* 07a7e */    mov r0, r3
/* 07a80 */    mov sb, r3
.L_07a82:
/* 07a82 */    uxtb r1, r3
/* 07a84 */    uxtab sl, fp, r3
/* 07a88 */    cmp r4, r1
/* 07a8a */    uxtb.w r6, sl
/* 07a8e */    bhi .L_07ab8
/* 07a90 */    cbz r0, .L_07a98
/* 07a92 */    ldr r3, pool_07af0
/* 07a94 */    add r4, fp
/* 07a96 */    strb r4, [r3]
.L_07a98:
/* 07a98 */    cbz r5, .L_07aae
/* 07a9a */    ldr r3, pool_07af4
/* 07a9c */    ldrb r3, [r3]
/* 07a9e */    and r3, r3, #0xfc
/* 07aa2 */    cmp r3, #0x68
/* 07aa4 */    bne .L_07aae
/* 07aa6 */    ldr r0, [sp, #4]
/* 07aa8 */    mov r1, r7
/* 07aaa */    bl fn_076f0
.L_07aae:
/* 07aae */    add sp, #0x14
/* 07ab0 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_07ab4:
/* 07ab4 */    mov r4, r5
/* 07ab6 */    b .L_07a1a
.L_07ab8:
/* 07ab8 */    ldr r2, [sp]
/* 07aba */    ldrb sl, [r2], #1
/* 07abe */    str r2, [sp]
/* 07ac0 */    add.w r1, sl, #0x18
/* 07ac4 */    add.w r0, ip, r6
/* 07ac8 */    ldrb.w r2, [lr, r1, lsl #1]
/* 07acc */    strb r2, [r0, #1]
/* 07ace */    add.w r1, lr, r1, lsl #1
/* 07ad2 */    strb.w sl, [r0, #0x11]
/* 07ad6 */    ldrb r1, [r1, #1]
/* 07ad8 */    strb r1, [r0, #9]
/* 07ada */    add.w r1, r6, #0xc
/* 07ade */    add.w r1, ip, r1, lsl #1
/* 07ae2 */    adds r3, #1
/* 07ae4 */    strb.w sb, [r1, #1]
/* 07ae8 */    strb.w sb, [r1, #2]
/* 07aec */    mov r0, r8
/* 07aee */    b .L_07a82
pool_07af0:
/* 07af0 */    .word 0x20001ed7
pool_07af4:
/* 07af4 */    .word 0x20003780
pool_07af8:
/* 07af8 */    .word 0x20000d1a

fn_07afc:
/* 07afc */    movs r0, #1
/* 07afe */    bx lr

fn_07b00:
/* 07b00 */    push {r3, lr}
/* 07b02 */    bl fn_07afc
/* 07b06 */    bl indicator_overlay
/* 07b0a */    pop {r3, pc}

fn_07b0c:
/* 07b0c */    lsls r3, r0, #2
/* 07b0e */    uxtb r3, r3
/* 07b10 */    adds r2, r3, #4
/* 07b12 */    uxtb r2, r2
/* 07b14 */    cmp r2, #0x39
/* 07b16 */    mov.w r0, #0
/* 07b1a */    bfi r0, r3, #0, #8
/* 07b1e */    mov r3, r2
/* 07b20 */    it hs
/* 07b22 */    movhs r3, #0x39
/* 07b24 */    sub sp, #8
/* 07b26 */    bfi r0, r3, #8, #8
/* 07b2a */    add sp, #8
/* 07b2c */    bx lr
/* 07b2e */    .space 2, 0
.L_07b30:
/* 07b30 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 07b34 */    sub sp, #0x2c
/* 07b36 */    ldr.w r8, pool_07c08
/* 07b3a */    str r1, [sp, #0x10]
/* 07b3c */    mov r7, r0
/* 07b3e */    ldrb r0, [r0]
/* 07b40 */    bl fn_07b0c
/* 07b44 */    ldr r2, pool_07c00
/* 07b46 */    ldrb.w r3, [r8, #4]
/* 07b4a */    ldrh r5, [r2]
/* 07b4c */    lsrs r3, r3, #1
/* 07b4e */    mla r5, r3, r5, r5
/* 07b52 */    ubfx r3, r5, #8, #8
/* 07b56 */    str r3, [sp, #0xc]
/* 07b58 */    ldr r3, pool_07c04
/* 07b5a */    uxtb r6, r0
/* 07b5c */    ubfx fp, r0, #8, #8
/* 07b60 */    add.w r4, r3, r6, lsl #1
/* 07b64 */    mov r0, r6
/* 07b66 */    add.w sb, r3, #0xa2
.L_07b6a:
/* 07b6a */    uxtb r3, r6
/* 07b6c */    cmp fp, r3
/* 07b6e */    bhi .L_07b80
/* 07b70 */    cmp.w fp, #0x38
/* 07b74 */    ite hi
/* 07b76 */    movhi r0, #0
/* 07b78 */    movls r0, #1
/* 07b7a */    add sp, #0x2c
/* 07b7c */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_07b80:
/* 07b80 */    ldrb.w r2, [sb, r6]
/* 07b84 */    ldrb r3, [r7, #1]
/* 07b86 */    tst r2, r3
/* 07b88 */    beq .L_07bfa
/* 07b8a */    ldrb.w r3, [r4, #0x30]
/* 07b8e */    ldrb.w r0, [r4, #0x31]
/* 07b92 */    subs r3, #0x70
/* 07b94 */    uxth.w sl, r3
/* 07b98 */    subs r0, #0x20
/* 07b9a */    muls r3, r3, r3
/* 07b9c */    uxth r2, r0
/* 07b9e */    mla r0, r0, r0, r3
/* 07ba2 */    uxth r0, r0
/* 07ba4 */    str r2, [sp, #0x14]
/* 07ba6 */    bl fn_06de6
/* 07baa */    ldr r2, [sp, #0xc]
/* 07bac */    str r2, [sp]
/* 07bae */    ldrb.w ip, [r8, #1]
/* 07bb2 */    ldrb.w lr, [r8, #3]
/* 07bb6 */    ldr r2, [sp, #0x14]
/* 07bb8 */    ldr r5, [sp, #0x10]
/* 07bba */    mov r3, r0
/* 07bbc */    ldrb.w r0, [r8, #2]
/* 07bc0 */    orr.w r0, ip, r0, lsl #8
/* 07bc4 */    sxth r2, r2
/* 07bc6 */    sxth.w r1, sl
/* 07bca */    orr.w r0, r0, lr, lsl #16
/* 07bce */    blx r5
/* 07bd0 */    ubfx r3, r0, #8, #8
/* 07bd4 */    strb.w r0, [sp, #0x24]
/* 07bd8 */    ubfx r0, r0, #0x10, #8
/* 07bdc */    strb.w r3, [sp, #0x25]
/* 07be0 */    strb.w r0, [sp, #0x26]
/* 07be4 */    ldr r0, [sp, #0x24]
/* 07be6 */    bl fn_076e8
/* 07bea */    ubfx r3, r0, #0x10, #8
/* 07bee */    ubfx r2, r0, #8, #8
/* 07bf2 */    uxtb r1, r0
/* 07bf4 */    mov r0, r6
/* 07bf6 */    bl set_pixel
.L_07bfa:
/* 07bfa */    adds r4, #2
/* 07bfc */    adds r6, #1
/* 07bfe */    b .L_07b6a
pool_07c00:
/* 07c00 */    .word 0x20003788
pool_07c04:
/* 07c04 */    .word 0x20000d1a
pool_07c08:
/* 07c08 */    .word 0x20003780

fn_07c0c:
/* 07c0c */    ldr r1, pool_07c14
/* 07c0e */    b.w .L_07b30
/* 07c12 */    nop /* alignment */
pool_07c14:
/* 07c14 */    .word fn_075f6 + 1

fn_07c18:
/* 07c18 */    ldr r1, pool_07c20
/* 07c1a */    b.w .L_07b30
/* 07c1e */    nop /* alignment */
pool_07c20:
/* 07c20 */    .word fn_0763c + 1

fn_07c24:
/* 07c24 */    ldr r1, pool_07c2c
/* 07c26 */    b.w .L_07b30
/* 07c2a */    nop /* alignment */
pool_07c2c:
/* 07c2c */    .word fn_0705c + 1

fn_07c30:
/* 07c30 */    ldr r1, pool_07c38
/* 07c32 */    b.w .L_07b30
/* 07c36 */    nop /* alignment */
pool_07c38:
/* 07c38 */    .word fn_076b2 + 1
.L_07c3c:
/* 07c3c */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 07c40 */    ldr.w r8, pool_07cf0
/* 07c44 */    sub sp, #0x14
/* 07c46 */    mov r7, r0
/* 07c48 */    ldrb r0, [r0]
/* 07c4a */    bl fn_07b0c
/* 07c4e */    ldr r2, pool_07ce8
/* 07c50 */    ldrb.w r3, [r8, #4]
/* 07c54 */    ldrh r5, [r2]
/* 07c56 */    lsrs r3, r3, #1
/* 07c58 */    mla r5, r3, r5, r5
/* 07c5c */    ldr r3, pool_07cec
/* 07c5e */    uxtb r6, r0
/* 07c60 */    ubfx fp, r0, #8, #8
/* 07c64 */    mov sl, r1
/* 07c66 */    ubfx r5, r5, #8, #8
/* 07c6a */    mov r0, r6
/* 07c6c */    add.w r4, r3, r6, lsl #1
/* 07c70 */    add.w sb, r3, #0xa2
.L_07c74:
/* 07c74 */    uxtb r3, r6
/* 07c76 */    cmp fp, r3
/* 07c78 */    bhi .L_07c8a
/* 07c7a */    cmp.w fp, #0x38
/* 07c7e */    ite hi
/* 07c80 */    movhi r0, #0
/* 07c82 */    movls r0, #1
/* 07c84 */    add sp, #0x14
/* 07c86 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_07c8a:
/* 07c8a */    ldrb.w r2, [sb, r6]
/* 07c8e */    ldrb r3, [r7, #1]
/* 07c90 */    tst r2, r3
/* 07c92 */    beq .L_07ce2
/* 07c94 */    ldrb.w r3, [r8, #2]
/* 07c98 */    ldrb.w r0, [r8, #1]
/* 07c9c */    ldrb.w ip, [r8, #3]
/* 07ca0 */    ldrb.w r2, [r4, #0x31]
/* 07ca4 */    ldrb.w r1, [r4, #0x30]
/* 07ca8 */    orr.w r0, r0, r3, lsl #8
/* 07cac */    subs r2, #0x20
/* 07cae */    subs r1, #0x70
/* 07cb0 */    mov r3, r5
/* 07cb2 */    orr.w r0, r0, ip, lsl #16
/* 07cb6 */    blx sl
/* 07cb8 */    ubfx r3, r0, #8, #8
/* 07cbc */    strb.w r0, [sp, #0xc]
/* 07cc0 */    ubfx r0, r0, #0x10, #8
/* 07cc4 */    strb.w r3, [sp, #0xd]
/* 07cc8 */    strb.w r0, [sp, #0xe]
/* 07ccc */    ldr r0, [sp, #0xc]
/* 07cce */    bl fn_076e8
/* 07cd2 */    ubfx r3, r0, #0x10, #8
/* 07cd6 */    ubfx r2, r0, #8, #8
/* 07cda */    uxtb r1, r0
/* 07cdc */    mov r0, r6
/* 07cde */    bl set_pixel
.L_07ce2:
/* 07ce2 */    adds r4, #2
/* 07ce4 */    adds r6, #1
/* 07ce6 */    b .L_07c74
pool_07ce8:
/* 07ce8 */    .word 0x20003788
pool_07cec:
/* 07cec */    .word 0x20000d1a
pool_07cf0:
/* 07cf0 */    .word 0x20003780

fn_07cf4:
/* 07cf4 */    ldr r1, pool_07cfc
/* 07cf6 */    b.w .L_07c3c
/* 07cfa */    nop /* alignment */
pool_07cfc:
/* 07cfc */    .word fn_07566 + 1

fn_07d00:
/* 07d00 */    ldr r1, pool_07d08
/* 07d02 */    b.w .L_07c3c
/* 07d06 */    nop /* alignment */
pool_07d08:
/* 07d08 */    .word fn_075ae + 1

fn_07d0c:
/* 07d0c */    ldr r1, pool_07d14
/* 07d0e */    b.w .L_07c3c
/* 07d12 */    nop /* alignment */
pool_07d14:
/* 07d14 */    .word fn_0708e + 1

fn_07d18:
/* 07d18 */    ldr r1, pool_07d20
/* 07d1a */    b.w .L_07c3c
/* 07d1e */    nop /* alignment */
pool_07d20:
/* 07d20 */    .word fn_07682 + 1
.L_07d24:
/* 07d24 */    push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}
/* 07d28 */    ldr r7, pool_07db0
/* 07d2a */    ldr.w sl, pool_07db8
/* 07d2e */    mov r6, r0
/* 07d30 */    ldrb r0, [r0]
/* 07d32 */    bl fn_07b0c
/* 07d36 */    ldrb r5, [r7, #4]
/* 07d38 */    ldr r3, pool_07db4
/* 07d3a */    lsrs r5, r5, #2
/* 07d3c */    ldrh r3, [r3]
/* 07d3e */    adds r5, #2
/* 07d40 */    muls r5, r3, r5
/* 07d42 */    mov r8, r1
/* 07d44 */    ubfx sb, r0, #8, #8
/* 07d48 */    ubfx r5, r5, #8, #8
/* 07d4c */    uxtb r4, r0
.L_07d4e:
/* 07d4e */    uxtb r1, r4
/* 07d50 */    cmp sb, r1
/* 07d52 */    bhi .L_07d64
/* 07d54 */    cmp.w sb, #0x38
/* 07d58 */    ite hi
/* 07d5a */    movhi r0, #0
/* 07d5c */    movls r0, #1
/* 07d5e */    add sp, #0x10
/* 07d60 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_07d64:
/* 07d64 */    ldrb.w r2, [sl, r4]
/* 07d68 */    ldrb r3, [r6, #1]
/* 07d6a */    tst r2, r3
/* 07d6c */    beq .L_07daa
/* 07d6e */    ldrb r2, [r7, #2]
/* 07d70 */    ldrb r3, [r7, #1]
/* 07d72 */    ldrb r0, [r7, #3]
/* 07d74 */    orr.w r3, r3, r2, lsl #8
/* 07d78 */    orr.w r0, r3, r0, lsl #16
/* 07d7c */    mov r2, r5
/* 07d7e */    blx r8
/* 07d80 */    ubfx r3, r0, #8, #8
/* 07d84 */    strb.w r0, [sp, #0xc]
/* 07d88 */    ubfx r0, r0, #0x10, #8
/* 07d8c */    strb.w r3, [sp, #0xd]
/* 07d90 */    strb.w r0, [sp, #0xe]
/* 07d94 */    ldr r0, [sp, #0xc]
/* 07d96 */    bl fn_076e8
/* 07d9a */    ubfx r3, r0, #0x10, #8
/* 07d9e */    ubfx r2, r0, #8, #8
/* 07da2 */    uxtb r1, r0
/* 07da4 */    mov r0, r4
/* 07da6 */    bl set_pixel
.L_07daa:
/* 07daa */    adds r4, #1
/* 07dac */    b .L_07d4e
/* 07dae */    nop /* alignment */
pool_07db0:
/* 07db0 */    .word 0x20003780
pool_07db4:
/* 07db4 */    .word 0x20003788
pool_07db8:
/* 07db8 */    .word 0x20000dbc

fn_07dbc:
/* 07dbc */    ldr r1, pool_07dc4
/* 07dbe */    b.w .L_07d24
/* 07dc2 */    nop /* alignment */
pool_07dc4:
/* 07dc4 */    .word fn_06e78 + 1

fn_07dc8:
/* 07dc8 */    ldr r1, pool_07dd0
/* 07dca */    b.w .L_07d24
/* 07dce */    nop /* alignment */
pool_07dd0:
/* 07dd0 */    .word fn_06ec4 + 1

fn_07dd4:
/* 07dd4 */    ldr r1, pool_07ddc
/* 07dd6 */    b.w .L_07d24
/* 07dda */    nop /* alignment */
pool_07ddc:
/* 07ddc */    .word fn_06f1c + 1

fn_07de0:
/* 07de0 */    ldr r1, pool_07de8
/* 07de2 */    b.w .L_07d24
/* 07de6 */    nop /* alignment */
pool_07de8:
/* 07de8 */    .word fn_06f74 + 1

fn_07dec:
/* 07dec */    ldr r1, pool_07df4
/* 07dee */    b.w .L_07d24
/* 07df2 */    nop /* alignment */
pool_07df4:
/* 07df4 */    .word fn_06f9c + 1

fn_07df8:
/* 07df8 */    ldr r1, pool_07e00
/* 07dfa */    b.w .L_07d24
/* 07dfe */    nop /* alignment */
pool_07e00:
/* 07e00 */    .word fn_06fd0 + 1

fn_07e04:
/* 07e04 */    ldr r1, pool_07e0c
/* 07e06 */    b.w .L_07d24
/* 07e0a */    nop /* alignment */
pool_07e0c:
/* 07e0c */    .word fn_07008 + 1

fn_07e10:
/* 07e10 */    ldr r1, pool_07e18
/* 07e12 */    b.w .L_07d24
/* 07e16 */    nop /* alignment */
pool_07e18:
/* 07e18 */    .word fn_071dc + 1

fn_07e1c:
/* 07e1c */    ldr r1, pool_07e24
/* 07e1e */    b.w .L_07d24
/* 07e22 */    nop /* alignment */
pool_07e24:
/* 07e24 */    .word fn_0722c + 1

fn_07e28:
/* 07e28 */    ldr r1, pool_07e30
/* 07e2a */    b.w .L_07d24
/* 07e2e */    nop /* alignment */
pool_07e30:
/* 07e30 */    .word fn_07290 + 1
.L_07e34:
/* 07e34 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 07e38 */    ldr.w sb, pool_07ef0
/* 07e3c */    ldr.w fp, pool_07ef4
/* 07e40 */    sub sp, #0x24
/* 07e42 */    mov r8, r0
/* 07e44 */    ldrb r0, [r0]
/* 07e46 */    bl fn_07b0c
/* 07e4a */    ldr r2, pool_07eec
/* 07e4c */    ldrb.w r3, [sb, #4]
/* 07e50 */    ldrh r4, [r2]
/* 07e52 */    lsrs r3, r3, #2
/* 07e54 */    mla r4, r3, r4, r4
/* 07e58 */    ubfx r4, r4, #8, #8
/* 07e5c */    uxtb r6, r0
/* 07e5e */    ubfx r5, r0, #8, #8
/* 07e62 */    add.w r0, r4, #0x40
/* 07e66 */    uxtb r0, r0
/* 07e68 */    mov sl, r1
/* 07e6a */    bl fn_06e34
/* 07e6e */    subs r0, #0x80
/* 07e70 */    sxtb r3, r0
/* 07e72 */    mov r0, r4
/* 07e74 */    str r3, [sp, #0xc]
/* 07e76 */    bl fn_06e34
/* 07e7a */    sub.w r7, r0, #0x80
/* 07e7e */    sxtb r7, r7
.L_07e80:
/* 07e80 */    uxtb r3, r6
/* 07e82 */    cmp r5, r3
/* 07e84 */    bhi .L_07e94
/* 07e86 */    cmp r5, #0x38
/* 07e88 */    ite hi
/* 07e8a */    movhi r0, #0
/* 07e8c */    movls r0, #1
/* 07e8e */    add sp, #0x24
/* 07e90 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_07e94:
/* 07e94 */    ldrb.w r1, [fp, r6]
/* 07e98 */    ldrb.w r2, [r8, #1]
/* 07e9c */    tst r1, r2
/* 07e9e */    beq .L_07ee6
/* 07ea0 */    str r4, [sp]
/* 07ea2 */    ldrb.w r2, [sb, #2]
/* 07ea6 */    ldrb.w r0, [sb, #1]
/* 07eaa */    ldrb.w ip, [sb, #3]
/* 07eae */    ldr r1, [sp, #0xc]
/* 07eb0 */    orr.w r0, r0, r2, lsl #8
/* 07eb4 */    orr.w r0, r0, ip, lsl #16
/* 07eb8 */    mov r2, r7
/* 07eba */    blx sl
/* 07ebc */    ubfx r3, r0, #8, #8
/* 07ec0 */    strb.w r0, [sp, #0x1c]
/* 07ec4 */    ubfx r0, r0, #0x10, #8
/* 07ec8 */    strb.w r3, [sp, #0x1d]
/* 07ecc */    strb.w r0, [sp, #0x1e]
/* 07ed0 */    ldr r0, [sp, #0x1c]
/* 07ed2 */    bl fn_076e8
/* 07ed6 */    ubfx r3, r0, #0x10, #8
/* 07eda */    ubfx r2, r0, #8, #8
/* 07ede */    uxtb r1, r0
/* 07ee0 */    mov r0, r6
/* 07ee2 */    bl set_pixel
.L_07ee6:
/* 07ee6 */    adds r6, #1
/* 07ee8 */    b .L_07e80
/* 07eea */    nop /* alignment */
pool_07eec:
/* 07eec */    .word 0x20003788
pool_07ef0:
/* 07ef0 */    .word 0x20003780
pool_07ef4:
/* 07ef4 */    .word 0x20000dbc

fn_07ef8:
/* 07ef8 */    ldr r1, pool_07f00
/* 07efa */    b.w .L_07e34
/* 07efe */    nop /* alignment */
pool_07f00:
/* 07f00 */    .word fn_070d8 + 1

fn_07f04:
/* 07f04 */    ldr r1, pool_07f0c
/* 07f06 */    b.w .L_07e34
/* 07f0a */    nop /* alignment */
pool_07f0c:
/* 07f0c */    .word fn_07128 + 1

fn_07f10:
/* 07f10 */    ldr r1, pool_07f18
/* 07f12 */    b.w .L_07e34
/* 07f16 */    nop /* alignment */
pool_07f18:
/* 07f18 */    .word fn_07178 + 1
.L_07f1c:
/* 07f1c */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 07f20 */    ldr r5, pool_07ff0
/* 07f22 */    ldr.w fp, pool_07ff4
/* 07f26 */    ldr.w sl, pool_07ff8
/* 07f2a */    sub sp, #0x14
/* 07f2c */    mov r7, r0
/* 07f2e */    ldrb r0, [r0]
/* 07f30 */    bl fn_07b0c
/* 07f34 */    ldrb r3, [r5, #4]
/* 07f36 */    adds r3, #1
/* 07f38 */    cmp r3, #0xff
/* 07f3a */    mov r8, r1
/* 07f3c */    ubfx sb, r0, #8, #8
/* 07f40 */    uxtb r4, r0
/* 07f42 */    it hs
/* 07f44 */    movhs r3, #0xff
/* 07f46 */    movw r6, #0xffff
/* 07f4a */    udiv r6, r6, r3
.L_07f4e:
/* 07f4e */    uxtb r0, r4
/* 07f50 */    cmp sb, r0
/* 07f52 */    bhi .L_07f64
/* 07f54 */    cmp.w sb, #0x38
/* 07f58 */    ite hi
/* 07f5a */    movhi r0, #0
/* 07f5c */    movls r0, #1
/* 07f5e */    add sp, #0x14
/* 07f60 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_07f64:
/* 07f64 */    ldrb.w r2, [fp, r4]
/* 07f68 */    ldrb r3, [r7, #1]
/* 07f6a */    tst r2, r3
/* 07f6c */    beq .L_07fcc
/* 07f6e */    ldrb.w r3, [sl]
/* 07f72 */    ldr.w ip, pool_07ffc
/* 07f76 */    subs r3, #1
/* 07f78 */    sxtb r3, r3
.L_07f7a:
/* 07f7a */    lsls r2, r3, #0x18
/* 07f7c */    bpl .L_07fd0
/* 07f7e */    mov r1, r6
.L_07f80:
/* 07f80 */    ldrb r3, [r5, #4]
/* 07f82 */    ldrb r2, [r5, #2]
/* 07f84 */    ldrb r0, [r5, #3]
/* 07f86 */    adds r3, #1
/* 07f88 */    cmp r3, #0xff
/* 07f8a */    it hs
/* 07f8c */    movhs r3, #0xff
/* 07f8e */    mla r1, r3, r1, r1
/* 07f92 */    ldrb r3, [r5, #1]
/* 07f94 */    orr.w r3, r3, r2, lsl #8
/* 07f98 */    ubfx r1, r1, #8, #0x10
/* 07f9c */    orr.w r0, r3, r0, lsl #16
/* 07fa0 */    blx r8
/* 07fa2 */    ubfx r3, r0, #8, #8
/* 07fa6 */    strb.w r0, [sp, #0xc]
/* 07faa */    ubfx r0, r0, #0x10, #8
/* 07fae */    strb.w r3, [sp, #0xd]
/* 07fb2 */    strb.w r0, [sp, #0xe]
/* 07fb6 */    ldr r0, [sp, #0xc]
/* 07fb8 */    bl fn_076e8
/* 07fbc */    ubfx r3, r0, #0x10, #8
/* 07fc0 */    ubfx r2, r0, #8, #8
/* 07fc4 */    uxtb r1, r0
/* 07fc6 */    mov r0, r4
/* 07fc8 */    bl set_pixel
.L_07fcc:
/* 07fcc */    adds r4, #1
/* 07fce */    b .L_07f4e
.L_07fd0:
/* 07fd0 */    ldrb.w r2, [ip, r3]
/* 07fd4 */    cmp r2, r0
/* 07fd6 */    bne .L_07fec
/* 07fd8 */    add.w r2, r3, #0xc
/* 07fdc */    add.w r2, sl, r2, lsl #1
/* 07fe0 */    ldrb r1, [r2, #1]
/* 07fe2 */    ldrb r2, [r2, #2]
/* 07fe4 */    orr.w r1, r1, r2, lsl #8
/* 07fe8 */    cmp r1, r6
/* 07fea */    blo .L_07f80
.L_07fec:
/* 07fec */    subs r3, #1
/* 07fee */    b .L_07f7a
pool_07ff0:
/* 07ff0 */    .word 0x20003780
pool_07ff4:
/* 07ff4 */    .word 0x20000dbc
pool_07ff8:
/* 07ff8 */    .word 0x2000378c
pool_07ffc:
/* 07ffc */    .word 0x2000379d

fn_08000:
/* 08000 */    ldr r1, pool_08008
/* 08002 */    b.w .L_07f1c
/* 08006 */    nop /* alignment */
pool_08008:
/* 08008 */    .word fn_072e0 + 1

fn_0800c:
/* 0800c */    ldr r1, pool_08014
/* 0800e */    b.w .L_07f1c
/* 08012 */    nop /* alignment */
pool_08014:
/* 08014 */    .word fn_07314 + 1
.L_08018:
/* 08018 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0801c */    sub sp, #0x34
/* 0801e */    mov sl, r0
/* 08020 */    ldrb r0, [r1]
/* 08022 */    str r1, [sp, #8]
/* 08024 */    str r2, [sp, #0x10]
/* 08026 */    bl fn_07b0c
/* 0802a */    ldr r3, pool_08130
/* 0802c */    ldrb r3, [r3]
/* 0802e */    str r3, [sp, #0xc]
/* 08030 */    ldr r3, pool_08134
/* 08032 */    uxtb r5, r0
/* 08034 */    add.w r4, r3, r5, lsl #1
/* 08038 */    adds r3, #0xa2
/* 0803a */    ubfx sb, r0, #8, #8
/* 0803e */    str r3, [sp, #0x14]
/* 08040 */    mov r0, r5
.L_08042:
/* 08042 */    uxtb r3, r5
/* 08044 */    cmp sb, r3
/* 08046 */    bhi .L_08058
/* 08048 */    cmp.w sb, #0x38
/* 0804c */    ite hi
/* 0804e */    movhi r0, #0
/* 08050 */    movls r0, #1
/* 08052 */    add sp, #0x34
/* 08054 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_08058:
/* 08058 */    ldr r3, [sp, #0x14]
/* 0805a */    ldrb r2, [r3, r5]
/* 0805c */    ldr r3, [sp, #8]
/* 0805e */    ldrb r3, [r3, #1]
/* 08060 */    tst r2, r3
/* 08062 */    beq .L_080a6
/* 08064 */    ldr.w fp, pool_08130
/* 08068 */    ldr r1, pool_08138
/* 0806a */    movs r2, #3
/* 0806c */    add r0, sp, #0x28
/* 0806e */    bl lib_memcpy
/* 08072 */    mov r7, sl
/* 08074 */    add.w r8, sl, fp
/* 08078 */    movs r1, #0
.L_0807a:
/* 0807a */    ldr r2, [sp, #0xc]
/* 0807c */    uxtb r3, r7
/* 0807e */    cmp r2, r3
/* 08080 */    bhi .L_080ac
/* 08082 */    ldr r3, pool_0813c
/* 08084 */    ldrb r3, [r3, #3]
/* 08086 */    mla r1, r3, r1, r1
/* 0808a */    asrs r1, r1, #8
/* 0808c */    strb.w r1, [sp, #0x2a]
/* 08090 */    ldr r0, [sp, #0x28]
/* 08092 */    bl fn_076e8
/* 08096 */    ubfx r3, r0, #0x10, #8
/* 0809a */    ubfx r2, r0, #8, #8
/* 0809e */    uxtb r1, r0
/* 080a0 */    mov r0, r5
/* 080a2 */    bl set_pixel
.L_080a6:
/* 080a6 */    adds r5, #1
/* 080a8 */    adds r4, #2
/* 080aa */    b .L_08042
.L_080ac:
/* 080ac */    ldrb r3, [r8, #1]!
/* 080b0 */    ldrb.w r0, [r4, #0x30]
/* 080b4 */    ldrb.w r2, [r8, #8]
/* 080b8 */    str r1, [sp, #0x1c]
/* 080ba */    subs r0, r0, r3
/* 080bc */    uxth r3, r0
/* 080be */    mov r6, r3
/* 080c0 */    ldrb.w r3, [r4, #0x31]
/* 080c4 */    subs r3, r3, r2
/* 080c6 */    uxth r2, r3
/* 080c8 */    smulbb r3, r3, r3
/* 080cc */    mla r0, r0, r0, r3
/* 080d0 */    uxth r0, r0
/* 080d2 */    str r2, [sp, #0x18]
/* 080d4 */    bl fn_06de6
/* 080d8 */    ldr r3, pool_0813c
/* 080da */    ldr r1, [sp, #0x1c]
/* 080dc */    ldrb.w lr, [r3, #4]
/* 080e0 */    ldr r2, [sp, #0x18]
/* 080e2 */    add.w r3, r7, #0xc
/* 080e6 */    add.w r3, fp, r3, lsl #1
/* 080ea */    add.w lr, lr, #1
/* 080ee */    ldrb.w ip, [r3, #1]
/* 080f2 */    ldrb r3, [r3, #2]
/* 080f4 */    strb.w r1, [sp, #0x2a]
/* 080f8 */    cmp.w lr, #0xff
/* 080fc */    it hs
/* 080fe */    movhs.w lr, #0xff
/* 08102 */    orr.w ip, ip, r3, lsl #8
/* 08106 */    mla ip, lr, ip, ip
/* 0810a */    ubfx r3, ip, #8, #0x10
/* 0810e */    sxth r1, r6
/* 08110 */    str r3, [sp]
/* 08112 */    ldr r6, [sp, #0x10]
/* 08114 */    mov r3, r0
/* 08116 */    sxth r2, r2
/* 08118 */    ldr r0, [sp, #0x28]
/* 0811a */    blx r6
/* 0811c */    ubfx r3, r0, #8, #8
/* 08120 */    strb.w r0, [sp, #0x28]
/* 08124 */    strb.w r3, [sp, #0x29]
/* 08128 */    ubfx r1, r0, #0x10, #8
/* 0812c */    adds r7, #1
/* 0812e */    b .L_0807a
pool_08130:
/* 08130 */    .word 0x2000378c
pool_08134:
/* 08134 */    .word 0x20000d1a
pool_08138:
/* 08138 */    .word 0x20003781
pool_0813c:
/* 0813c */    .word 0x20003780

fn_08140:
/* 08140 */    ldr r3, pool_08154
/* 08142 */    ldr r2, pool_08158
/* 08144 */    ldrb r3, [r3]
/* 08146 */    subs r3, #1
/* 08148 */    bic.w r3, r3, r3, asr #31
/* 0814c */    mov r1, r0
/* 0814e */    uxtb r0, r3
/* 08150 */    b.w .L_08018
pool_08154:
/* 08154 */    .word 0x2000378c
pool_08158:
/* 08158 */    .word fn_07348 + 1

fn_0815c:
/* 0815c */    mov r1, r0
/* 0815e */    ldr r2, pool_08168
/* 08160 */    movs r0, #0
/* 08162 */    b.w .L_08018
/* 08166 */    nop /* alignment */
pool_08168:
/* 08168 */    .word fn_07348 + 1

fn_0816c:
/* 0816c */    ldr r3, pool_08180
/* 0816e */    ldr r2, pool_08184
/* 08170 */    ldrb r3, [r3]
/* 08172 */    subs r3, #1
/* 08174 */    bic.w r3, r3, r3, asr #31
/* 08178 */    mov r1, r0
/* 0817a */    uxtb r0, r3
/* 0817c */    b.w .L_08018
pool_08180:
/* 08180 */    .word 0x2000378c
pool_08184:
/* 08184 */    .word fn_07390 + 1

fn_08188:
/* 08188 */    mov r1, r0
/* 0818a */    ldr r2, pool_08194
/* 0818c */    movs r0, #0
/* 0818e */    b.w .L_08018
/* 08192 */    nop /* alignment */
pool_08194:
/* 08194 */    .word fn_07390 + 1

fn_08198:
/* 08198 */    ldr r3, pool_081ac
/* 0819a */    ldr r2, pool_081b0
/* 0819c */    ldrb r3, [r3]
/* 0819e */    subs r3, #1
/* 081a0 */    bic.w r3, r3, r3, asr #31
/* 081a4 */    mov r1, r0
/* 081a6 */    uxtb r0, r3
/* 081a8 */    b.w .L_08018
pool_081ac:
/* 081ac */    .word 0x2000378c
pool_081b0:
/* 081b0 */    .word fn_07404 + 1

fn_081b4:
/* 081b4 */    mov r1, r0
/* 081b6 */    ldr r2, pool_081c0
/* 081b8 */    movs r0, #0
/* 081ba */    b.w .L_08018
/* 081be */    nop /* alignment */
pool_081c0:
/* 081c0 */    .word fn_07404 + 1

fn_081c4:
/* 081c4 */    ldr r3, pool_081d8
/* 081c6 */    ldr r2, pool_081dc
/* 081c8 */    ldrb r3, [r3]
/* 081ca */    subs r3, #1
/* 081cc */    bic.w r3, r3, r3, asr #31
/* 081d0 */    mov r1, r0
/* 081d2 */    uxtb r0, r3
/* 081d4 */    b.w .L_08018
pool_081d8:
/* 081d8 */    .word 0x2000378c
pool_081dc:
/* 081dc */    .word fn_0747c + 1

fn_081e0:
/* 081e0 */    mov r1, r0
/* 081e2 */    ldr r2, pool_081ec
/* 081e4 */    movs r0, #0
/* 081e6 */    b.w .L_08018
/* 081ea */    nop /* alignment */
pool_081ec:
/* 081ec */    .word fn_0747c + 1

fn_081f0:
/* 081f0 */    ldr r3, pool_08204
/* 081f2 */    ldr r2, pool_08208
/* 081f4 */    ldrb r3, [r3]
/* 081f6 */    subs r3, #1
/* 081f8 */    bic.w r3, r3, r3, asr #31
/* 081fc */    mov r1, r0
/* 081fe */    uxtb r0, r3
/* 08200 */    b.w .L_08018
pool_08204:
/* 08204 */    .word 0x2000378c
pool_08208:
/* 08208 */    .word fn_074ca + 1

fn_0820c:
/* 0820c */    mov r1, r0
/* 0820e */    ldr r2, pool_08218
/* 08210 */    movs r0, #0
/* 08212 */    b.w .L_08018
/* 08216 */    nop /* alignment */
pool_08218:
/* 08218 */    .word fn_074ca + 1

fn_0821c:
/* 0821c */    push {r0, r1, r2, r4, r5, r6, r7, lr}
/* 0821e */    mov r6, r0
/* 08220 */    ldrb r0, [r0]
/* 08222 */    ldr r7, pool_08288
/* 08224 */    bl fn_07b0c
/* 08228 */    ldr r2, pool_0828c
/* 0822a */    ldrb r3, [r2, #1]
/* 0822c */    ldrb r1, [r2, #2]
/* 0822e */    uxtb r5, r0
/* 08230 */    ubfx r4, r0, #8, #8
/* 08234 */    ldrb r0, [r2, #3]
/* 08236 */    orr.w r3, r3, r1, lsl #8
/* 0823a */    orr.w r0, r3, r0, lsl #16
/* 0823e */    bl fn_076e8
/* 08242 */    ubfx r3, r0, #8, #8
/* 08246 */    strb.w r3, [sp, #5]
/* 0824a */    ubfx r3, r0, #0x10, #8
/* 0824e */    strb.w r0, [sp, #4]
/* 08252 */    strb.w r3, [sp, #6]
.L_08256:
/* 08256 */    uxtb r3, r5
/* 08258 */    cmp r4, r3
/* 0825a */    bhi .L_08268
/* 0825c */    cmp r4, #0x38
/* 0825e */    ite hi
/* 08260 */    movhi r0, #0
/* 08262 */    movls r0, #1
/* 08264 */    add sp, #0xc
/* 08266 */    pop {r4, r5, r6, r7, pc}
.L_08268:
/* 08268 */    ldrb r2, [r7, r5]
/* 0826a */    ldrb r3, [r6, #1]
/* 0826c */    tst r2, r3
/* 0826e */    beq .L_08282
/* 08270 */    ldrb.w r3, [sp, #6]
/* 08274 */    ldrb.w r2, [sp, #5]
/* 08278 */    ldrb.w r1, [sp, #4]
/* 0827c */    mov r0, r5
/* 0827e */    bl set_pixel
.L_08282:
/* 08282 */    adds r5, #1
/* 08284 */    b .L_08256
/* 08286 */    nop /* alignment */
pool_08288:
/* 08288 */    .word 0x20000dbc
pool_0828c:
/* 0828c */    .word 0x20003780

fn_08290:
/* 08290 */    push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, lr}
/* 08294 */    mov r6, r0
/* 08296 */    ldrb r0, [r0]
/* 08298 */    ldr.w r8, pool_08340
/* 0829c */    bl fn_07b0c
/* 082a0 */    add.w r1, r8, #1
/* 082a4 */    movs r2, #3
/* 082a6 */    uxtb r4, r0
/* 082a8 */    ubfx r5, r0, #8, #8
/* 082ac */    add r0, sp, #4
/* 082ae */    bl lib_memcpy
/* 082b2 */    ldr r0, [sp, #4]
/* 082b4 */    ldrb.w r7, [r8, #1]
/* 082b8 */    bl fn_076e8
/* 082bc */    ubfx r3, r0, #8, #8
/* 082c0 */    strb.w r3, [sp, #9]
/* 082c4 */    ldrb.w r3, [r8, #4]
/* 082c8 */    strb.w r0, [sp, #8]
/* 082cc */    add r7, r3
/* 082ce */    strb.w r7, [sp, #4]
/* 082d2 */    ubfx r0, r0, #0x10, #8
/* 082d6 */    strb.w r0, [sp, #0xa]
/* 082da */    ldr r0, [sp, #4]
/* 082dc */    ldr r7, pool_0833c
/* 082de */    bl fn_076e8
/* 082e2 */    ubfx r3, r0, #8, #8
/* 082e6 */    strb.w r3, [sp, #0xd]
/* 082ea */    ubfx r3, r0, #0x10, #8
/* 082ee */    strb.w r0, [sp, #0xc]
/* 082f2 */    strb.w r3, [sp, #0xe]
.L_082f6:
/* 082f6 */    uxtb r3, r4
/* 082f8 */    cmp r5, r3
/* 082fa */    bhi .L_0830a
/* 082fc */    cmp r5, #0x38
/* 082fe */    ite hi
/* 08300 */    movhi r0, #0
/* 08302 */    movls r0, #1
/* 08304 */    add sp, #0x10
/* 08306 */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0830a:
/* 0830a */    ldrb r3, [r7, r4]
/* 0830c */    ldrb r2, [r6, #1]
/* 0830e */    tst r3, r2
/* 08310 */    beq .L_08336
/* 08312 */    lsls r3, r3, #0x1f
/* 08314 */    ittte mi
/* 08316 */    ldrbmi.w r3, [sp, #0xe]
/* 0831a */    ldrbmi.w r2, [sp, #0xd]
/* 0831e */    ldrbmi.w r1, [sp, #0xc]
/* 08322 */    ldrbpl.w r3, [sp, #0xa]
/* 08326 */    itt pl
/* 08328 */    ldrbpl.w r2, [sp, #9]
/* 0832c */    ldrbpl.w r1, [sp, #8]
/* 08330 */    mov r0, r4
/* 08332 */    bl set_pixel
.L_08336:
/* 08336 */    adds r4, #1
/* 08338 */    b .L_082f6
/* 0833a */    nop /* alignment */
pool_0833c:
/* 0833c */    .word 0x20000dbc
pool_08340:
/* 08340 */    .word 0x20003780

fn_08344:
/* 08344 */    push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}
/* 08348 */    mov r7, r0
/* 0834a */    ldrb r0, [r0]
/* 0834c */    ldr.w r8, pool_083c0
/* 08350 */    ldr.w sb, pool_083c4
/* 08354 */    bl fn_07b0c
/* 08358 */    add.w r1, r8, #1
/* 0835c */    uxtb r4, r0
/* 0835e */    ubfx r5, r0, #8, #8
/* 08362 */    movs r2, #3
/* 08364 */    add r0, sp, #8
/* 08366 */    bl lib_memcpy
/* 0836a */    ldrb.w r6, [r8, #4]
/* 0836e */    adds r6, #1
/* 08370 */    lsrs r6, r6, #2
/* 08372 */    sub.w sl, sb, #0x71
.L_08376:
/* 08376 */    uxtb r3, r4
/* 08378 */    cmp r5, r3
/* 0837a */    bhi .L_0838a
/* 0837c */    cmp r5, #0x38
/* 0837e */    ite hi
/* 08380 */    movhi r0, #0
/* 08382 */    movls r0, #1
/* 08384 */    add sp, #0x10
/* 08386 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_0838a:
/* 0838a */    ldrb.w r2, [sb, r4]
/* 0838e */    ldrb r3, [r7, #1]
/* 08390 */    tst r2, r3
/* 08392 */    beq .L_083bc
/* 08394 */    ldrb.w r2, [sl, r4, lsl #1]
/* 08398 */    ldrb.w r3, [r8, #1]
/* 0839c */    lsrs r2, r2, #4
/* 0839e */    mla r3, r2, r6, r3
/* 083a2 */    strb.w r3, [sp, #8]
/* 083a6 */    ldr r0, [sp, #8]
/* 083a8 */    bl fn_076e8
/* 083ac */    ubfx r3, r0, #0x10, #8
/* 083b0 */    ubfx r2, r0, #8, #8
/* 083b4 */    uxtb r1, r0
/* 083b6 */    mov r0, r4
/* 083b8 */    bl set_pixel
.L_083bc:
/* 083bc */    adds r4, #1
/* 083be */    b .L_08376
pool_083c0:
/* 083c0 */    .word 0x20003780
pool_083c4:
/* 083c4 */    .word 0x20000dbc

fn_083c8:
/* 083c8 */    push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}
/* 083cc */    mov r7, r0
/* 083ce */    ldrb r0, [r0]
/* 083d0 */    ldr.w r8, pool_08444
/* 083d4 */    ldr.w sb, pool_08448
/* 083d8 */    bl fn_07b0c
/* 083dc */    add.w r1, r8, #1
/* 083e0 */    uxtb r4, r0
/* 083e2 */    ubfx r5, r0, #8, #8
/* 083e6 */    movs r2, #3
/* 083e8 */    add r0, sp, #8
/* 083ea */    bl lib_memcpy
/* 083ee */    ldrb.w r6, [r8, #4]
/* 083f2 */    adds r6, #1
/* 083f4 */    lsrs r6, r6, #2
/* 083f6 */    sub.w sl, sb, #0x72
.L_083fa:
/* 083fa */    uxtb r3, r4
/* 083fc */    cmp r5, r3
/* 083fe */    bhi .L_0840e
/* 08400 */    cmp r5, #0x38
/* 08402 */    ite hi
/* 08404 */    movhi r0, #0
/* 08406 */    movls r0, #1
/* 08408 */    add sp, #0x10
/* 0840a */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_0840e:
/* 0840e */    ldrb.w r2, [sb, r4]
/* 08412 */    ldrb r3, [r7, #1]
/* 08414 */    tst r2, r3
/* 08416 */    beq .L_08440
/* 08418 */    ldrb.w r2, [sl, r4, lsl #1]
/* 0841c */    ldrb.w r3, [r8, #1]
/* 08420 */    muls r2, r6, r2
/* 08422 */    add.w r3, r3, r2, lsr #5
/* 08426 */    strb.w r3, [sp, #8]
/* 0842a */    ldr r0, [sp, #8]
/* 0842c */    bl fn_076e8
/* 08430 */    ubfx r3, r0, #0x10, #8
/* 08434 */    ubfx r2, r0, #8, #8
/* 08438 */    uxtb r1, r0
/* 0843a */    mov r0, r4
/* 0843c */    bl set_pixel
.L_08440:
/* 08440 */    adds r4, #1
/* 08442 */    b .L_083fa
pool_08444:
/* 08444 */    .word 0x20003780
pool_08448:
/* 08448 */    .word 0x20000dbc

fn_0844c:
/* 0844c */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 08450 */    mov r7, r0
/* 08452 */    sub sp, #0x1c
/* 08454 */    ldrb r0, [r0]
/* 08456 */    bl fn_07b0c
/* 0845a */    uxtb r3, r0
/* 0845c */    str r3, [sp, #4]
/* 0845e */    ldrb r3, [r7, #2]
/* 08460 */    ubfx r4, r0, #8, #8
/* 08464 */    cbz r3, .L_0847a
/* 08466 */    movs r2, #0
/* 08468 */    mov r1, r2
/* 0846a */    mov r0, r2
/* 0846c */    bl set_all_colors
/* 08470 */    ldr r0, pool_08564
/* 08472 */    movs r2, #0x30
/* 08474 */    movs r1, #0
/* 08476 */    bl lib_memset
.L_0847a:
/* 0847a */    ldrb r3, [r7]
/* 0847c */    cbz r3, .L_084e0
.L_0847e:
/* 0847e */    movs r6, #0
/* 08480 */    mov r8, r6
.L_08482:
/* 08482 */    ldr r3, pool_08568
/* 08484 */    add.w sl, r6, r3
/* 08488 */    ldr r3, pool_08564
/* 0848a */    mov.w fp, #0xc
/* 0848e */    add.w sb, r6, r3
.L_08492:
/* 08492 */    ldrb r3, [sl], #1
/* 08496 */    ldr r2, [sp, #4]
/* 08498 */    cmp r3, r2
/* 0849a */    blo .L_084b6
/* 0849c */    cmp r3, r4
/* 0849e */    bhs .L_084b6
/* 084a0 */    ldr r2, pool_08568
/* 084a2 */    add r3, r2
/* 084a4 */    ldrb.w r2, [r3, #0xa2]
/* 084a8 */    ldrb r3, [r7, #1]
/* 084aa */    tst r2, r3
/* 084ac */    bne .L_084fe
.L_084ae:
/* 084ae */    add.w r8, r8, #1
/* 084b2 */    uxtb.w r8, r8
.L_084b6:
/* 084b6 */    add.w r3, fp, #-1
/* 084ba */    ands fp, r3, #0xff
/* 084be */    add.w sb, sb, #1
/* 084c2 */    bne .L_08492
/* 084c4 */    cmp r6, #0x24
/* 084c6 */    beq .L_084d2
/* 084c8 */    cmp.w r8, #3
/* 084cc */    add.w r6, r6, #0xc
/* 084d0 */    bls .L_08482
.L_084d2:
/* 084d2 */    cmp r4, #0x38
/* 084d4 */    ite hi
/* 084d6 */    movhi r0, #0
/* 084d8 */    movls r0, #1
/* 084da */    add sp, #0x1c
/* 084dc */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_084e0:
/* 084e0 */    ldr r5, pool_0856c
/* 084e2 */    ldrh r0, [r5]
/* 084e4 */    bl elapsed16
/* 084e8 */    ldr r3, pool_08570
/* 084ea */    cmp r0, #0x18
/* 084ec */    ite hi
/* 084ee */    movhi r2, #1
/* 084f0 */    movls r2, #0
/* 084f2 */    strb r2, [r3]
/* 084f4 */    bls .L_0847e
/* 084f6 */    bl timer_read16
/* 084fa */    strh r0, [r5]
/* 084fc */    b .L_0847e
.L_084fe:
/* 084fe */    ldrb.w r5, [sb]
/* 08502 */    ldr r2, pool_08574
/* 08504 */    sub.w r3, r5, #0x55
/* 08508 */    bic.w r3, r3, r3, asr #31
/* 0850c */    rsb.w r3, r3, #0xaa
/* 08510 */    strb.w r3, [sp, #0x10]
/* 08514 */    ldrb r3, [r2, #2]
/* 08516 */    strb.w r3, [sp, #0x11]
/* 0851a */    add.w r3, r5, #0xaa
/* 0851e */    cmp r3, #0xff
/* 08520 */    it hs
/* 08522 */    movhs r3, #0xff
/* 08524 */    add.w r3, r3, r3, lsl #1
/* 08528 */    ldrb r2, [r2, #3]
/* 0852a */    adds r3, #2
/* 0852c */    uxtb r3, r3
/* 0852e */    mla r3, r2, r3, r3
/* 08532 */    asrs r3, r3, #8
/* 08534 */    strb.w r3, [sp, #0x12]
/* 08538 */    ldr r0, [sp, #0x10]
/* 0853a */    bl fn_076e8
/* 0853e */    ubfx r3, r0, #0x10, #8
/* 08542 */    ubfx r2, r0, #8, #8
/* 08546 */    uxtb r1, r0
/* 08548 */    ldrb r0, [sl, #-0x1]
/* 0854c */    bl set_pixel
/* 08550 */    ldr r3, pool_08570
/* 08552 */    ldrb r3, [r3]
/* 08554 */    cmp r3, #0
/* 08556 */    beq .L_084ae
/* 08558 */    subs r5, #1
/* 0855a */    bic.w r5, r5, r5, asr #31
/* 0855e */    strb.w r5, [sb]
/* 08562 */    b .L_084ae
pool_08564:
/* 08564 */    .word 0x20001f04
pool_08568:
/* 08568 */    .word 0x20000d1a
pool_0856c:
/* 0856c */    .word 0x20001f36
pool_08570:
/* 08570 */    .word 0x20001f34
pool_08574:
/* 08574 */    .word 0x20003780

fn_08578:
/* 08578 */    movs r0, #1
/* 0857a */    bx lr

fn_0857c:
/* 0857c */    movs r0, #1
/* 0857e */    bx lr

fn_08580:
/* 08580 */    push {r3, lr}
/* 08582 */    bl fn_0857c
/* 08586 */    pop {r3, pc}
.L_08588:
/* 08588 */    push {r0, r1, r2, r4, r5, lr}
/* 0858a */    ldrb r0, [r0]
/* 0858c */    subs r0, #1
/* 0858e */    uxtb r0, r0
/* 08590 */    bl fn_07b0c
/* 08594 */    ubfx r4, r0, #8, #8
/* 08598 */    uxtb r5, r0
/* 0859a */    mov r1, r4
/* 0859c */    mov r0, r5
/* 0859e */    bl fn_08578
/* 085a2 */    mov r1, r4
/* 085a4 */    mov r0, r5
/* 085a6 */    bl fn_08580
/* 085aa */    add sp, #0xc
/* 085ac */    pop {r4, r5, pc}
/* 085ae */    .space 2, 0

fn_085b0:
/* 085b0 */    push.w {r4, r5, r6, r7, r8, lr}
/* 085b4 */    ldr r4, pool_08840
/* 085b6 */    ldr r6, pool_08844
/* 085b8 */    ldr r0, [r4]
/* 085ba */    bl elapsed32
/* 085be */    mov r5, r0
/* 085c0 */    bl timer_read32
/* 085c4 */    ldrb.w lr, [r6]
/* 085c8 */    str r0, [r4]
/* 085ca */    rsb.w r7, r5, #0xff00
/* 085ce */    movs r4, #0
/* 085d0 */    mov r1, lr
/* 085d2 */    mov ip, r4
/* 085d4 */    adds r7, #0xff
.L_085d6:
/* 085d6 */    uxtb r3, r4
/* 085d8 */    cmp lr, r3
/* 085da */    bhi .L_08604
/* 085dc */    cmp.w ip, #0
/* 085e0 */    beq .L_085e4
/* 085e2 */    strb r1, [r6]
.L_085e4:
/* 085e4 */    ldr r2, pool_08848
/* 085e6 */    ldr r5, pool_0884c
/* 085e8 */    ldrb r3, [r2]
/* 085ea */    ands r4, r3, #3
/* 085ee */    it ne
/* 085f0 */    lsrne r4, r3, #2
/* 085f2 */    ldrb r3, [r5]
/* 085f4 */    cmp r3, #3
/* 085f6 */    bhi .L_0864c
/* 085f8 */    tbh [pc, r3, lsl #1]
dispatch_085fc:
    .hword (.L_08634 - dispatch_085fc) / 2
    .hword (.L_08650 - dispatch_085fc) / 2
    .hword (.L_08884 - dispatch_085fc) / 2
    .hword (.L_0889a - dispatch_085fc) / 2
.L_08604:
/* 08604 */    add.w r2, r4, #0xc
/* 08608 */    add.w r2, r6, r2, lsl #1
/* 0860c */    adds r4, #1
/* 0860e */    ldrb r3, [r2, #1]
/* 08610 */    ldrb.w r8, [r2, #2]
/* 08614 */    orr.w r3, r3, r8, lsl #8
/* 08618 */    cmp r7, r3
/* 0861a */    itett hs
/* 0861c */    addhs r3, r3, r5
/* 0861e */    addlo.w r1, r1, #-1
/* 08622 */    strbhs r3, [r2, #1]
/* 08624 */    ubfxhs r3, r3, #8, #8
/* 08628 */    itte lo
/* 0862a */    uxtblo r1, r1
/* 0862c */    movlo.w ip, #1
/* 08630 */    strbhs r3, [r2, #2]
/* 08632 */    b .L_085d6
.L_08634:
/* 08634 */    ldr r3, pool_08850
/* 08636 */    ldr r1, pool_08844
/* 08638 */    movs r2, #0
/* 0863a */    strb r2, [r3]
/* 0863c */    ldr r3, pool_08854
/* 0863e */    movs r2, #0x29
/* 08640 */    str r0, [r3]
/* 08642 */    ldr r0, pool_08858
/* 08644 */    bl lib_memcpy
/* 08648 */    movs r3, #1
.L_0864a:
/* 0864a */    strb r3, [r5]
.L_0864c:
/* 0864c */    pop.w {r4, r5, r6, r7, r8, pc}
.L_08650:
/* 08650 */    ldr r3, pool_0885c
/* 08652 */    ldrb r3, [r3]
/* 08654 */    cmp r3, r4
/* 08656 */    bne .L_086d8
/* 08658 */    ldr r1, pool_08860
/* 0865a */    ldrb r3, [r2]
/* 0865c */    ldrb r1, [r1]
/* 0865e */    and r3, r3, #3
/* 08662 */    subs r3, r3, r1
/* 08664 */    it ne
/* 08666 */    movne r3, #1
.L_08668:
/* 08668 */    ldr r6, pool_08850
/* 0866a */    strb r3, [r6, #2]
/* 0866c */    ldrb r3, [r2, #5]
/* 0866e */    ldrb r2, [r6, #1]
/* 08670 */    cmp r2, r3
/* 08672 */    beq .L_08680
/* 08674 */    movs r2, #0
/* 08676 */    mov r1, r2
/* 08678 */    mov r0, r2
/* 0867a */    strb r3, [r6, #1]
/* 0867c */    bl set_all_colors
.L_08680:
/* 08680 */    cmp r4, #0x27
/* 08682 */    bhi .L_086ea
/* 08684 */    tbh [pc, r4, lsl #1]
dispatch_08688:
    .hword (.L_086dc - dispatch_08688) / 2
    .hword (.L_08718 - dispatch_08688) / 2
    .hword (.L_08720 - dispatch_08688) / 2
    .hword (.L_08728 - dispatch_08688) / 2
    .hword (.L_08730 - dispatch_08688) / 2
    .hword (.L_08738 - dispatch_08688) / 2
    .hword (.L_08740 - dispatch_08688) / 2
    .hword (.L_08748 - dispatch_08688) / 2
    .hword (.L_08750 - dispatch_08688) / 2
    .hword (.L_08758 - dispatch_08688) / 2
    .hword (.L_08760 - dispatch_08688) / 2
    .hword (.L_08768 - dispatch_08688) / 2
    .hword (.L_08770 - dispatch_08688) / 2
    .hword (.L_08778 - dispatch_08688) / 2
    .hword (.L_08780 - dispatch_08688) / 2
    .hword (.L_08788 - dispatch_08688) / 2
    .hword (.L_08790 - dispatch_08688) / 2
    .hword (.L_08798 - dispatch_08688) / 2
    .hword (.L_087a0 - dispatch_08688) / 2
    .hword (.L_087a8 - dispatch_08688) / 2
    .hword (.L_087b0 - dispatch_08688) / 2
    .hword (.L_087b8 - dispatch_08688) / 2
    .hword (.L_087c0 - dispatch_08688) / 2
    .hword (.L_087c8 - dispatch_08688) / 2
    .hword (.L_087d0 - dispatch_08688) / 2
    .hword (.L_087d8 - dispatch_08688) / 2
    .hword (.L_087e0 - dispatch_08688) / 2
    .hword (.L_087e8 - dispatch_08688) / 2
    .hword (.L_087f0 - dispatch_08688) / 2
    .hword (.L_087f8 - dispatch_08688) / 2
    .hword (.L_08800 - dispatch_08688) / 2
    .hword (.L_08808 - dispatch_08688) / 2
    .hword (.L_08810 - dispatch_08688) / 2
    .hword (.L_08818 - dispatch_08688) / 2
    .hword (.L_08820 - dispatch_08688) / 2
    .hword (.L_08828 - dispatch_08688) / 2
    .hword (.L_08830 - dispatch_08688) / 2
    .hword (.L_08838 - dispatch_08688) / 2
    .hword (.L_08864 - dispatch_08688) / 2
    .hword (.L_0886c - dispatch_08688) / 2
.L_086d8:
/* 086d8 */    movs r3, #1
/* 086da */    b .L_08668
.L_086dc:
/* 086dc */    ldrb r3, [r6, #2]
/* 086de */    cbz r3, .L_086ea
/* 086e0 */    movs r2, #0
/* 086e2 */    mov r1, r2
/* 086e4 */    mov r0, r2
/* 086e6 */    bl set_all_colors
.L_086ea:
/* 086ea */    movs r0, #0
.L_086ec:
/* 086ec */    ldrb r3, [r6]
/* 086ee */    adds r3, #1
/* 086f0 */    strb r3, [r6]
/* 086f2 */    cmp r0, #0
/* 086f4 */    bne.w .L_08874
/* 086f8 */    movs r3, #2
/* 086fa */    strb r3, [r5]
/* 086fc */    ldrb r3, [r6, #2]
/* 086fe */    cmp r3, #0
/* 08700 */    bne.w .L_088bc
/* 08704 */    cmp r4, #0
/* 08706 */    beq.w .L_08896
.L_0870a:
/* 0870a */    bl fn_07b00
.L_0870e:
/* 0870e */    pop.w {r4, r5, r6, r7, r8, lr}
/* 08712 */    ldr r0, pool_08850
/* 08714 */    b.w .L_08588
.L_08718:
/* 08718 */    ldr r0, pool_08850
/* 0871a */    bl fn_0821c
/* 0871e */    b .L_086ec
.L_08720:
/* 08720 */    ldr r0, pool_08850
/* 08722 */    bl fn_08290
/* 08726 */    b .L_086ec
.L_08728:
/* 08728 */    ldr r0, pool_08850
/* 0872a */    bl fn_08344
/* 0872e */    b .L_086ec
.L_08730:
/* 08730 */    ldr r0, pool_08850
/* 08732 */    bl fn_083c8
/* 08736 */    b .L_086ec
.L_08738:
/* 08738 */    ldr r0, pool_08850
/* 0873a */    bl fn_07dbc
/* 0873e */    b .L_086ec
.L_08740:
/* 08740 */    ldr r0, pool_08850
/* 08742 */    bl fn_07dc8
/* 08746 */    b .L_086ec
.L_08748:
/* 08748 */    ldr r0, pool_08850
/* 0874a */    bl fn_07dd4
/* 0874e */    b .L_086ec
.L_08750:
/* 08750 */    ldr r0, pool_08850
/* 08752 */    bl fn_07cf4
/* 08756 */    b .L_086ec
.L_08758:
/* 08758 */    ldr r0, pool_08850
/* 0875a */    bl fn_07d00
/* 0875e */    b .L_086ec
.L_08760:
/* 08760 */    ldr r0, pool_08850
/* 08762 */    bl fn_07c0c
/* 08766 */    b .L_086ec
.L_08768:
/* 08768 */    ldr r0, pool_08850
/* 0876a */    bl fn_07c18
/* 0876e */    b .L_086ec
.L_08770:
/* 08770 */    ldr r0, pool_08850
/* 08772 */    bl fn_07de0
/* 08776 */    b .L_086ec
.L_08778:
/* 08778 */    ldr r0, pool_08850
/* 0877a */    bl fn_07dec
/* 0877e */    b .L_086ec
.L_08780:
/* 08780 */    ldr r0, pool_08850
/* 08782 */    bl fn_07df8
/* 08786 */    b .L_086ec
.L_08788:
/* 08788 */    ldr r0, pool_08850
/* 0878a */    bl fn_07e04
/* 0878e */    b .L_086ec
.L_08790:
/* 08790 */    ldr r0, pool_08850
/* 08792 */    bl fn_07c24
/* 08796 */    b .L_086ec
.L_08798:
/* 08798 */    ldr r0, pool_08850
/* 0879a */    bl fn_07d0c
/* 0879e */    b .L_086ec
.L_087a0:
/* 087a0 */    ldr r0, pool_08850
/* 087a2 */    bl fn_07d18
/* 087a6 */    b .L_086ec
.L_087a8:
/* 087a8 */    ldr r0, pool_08850
/* 087aa */    bl fn_07c30
/* 087ae */    b .L_086ec
.L_087b0:
/* 087b0 */    ldr r0, pool_08850
/* 087b2 */    bl fn_07ef8
/* 087b6 */    b .L_086ec
.L_087b8:
/* 087b8 */    ldr r0, pool_08850
/* 087ba */    bl fn_07f04
/* 087be */    b .L_086ec
.L_087c0:
/* 087c0 */    ldr r0, pool_08850
/* 087c2 */    bl fn_07f10
/* 087c6 */    b .L_086ec
.L_087c8:
/* 087c8 */    ldr r0, pool_08850
/* 087ca */    bl fn_07e10
/* 087ce */    b .L_086ec
.L_087d0:
/* 087d0 */    ldr r0, pool_08850
/* 087d2 */    bl fn_07e1c
/* 087d6 */    b .L_086ec
.L_087d8:
/* 087d8 */    ldr r0, pool_08850
/* 087da */    bl fn_07e28
/* 087de */    b .L_086ec
.L_087e0:
/* 087e0 */    ldr r0, pool_08850
/* 087e2 */    bl fn_0844c
/* 087e6 */    b .L_086ec
.L_087e8:
/* 087e8 */    ldr r0, pool_08850
/* 087ea */    bl fn_07888
/* 087ee */    b .L_086ec
.L_087f0:
/* 087f0 */    ldr r0, pool_08850
/* 087f2 */    bl fn_08000
/* 087f6 */    b .L_086ec
.L_087f8:
/* 087f8 */    ldr r0, pool_08850
/* 087fa */    bl fn_0800c
/* 087fe */    b .L_086ec
.L_08800:
/* 08800 */    ldr r0, pool_08850
/* 08802 */    bl fn_08140
/* 08806 */    b .L_086ec
.L_08808:
/* 08808 */    ldr r0, pool_08850
/* 0880a */    bl fn_0815c
/* 0880e */    b .L_086ec
.L_08810:
/* 08810 */    ldr r0, pool_08850
/* 08812 */    bl fn_0816c
/* 08816 */    b .L_086ec
.L_08818:
/* 08818 */    ldr r0, pool_08850
/* 0881a */    bl fn_08188
/* 0881e */    b .L_086ec
.L_08820:
/* 08820 */    ldr r0, pool_08850
/* 08822 */    bl fn_08198
/* 08826 */    b .L_086ec
.L_08828:
/* 08828 */    ldr r0, pool_08850
/* 0882a */    bl fn_081b4
/* 0882e */    b .L_086ec
.L_08830:
/* 08830 */    ldr r0, pool_08850
/* 08832 */    bl fn_081c4
/* 08836 */    b .L_086ec
.L_08838:
/* 08838 */    ldr r0, pool_08850
/* 0883a */    bl fn_081e0
/* 0883e */    b .L_086ec
pool_08840:
/* 08840 */    .word 0x20001f00
pool_08844:
/* 08844 */    .word 0x20001ed7
pool_08848:
/* 08848 */    .word 0x20003780
pool_0884c:
/* 0884c */    .word 0x20000e00
pool_08850:
/* 08850 */    .word 0x20000e01
pool_08854:
/* 08854 */    .word 0x20003788
pool_08858:
/* 08858 */    .word 0x2000378c
pool_0885c:
/* 0885c */    .word 0x20000e04
pool_08860:
/* 08860 */    .word 0x20000e05
.L_08864:
/* 08864 */    ldr r0, pool_088c4
/* 08866 */    bl fn_081f0
/* 0886a */    b .L_086ec
.L_0886c:
/* 0886c */    ldr r0, pool_088c4
/* 0886e */    bl fn_0820c
/* 08872 */    b .L_086ec
.L_08874:
/* 08874 */    cmp r4, #0
/* 08876 */    beq.w .L_0864c
/* 0887a */    ldrb r3, [r5]
/* 0887c */    cmp r3, #2
/* 0887e */    bne.w .L_0870e
/* 08882 */    b .L_0870a
.L_08884:
/* 08884 */    ldr r3, pool_088c8
/* 08886 */    strb r4, [r3]
/* 08888 */    ldrb r3, [r2]
/* 0888a */    ldr r2, pool_088cc
/* 0888c */    ubfx r3, r3, #0, #2
/* 08890 */    strb r3, [r2]
/* 08892 */    bl fn_07848
.L_08896:
/* 08896 */    movs r3, #3
/* 08898 */    b .L_0864a
.L_0889a:
/* 0889a */    ldr r4, pool_088d0
/* 0889c */    ldrb r3, [r4]
/* 0889e */    cbz r3, .L_088aa
/* 088a0 */    ldr r0, pool_088d4
/* 088a2 */    bl fn_05a24
/* 088a6 */    movs r3, #0
/* 088a8 */    strb r3, [r4]
.L_088aa:
/* 088aa */    ldr r3, pool_088d8
/* 088ac */    ldr r0, [r3]
/* 088ae */    bl elapsed32
/* 088b2 */    cmp r0, #0x19
/* 088b4 */    bls.w .L_0864c
/* 088b8 */    movs r3, #0
/* 088ba */    b .L_0864a
.L_088bc:
/* 088bc */    cmp r4, #0
/* 088be */    beq.w .L_0864c
/* 088c2 */    b .L_0870a
pool_088c4:
/* 088c4 */    .word 0x20000e01
pool_088c8:
/* 088c8 */    .word 0x20000e04
pool_088cc:
/* 088cc */    .word 0x20000e05
pool_088d0:
/* 088d0 */    .word 0x20001ed6
pool_088d4:
/* 088d4 */    .word 0x20003780
pool_088d8:
/* 088d8 */    .word 0x20003788

fn_088dc:
/* 088dc */    ldr r3, pool_08924
/* 088de */    push {r4, r5, r6, lr}
/* 088e0 */    ldr r3, [r3]
/* 088e2 */    ldr r5, pool_08928
/* 088e4 */    ldr r6, pool_0892c
/* 088e6 */    blx r3
/* 088e8 */    ldr r0, pool_08930
/* 088ea */    movs r4, #0
/* 088ec */    movs r2, #0x10
/* 088ee */    movs r1, #0xff
/* 088f0 */    strb r4, [r0], #0x19
/* 088f4 */    bl lib_memset
/* 088f8 */    ldr r0, pool_08934
/* 088fa */    movs r2, #0x10
/* 088fc */    movs r1, #0xff
/* 088fe */    strb r4, [r0], #0x19
/* 08902 */    bl lib_memset
/* 08906 */    movs r3, #1
/* 08908 */    mov r0, r5
/* 0890a */    strb r3, [r6]
/* 0890c */    bl fn_05a20
/* 08910 */    ldrb r3, [r5]
/* 08912 */    strb r4, [r6]
/* 08914 */    cmp r3, #3
/* 08916 */    bhi .L_08920
/* 08918 */    pop.w {r4, r5, r6, lr}
/* 0891c */    b.w fn_077e8
.L_08920:
/* 08920 */    pop {r4, r5, r6, pc}
/* 08922 */    nop /* alignment */
pool_08924:
/* 08924 */    .word 0x0802126c
pool_08928:
/* 08928 */    .word 0x20003780
pool_0892c:
/* 0892c */    .word 0x20001ed6
pool_08930:
/* 08930 */    .word 0x2000378c
pool_08934:
/* 08934 */    .word 0x20001ed7

fn_08938:
/* 08938 */    bx lr
/* 0893a */    .space 2, 0
.L_0893c:
/* 0893c */    ldr r2, pool_08950
/* 0893e */    ldrb r3, [r2]
/* 08940 */    eor r3, r3, #1
/* 08944 */    strb r3, [r2]
/* 08946 */    ldr r3, pool_08954
/* 08948 */    movs r2, #0
/* 0894a */    strb r2, [r3]
/* 0894c */    b.w .L_07510
pool_08950:
/* 08950 */    .word 0x20003780
pool_08954:
/* 08954 */    .word 0x20000e00

fn_08958:
/* 08958 */    movs r0, #1
/* 0895a */    b.w .L_0893c
/* 0895e */    .space 2, 0

fn_08960:
/* 08960 */    ldr r2, pool_0897c
/* 08962 */    ldrb r3, [r2]
/* 08964 */    ands r3, r3, #3
/* 08968 */    itt eq
/* 0896a */    ldreq r1, pool_08980
/* 0896c */    strbeq r3, [r1]
/* 0896e */    ldrb r3, [r2]
/* 08970 */    movs r1, #1
/* 08972 */    bfi r3, r1, #0, #2
/* 08976 */    strb r3, [r2]
/* 08978 */    bx lr
/* 0897a */    nop /* alignment */
pool_0897c:
/* 0897c */    .word 0x20003780
pool_08980:
/* 08980 */    .word 0x20000e00

fn_08984:
/* 08984 */    push {r3, lr}
/* 08986 */    bl fn_08960
/* 0898a */    movs r0, #1
/* 0898c */    pop.w {r3, lr}
/* 08990 */    b.w .L_07510

fn_08994:
/* 08994 */    ldr r3, pool_089ac
/* 08996 */    ldrb r2, [r3]
/* 08998 */    lsls r2, r2, #0x1e
/* 0899a */    ittt ne
/* 0899c */    ldrne r2, pool_089b0
/* 0899e */    movne r1, #0
/* 089a0 */    strbne r1, [r2]
/* 089a2 */    ldrb r2, [r3]
/* 089a4 */    bic r2, r2, #3
/* 089a8 */    strb r2, [r3]
/* 089aa */    bx lr
pool_089ac:
/* 089ac */    .word 0x20003780
pool_089b0:
/* 089b0 */    .word 0x20000e00

fn_089b4:
/* 089b4 */    push {r3, lr}
/* 089b6 */    bl fn_08994
/* 089ba */    movs r0, #1
/* 089bc */    pop.w {r3, lr}
/* 089c0 */    b.w .L_07510

fn_089c4:
/* 089c4 */    ldr r3, pool_089d0
/* 089c6 */    ldrb r0, [r3]
/* 089c8 */    and r0, r0, #3
/* 089cc */    bx lr
/* 089ce */    nop /* alignment */
pool_089d0:
/* 089d0 */    .word 0x20003780

fn_089d4:
/* 089d4 */    ldr r3, pool_089e4
/* 089d6 */    movs r2, #0xff
/* 089d8 */    strb r2, [r3]
/* 089da */    ldr r3, pool_089e8
/* 089dc */    movs r2, #0
/* 089de */    strb r2, [r3]
/* 089e0 */    bx lr
/* 089e2 */    nop /* alignment */
pool_089e4:
/* 089e4 */    .word 0x20000e04
pool_089e8:
/* 089e8 */    .word 0x20000e00
.L_089ec:
/* 089ec */    ldr r2, pool_08a20
/* 089ee */    mov r3, r0
/* 089f0 */    mov r0, r1
/* 089f2 */    ldrb r1, [r2]
/* 089f4 */    lsls r1, r1, #0x1e
/* 089f6 */    beq .L_08a1c
/* 089f8 */    cbz r3, .L_08a14
/* 089fa */    cmp r3, #0x27
/* 089fc */    bhi .L_08a18
/* 089fe */    and r3, r3, #0x3f
.L_08a02:
/* 08a02 */    ldrb r1, [r2]
/* 08a04 */    bfi r1, r3, #2, #6
/* 08a08 */    ldr r3, pool_08a24
/* 08a0a */    strb r1, [r2]
/* 08a0c */    movs r2, #0
/* 08a0e */    strb r2, [r3]
/* 08a10 */    b.w .L_07510
.L_08a14:
/* 08a14 */    movs r3, #1
/* 08a16 */    b .L_08a02
.L_08a18:
/* 08a18 */    movs r3, #0x27
/* 08a1a */    b .L_08a02
.L_08a1c:
/* 08a1c */    bx lr
/* 08a1e */    nop /* alignment */
pool_08a20:
/* 08a20 */    .word 0x20003780
pool_08a24:
/* 08a24 */    .word 0x20000e00

fn_08a28:
/* 08a28 */    movs r1, #0
/* 08a2a */    b.w .L_089ec
/* 08a2e */    .space 2, 0

fn_08a30:
/* 08a30 */    ldr r3, pool_08a38
/* 08a32 */    ldrb r0, [r3]
/* 08a34 */    lsrs r0, r0, #2
/* 08a36 */    bx lr
pool_08a38:
/* 08a38 */    .word 0x20003780
.L_08a3c:
/* 08a3c */    ldr r3, pool_08a54
/* 08a3e */    ldrb r3, [r3]
/* 08a40 */    lsrs r3, r3, #2
/* 08a42 */    adds r3, #1
/* 08a44 */    cmp r3, #0x28
/* 08a46 */    mov r1, r0
/* 08a48 */    ite lo
/* 08a4a */    movlo r0, r3
/* 08a4c */    movhs r0, #1
/* 08a4e */    b.w .L_089ec
/* 08a52 */    nop /* alignment */
pool_08a54:
/* 08a54 */    .word 0x20003780

fn_08a58:
/* 08a58 */    movs r0, #1
/* 08a5a */    b.w .L_08a3c
/* 08a5e */    .space 2, 0
.L_08a60:
/* 08a60 */    ldr r3, pool_08a7c
/* 08a62 */    ldrb r3, [r3]
/* 08a64 */    ubfx r3, r3, #2, #6
/* 08a68 */    subs r3, #1
/* 08a6a */    ands r3, r3, #0xff
/* 08a6e */    mov r1, r0
/* 08a70 */    ite ne
/* 08a72 */    movne r0, r3
/* 08a74 */    moveq r0, #0x27
/* 08a76 */    b.w .L_089ec
/* 08a7a */    nop /* alignment */
pool_08a7c:
/* 08a7c */    .word 0x20003780

fn_08a80:
/* 08a80 */    movs r0, #1
/* 08a82 */    b.w .L_08a60
/* 08a86 */    .space 2, 0
.L_08a88:
/* 08a88 */    push {r4, r5}
/* 08a8a */    ldr r4, pool_08aac
/* 08a8c */    mov r5, r0
/* 08a8e */    mov r0, r3
/* 08a90 */    ldrb r3, [r4]
/* 08a92 */    lsls r3, r3, #0x1e
/* 08a94 */    beq .L_08aa8
/* 08a96 */    cmp r2, #0xdc
/* 08a98 */    it hs
/* 08a9a */    movhs r2, #0xdc
/* 08a9c */    strb r5, [r4, #1]
/* 08a9e */    strb r1, [r4, #2]
/* 08aa0 */    strb r2, [r4, #3]
/* 08aa2 */    pop {r4, r5}
/* 08aa4 */    b.w .L_07510
.L_08aa8:
/* 08aa8 */    pop {r4, r5}
/* 08aaa */    bx lr
pool_08aac:
/* 08aac */    .word 0x20003780

fn_08ab0:
/* 08ab0 */    movs r3, #0
/* 08ab2 */    b.w .L_08a88
/* 08ab6 */    .space 2, 0

fn_08ab8:
/* 08ab8 */    ldr r3, pool_08ac0
/* 08aba */    ldrb r0, [r3, #1]
/* 08abc */    bx lr
/* 08abe */    nop /* alignment */
pool_08ac0:
/* 08ac0 */    .word 0x20003780

fn_08ac4:
/* 08ac4 */    ldr r3, pool_08acc
/* 08ac6 */    ldrb r0, [r3, #2]
/* 08ac8 */    bx lr
/* 08aca */    nop /* alignment */
pool_08acc:
/* 08acc */    .word 0x20003780

fn_08ad0:
/* 08ad0 */    ldr r3, pool_08ad8
/* 08ad2 */    ldrb r0, [r3, #3]
/* 08ad4 */    bx lr
/* 08ad6 */    nop /* alignment */
pool_08ad8:
/* 08ad8 */    .word 0x20003780
.L_08adc:
/* 08adc */    ldr r1, pool_08aec
/* 08ade */    mov r3, r0
/* 08ae0 */    ldrb r0, [r1, #1]
/* 08ae2 */    ldrb r2, [r1, #3]
/* 08ae4 */    ldrb r1, [r1, #2]
/* 08ae6 */    adds r0, #8
/* 08ae8 */    b.w .L_08a88
pool_08aec:
/* 08aec */    .word 0x20003780

fn_08af0:
/* 08af0 */    movs r0, #1
/* 08af2 */    b.w .L_08adc
/* 08af6 */    .space 2, 0
.L_08af8:
/* 08af8 */    ldr r1, pool_08b10
/* 08afa */    push {r4}
/* 08afc */    ldrb r4, [r1, #1]
/* 08afe */    ldrb r2, [r1, #3]
/* 08b00 */    ldrb r1, [r1, #2]
/* 08b02 */    subs r4, #8
/* 08b04 */    mov r3, r0
/* 08b06 */    uxth r0, r4
/* 08b08 */    ldr r4, [sp], #4
/* 08b0c */    b.w .L_08a88
pool_08b10:
/* 08b10 */    .word 0x20003780

fn_08b14:
/* 08b14 */    movs r0, #1
/* 08b16 */    b.w .L_08af8
/* 08b1a */    .space 2, 0
.L_08b1c:
/* 08b1c */    push {r4}
/* 08b1e */    ldr r4, pool_08b3c
/* 08b20 */    ldrb r1, [r4, #2]
/* 08b22 */    ldrb r2, [r4, #3]
/* 08b24 */    adds r1, #0x10
/* 08b26 */    cmp r1, #0xff
/* 08b28 */    it hs
/* 08b2a */    movhs r1, #0xff
/* 08b2c */    mov r3, r0
/* 08b2e */    uxtb r1, r1
/* 08b30 */    ldrb r0, [r4, #1]
/* 08b32 */    ldr r4, [sp], #4
/* 08b36 */    b.w .L_08a88
/* 08b3a */    nop /* alignment */
pool_08b3c:
/* 08b3c */    .word 0x20003780

fn_08b40:
/* 08b40 */    movs r0, #1
/* 08b42 */    b.w .L_08b1c
/* 08b46 */    .space 2, 0
.L_08b48:
/* 08b48 */    push {r4}
/* 08b4a */    ldr r4, pool_08b64
/* 08b4c */    ldrb r1, [r4, #2]
/* 08b4e */    ldrb r2, [r4, #3]
/* 08b50 */    subs r1, #0x10
/* 08b52 */    bic.w r1, r1, r1, asr #31
/* 08b56 */    mov r3, r0
/* 08b58 */    uxtb r1, r1
/* 08b5a */    ldrb r0, [r4, #1]
/* 08b5c */    ldr r4, [sp], #4
/* 08b60 */    b.w .L_08a88
pool_08b64:
/* 08b64 */    .word 0x20003780

fn_08b68:
/* 08b68 */    movs r0, #1
/* 08b6a */    b.w .L_08b48
/* 08b6e */    .space 2, 0
.L_08b70:
/* 08b70 */    push {r4}
/* 08b72 */    ldr r4, pool_08b90
/* 08b74 */    ldrb r2, [r4, #3]
/* 08b76 */    ldrb r1, [r4, #2]
/* 08b78 */    adds r2, #0x10
/* 08b7a */    cmp r2, #0xff
/* 08b7c */    it hs
/* 08b7e */    movhs r2, #0xff
/* 08b80 */    mov r3, r0
/* 08b82 */    uxtb r2, r2
/* 08b84 */    ldrb r0, [r4, #1]
/* 08b86 */    ldr r4, [sp], #4
/* 08b8a */    b.w .L_08a88
/* 08b8e */    nop /* alignment */
pool_08b90:
/* 08b90 */    .word 0x20003780

fn_08b94:
/* 08b94 */    movs r0, #1
/* 08b96 */    b.w .L_08b70
/* 08b9a */    .space 2, 0
.L_08b9c:
/* 08b9c */    push {r4}
/* 08b9e */    ldr r4, pool_08bb8
/* 08ba0 */    ldrb r2, [r4, #3]
/* 08ba2 */    ldrb r1, [r4, #2]
/* 08ba4 */    subs r2, #0x10
/* 08ba6 */    bic.w r2, r2, r2, asr #31
/* 08baa */    mov r3, r0
/* 08bac */    uxtb r2, r2
/* 08bae */    ldrb r0, [r4, #1]
/* 08bb0 */    ldr r4, [sp], #4
/* 08bb4 */    b.w .L_08a88
pool_08bb8:
/* 08bb8 */    .word 0x20003780

fn_08bbc:
/* 08bbc */    movs r0, #1
/* 08bbe */    b.w .L_08b9c
/* 08bc2 */    .space 2, 0

fn_08bc4:
/* 08bc4 */    ldr r3, pool_08bd0
/* 08bc6 */    strb r0, [r3, #4]
/* 08bc8 */    movs r0, #0
/* 08bca */    b.w .L_07510
/* 08bce */    nop /* alignment */
pool_08bd0:
/* 08bd0 */    .word 0x20003780

fn_08bd4:
/* 08bd4 */    ldr r3, pool_08bdc
/* 08bd6 */    ldrb r0, [r3, #4]
/* 08bd8 */    bx lr
/* 08bda */    nop /* alignment */
pool_08bdc:
/* 08bdc */    .word 0x20003780
.L_08be0:
/* 08be0 */    ldr r2, pool_08bf4
/* 08be2 */    ldrb r3, [r2, #4]
/* 08be4 */    adds r3, #0x10
/* 08be6 */    cmp r3, #0xff
/* 08be8 */    it hs
/* 08bea */    movhs r3, #0xff
/* 08bec */    strb r3, [r2, #4]
/* 08bee */    b.w .L_07510
/* 08bf2 */    nop /* alignment */
pool_08bf4:
/* 08bf4 */    .word 0x20003780

fn_08bf8:
/* 08bf8 */    movs r0, #1
/* 08bfa */    b.w .L_08be0
/* 08bfe */    .space 2, 0
.L_08c00:
/* 08c00 */    ldr r2, pool_08c10
/* 08c02 */    ldrb r3, [r2, #4]
/* 08c04 */    subs r3, #0x10
/* 08c06 */    bic.w r3, r3, r3, asr #31
/* 08c0a */    strb r3, [r2, #4]
/* 08c0c */    b.w .L_07510
pool_08c10:
/* 08c10 */    .word 0x20003780

fn_08c14:
/* 08c14 */    movs r0, #1
/* 08c16 */    b.w .L_08c00

raw_hid_reply:
/* 08c1a */    b.w .L_0c7f4
/* 08c1e */    .space 2, 0

fn_08c20:
/* 08c20 */    push {r4, lr}
/* 08c22 */    ldr r3, pool_08c40
/* 08c24 */    ldr r4, pool_08c44
/* 08c26 */    ldr r0, pool_08c48
/* 08c28 */    ldr r1, pool_08c4c
/* 08c2a */    movs r2, #0
.L_08c2c:
/* 08c2c */    str r2, [r3, #0x18]
/* 08c2e */    adds r2, #1
/* 08c30 */    cmp r2, #0x10
/* 08c32 */    str r4, [r3, #8]
/* 08c34 */    str r0, [r3, #0xc]
/* 08c36 */    str r1, [r3, #0x10]
/* 08c38 */    add.w r3, r3, #0x1c
/* 08c3c */    bne .L_08c2c
/* 08c3e */    pop {r4, pc}
pool_08c40:
/* 08c40 */    .word 0x200021fc
pool_08c44:
/* 08c44 */    .word fn_092b8 + 1
pool_08c48:
/* 08c48 */    .word fn_09224 + 1
pool_08c4c:
/* 08c4c */    .word fn_09148 + 1

fn_08c50:
/* 08c50 */    lsls r3, r3, #0x1d
/* 08c52 */    orr.w r2, r2, r1
/* 08c56 */    bpl .L_08c70
/* 08c58 */    and r3, r0, #0xf
/* 08c5c */    orr.w r0, r3, r0, lsr #4
/* 08c60 */    and r3, r1, #0xf
/* 08c64 */    orr.w r1, r3, r1, lsr #4
/* 08c68 */    and r3, r2, #0xf
/* 08c6c */    orr.w r2, r3, r2, lsr #4
.L_08c70:
/* 08c70 */    bics r1, r0
/* 08c72 */    bne .L_08c7e
/* 08c74 */    bics r0, r2
/* 08c76 */    ite eq
/* 08c78 */    moveq r0, #1
/* 08c7a */    movne r0, #0
/* 08c7c */    bx lr
.L_08c7e:
/* 08c7e */    movs r0, #0
/* 08c80 */    bx lr
/* 08c82 */    .space 2, 0

fn_08c84:
/* 08c84 */    push {r0, r1, r2, r3, r4, r5, r6, lr}
/* 08c86 */    movs r2, #0xa0
/* 08c88 */    movs r1, #0
/* 08c8a */    ldr r0, pool_08cd0
/* 08c8c */    ldr r6, pool_08cd0
/* 08c8e */    ldr r5, pool_08cd4
/* 08c90 */    bl lib_memset
/* 08c94 */    ldr r0, pool_08cd4
/* 08c96 */    movs r2, #0xc0
/* 08c98 */    movs r1, #0
/* 08c9a */    bl lib_memset
/* 08c9e */    movs r4, #0
.L_08ca0:
/* 08ca0 */    str r6, [r5]
/* 08ca2 */    add r1, sp, #4
/* 08ca4 */    uxtb r0, r4
/* 08ca6 */    bl fn_0a804
/* 08caa */    cbnz r0, .L_08cbc
/* 08cac */    movs r2, #8
/* 08cae */    add r1, sp, #4
/* 08cb0 */    mov r0, r6
/* 08cb2 */    bl lib_memcpy
/* 08cb6 */    ldrh.w r3, [sp, #0xc]
/* 08cba */    strh r3, [r5, #4]
.L_08cbc:
/* 08cbc */    adds r4, #1
/* 08cbe */    cmp r4, #0x10
/* 08cc0 */    add.w r6, r6, #0xa
/* 08cc4 */    add.w r5, r5, #0xc
/* 08cc8 */    bne .L_08ca0
/* 08cca */    add sp, #0x10
/* 08ccc */    pop {r4, r5, r6, pc}
/* 08cce */    nop /* alignment */
pool_08cd0:
/* 08cd0 */    .word 0x200037b6
pool_08cd4:
/* 08cd4 */    .word 0x2000213c

fn_08cd8:
/* 08cd8 */    cmp.w r0, #0x7c00
/* 08cdc */    bne .L_08ce8
/* 08cde */    ldr r3, pool_08cec
/* 08ce0 */    ldr r3, [r3]
/* 08ce2 */    cmp r3, #0
/* 08ce4 */    it eq
/* 08ce6 */    moveq r0, #0
.L_08ce8:
/* 08ce8 */    bx lr
/* 08cea */    nop /* alignment */
pool_08cec:
/* 08cec */    .word 0x20000e08

fn_08cf0:
/* 08cf0 */    cmp.w r0, #0x2000
/* 08cf4 */    bhs .L_08cfc
/* 08cf6 */    cmp r0, #0xff
/* 08cf8 */    bhi .L_08d08
/* 08cfa */    bx lr
.L_08cfc:
/* 08cfc */    sub.w r3, r0, #0x2000
/* 08d00 */    cmp.w r3, #0x3000
/* 08d04 */    blo .L_08d1a
/* 08d06 */    bx lr
.L_08d08:
/* 08d08 */    lsrs r3, r0, #8
/* 08d0a */    lsls r2, r0, #0x13
/* 08d0c */    it mi
/* 08d0e */    lslmi r3, r3, #4
/* 08d10 */    ldrb r2, [r1]
/* 08d12 */    it mi
/* 08d14 */    uxtbmi r3, r3
/* 08d16 */    orrs r3, r2
/* 08d18 */    strb r3, [r1]
.L_08d1a:
/* 08d1a */    uxtb r0, r0
/* 08d1c */    bx lr
/* 08d1e */    .space 2, 0

fn_08d20:
/* 08d20 */    push {r0, r1, r2, r4, r5, lr}
/* 08d22 */    ldr r4, pool_08d70
/* 08d24 */    movs r5, #0
.L_08d26:
/* 08d26 */    mov r1, sp
/* 08d28 */    uxtb r0, r5
/* 08d2a */    bl fn_0a814
/* 08d2e */    mov r1, r0
/* 08d30 */    cbnz r0, .L_08d60
/* 08d32 */    movs r2, #8
/* 08d34 */    mov r0, r4
/* 08d36 */    bl lib_memset
/* 08d3a */    adds r1, r4, #4
/* 08d3c */    ldrh.w r0, [sp]
/* 08d40 */    bl fn_08cf0
/* 08d44 */    mov r1, r4
/* 08d46 */    strh r0, [r1], #5
/* 08d4a */    ldrh.w r0, [sp, #2]
/* 08d4e */    bl fn_08cf0
/* 08d52 */    ldrb.w r3, [sp, #4]
/* 08d56 */    strb r3, [r4, #6]
/* 08d58 */    ldrb.w r3, [sp, #5]
/* 08d5c */    strh r0, [r4, #2]
/* 08d5e */    strb r3, [r4, #7]
.L_08d60:
/* 08d60 */    adds r5, #1
/* 08d62 */    cmp r5, #0x10
/* 08d64 */    add.w r4, r4, #8
/* 08d68 */    bne .L_08d26
/* 08d6a */    add sp, #0xc
/* 08d6c */    pop {r4, r5, pc}
/* 08d6e */    nop /* alignment */
pool_08d70:
/* 08d70 */    .word 0x20001f38

fn_08d74:
/* 08d74 */    push {r0, r1, r2, r3, r4, r5, r6, lr}
/* 08d76 */    ldr r4, pool_08e18
/* 08d78 */    ldr r6, pool_08e1c
/* 08d7a */    movs r5, #0
.L_08d7c:
/* 08d7c */    add r1, sp, #4
/* 08d7e */    uxtb r0, r5
/* 08d80 */    bl fn_0a80c
/* 08d84 */    mov r1, r0
/* 08d86 */    cmp r0, #0
/* 08d88 */    bne .L_08e0a
/* 08d8a */    movs r2, #0x10
/* 08d8c */    add.w r0, r4, #8
/* 08d90 */    bl lib_memset
/* 08d94 */    ldrh.w r3, [sp, #4]
/* 08d98 */    strh r3, [r4]
/* 08d9a */    ldrb.w r3, [sp, #0xa]
/* 08d9e */    strb r3, [r4, #2]
/* 08da0 */    ldrh.w r3, [sp, #8]
/* 08da4 */    strb r3, [r4, #3]
/* 08da6 */    ldrb.w r3, [sp, #0xb]
/* 08daa */    strb r3, [r4, #4]
/* 08dac */    ldrb.w r3, [sp, #0xc]
/* 08db0 */    ldrsb.w r2, [sp, #0xd]
/* 08db4 */    strb r3, [r4, #5]
/* 08db6 */    ldrh.w r3, [sp, #6]
/* 08dba */    strh r3, [r4, #6]
/* 08dbc */    ldrb.w r3, [sp, #0xd]
/* 08dc0 */    cmp r2, #0
/* 08dc2 */    it ge
/* 08dc4 */    strge r6, [r4, #0x14]
/* 08dc6 */    lsls r1, r3, #0x1f
/* 08dc8 */    itt mi
/* 08dca */    movmi r2, #1
/* 08dcc */    strbmi r2, [r4, #8]
/* 08dce */    lsls r2, r3, #0x1e
/* 08dd0 */    ittt mi
/* 08dd2 */    ldrbmi r2, [r4, #8]
/* 08dd4 */    orrmi r2, r2, #2
/* 08dd8 */    strbmi r2, [r4, #8]
/* 08dda */    lsls r0, r3, #0x1d
/* 08ddc */    ittt mi
/* 08dde */    ldrbmi r2, [r4, #8]
/* 08de0 */    orrmi r2, r2, #4
/* 08de4 */    strbmi r2, [r4, #8]
/* 08de6 */    lsls r1, r3, #0x1c
/* 08de8 */    ittt mi
/* 08dea */    ldrbmi r2, [r4, #8]
/* 08dec */    orrmi r2, r2, #8
/* 08df0 */    strbmi r2, [r4, #8]
/* 08df2 */    lsls r2, r3, #0x1b
/* 08df4 */    ittt mi
/* 08df6 */    ldrbmi r2, [r4, #8]
/* 08df8 */    orrmi r2, r2, #0x10
/* 08dfc */    strbmi r2, [r4, #8]
/* 08dfe */    lsls r3, r3, #0x1a
/* 08e00 */    ittt mi
/* 08e02 */    ldrbmi r3, [r4, #8]
/* 08e04 */    orrmi r3, r3, #0x20
/* 08e08 */    strbmi r3, [r4, #8]
.L_08e0a:
/* 08e0a */    adds r5, #1
/* 08e0c */    cmp r5, #0x10
/* 08e0e */    add.w r4, r4, #0x18
/* 08e12 */    bne .L_08d7c
/* 08e14 */    add sp, #0x10
/* 08e16 */    pop {r4, r5, r6, pc}
pool_08e18:
/* 08e18 */    .word 0x20001fb8
pool_08e1c:
/* 08e1c */    .word 0x20002138

vial_setup:
/* 08e20 */    push {r3, lr}
/* 08e22 */    bl fn_08c20
/* 08e26 */    bl fn_08c84
/* 08e2a */    bl fn_08d74
/* 08e2e */    pop.w {r3, lr}
/* 08e32 */    b.w fn_08d20
/* 08e36 */    .space 2, 0
