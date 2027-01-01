/* CM42F Thumb code. Left column is the application-relative offset. */

fn_10c14:
/* 10c14 */    push {r3, lr}
/* 10c16 */    ldr r0, pool_10c20
/* 10c18 */    bl fn_0d964
/* 10c1c */    bl fn_0036c
pool_10c20:
/* 10c20 */    .word 0x08021392

fn_10c24:
/* 10c24 */    push {r3, lr}
/* 10c26 */    ldr r0, pool_10c30
/* 10c28 */    bl fn_0d964
/* 10c2c */    bl fn_0036c
pool_10c30:
/* 10c30 */    .word 0x08021397
.L_10c34:
/* 10c34 */    movs r0, #1
/* 10c36 */    bx lr

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_10c38:
/* 10c38 */    bx lr

unsigned_divide_remainder:
/* 10c3a */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 10c3e */    mov lr, r0
/* 10c40 */    mov ip, r1
/* 10c42 */    mov r0, r1
/* 10c44 */    ldr r6, [sp, #0x20]
/* 10c46 */    mov r5, r2
/* 10c48 */    mov r4, lr
/* 10c4a */    mov r1, r3
/* 10c4c */    cmp r3, #0
/* 10c4e */    bne.w .L_10dd6
/* 10c52 */    cmp r5, r0
/* 10c54 */    clz r2, r2
/* 10c58 */    bls .L_10ce6
/* 10c5a */    cbz r2, .L_10c70
/* 10c5c */    rsb.w r3, r2, #0x20
/* 10c60 */    lsl.w ip, r0, r2
/* 10c64 */    lsr.w r3, lr, r3
/* 10c68 */    lsls r5, r2
/* 10c6a */    orr.w ip, r3, ip
/* 10c6e */    lsls r4, r2
.L_10c70:
/* 10c70 */    lsr.w lr, r5, #0x10
/* 10c74 */    uxth r0, r5
/* 10c76 */    udiv r8, ip, lr
/* 10c7a */    lsrs r3, r4, #0x10
/* 10c7c */    mls ip, lr, r8, ip
/* 10c80 */    mul sb, r8, r0
/* 10c84 */    orr.w r3, r3, ip, lsl #16
/* 10c88 */    cmp sb, r3
/* 10c8a */    bls .L_10cde
/* 10c8c */    adds r3, r5, r3
/* 10c8e */    add.w r7, r8, #-1
/* 10c92 */    bhs .L_10c9e
/* 10c94 */    cmp sb, r3
/* 10c96 */    bls .L_10c9e
/* 10c98 */    sub.w r7, r8, #2
/* 10c9c */    add r3, r5
.L_10c9e:
/* 10c9e */    sub.w r3, r3, sb
/* 10ca2 */    uxth r4, r4
/* 10ca4 */    udiv ip, r3, lr
/* 10ca8 */    mls r3, lr, ip, r3
/* 10cac */    mul r0, ip, r0
/* 10cb0 */    orr.w r4, r4, r3, lsl #16
/* 10cb4 */    cmp r0, r4
/* 10cb6 */    bls .L_10ce2
/* 10cb8 */    adds r4, r5, r4
/* 10cba */    add.w r3, ip, #-1
/* 10cbe */    bhs .L_10cca
/* 10cc0 */    cmp r0, r4
/* 10cc2 */    bls .L_10cca
/* 10cc4 */    sub.w r3, ip, #2
/* 10cc8 */    add r4, r5
.L_10cca:
/* 10cca */    subs r4, r4, r0
/* 10ccc */    orr.w r0, r3, r7, lsl #16
.L_10cd0:
/* 10cd0 */    cbz r6, .L_10cda
/* 10cd2 */    lsrs r4, r2
/* 10cd4 */    movs r3, #0
/* 10cd6 */    str r4, [r6]
/* 10cd8 */    str r3, [r6, #4]
.L_10cda:
/* 10cda */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_10cde:
/* 10cde */    mov r7, r8
/* 10ce0 */    b .L_10c9e
.L_10ce2:
/* 10ce2 */    mov r3, ip
/* 10ce4 */    b .L_10cca
.L_10ce6:
/* 10ce6 */    cbnz r2, .L_10d4e
/* 10ce8 */    subs r3, r0, r5
/* 10cea */    movs r1, #1
.L_10cec:
/* 10cec */    lsr.w lr, r5, #0x10
/* 10cf0 */    uxth r7, r5
/* 10cf2 */    udiv ip, r3, lr
/* 10cf6 */    lsrs r0, r4, #0x10
/* 10cf8 */    mls r3, lr, ip, r3
/* 10cfc */    mul r8, ip, r7
/* 10d00 */    orr.w r3, r0, r3, lsl #16
/* 10d04 */    cmp r8, r3
/* 10d06 */    bls .L_10dce
/* 10d08 */    adds r3, r5, r3
/* 10d0a */    add.w r0, ip, #-1
/* 10d0e */    bhs .L_10d1a
/* 10d10 */    cmp r8, r3
/* 10d12 */    bls .L_10d1a
/* 10d14 */    sub.w r0, ip, #2
/* 10d18 */    add r3, r5
.L_10d1a:
/* 10d1a */    sub.w r3, r3, r8
/* 10d1e */    uxth r4, r4
/* 10d20 */    udiv ip, r3, lr
/* 10d24 */    mls r3, lr, ip, r3
/* 10d28 */    mul r7, ip, r7
/* 10d2c */    orr.w r4, r4, r3, lsl #16
/* 10d30 */    cmp r7, r4
/* 10d32 */    bls .L_10dd2
/* 10d34 */    adds r4, r5, r4
/* 10d36 */    add.w r3, ip, #-1
/* 10d3a */    bhs .L_10d46
/* 10d3c */    cmp r7, r4
/* 10d3e */    bls .L_10d46
/* 10d40 */    sub.w r3, ip, #2
/* 10d44 */    add r4, r5
.L_10d46:
/* 10d46 */    subs r4, r4, r7
/* 10d48 */    orr.w r0, r3, r0, lsl #16
/* 10d4c */    b .L_10cd0
.L_10d4e:
/* 10d4e */    rsb.w r3, r2, #0x20
/* 10d52 */    lsr.w r1, r0, r3
/* 10d56 */    lsls r5, r2
/* 10d58 */    lsls r0, r2
/* 10d5a */    lsr.w r3, lr, r3
/* 10d5e */    orrs r3, r0
/* 10d60 */    lsr.w lr, r5, #0x10
/* 10d64 */    uxth r7, r5
/* 10d66 */    udiv ip, r1, lr
/* 10d6a */    mls r0, lr, ip, r1
/* 10d6e */    lsrs r1, r3, #0x10
/* 10d70 */    mul r8, ip, r7
/* 10d74 */    orr.w r1, r1, r0, lsl #16
/* 10d78 */    cmp r8, r1
/* 10d7a */    lsl.w r4, r4, r2
/* 10d7e */    bls .L_10dc6
/* 10d80 */    adds r1, r5, r1
/* 10d82 */    add.w r0, ip, #-1
/* 10d86 */    bhs .L_10d92
/* 10d88 */    cmp r8, r1
/* 10d8a */    bls .L_10d92
/* 10d8c */    sub.w r0, ip, #2
/* 10d90 */    add r1, r5
.L_10d92:
/* 10d92 */    sub.w r1, r1, r8
/* 10d96 */    uxth r3, r3
/* 10d98 */    udiv ip, r1, lr
/* 10d9c */    mls r1, lr, ip, r1
/* 10da0 */    mul r7, ip, r7
/* 10da4 */    orr.w r3, r3, r1, lsl #16
/* 10da8 */    cmp r7, r3
/* 10daa */    bls .L_10dca
/* 10dac */    adds r3, r5, r3
/* 10dae */    add.w r1, ip, #-1
/* 10db2 */    bhs .L_10dbe
/* 10db4 */    cmp r7, r3
/* 10db6 */    bls .L_10dbe
/* 10db8 */    sub.w r1, ip, #2
/* 10dbc */    add r3, r5
.L_10dbe:
/* 10dbe */    subs r3, r3, r7
/* 10dc0 */    orr.w r1, r1, r0, lsl #16
/* 10dc4 */    b .L_10cec
.L_10dc6:
/* 10dc6 */    mov r0, ip
/* 10dc8 */    b .L_10d92
.L_10dca:
/* 10dca */    mov r1, ip
/* 10dcc */    b .L_10dbe
.L_10dce:
/* 10dce */    mov r0, ip
/* 10dd0 */    b .L_10d1a
.L_10dd2:
/* 10dd2 */    mov r3, ip
/* 10dd4 */    b .L_10d46
.L_10dd6:
/* 10dd6 */    cmp r3, r0
/* 10dd8 */    bls .L_10de8
/* 10dda */    cbnz r6, .L_10de2
.L_10ddc:
/* 10ddc */    movs r1, #0
/* 10dde */    mov r0, r1
/* 10de0 */    b .L_10cda
.L_10de2:
/* 10de2 */    strd lr, r0, [r6]
/* 10de6 */    b .L_10ddc
.L_10de8:
/* 10de8 */    clz r7, r3
/* 10dec */    cbnz r7, .L_10e12
/* 10dee */    cmp r3, r0
/* 10df0 */    blo .L_10df6
/* 10df2 */    cmp r2, lr
/* 10df4 */    bhi .L_10e08
.L_10df6:
/* 10df6 */    subs.w r4, lr, r2
/* 10dfa */    sbc.w r3, r0, r3
/* 10dfe */    movs r0, #1
/* 10e00 */    mov ip, r3
.L_10e02:
/* 10e02 */    cbnz r6, .L_10e0c
.L_10e04:
/* 10e04 */    movs r1, #0
/* 10e06 */    b .L_10cda
.L_10e08:
/* 10e08 */    mov r0, r7
/* 10e0a */    b .L_10e02
.L_10e0c:
/* 10e0c */    strd r4, ip, [r6]
/* 10e10 */    b .L_10e04
.L_10e12:
/* 10e12 */    rsb.w ip, r7, #0x20
/* 10e16 */    lsls r3, r7
/* 10e18 */    lsr.w r4, r2, ip
/* 10e1c */    orrs r4, r3
/* 10e1e */    lsr.w r1, lr, ip
/* 10e22 */    lsr.w r3, r0, ip
/* 10e26 */    lsls r0, r7
/* 10e28 */    orrs r1, r0
/* 10e2a */    lsr.w sb, r4, #0x10
/* 10e2e */    lsl.w r5, lr, r7
/* 10e32 */    udiv r8, r3, sb
/* 10e36 */    uxth.w lr, r4
/* 10e3a */    mls r0, sb, r8, r3
/* 10e3e */    lsrs r3, r1, #0x10
/* 10e40 */    mul sl, r8, lr
/* 10e44 */    orr.w r3, r3, r0, lsl #16
/* 10e48 */    cmp sl, r3
/* 10e4a */    lsl.w r2, r2, r7
/* 10e4e */    bls .L_10ed2
/* 10e50 */    adds r3, r4, r3
/* 10e52 */    add.w r0, r8, #-1
/* 10e56 */    bhs .L_10e62
/* 10e58 */    cmp sl, r3
/* 10e5a */    bls .L_10e62
/* 10e5c */    sub.w r0, r8, #2
/* 10e60 */    add r3, r4
.L_10e62:
/* 10e62 */    sub.w r3, r3, sl
/* 10e66 */    uxth r1, r1
/* 10e68 */    udiv r8, r3, sb
/* 10e6c */    mls r3, sb, r8, r3
/* 10e70 */    mul lr, r8, lr
/* 10e74 */    orr.w r1, r1, r3, lsl #16
/* 10e78 */    cmp lr, r1
/* 10e7a */    bls .L_10ed6
/* 10e7c */    adds r1, r4, r1
/* 10e7e */    add.w r3, r8, #-1
/* 10e82 */    bhs .L_10e8e
/* 10e84 */    cmp lr, r1
/* 10e86 */    bls .L_10e8e
/* 10e88 */    sub.w r3, r8, #2
/* 10e8c */    add r1, r4
.L_10e8e:
/* 10e8e */    orr.w r0, r3, r0, lsl #16
/* 10e92 */    umull sb, r8, r0, r2
/* 10e96 */    sub.w r1, r1, lr
/* 10e9a */    cmp r1, r8
/* 10e9c */    mov lr, sb
/* 10e9e */    mov r3, r8
/* 10ea0 */    blo .L_10ea8
/* 10ea2 */    bne .L_10eb2
/* 10ea4 */    cmp r5, sb
/* 10ea6 */    bhs .L_10eb2
.L_10ea8:
/* 10ea8 */    subs.w lr, sb, r2
/* 10eac */    sbc.w r3, r8, r4
/* 10eb0 */    subs r0, #1
.L_10eb2:
/* 10eb2 */    cmp r6, #0
/* 10eb4 */    beq .L_10e04
/* 10eb6 */    subs.w r2, r5, lr
/* 10eba */    sbc.w r1, r1, r3
/* 10ebe */    lsl.w ip, r1, ip
/* 10ec2 */    lsr.w r3, r2, r7
/* 10ec6 */    orr.w r3, ip, r3
/* 10eca */    lsrs r1, r7
/* 10ecc */    strd r3, r1, [r6]
/* 10ed0 */    b .L_10e04
.L_10ed2:
/* 10ed2 */    mov r0, r8
/* 10ed4 */    b .L_10e62
.L_10ed6:
/* 10ed6 */    mov r3, r8
/* 10ed8 */    b .L_10e8e
