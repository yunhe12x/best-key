/* CM42F Thumb code. Left column is the application-relative offset. */

/* Layer <=3, row <=3, column <=11. Return transparent for out-of-map keys. */
default_keycode:
/* 03a58 */    orr.w r3, r0, r1
/* 03a5c */    cmp r3, #3
/* 03a5e */    bhi .L_03a78
/* 03a60 */    cmp r2, #0xb
/* 03a62 */    bhi .L_03a78
/* 03a64 */    movs r3, #0x30
/* 03a66 */    muls r0, r3, r0
/* 03a68 */    movs r3, #0xc
/* 03a6a */    mla r1, r3, r1, r0
/* 03a6e */    add r2, r1
/* 03a70 */    ldr r3, pool_03a7c
/* 03a72 */    ldrh.w r0, [r3, r2, lsl #1]
/* 03a76 */    bx lr
.L_03a78:
/* 03a78 */    movs r0, #1
/* 03a7a */    bx lr
pool_03a7c:
/* 03a7c */    .word 0x08021038

fn_03a80:
/* 03a80 */    sub.w r2, r0, #0x100
/* 03a84 */    cmp.w r2, #0x1f00
/* 03a88 */    mov r3, r0
/* 03a8a */    bhs .L_03acc
/* 03a8c */    tst.w r3, #0x1000
/* 03a90 */    and r1, r0, #0x200
/* 03a94 */    and r2, r3, #0x400
/* 03a98 */    ubfx r0, r0, #8, #1
/* 03a9c */    and r3, r3, #0x800
/* 03aa0 */    beq .L_03ab8
/* 03aa2 */    lsls r0, r0, #4
/* 03aa4 */    cbz r1, .L_03aaa
/* 03aa6 */    orr r0, r0, #0x20
.L_03aaa:
/* 03aaa */    cbz r2, .L_03ab0
/* 03aac */    orr r0, r0, #0x40
.L_03ab0:
/* 03ab0 */    cbz r3, .L_03ace
/* 03ab2 */    orr r0, r0, #0x80
/* 03ab6 */    bx lr
.L_03ab8:
/* 03ab8 */    cbz r1, .L_03abe
/* 03aba */    orr r0, r0, #2
.L_03abe:
/* 03abe */    cbz r2, .L_03ac4
/* 03ac0 */    orr r0, r0, #4
.L_03ac4:
/* 03ac4 */    cbz r3, .L_03ace
/* 03ac6 */    orr r0, r0, #8
/* 03aca */    bx lr
.L_03acc:
/* 03acc */    movs r0, #0
.L_03ace:
/* 03ace */    bx lr

fn_03ad0:
/* 03ad0 */    push {r4, lr}
/* 03ad2 */    mov r4, r1
/* 03ad4 */    bl fn_03a80
/* 03ad8 */    mov r3, r4
/* 03ada */    pop.w {r4, lr}
/* 03ade */    bx r3

fn_03ae0:
/* 03ae0 */    sub.w r3, r0, #0xe0
/* 03ae4 */    cmp r3, #7
/* 03ae6 */    push {r4, lr}
/* 03ae8 */    mov r4, r0
/* 03aea */    bls .L_03aee
/* 03aec */    cbnz r0, .L_03b00
.L_03aee:
/* 03aee */    ldr r1, pool_03b04
/* 03af0 */    mov r0, r4
.L_03af2:
/* 03af2 */    bl fn_03ad0
/* 03af6 */    uxtb r0, r4
/* 03af8 */    pop.w {r4, lr}
/* 03afc */    b.w fn_03f90
.L_03b00:
/* 03b00 */    ldr r1, pool_03b08
/* 03b02 */    b .L_03af2
pool_03b04:
/* 03b04 */    .word fn_041a0 + 1
pool_03b08:
/* 03b08 */    .word fn_041c4 + 1
.L_03b0c:
/* 03b0c */    push {r4, lr}
/* 03b0e */    mov r4, r0
/* 03b10 */    uxtb r0, r0
/* 03b12 */    bl fn_0408c
/* 03b16 */    sub.w r3, r4, #0xe0
/* 03b1a */    cmp r3, #7
/* 03b1c */    bls .L_03b20
/* 03b1e */    cbnz r4, .L_03b2c
.L_03b20:
/* 03b20 */    ldr r1, pool_03b30
.L_03b22:
/* 03b22 */    mov r0, r4
/* 03b24 */    pop.w {r4, lr}
/* 03b28 */    b.w fn_03ad0
.L_03b2c:
/* 03b2c */    ldr r1, pool_03b34
/* 03b2e */    b .L_03b22
pool_03b30:
/* 03b30 */    .word fn_041b2 + 1
pool_03b34:
/* 03b34 */    .word fn_041d6 + 1

fn_03b38:
/* 03b38 */    movs r0, #1
/* 03b3a */    bx lr

fn_03b3c:
/* 03b3c */    movs r0, #1
/* 03b3e */    bx lr

fn_03b40:
/* 03b40 */    push {r3, lr}
/* 03b42 */    bl fn_03b3c
/* 03b46 */    pop {r3, pc}

fn_03b48:
/* 03b48 */    movs r0, #1
/* 03b4a */    bx lr

fn_03b4c:
/* 03b4c */    movs r0, #1
/* 03b4e */    bx lr

fn_03b50:
/* 03b50 */    push {r3, lr}
/* 03b52 */    bl process_board_key
/* 03b56 */    pop {r3, pc}

fn_03b58:
/* 03b58 */    bx lr

fn_03b5a:
/* 03b5a */    bx lr

fn_03b5c:
/* 03b5c */    push {r3, lr}
/* 03b5e */    bl fn_03b5a
/* 03b62 */    pop {r3, pc}

fn_03b64:
/* 03b64 */    movs r0, #1
/* 03b66 */    bx lr

fn_03b68:
/* 03b68 */    bx lr

fn_03b6a:
/* 03b6a */    bx lr

fn_03b6c:
/* 03b6c */    push {r0, r1, r4, lr}
/* 03b6e */    add r3, sp, #8
/* 03b70 */    stmdb r3, {r0, r1}
/* 03b74 */    ldr r3, pool_03bb4
/* 03b76 */    ldrb r3, [r3]
/* 03b78 */    cbnz r3, .L_03ba8
/* 03b7a */    ldrb.w r3, [sp, #5]
/* 03b7e */    cbz r3, .L_03b9e
/* 03b80 */    cbz r2, .L_03b9e
/* 03b82 */    bl fn_04a5c
/* 03b86 */    mov r4, r0
/* 03b88 */    mov r1, r0
/* 03b8a */    ldr r0, [sp]
/* 03b8c */    bl fn_049f8
.L_03b90:
/* 03b90 */    ldr r1, [sp]
/* 03b92 */    mov r0, r4
.L_03b94:
/* 03b94 */    add sp, #8
/* 03b96 */    pop.w {r4, lr}
/* 03b9a */    b.w fn_05e80
.L_03b9e:
/* 03b9e */    ldr r0, [sp]
/* 03ba0 */    bl fn_04a2c
/* 03ba4 */    mov r4, r0
/* 03ba6 */    b .L_03b90
.L_03ba8:
/* 03ba8 */    ldr r0, [sp]
/* 03baa */    bl fn_04a5c
/* 03bae */    ldr r1, [sp]
/* 03bb0 */    b .L_03b94
/* 03bb2 */    nop /* alignment */
pool_03bb4:
/* 03bb4 */    .word 0x20001600

fn_03bb8:
/* 03bb8 */    mov r3, r0
/* 03bba */    ldrh r0, [r0, #8]
/* 03bbc */    mov r2, r1
/* 03bbe */    cbnz r0, .L_03bce
/* 03bc0 */    ldrh r1, [r3]
/* 03bc2 */    ldrh r0, [r3, #2]
/* 03bc4 */    orr.w r0, r1, r0, lsl #16
/* 03bc8 */    ldrh r1, [r3, #4]
/* 03bca */    b.w fn_03b6c
.L_03bce:
/* 03bce */    bx lr

fn_03bd0:
/* 03bd0 */    push {r4, lr}
/* 03bd2 */    movs r1, #1
/* 03bd4 */    mov r4, r0
/* 03bd6 */    bl fn_03bb8
/* 03bda */    mov r1, r4
/* 03bdc */    bl fn_03b38
/* 03be0 */    cbnz r0, .L_03bea
.L_03be2:
/* 03be2 */    movs r0, #0
.L_03be4:
/* 03be4 */    and r0, r0, #1
/* 03be8 */    pop {r4, pc}
.L_03bea:
/* 03bea */    movs r1, #1
/* 03bec */    mov r0, r4
/* 03bee */    bl fn_03bb8
/* 03bf2 */    mov r1, r4
/* 03bf4 */    bl fn_03b40
/* 03bf8 */    cmp r0, #0
/* 03bfa */    beq .L_03be2
/* 03bfc */    movs r1, #1
/* 03bfe */    mov r0, r4
/* 03c00 */    bl fn_03bb8
/* 03c04 */    mov r1, r4
/* 03c06 */    bl fn_0a490
/* 03c0a */    b .L_03be4

fn_03c0c:
/* 03c0c */    push {r3, r4, r5, lr}
/* 03c0e */    movs r1, #0
/* 03c10 */    mov r4, r0
/* 03c12 */    bl fn_03bb8
/* 03c16 */    mov r1, r4
/* 03c18 */    mov r5, r0
/* 03c1a */    bl fn_03b58
/* 03c1e */    mov r1, r4
/* 03c20 */    mov r0, r5
/* 03c22 */    bl fn_03b5c
/* 03c26 */    pop {r3, r4, r5, pc}
.L_03c28:
/* 03c28 */    movs r3, #1
/* 03c2a */    lsl.w r0, r3, r0
/* 03c2e */    uxtb r0, r0
/* 03c30 */    b.w fn_048a6

fn_03c34:
/* 03c34 */    push {r4, lr}
/* 03c36 */    mov r4, r0
/* 03c38 */    movs r0, #1
/* 03c3a */    lsls r0, r4
/* 03c3c */    uxtb r0, r0
/* 03c3e */    bl fn_05a14
/* 03c42 */    mov r0, r4
/* 03c44 */    pop.w {r4, lr}
/* 03c48 */    b.w .L_03c28

fn_03c4c:
/* 03c4c */    movs r0, #1
/* 03c4e */    bx lr

fn_03c50:
/* 03c50 */    push {r3, lr}
/* 03c52 */    bl fn_03c4c
/* 03c56 */    pop {r3, pc}

fn_03c58:
/* 03c58 */    push {r4, lr}
/* 03c5a */    mov r4, r0
/* 03c5c */    bl fn_04218
/* 03c60 */    mov r0, r4
/* 03c62 */    bl fn_03b64
/* 03c66 */    mov r0, r4
/* 03c68 */    bl fn_03c50
/* 03c6c */    pop.w {r4, lr}
/* 03c70 */    movw r0, #0x61a8
/* 03c74 */    b.w fn_0dee6

fn_03c78:
/* 03c78 */    push {r3, lr}
/* 03c7a */    movs r0, #1
/* 03c7c */    bl fn_03c58
/* 03c80 */    pop.w {r3, lr}
/* 03c84 */    b.w .L_02606

fn_03c88:
/* 03c88 */    push {r3, lr}
/* 03c8a */    movs r0, #0
/* 03c8c */    bl fn_03c58
/* 03c90 */    pop.w {r3, lr}
/* 03c94 */    b.w .L_0cb56
.L_03c98:
/* 03c98 */    push {r3, r4, r5, lr}
/* 03c9a */    mov r4, r0
/* 03c9c */    mov r5, r1
/* 03c9e */    bl fn_0c220
/* 03ca2 */    cbz r0, .L_03cae
/* 03ca4 */    movs r1, #1
/* 03ca6 */    mov r0, r5
/* 03ca8 */    bl fn_03bb8
/* 03cac */    mov r4, r0
.L_03cae:
/* 03cae */    mov r1, r5
/* 03cb0 */    mov r0, r4
/* 03cb2 */    bl fn_0bb50
/* 03cb6 */    cmp r0, #0
/* 03cb8 */    beq.w .L_03dc2
/* 03cbc */    mov r1, r5
/* 03cbe */    mov r0, r4
/* 03cc0 */    bl fn_0bbf0
/* 03cc4 */    cmp r0, #0
/* 03cc6 */    beq .L_03dc2
/* 03cc8 */    mov r1, r5
/* 03cca */    mov r0, r4
/* 03ccc */    bl fn_03b4c
/* 03cd0 */    cmp r0, #0
/* 03cd2 */    beq .L_03dc2
/* 03cd4 */    mov r1, r5
/* 03cd6 */    mov r0, r4
/* 03cd8 */    bl fn_03b50
/* 03cdc */    cmp r0, #0
/* 03cde */    beq .L_03dc2
/* 03ce0 */    mov r1, r5
/* 03ce2 */    mov r0, r4
/* 03ce4 */    bl fn_0c47c
/* 03ce8 */    cmp r0, #0
/* 03cea */    beq .L_03dc2
/* 03cec */    mov r1, r5
/* 03cee */    mov r0, r4
/* 03cf0 */    bl fn_0933c
/* 03cf4 */    cmp r0, #0
/* 03cf6 */    beq .L_03dc2
/* 03cf8 */    mov r1, r5
/* 03cfa */    mov r0, r4
/* 03cfc */    bl fn_09f54
/* 03d00 */    cmp r0, #0
/* 03d02 */    beq .L_03dc2
/* 03d04 */    mov r1, r5
/* 03d06 */    mov r0, r4
/* 03d08 */    bl fn_0b080
/* 03d0c */    cmp r0, #0
/* 03d0e */    beq .L_03dc2
/* 03d10 */    mov r1, r5
/* 03d12 */    mov r0, r4
/* 03d14 */    bl fn_0c258
/* 03d18 */    cmp r0, #0
/* 03d1a */    beq .L_03dc2
/* 03d1c */    mov r1, r5
/* 03d1e */    mov r0, r4
/* 03d20 */    bl fn_09d14
/* 03d24 */    cmp r0, #0
/* 03d26 */    beq .L_03dc2
/* 03d28 */    mov r1, r5
/* 03d2a */    mov r0, r4
/* 03d2c */    bl fn_0c110
/* 03d30 */    cmp r0, #0
/* 03d32 */    beq .L_03dc2
/* 03d34 */    mov r1, r5
/* 03d36 */    mov r0, r4
/* 03d38 */    bl fn_0b43c
/* 03d3c */    cmp r0, #0
/* 03d3e */    beq .L_03dc2
/* 03d40 */    mov r1, r5
/* 03d42 */    mov r0, r4
/* 03d44 */    bl fn_0ae8c
/* 03d48 */    cbz r0, .L_03dc2
/* 03d4a */    mov r1, r5
/* 03d4c */    mov r0, r4
/* 03d4e */    bl light_key_group_7820
/* 03d52 */    cbz r0, .L_03dc2
/* 03d54 */    mov r1, r5
/* 03d56 */    mov r0, r4
/* 03d58 */    bl light_key_group_7840
/* 03d5c */    cbz r0, .L_03dc2
/* 03d5e */    mov r1, r5
/* 03d60 */    mov r0, r4
/* 03d62 */    bl fn_0c340
/* 03d66 */    cbz r0, .L_03dc2
/* 03d68 */    mov r1, r5
/* 03d6a */    mov r0, r4
/* 03d6c */    bl fn_060a8
/* 03d70 */    cbz r0, .L_03dc2
/* 03d72 */    mov r1, r5
/* 03d74 */    mov r0, r4
/* 03d76 */    bl fn_0b30c
/* 03d7a */    cbz r0, .L_03dc2
/* 03d7c */    ldrb r3, [r5, #5]
/* 03d7e */    cbz r3, .L_03da0
/* 03d80 */    movw r3, #0x7c5a
/* 03d84 */    cmp r4, r3
/* 03d86 */    beq .L_03dd0
/* 03d88 */    bhi .L_03da8
/* 03d8a */    movw r3, #0x7c01
/* 03d8e */    cmp r4, r3
/* 03d90 */    beq .L_03dca
/* 03d92 */    movw r3, #0x7c03
/* 03d96 */    cmp r4, r3
/* 03d98 */    beq .L_03dc6
/* 03d9a */    cmp.w r4, #0x7c00
/* 03d9e */    beq .L_03dbe
.L_03da0:
/* 03da0 */    mov r0, r5
/* 03da2 */    bl fn_03b48
/* 03da6 */    b .L_03dc4
.L_03da8:
/* 03da8 */    movw r3, #0x7c5b
/* 03dac */    cmp r4, r3
/* 03dae */    beq .L_03dd6
/* 03db0 */    movw r3, #0x7c5c
/* 03db4 */    cmp r4, r3
/* 03db6 */    bne .L_03da0
/* 03db8 */    bl fn_059c4
/* 03dbc */    b .L_03da0
.L_03dbe:
/* 03dbe */    bl fn_03c78
.L_03dc2:
/* 03dc2 */    movs r0, #0
.L_03dc4:
/* 03dc4 */    pop {r3, r4, r5, pc}
.L_03dc6:
/* 03dc6 */    bl fn_059f6
.L_03dca:
/* 03dca */    bl fn_03c88
/* 03dce */    b .L_03dc2
.L_03dd0:
/* 03dd0 */    bl fn_059dc
/* 03dd4 */    b .L_03da0
.L_03dd6:
/* 03dd6 */    bl fn_059e2
/* 03dda */    b .L_03da0

fn_03ddc:
/* 03ddc */    push {r4, lr}
/* 03dde */    movs r1, #1
/* 03de0 */    mov r4, r0
/* 03de2 */    bl fn_03bb8
/* 03de6 */    mov r1, r4
/* 03de8 */    pop.w {r4, lr}
/* 03dec */    b.w .L_03c98

fn_03df0:
/* 03df0 */    push {r3, lr}
/* 03df2 */    bl fn_03b68
/* 03df6 */    bl fn_0ca1a
/* 03dfa */    bl fn_085b0
/* 03dfe */    bl fn_03e7c
/* 03e02 */    pop.w {r3, lr}
/* 03e06 */    movs r0, #1
/* 03e08 */    b.w fn_08938
.L_03e0c:
/* 03e0c */    push {r3, lr}
/* 03e0e */    bl fn_03e86
/* 03e12 */    movs r0, #0
/* 03e14 */    bl fn_08938
/* 03e18 */    bl fn_03b6a
/* 03e1c */    pop.w {r3, lr}
/* 03e20 */    b.w .L_0ca24

fn_03e24:
/* 03e24 */    movs r3, #0
.L_03e26:
/* 03e26 */    adds r2, r3, #1
/* 03e28 */    cbnz r0, .L_03e2e
/* 03e2a */    uxtb r0, r3
/* 03e2c */    bx lr
.L_03e2e:
/* 03e2e */    subs r3, r0, #1
/* 03e30 */    ands r0, r3
/* 03e32 */    mov r3, r2
/* 03e34 */    b .L_03e26

highest_layer:
/* 03e36 */    lsrs r3, r0, #4
/* 03e38 */    mov r2, r0
/* 03e3a */    itte eq
/* 03e3c */    moveq r0, r3
/* 03e3e */    moveq r3, r2
/* 03e40 */    movne r0, #4
/* 03e42 */    lsrs r2, r3, #2
/* 03e44 */    ittt ne
/* 03e46 */    addne r0, #2
/* 03e48 */    movne r3, r2
/* 03e4a */    uxtbne r0, r0
/* 03e4c */    lsrs r3, r3, #1
/* 03e4e */    itt ne
/* 03e50 */    addne r0, #1
/* 03e52 */    uxtbne r0, r0
/* 03e54 */    bx lr

fn_03e56:
/* 03e56 */    movs r0, #1
/* 03e58 */    bx lr

fn_03e5a:
/* 03e5a */    bx lr

fn_03e5c:
/* 03e5c */    push {r3, r4, r5, lr}
/* 03e5e */    mov r5, r0
/* 03e60 */    bl fn_03e56
/* 03e64 */    mov r4, r0
/* 03e66 */    cbz r0, .L_03e6e
/* 03e68 */    mov r0, r5
/* 03e6a */    bl fn_03e5a
.L_03e6e:
/* 03e6e */    mov r0, r4
/* 03e70 */    pop {r3, r4, r5, pc}

fn_03e72:
/* 03e72 */    bx lr

fn_03e74:
/* 03e74 */    push {r3, lr}
/* 03e76 */    bl fn_03e5c
/* 03e7a */    pop {r3, pc}

fn_03e7c:
/* 03e7c */    push {r3, lr}
/* 03e7e */    movs r0, #0
/* 03e80 */    bl fn_03e74
/* 03e84 */    pop {r3, pc}

fn_03e86:
/* 03e86 */    push {r3, lr}
/* 03e88 */    bl fn_0c734
/* 03e8c */    bl fn_03e74
/* 03e90 */    pop {r3, pc}
/* 03e92 */    .space 2, 0
.L_03e94:
/* 03e94 */    push {r4, lr}
/* 03e96 */    bl fn_0c734
/* 03e9a */    ldr r3, pool_03eb8
/* 03e9c */    ldrb r2, [r3]
/* 03e9e */    cmp r2, r0
/* 03ea0 */    mov r4, r0
/* 03ea2 */    beq .L_03eb4
/* 03ea4 */    strb r0, [r3]
/* 03ea6 */    bl timer_read32
/* 03eaa */    ldr r3, pool_03ebc
/* 03eac */    str r0, [r3]
/* 03eae */    mov r0, r4
/* 03eb0 */    bl fn_03e74
.L_03eb4:
/* 03eb4 */    pop {r4, pc}
/* 03eb6 */    nop /* alignment */
pool_03eb8:
/* 03eb8 */    .word 0x200015f8
pool_03ebc:
/* 03ebc */    .word 0x200015fc

process_matrix_event:
/* 03ec0 */    push {r4, r5, lr}
/* 03ec2 */    sub sp, #0x1c
/* 03ec4 */    mov r4, sp
/* 03ec6 */    stm.w r4, {r0, r1}
/* 03eca */    ldrb.w r3, [sp, #4]
/* 03ece */    ldrb.w r5, [sp, #5]
/* 03ed2 */    cmp r3, #0
/* 03ed4 */    beq .L_03f4a
/* 03ed6 */    ldm.w r4, {r0, r1}
/* 03eda */    movs r2, #0
/* 03edc */    bl fn_03b6c
/* 03ee0 */    ldr r3, pool_03f5c
/* 03ee2 */    cbz r5, .L_03ef2
/* 03ee4 */    ldr r2, pool_03f60
/* 03ee6 */    strh r0, [r3]
/* 03ee8 */    movs r1, #0
/* 03eea */    strb r1, [r2]
.L_03eec:
/* 03eec */    bl fn_05730
/* 03ef0 */    b .L_03efe
.L_03ef2:
/* 03ef2 */    ldrh r3, [r3]
/* 03ef4 */    cmp r3, r0
/* 03ef6 */    bne .L_03efe
/* 03ef8 */    ldr r3, pool_03f60
/* 03efa */    movs r2, #1
/* 03efc */    strb r2, [r3]
.L_03efe:
/* 03efe */    movs r3, #0
/* 03f00 */    strh.w r3, [sp, #0x12]
/* 03f04 */    strh.w r3, [sp, #0x14]
/* 03f08 */    ldr r3, pool_03f64
/* 03f0a */    ldm.w r4, {r0, r1}
/* 03f0e */    ldrb r3, [r3, #1]
/* 03f10 */    str r0, [sp, #0xc]
/* 03f12 */    lsls r3, r3, #0x1d
/* 03f14 */    strh.w r1, [sp, #0x10]
/* 03f18 */    bpl .L_03f36
/* 03f1a */    ldr r3, pool_03f68
/* 03f1c */    ldrh r3, [r3, #2]
/* 03f1e */    cbz r3, .L_03f36
/* 03f20 */    bl fn_05678
/* 03f24 */    cbz r0, .L_03f2c
/* 03f26 */    movs r0, #2
/* 03f28 */    bl fn_05964
.L_03f2c:
/* 03f2c */    bl fn_05634
/* 03f30 */    cbz r0, .L_03f36
/* 03f32 */    bl fn_05854
.L_03f36:
/* 03f36 */    ldrb.w r3, [sp, #0x10]
/* 03f3a */    add r4, sp, #0xc
/* 03f3c */    cbnz r3, .L_03f50
.L_03f3e:
/* 03f3e */    ldm.w r4, {r0, r1, r2}
/* 03f42 */    bl fn_05530
.L_03f46:
/* 03f46 */    add sp, #0x1c
/* 03f48 */    pop {r4, r5, pc}
.L_03f4a:
/* 03f4a */    cmp r5, #0
/* 03f4c */    beq .L_03efe
/* 03f4e */    b .L_03eec
.L_03f50:
/* 03f50 */    mov r0, r4
/* 03f52 */    bl fn_03bd0
/* 03f56 */    cmp r0, #0
/* 03f58 */    bne .L_03f3e
/* 03f5a */    b .L_03f46
pool_03f5c:
/* 03f5c */    .word 0x20001604
pool_03f60:
/* 03f60 */    .word 0x20001606
pool_03f64:
/* 03f64 */    .word 0x20003768
pool_03f68:
/* 03f68 */    .word 0x20003858

fn_03f6c:
/* 03f6c */    ldrb r3, [r0, #4]
/* 03f6e */    cmp r3, #1
/* 03f70 */    bne .L_03f78
/* 03f72 */    ldrh r0, [r0]
/* 03f74 */    b.w fn_04a9c
.L_03f78:
/* 03f78 */    bx lr

fn_03f7a:
/* 03f7a */    push {r3, lr}
/* 03f7c */    cbz r1, .L_03f8a
/* 03f7e */    bl fn_0b77c
.L_03f82:
/* 03f82 */    pop.w {r3, lr}
/* 03f86 */    b.w fn_0b938
.L_03f8a:
/* 03f8a */    bl fn_0b820
/* 03f8e */    b .L_03f82

fn_03f90:
/* 03f90 */    push {r4, lr}
/* 03f92 */    mov r4, r0
/* 03f94 */    cmp r0, #0
/* 03f96 */    beq .L_04084
/* 03f98 */    cmp r0, #0x82
/* 03f9a */    bne .L_03fc4
/* 03f9c */    bl fn_0c748
/* 03fa0 */    lsls r1, r0, #0x1e
/* 03fa2 */    bmi .L_04084
/* 03fa4 */    movs r0, #0x39
/* 03fa6 */    bl fn_0c890
/* 03faa */    bl fn_058fc
/* 03fae */    mov.w r0, #0x1f40
/* 03fb2 */    bl fn_0dee6
/* 03fb6 */    movs r0, #0x39
.L_03fb8:
/* 03fb8 */    bl fn_0c8a0
.L_03fbc:
/* 03fbc */    pop.w {r4, lr}
/* 03fc0 */    b.w fn_058fc
.L_03fc4:
/* 03fc4 */    cmp r0, #0x83
/* 03fc6 */    bne .L_03fe6
/* 03fc8 */    bl fn_0c748
/* 03fcc */    lsls r2, r0, #0x1f
/* 03fce */    bmi .L_04084
/* 03fd0 */    movs r0, #0x53
/* 03fd2 */    bl fn_0c890
/* 03fd6 */    bl fn_058fc
/* 03fda */    movw r0, #0x2710
/* 03fde */    bl fn_0dee6
/* 03fe2 */    movs r0, #0x53
/* 03fe4 */    b .L_03fb8
.L_03fe6:
/* 03fe6 */    cmp r0, #0x84
/* 03fe8 */    bne .L_04008
/* 03fea */    bl fn_0c748
/* 03fee */    lsls r3, r0, #0x1d
/* 03ff0 */    bmi .L_04084
/* 03ff2 */    movs r0, #0x47
/* 03ff4 */    bl fn_0c890
/* 03ff8 */    bl fn_058fc
/* 03ffc */    movw r0, #0x2710
/* 04000 */    bl fn_0dee6
/* 04004 */    movs r0, #0x47
/* 04006 */    b .L_03fb8
.L_04008:
/* 04008 */    subs r3, r0, #4
/* 0400a */    uxtb r3, r3
/* 0400c */    cmp r3, #0xa0
/* 0400e */    bhi .L_04028
/* 04010 */    bl fn_0c828
/* 04014 */    cbz r0, .L_04020
/* 04016 */    mov r0, r4
/* 04018 */    bl fn_0c8a0
/* 0401c */    bl fn_058fc
.L_04020:
/* 04020 */    mov r0, r4
/* 04022 */    bl fn_0c890
/* 04026 */    b .L_03fbc
.L_04028:
/* 04028 */    add.w r3, r0, #0x20
/* 0402c */    uxtb r3, r3
/* 0402e */    cmp r3, #7
/* 04030 */    bhi .L_04042
/* 04032 */    and r4, r0, #7
/* 04036 */    movs r0, #1
/* 04038 */    lsls r0, r4
/* 0403a */    uxtb r0, r0
/* 0403c */    bl fn_056cc
/* 04040 */    b .L_03fbc
.L_04042:
/* 04042 */    add.w r3, r0, #0x5b
/* 04046 */    uxtb r3, r3
/* 04048 */    cmp r3, #2
/* 0404a */    bhi .L_04058
/* 0404c */    subs r0, #0x24
/* 0404e */    pop.w {r4, lr}
/* 04052 */    uxth r0, r0
/* 04054 */    b.w host_system
.L_04058:
/* 04058 */    add.w r3, r0, #0x58
/* 0405c */    uxtb r3, r3
/* 0405e */    cmp r3, #0x1a
/* 04060 */    bhi .L_04070
/* 04062 */    ldr r2, pool_04088
/* 04064 */    pop.w {r4, lr}
/* 04068 */    ldrh.w r0, [r2, r3, lsl #1]
/* 0406c */    b.w host_consumer
.L_04070:
/* 04070 */    adds r4, #0x33
/* 04072 */    uxtb r4, r4
/* 04074 */    cmp r4, #0x12
/* 04076 */    bhi .L_04084
/* 04078 */    bl fn_0b77c
/* 0407c */    pop.w {r4, lr}
/* 04080 */    b.w fn_0b938
.L_04084:
/* 04084 */    pop {r4, pc}
/* 04086 */    nop /* alignment */
pool_04088:
/* 04088 */    .word 0x080211b8

fn_0408c:
/* 0408c */    push {r3, lr}
/* 0408e */    mov r3, r0
/* 04090 */    cmp r0, #0
/* 04092 */    beq .L_0414a
/* 04094 */    cmp r0, #0x82
/* 04096 */    bne .L_040b8
/* 04098 */    bl fn_0c748
/* 0409c */    lsls r1, r0, #0x1e
/* 0409e */    bpl .L_0414a
/* 040a0 */    movs r0, #0x39
/* 040a2 */    bl fn_0c890
/* 040a6 */    bl fn_058fc
/* 040aa */    movs r0, #0x39
.L_040ac:
/* 040ac */    bl fn_0c8a0
.L_040b0:
/* 040b0 */    pop.w {r3, lr}
/* 040b4 */    b.w fn_058fc
.L_040b8:
/* 040b8 */    cmp r0, #0x83
/* 040ba */    bne .L_040d2
/* 040bc */    bl fn_0c748
/* 040c0 */    lsls r2, r0, #0x1f
/* 040c2 */    bpl .L_0414a
/* 040c4 */    movs r0, #0x53
/* 040c6 */    bl fn_0c890
/* 040ca */    bl fn_058fc
/* 040ce */    movs r0, #0x53
/* 040d0 */    b .L_040ac
.L_040d2:
/* 040d2 */    cmp r0, #0x84
/* 040d4 */    bne .L_040ec
/* 040d6 */    bl fn_0c748
/* 040da */    lsls r3, r0, #0x1d
/* 040dc */    bpl .L_0414a
/* 040de */    movs r0, #0x47
/* 040e0 */    bl fn_0c890
/* 040e4 */    bl fn_058fc
/* 040e8 */    movs r0, #0x47
/* 040ea */    b .L_040ac
.L_040ec:
/* 040ec */    subs r2, r0, #4
/* 040ee */    uxtb r2, r2
/* 040f0 */    cmp r2, #0xa0
/* 040f2 */    bls .L_040ac
/* 040f4 */    add.w r2, r0, #0x20
/* 040f8 */    uxtb r2, r2
/* 040fa */    cmp r2, #7
/* 040fc */    bhi .L_0410e
/* 040fe */    and r3, r0, #7
/* 04102 */    movs r0, #1
/* 04104 */    lsls r0, r3
/* 04106 */    uxtb r0, r0
/* 04108 */    bl fn_056dc
/* 0410c */    b .L_040b0
.L_0410e:
/* 0410e */    add.w r2, r0, #0x5b
/* 04112 */    uxtb r2, r2
/* 04114 */    cmp r2, #2
/* 04116 */    bhi .L_04122
/* 04118 */    pop.w {r3, lr}
/* 0411c */    movs r0, #0
/* 0411e */    b.w host_system
.L_04122:
/* 04122 */    add.w r2, r0, #0x58
/* 04126 */    uxtb r2, r2
/* 04128 */    cmp r2, #0x1a
/* 0412a */    bhi .L_04136
/* 0412c */    pop.w {r3, lr}
/* 04130 */    movs r0, #0
/* 04132 */    b.w host_consumer
.L_04136:
/* 04136 */    adds r3, #0x33
/* 04138 */    uxtb r3, r3
/* 0413a */    cmp r3, #0x12
/* 0413c */    bhi .L_0414a
/* 0413e */    bl fn_0b820
/* 04142 */    pop.w {r3, lr}
/* 04146 */    b.w fn_0b938
.L_0414a:
/* 0414a */    pop {r3, pc}

fn_0414c:
/* 0414c */    push {r3, r4, r5, lr}
/* 0414e */    mov r4, r1
/* 04150 */    mov r5, r0
/* 04152 */    bl fn_03f90
/* 04156 */    cbz r4, .L_04180
/* 04158 */    ldr r1, pool_04184
/* 0415a */    movw r3, #0x3e7
/* 0415e */    umull r4, r1, r4, r1
/* 04162 */    adds r0, r4, r3
/* 04164 */    mov.w r2, #0x3e8
/* 04168 */    mov.w r3, #0
/* 0416c */    adc r1, r1, #0
/* 04170 */    bl aeabi_uldivmod
.L_04174:
/* 04174 */    bl fn_0dee6
/* 04178 */    mov r0, r5
/* 0417a */    bl fn_0408c
/* 0417e */    pop {r3, r4, r5, pc}
.L_04180:
/* 04180 */    movs r0, #1
/* 04182 */    b .L_04174
pool_04184:
/* 04184 */    .word 0x000186a0

fn_04188:
/* 04188 */    push {r3, lr}
/* 0418a */    ldr r3, pool_0419c
/* 0418c */    cmp r0, #0x39
/* 0418e */    ite eq
/* 04190 */    ldrheq r1, [r3, #0x20]
/* 04192 */    ldrhne r1, [r3, #0x1e]
/* 04194 */    bl fn_0414c
/* 04198 */    pop {r3, pc}
/* 0419a */    nop /* alignment */
pool_0419c:
/* 0419c */    .word 0x20003858

fn_041a0:
/* 041a0 */    push {r3, lr}
/* 041a2 */    cbz r0, .L_041b0
/* 041a4 */    bl fn_056cc
/* 041a8 */    pop.w {r3, lr}
/* 041ac */    b.w fn_058fc
.L_041b0:
/* 041b0 */    pop {r3, pc}

fn_041b2:
/* 041b2 */    push {r3, lr}
/* 041b4 */    cbz r0, .L_041c2
/* 041b6 */    bl fn_056dc
/* 041ba */    pop.w {r3, lr}
/* 041be */    b.w fn_058fc
.L_041c2:
/* 041c2 */    pop {r3, pc}

fn_041c4:
/* 041c4 */    push {r3, lr}
/* 041c6 */    cbz r0, .L_041d4
/* 041c8 */    bl fn_05704
/* 041cc */    pop.w {r3, lr}
/* 041d0 */    b.w fn_058fc
.L_041d4:
/* 041d4 */    pop {r3, pc}

fn_041d6:
/* 041d6 */    push {r3, lr}
/* 041d8 */    cbz r0, .L_041e6
/* 041da */    bl fn_05714
/* 041de */    pop.w {r3, lr}
/* 041e2 */    b.w fn_058fc
.L_041e6:
/* 041e6 */    pop {r3, pc}
.L_041e8:
/* 041e8 */    push {r3, lr}
/* 041ea */    movs r0, #0
/* 041ec */    bl host_system
/* 041f0 */    movs r0, #0
/* 041f2 */    bl host_consumer
/* 041f6 */    bl fn_05730
/* 041fa */    bl fn_058fc
/* 041fe */    bl fn_0b970
/* 04202 */    pop.w {r3, lr}
/* 04206 */    b.w fn_0b938
.L_0420a:
/* 0420a */    push {r3, lr}
/* 0420c */    bl fn_0c8b0
/* 04210 */    pop.w {r3, lr}
/* 04214 */    b.w .L_041e8

fn_04218:
/* 04218 */    push {r3, lr}
/* 0421a */    bl fn_056ec
/* 0421e */    pop.w {r3, lr}
/* 04222 */    b.w .L_0420a

fn_04226:
/* 04226 */    ubfx r3, r0, #0xc, #4
/* 0422a */    cmp r3, #6
/* 0422c */    uxtb r2, r0
/* 0422e */    beq .L_04258
/* 04230 */    ite ls
/* 04232 */    addls r3, #0xe
/* 04234 */    addhi r3, #6
/* 04236 */    and r3, r3, #0xf
/* 0423a */    cmp r3, #1
/* 0423c */    bhi .L_04260
/* 0423e */    cmp r2, #0xf0
/* 04240 */    beq .L_04264
/* 04242 */    bhi .L_0424e
/* 04244 */    cmp r2, #0xe7
/* 04246 */    ite hi
/* 04248 */    movhi r0, #0
/* 0424a */    movls r0, #1
/* 0424c */    bx lr
.L_0424e:
/* 0424e */    cmp r2, #0xf4
.L_04250:
/* 04250 */    ite ne
/* 04252 */    movne r0, #0
/* 04254 */    moveq r0, #1
/* 04256 */    bx lr
.L_04258:
/* 04258 */    cmp r2, #0xe7
/* 0425a */    bls .L_04264
/* 0425c */    cmp r2, #0xf1
/* 0425e */    b .L_04250
.L_04260:
/* 04260 */    movs r0, #0
/* 04262 */    bx lr
.L_04264:
/* 04264 */    movs r0, #1
/* 04266 */    bx lr

fn_04268:
/* 04268 */    push {r3, lr}
/* 0426a */    mov r3, r0
/* 0426c */    ldrb r0, [r0, #4]
/* 0426e */    cbz r0, .L_04288
/* 04270 */    ldrh r0, [r3, #8]
/* 04272 */    cbz r0, .L_04280
/* 04274 */    bl fn_05cc4
.L_04278:
/* 04278 */    pop.w {r3, lr}
/* 0427c */    b.w fn_04226
.L_04280:
/* 04280 */    ldrh r0, [r3]
/* 04282 */    bl fn_04a9c
/* 04286 */    b .L_04278
.L_04288:
/* 04288 */    pop {r3, pc}
/* 0428a */    .space 2, 0
.L_0428c:
/* 0428c */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 04290 */    mov r8, r0
/* 04292 */    sub sp, #0x14
/* 04294 */    movs r2, #6
/* 04296 */    mov r4, r1
/* 04298 */    mov r1, r0
/* 0429a */    add r0, sp, #8
/* 0429c */    bl lib_memcpy
/* 042a0 */    ldrb.w r6, [r8, #6]
/* 042a4 */    ldrb.w r5, [r8, #5]
/* 042a8 */    bl fn_056ac
/* 042ac */    lsrs r6, r6, #4
/* 042ae */    mov r7, r0
/* 042b0 */    cbz r0, .L_042f6
/* 042b2 */    mov r7, r5
/* 042b4 */    cbz r5, .L_042f6
/* 042b6 */    ubfx r3, r4, #8, #8
/* 042ba */    and r2, r3, #0xf0
/* 042be */    cmp r2, #0x40
/* 042c0 */    beq .L_042dc
/* 042c2 */    uxtb r1, r4
/* 042c4 */    add.w r2, r1, #0x20
/* 042c8 */    uxtb r2, r2
/* 042ca */    cmp r2, #7
/* 042cc */    bls .L_0431c
/* 042ce */    and r3, r3, #0xe0
/* 042d2 */    cmp r3, #0x20
/* 042d4 */    bne .L_042dc
/* 042d6 */    cmp r1, #1
/* 042d8 */    bls .L_0431c
/* 042da */    cbz r6, .L_04320
.L_042dc:
/* 042dc */    ldr r3, pool_045a4
/* 042de */    ldrb r7, [r3, #1]
/* 042e0 */    ands r7, r7, #4
/* 042e4 */    beq .L_042f6
/* 042e6 */    movs r0, #2
/* 042e8 */    bl fn_05964
/* 042ec */    bl fn_056ac
/* 042f0 */    eor r7, r0, #1
/* 042f4 */    uxtb r7, r7
.L_042f6:
/* 042f6 */    ubfx sb, r4, #0xc, #4
/* 042fa */    cmp.w sb, #0xb
/* 042fe */    bhi .L_043e6
/* 04300 */    tbh [pc, sb, lsl #1]
dispatch_04304:
    .hword (.L_04324 - dispatch_04304) / 2
    .hword (.L_04324 - dispatch_04304) / 2
    .hword (.L_04392 - dispatch_04304) / 2
    .hword (.L_04392 - dispatch_04304) / 2
    .hword (.L_0450a - dispatch_04304) / 2
    .hword (.L_0453a - dispatch_04304) / 2
    .hword (.L_043e6 - dispatch_04304) / 2
    .hword (.L_043e6 - dispatch_04304) / 2
    .hword (.L_04544 - dispatch_04304) / 2
    .hword (.L_0461c - dispatch_04304) / 2
    .hword (.L_04640 - dispatch_04304) / 2
    .hword (.L_04640 - dispatch_04304) / 2
.L_0431c:
/* 0431c */    movs r7, #0
/* 0431e */    b .L_042f6
.L_04320:
/* 04320 */    mov r7, r6
/* 04322 */    b .L_042f6
.L_04324:
/* 04324 */    ubfx r2, r4, #8, #8
/* 04328 */    ubfx fp, r4, #8, #4
/* 0432c */    cmp r2, #0xf
/* 0432e */    it hi
/* 04330 */    lslhi.w fp, fp, #4
/* 04334 */    uxtb.w sl, r4
/* 04338 */    cbz r5, .L_04364
/* 0433a */    cmp.w fp, #0
/* 0433e */    beq .L_0435a
/* 04340 */    add.w r2, sl, #0x20
/* 04344 */    uxtb r2, r2
/* 04346 */    cmp r2, #7
/* 04348 */    mov r0, fp
/* 0434a */    bls .L_04352
/* 0434c */    cmp.w sl, #0
/* 04350 */    bne .L_0435e
.L_04352:
/* 04352 */    bl fn_056cc
.L_04356:
/* 04356 */    bl fn_058fc
.L_0435a:
/* 0435a */    mov r0, sl
/* 0435c */    b .L_043e2
.L_0435e:
/* 0435e */    bl fn_05704
/* 04362 */    b .L_04356
.L_04364:
/* 04364 */    mov r0, sl
/* 04366 */    bl fn_0408c
/* 0436a */    cmp.w fp, #0
/* 0436e */    beq .L_043e6
/* 04370 */    add.w r2, sl, #0x20
/* 04374 */    uxtb r2, r2
/* 04376 */    cmp r2, #7
/* 04378 */    mov r0, fp
/* 0437a */    bls .L_04382
/* 0437c */    cmp.w sl, #0
/* 04380 */    bne .L_04388
.L_04382:
/* 04382 */    bl fn_056dc
/* 04386 */    b .L_0438c
.L_04388:
/* 04388 */    bl fn_05714
.L_0438c:
/* 0438c */    bl fn_058fc
/* 04390 */    b .L_043e6
.L_04392:
/* 04392 */    ubfx r2, r4, #8, #8
/* 04396 */    and r2, r2, #0xf0
/* 0439a */    ubfx fp, r4, #8, #4
/* 0439e */    cmp r2, #0x20
/* 043a0 */    uxtb.w sl, r4
/* 043a4 */    it ne
/* 043a6 */    lslne.w fp, fp, #4
/* 043aa */    cmp.w sl, #0
/* 043ae */    beq .L_043c4
/* 043b0 */    cmp.w sl, #1
/* 043b4 */    beq.w .L_044bc
/* 043b8 */    cmp r5, #0
/* 043ba */    beq.w .L_044d6
/* 043be */    cmp r6, #0
/* 043c0 */    beq .L_0445a
/* 043c2 */    b .L_0435a
.L_043c4:
/* 043c4 */    ldr r2, pool_045a4
/* 043c6 */    ldrb r2, [r2, #1]
/* 043c8 */    lsls r1, r2, #0x1d
/* 043ca */    bmi .L_04456
/* 043cc */    cmp r5, #0
/* 043ce */    beq .L_04446
/* 043d0 */    cmp.w fp, #0
/* 043d4 */    beq .L_043e0
/* 043d6 */    mov r0, fp
/* 043d8 */    bl fn_056cc
/* 043dc */    bl fn_058fc
.L_043e0:
/* 043e0 */    movs r0, #0
.L_043e2:
/* 043e2 */    bl fn_03f90
.L_043e6:
/* 043e6 */    sub.w sb, sb, #8
/* 043ea */    cmp.w sb, #3
/* 043ee */    bhi .L_043fa
/* 043f0 */    bl fn_0c734
/* 043f4 */    bl fn_03e74
/* 043f8 */    movs r7, #0
.L_043fa:
/* 043fa */    mov r0, r4
/* 043fc */    bl fn_04226
/* 04400 */    cbz r0, .L_04414
/* 04402 */    cmp r5, #0
/* 04404 */    beq.w .L_04754
/* 04408 */    cmp r6, #0
/* 0440a */    beq.w .L_04744
/* 0440e */    ldr r3, pool_045a8
/* 04410 */    movs r2, #0
/* 04412 */    strb r2, [r3]
.L_04414:
/* 04414 */    cmp r7, #0
/* 04416 */    beq.w .L_047b6
/* 0441a */    bl fn_05668
/* 0441e */    ands r0, r0, #1
/* 04422 */    bne.w .L_047b6
/* 04426 */    strb.w r0, [r8, #5]
/* 0442a */    bl fn_0565c
/* 0442e */    bl fn_0492c
/* 04432 */    mov r0, r8
/* 04434 */    bl fn_04800
/* 04438 */    bl fn_0565c
/* 0443c */    add sp, #0x14
/* 0443e */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 04442 */    b.w fn_04940
.L_04446:
/* 04446 */    mov r0, r5
/* 04448 */    bl fn_0408c
/* 0444c */    cmp.w fp, #0
/* 04450 */    beq .L_043e6
/* 04452 */    mov r0, fp
/* 04454 */    b .L_04382
.L_04456:
/* 04456 */    cbz r5, .L_0448e
/* 04458 */    cbnz r6, .L_04462
.L_0445a:
/* 0445a */    mov r0, fp
.L_0445c:
/* 0445c */    bl fn_041a0
/* 04460 */    b .L_043e6
.L_04462:
/* 04462 */    cmp r6, #1
/* 04464 */    bne .L_0446e
/* 04466 */    mov r0, fp
/* 04468 */    bl fn_057c8
/* 0446c */    b .L_043e6
.L_0446e:
/* 0446e */    ldr r2, pool_045ac
/* 04470 */    ldrb r2, [r2, #0x1c]
/* 04472 */    cmp r2, #1
/* 04474 */    bls .L_043e6
/* 04476 */    cmp r2, r6
/* 04478 */    bne .L_043e6
/* 0447a */    mov r0, fp
/* 0447c */    bl fn_041a0
/* 04480 */    mov r0, fp
/* 04482 */    bl fn_057f4
/* 04486 */    mov r0, fp
/* 04488 */    bl fn_05784
/* 0448c */    b .L_043e6
.L_0448e:
/* 0448e */    cbnz r6, .L_044a4
.L_04490:
/* 04490 */    mov r0, fp
/* 04492 */    bl fn_041b2
/* 04496 */    mov r0, fp
/* 04498 */    bl fn_057f4
/* 0449c */    mov r0, fp
/* 0449e */    bl fn_057a0
/* 044a2 */    b .L_043e6
.L_044a4:
/* 044a4 */    ldr r2, pool_045ac
/* 044a6 */    ldrb r2, [r2, #0x1c]
/* 044a8 */    cmp r2, #1
/* 044aa */    bls .L_043e6
/* 044ac */    cmp r6, #1
/* 044ae */    bne .L_043e6
/* 044b0 */    bl fn_056c0
/* 044b4 */    tst.w r0, fp
/* 044b8 */    beq .L_043e6
/* 044ba */    b .L_04490
.L_044bc:
/* 044bc */    ldr r2, pool_045ac
/* 044be */    ldrb.w r2, [r2, #0x22]
/* 044c2 */    cbz r5, .L_044ca
/* 044c4 */    cmp r6, r2
/* 044c6 */    bhi .L_043e6
/* 044c8 */    b .L_0445a
.L_044ca:
/* 044ca */    cmp r6, r2
/* 044cc */    bhs .L_043e6
.L_044ce:
/* 044ce */    mov r0, fp
/* 044d0 */    bl fn_041b2
/* 044d4 */    b .L_043e6
.L_044d6:
/* 044d6 */    cmp r6, #0
/* 044d8 */    beq .L_044ce
.L_044da:
/* 044da */    cmp.w sl, #0x39
/* 044de */    ldr r3, pool_045ac
/* 044e0 */    bne.w .L_04740
/* 044e4 */    ldrh r0, [r3, #0x20]
.L_044e6:
/* 044e6 */    cmp r0, #0
/* 044e8 */    beq.w .L_04732
/* 044ec */    ldr r1, pool_045b0
/* 044ee */    movw r3, #0x3e7
/* 044f2 */    umull r0, r1, r0, r1
/* 044f6 */    adds r0, r0, r3
/* 044f8 */    mov.w r2, #0x3e8
/* 044fc */    mov.w r3, #0
/* 04500 */    adc r1, r1, #0
/* 04504 */    bl aeabi_uldivmod
/* 04508 */    b .L_04734
.L_0450a:
/* 0450a */    tst.w r4, #0xc00
/* 0450e */    ubfx r3, r4, #0xa, #2
/* 04512 */    beq .L_04526
/* 04514 */    cmp r3, #1
/* 04516 */    bne.w .L_043e6
/* 0451a */    cbz r5, .L_04536
/* 0451c */    ubfx r0, r4, #0, #0xa
.L_04520:
/* 04520 */    bl host_consumer
/* 04524 */    b .L_043e6
.L_04526:
/* 04526 */    cbz r5, .L_04532
/* 04528 */    ubfx r0, r4, #0, #0xa
.L_0452c:
/* 0452c */    bl host_system
/* 04530 */    b .L_043e6
.L_04532:
/* 04532 */    mov r0, r5
/* 04534 */    b .L_0452c
.L_04536:
/* 04536 */    mov r0, r5
/* 04538 */    b .L_04520
.L_0453a:
/* 0453a */    mov r1, r5
/* 0453c */    uxtb r0, r4
/* 0453e */    bl fn_03f7a
/* 04542 */    b .L_043e6
.L_04544:
/* 04544 */    tst.w r4, #0x300
/* 04548 */    bne .L_045b4
/* 0454a */    cmp r5, #0
/* 0454c */    bne.w .L_043e6
/* 04550 */    ubfx r3, r4, #5, #3
/* 04554 */    ands r0, r4, #0x10
/* 04558 */    lsl.w r3, r3, #2
/* 0455c */    it ne
/* 0455e */    movne r0, #0xf
/* 04560 */    uxtb r3, r3
/* 04562 */    it ne
/* 04564 */    lslne r0, r3
/* 04566 */    and r2, r4, #0xf
/* 0456a */    it ne
/* 0456c */    mvnne r0, r0
/* 0456e */    lsl.w r2, r2, r3
/* 04572 */    ubfx r3, r4, #0xa, #2
/* 04576 */    it ne
/* 04578 */    uxtbne r0, r0
/* 0457a */    uxtb r2, r2
/* 0457c */    cmp r3, #2
/* 0457e */    orr.w r0, r0, r2
/* 04582 */    beq .L_04598
/* 04584 */    cmp r3, #3
/* 04586 */    beq .L_0459e
/* 04588 */    cmp r3, #1
/* 0458a */    beq .L_04592
/* 0458c */    bl fn_048bc
/* 04590 */    b .L_043e6
.L_04592:
/* 04592 */    bl fn_048ac
/* 04596 */    b .L_043e6
.L_04598:
/* 04598 */    bl fn_048cc
/* 0459c */    b .L_043e6
.L_0459e:
/* 0459e */    bl fn_048a6
/* 045a2 */    b .L_043e6
pool_045a4:
/* 045a4 */    .word 0x20003768
pool_045a8:
/* 045a8 */    .word 0x20001606
pool_045ac:
/* 045ac */    .word 0x20003858
pool_045b0:
/* 045b0 */    .word 0x000186a0
.L_045b4:
/* 045b4 */    ubfx r2, r4, #8, #2
/* 045b8 */    cbz r5, .L_04602
/* 045ba */    lsls r2, r2, #0x1f
/* 045bc */    bpl.w .L_043e6
.L_045c0:
/* 045c0 */    ubfx r3, r4, #5, #3
/* 045c4 */    ands r0, r4, #0x10
/* 045c8 */    lsl.w r3, r3, #2
/* 045cc */    it ne
/* 045ce */    movne r0, #0xf
/* 045d0 */    uxtb r3, r3
/* 045d2 */    it ne
/* 045d4 */    lslne r0, r3
/* 045d6 */    and r2, r4, #0xf
/* 045da */    it ne
/* 045dc */    mvnne r0, r0
/* 045de */    lsl.w r2, r2, r3
/* 045e2 */    ubfx r3, r4, #0xa, #2
/* 045e6 */    it ne
/* 045e8 */    uxtbne r0, r0
/* 045ea */    uxtb r2, r2
/* 045ec */    cmp r3, #2
/* 045ee */    orr.w r0, r0, r2
/* 045f2 */    beq .L_04610
/* 045f4 */    cmp r3, #3
/* 045f6 */    beq .L_04616
/* 045f8 */    cmp r3, #1
/* 045fa */    beq .L_0460a
/* 045fc */    bl fn_04978
/* 04600 */    b .L_043e6
.L_04602:
/* 04602 */    cmp r2, #1
/* 04604 */    bls.w .L_043e6
/* 04608 */    b .L_045c0
.L_0460a:
/* 0460a */    bl fn_04968
/* 0460e */    b .L_043e6
.L_04610:
/* 04610 */    bl fn_04988
/* 04614 */    b .L_043e6
.L_04616:
/* 04616 */    bl fn_048e8
/* 0461a */    b .L_043e6
.L_0461c:
/* 0461c */    uxtb r3, r4
/* 0461e */    ubfx sl, r4, #8, #4
/* 04622 */    cbz r5, .L_04632
/* 04624 */    mov r0, sl
/* 04626 */    str r3, [sp, #4]
/* 04628 */    bl fn_0492c
/* 0462c */    ldr r3, [sp, #4]
/* 0462e */    mov r0, r3
/* 04630 */    b .L_0445c
.L_04632:
/* 04632 */    mov r0, r3
/* 04634 */    bl fn_041b2
/* 04638 */    mov r0, sl
.L_0463a:
/* 0463a */    bl fn_04940
/* 0463e */    b .L_043e6
.L_04640:
/* 04640 */    uxtb.w sl, r4
/* 04644 */    sub.w r3, sl, #0xf0
/* 04648 */    cmp r3, #4
/* 0464a */    bhi .L_04718
/* 0464c */    tbb [pc, r3]
dispatch_04650:
    .byte (.L_04656 - dispatch_04650) / 2
    .byte (.L_0469e - dispatch_04650) / 2
    .byte (.L_04676 - dispatch_04650) / 2
    .byte (.L_04684 - dispatch_04650) / 2
    .byte (.L_04696 - dispatch_04650) / 2
/* 04655 */    .space 1, 0
.L_04656:
/* 04656 */    ldr r3, pool_047bc
/* 04658 */    ldrb.w r3, [r3, #0x22]
/* 0465c */    cbz r5, .L_0466e
/* 0465e */    cmp r6, r3
/* 04660 */    bhs.w .L_043e6
.L_04664:
/* 04664 */    ubfx r0, r4, #8, #5
/* 04668 */    bl fn_04954
/* 0466c */    b .L_043e6
.L_0466e:
/* 0466e */    cmp r6, r3
/* 04670 */    bhi.w .L_043e6
/* 04674 */    b .L_04664
.L_04676:
/* 04676 */    ubfx r0, r4, #8, #5
/* 0467a */    cmp r5, #0
/* 0467c */    bne .L_0463a
.L_0467e:
/* 0467e */    bl fn_0492c
/* 04682 */    b .L_043e6
.L_04684:
/* 04684 */    cbz r5, .L_04690
/* 04686 */    ubfx r0, r4, #8, #5
/* 0468a */    bl fn_04920
/* 0468e */    b .L_043e6
.L_04690:
/* 04690 */    bl fn_048fc
/* 04694 */    b .L_043e6
.L_04696:
/* 04696 */    ldr r3, pool_047c0
/* 04698 */    ldrb r3, [r3, #1]
/* 0469a */    lsls r3, r3, #0x1d
/* 0469c */    bmi .L_046a8
.L_0469e:
/* 0469e */    ubfx r0, r4, #8, #5
/* 046a2 */    cmp r5, #0
/* 046a4 */    beq .L_0463a
/* 046a6 */    b .L_0467e
.L_046a8:
/* 046a8 */    ldr.w sl, pool_047bc
/* 046ac */    ldrb.w r3, [sl, #0x1c]
/* 046b0 */    cmp r3, #1
/* 046b2 */    bls .L_046f6
/* 046b4 */    cbz r5, .L_046e2
/* 046b6 */    bl fn_05668
/* 046ba */    cmp r0, #4
/* 046bc */    bne .L_046ce
/* 046be */    bl fn_05948
/* 046c2 */    ubfx r0, r4, #8, #5
/* 046c6 */    bl fn_04940
.L_046ca:
/* 046ca */    movs r7, #0
/* 046cc */    b .L_043e6
.L_046ce:
/* 046ce */    ldrb.w r3, [sl, #0x1c]
/* 046d2 */    cmp r3, r6
/* 046d4 */    bls .L_046ca
/* 046d6 */    movs r1, #3
.L_046d8:
/* 046d8 */    ubfx r0, r4, #8, #5
/* 046dc */    bl fn_0590c
/* 046e0 */    b .L_046ca
.L_046e2:
/* 046e2 */    cmp r3, r6
/* 046e4 */    bhi .L_046ee
/* 046e6 */    bl fn_05948
/* 046ea */    movs r1, #4
/* 046ec */    b .L_046d8
.L_046ee:
/* 046ee */    movs r0, #1
/* 046f0 */    bl fn_05964
/* 046f4 */    b .L_046ca
.L_046f6:
/* 046f6 */    cbz r5, .L_04704
/* 046f8 */    movs r1, #3
/* 046fa */    ubfx r0, r4, #8, #5
/* 046fe */    bl fn_0590c
/* 04702 */    b .L_043e6
.L_04704:
/* 04704 */    movs r0, #1
/* 04706 */    bl fn_05964
/* 0470a */    cmp r6, #1
/* 0470c */    bls.w .L_043e6
/* 04710 */    movs r0, #2
/* 04712 */    bl fn_05964
/* 04716 */    b .L_043e6
.L_04718:
/* 04718 */    cbz r5, .L_04726
/* 0471a */    cmp r6, #0
/* 0471c */    bne.w .L_0435a
/* 04720 */    ubfx r0, r4, #8, #5
/* 04724 */    b .L_0467e
.L_04726:
/* 04726 */    cmp r6, #0
/* 04728 */    bne.w .L_044da
/* 0472c */    ubfx r0, r4, #8, #5
/* 04730 */    b .L_0463a
.L_04732:
/* 04732 */    movs r0, #1
.L_04734:
/* 04734 */    bl fn_0dee6
/* 04738 */    mov r0, sl
/* 0473a */    bl fn_0408c
/* 0473e */    b .L_043e6
.L_04740:
/* 04740 */    ldrh r0, [r3, #0x1e]
/* 04742 */    b .L_044e6
.L_04744:
/* 04744 */    ldr r4, pool_047c4
/* 04746 */    ldr r3, pool_047c8
/* 04748 */    ldrb r2, [r4]
/* 0474a */    strb r2, [r3]
/* 0474c */    bl fn_056c0
/* 04750 */    strb r0, [r4]
/* 04752 */    b .L_04414
.L_04754:
/* 04754 */    add r3, sp, #8
/* 04756 */    mov r2, r5
/* 04758 */    ldm.w r3, {r0, r1}
/* 0475c */    bl fn_03b6c
/* 04760 */    mov sb, r0
/* 04762 */    bl fn_056c0
/* 04766 */    mov r5, r0
/* 04768 */    cbz r6, .L_04776
.L_0476a:
/* 0476a */    ldr r3, pool_047cc
/* 0476c */    movs r2, #0
/* 0476e */    strb r2, [r3]
.L_04770:
/* 04770 */    ldr r3, pool_047c4
/* 04772 */    strb r5, [r3]
/* 04774 */    b .L_04414
.L_04776:
/* 04776 */    ldr r3, pool_047d0
/* 04778 */    ldrh r0, [r3]
/* 0477a */    cmp r0, sb
/* 0477c */    bne .L_04770
/* 0477e */    mov r1, r8
/* 04780 */    bl fn_097e8
/* 04784 */    cmp r0, #0
/* 04786 */    beq .L_0476a
/* 04788 */    ldr r3, pool_047cc
/* 0478a */    ldrb r3, [r3]
/* 0478c */    cmp r3, #0
/* 0478e */    beq .L_0476a
/* 04790 */    ldr r6, pool_047c8
/* 04792 */    ldrb r0, [r6]
/* 04794 */    bl fn_041a0
/* 04798 */    mov.w r0, #0x3e8
/* 0479c */    bl fn_0dee6
/* 047a0 */    uxtb r0, r4
/* 047a2 */    bl fn_04188
/* 047a6 */    mov.w r0, #0x3e8
/* 047aa */    bl fn_0dee6
/* 047ae */    ldrb r0, [r6]
/* 047b0 */    bl fn_041b2
/* 047b4 */    b .L_0476a
.L_047b6:
/* 047b6 */    add sp, #0x14
/* 047b8 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
pool_047bc:
/* 047bc */    .word 0x20003858
pool_047c0:
/* 047c0 */    .word 0x20003768
pool_047c4:
/* 047c4 */    .word 0x20001601
pool_047c8:
/* 047c8 */    .word 0x20001602
pool_047cc:
/* 047cc */    .word 0x20001606
pool_047d0:
/* 047d0 */    .word 0x20001604

fn_047d4:
/* 047d4 */    push {r3, r4, r5, lr}
/* 047d6 */    mov r4, r0
/* 047d8 */    ldrh r0, [r0, #8]
/* 047da */    cbz r0, .L_047f6
/* 047dc */    bl fn_05cc4
.L_047e0:
/* 047e0 */    mov r5, r0
/* 047e2 */    bl fn_04998
/* 047e6 */    bl fn_048a4
/* 047ea */    mov r1, r5
/* 047ec */    mov r0, r4
/* 047ee */    pop.w {r3, r4, r5, lr}
/* 047f2 */    b.w .L_0428c
.L_047f6:
/* 047f6 */    ldrh r1, [r4]
/* 047f8 */    ldrb r0, [r4, #5]
/* 047fa */    bl fn_04ab4
/* 047fe */    b .L_047e0

fn_04800:
/* 04800 */    ldrb r3, [r0, #4]
/* 04802 */    push {r4, lr}
/* 04804 */    mov r4, r0
/* 04806 */    cbz r3, .L_0483c
/* 04808 */    bl fn_04dbc
/* 0480c */    mov r0, r4
/* 0480e */    bl fn_03ddc
/* 04812 */    cbnz r0, .L_04830
/* 04814 */    bl fn_056ac
/* 04818 */    cbz r0, .L_0483c
/* 0481a */    ldrb r3, [r4, #5]
/* 0481c */    cbz r3, .L_0483c
/* 0481e */    ldr r3, pool_04840
/* 04820 */    ldrb r3, [r3, #1]
/* 04822 */    lsls r3, r3, #0x1d
/* 04824 */    bpl .L_0483c
/* 04826 */    pop.w {r4, lr}
/* 0482a */    movs r0, #2
/* 0482c */    b.w fn_05964
.L_04830:
/* 04830 */    mov r0, r4
/* 04832 */    bl fn_047d4
/* 04836 */    mov r0, r4
/* 04838 */    bl fn_03c0c
.L_0483c:
/* 0483c */    pop {r4, pc}
/* 0483e */    nop /* alignment */
pool_04840:
/* 04840 */    .word 0x20003768

fn_04844:
/* 04844 */    cmp.w r0, #0x5000
/* 04848 */    bhs .L_04852
/* 0484a */    cmp.w r0, #0x2000
/* 0484e */    bhs .L_04866
/* 04850 */    bx lr
.L_04852:
/* 04852 */    sub.w r3, r0, #0x5600
/* 04856 */    cmp r3, #0xff
/* 04858 */    bls .L_0485c
/* 0485a */    bx lr
.L_0485c:
/* 0485c */    sub.w r3, r0, #0x5680
/* 04860 */    subs r3, #0x70
/* 04862 */    cmp r3, #6
/* 04864 */    bls .L_04868
.L_04866:
/* 04866 */    uxtb r0, r0
.L_04868:
/* 04868 */    bx lr

fn_0486a:
/* 0486a */    sub sp, #8
/* 0486c */    add r3, sp, #8
/* 0486e */    stmdb r3, {r0, r1}
/* 04872 */    add sp, #8
/* 04874 */    bx lr

fn_04876:
/* 04876 */    sub sp, #0x10
/* 04878 */    add r3, sp, #0x10
/* 0487a */    stmdb r3, {r0, r1, r2}
/* 0487e */    add sp, #0x10
/* 04880 */    bx lr

fn_04882:
/* 04882 */    bx lr

fn_04884:
/* 04884 */    push {r3, lr}
/* 04886 */    bl fn_04882
/* 0488a */    pop {r3, pc}

fn_0488c:
/* 0488c */    bx lr
/* 0488e */    .space 2, 0
.L_04890:
/* 04890 */    push {r3, lr}
/* 04892 */    bl fn_0488c
/* 04896 */    bl fn_04884
/* 0489a */    ldr r3, pool_048a0
/* 0489c */    strb r0, [r3]
/* 0489e */    pop {r3, pc}
pool_048a0:
/* 048a0 */    .word 0x2000161a

fn_048a4:
/* 048a4 */    bx lr

fn_048a6:
/* 048a6 */    b.w .L_04890
/* 048aa */    .space 2, 0

fn_048ac:
/* 048ac */    ldr r3, pool_048b8
/* 048ae */    ldrb r3, [r3]
/* 048b0 */    orrs r0, r3
/* 048b2 */    b.w .L_04890
/* 048b6 */    nop /* alignment */
pool_048b8:
/* 048b8 */    .word 0x2000161a

fn_048bc:
/* 048bc */    ldr r3, pool_048c8
/* 048be */    ldrb r3, [r3]
/* 048c0 */    ands r0, r3
/* 048c2 */    b.w .L_04890
/* 048c6 */    nop /* alignment */
pool_048c8:
/* 048c8 */    .word 0x2000161a

fn_048cc:
/* 048cc */    ldr r3, pool_048d8
/* 048ce */    ldrb r3, [r3]
/* 048d0 */    eors r0, r3
/* 048d2 */    b.w .L_04890
/* 048d6 */    nop /* alignment */
pool_048d8:
/* 048d8 */    .word 0x2000161a

fn_048dc:
/* 048dc */    bx lr

fn_048de:
/* 048de */    push {r3, lr}
/* 048e0 */    bl fn_048dc
/* 048e4 */    pop {r3, pc}

fn_048e6:
/* 048e6 */    bx lr

fn_048e8:
/* 048e8 */    push {r3, lr}
/* 048ea */    bl fn_048e6
/* 048ee */    bl fn_048de
/* 048f2 */    ldr r3, pool_048f8
/* 048f4 */    strb r0, [r3]
/* 048f6 */    pop {r3, pc}
pool_048f8:
/* 048f8 */    .word 0x20001619

fn_048fc:
/* 048fc */    movs r0, #0
/* 048fe */    b.w fn_048e8
/* 04902 */    .space 2, 0

layer_active:
/* 04904 */    ldr r3, pool_0491c
/* 04906 */    ldrb r3, [r3]
/* 04908 */    cbnz r3, .L_04912
/* 0490a */    clz r0, r0
/* 0490e */    lsrs r0, r0, #5
/* 04910 */    bx lr
.L_04912:
/* 04912 */    asr.w r0, r3, r0
/* 04916 */    and r0, r0, #1
/* 0491a */    bx lr
pool_0491c:
/* 0491c */    .word 0x20001619

fn_04920:
/* 04920 */    movs r3, #1
/* 04922 */    lsl.w r0, r3, r0
/* 04926 */    uxtb r0, r0
/* 04928 */    b.w fn_048e8

fn_0492c:
/* 0492c */    ldr r2, pool_0493c
/* 0492e */    movs r3, #1
/* 04930 */    lsls r3, r0
/* 04932 */    ldrb r0, [r2]
/* 04934 */    orrs r0, r3
/* 04936 */    uxtb r0, r0
/* 04938 */    b.w fn_048e8
pool_0493c:
/* 0493c */    .word 0x20001619

fn_04940:
/* 04940 */    ldr r2, pool_04950
/* 04942 */    movs r3, #1
/* 04944 */    lsls r3, r0
/* 04946 */    ldrb r0, [r2]
/* 04948 */    bic.w r0, r0, r3
/* 0494c */    b.w fn_048e8
pool_04950:
/* 04950 */    .word 0x20001619

fn_04954:
/* 04954 */    ldr r2, pool_04964
/* 04956 */    movs r3, #1
/* 04958 */    lsls r3, r0
/* 0495a */    ldrb r0, [r2]
/* 0495c */    eors r0, r3
/* 0495e */    uxtb r0, r0
/* 04960 */    b.w fn_048e8
pool_04964:
/* 04964 */    .word 0x20001619

fn_04968:
/* 04968 */    ldr r3, pool_04974
/* 0496a */    ldrb r3, [r3]
/* 0496c */    orrs r0, r3
/* 0496e */    b.w fn_048e8
/* 04972 */    nop /* alignment */
pool_04974:
/* 04974 */    .word 0x20001619

fn_04978:
/* 04978 */    ldr r3, pool_04984
/* 0497a */    ldrb r3, [r3]
/* 0497c */    ands r0, r3
/* 0497e */    b.w fn_048e8
/* 04982 */    nop /* alignment */
pool_04984:
/* 04984 */    .word 0x20001619

fn_04988:
/* 04988 */    ldr r3, pool_04994
/* 0498a */    ldrb r3, [r3]
/* 0498c */    eors r0, r3
/* 0498e */    b.w fn_048e8
/* 04992 */    nop /* alignment */
pool_04994:
/* 04994 */    .word 0x20001619

fn_04998:
/* 04998 */    bx lr
.L_0499a:
/* 0499a */    and r3, r1, #7
/* 0499e */    lsrs r1, r1, #3
/* 049a0 */    push {r4, r5, lr}
/* 049a2 */    add.w r1, r1, r1, lsl #1
/* 049a6 */    movs r4, #1
/* 049a8 */    subs r1, #1
/* 049aa */    lsls r4, r3
/* 049ac */    add r2, r1
/* 049ae */    uxtb r4, r4
/* 049b0 */    movs r1, #0
.L_049b2:
/* 049b2 */    ldrb r5, [r2, #1]!
/* 049b6 */    lsr.w r3, r0, r1
/* 049ba */    sbfx r3, r3, #0, #1
/* 049be */    eors r3, r5
/* 049c0 */    ands r3, r4
/* 049c2 */    adds r1, #1
/* 049c4 */    eors r5, r3
/* 049c6 */    cmp r1, #3
/* 049c8 */    strb r5, [r2]
/* 049ca */    bne .L_049b2
/* 049cc */    pop {r4, r5, pc}
.L_049ce:
/* 049ce */    push {r4, lr}
/* 049d0 */    and r4, r0, #7
/* 049d4 */    lsrs r0, r0, #3
/* 049d6 */    add.w r0, r0, r0, lsl #1
/* 049da */    movs r2, #0
/* 049dc */    add r1, r0
/* 049de */    mov r0, r2
.L_049e0:
/* 049e0 */    ldrb r3, [r1, r2]
/* 049e2 */    lsrs r3, r4
/* 049e4 */    and r3, r3, #1
/* 049e8 */    lsls r3, r2
/* 049ea */    adds r2, #1
/* 049ec */    orrs r0, r3
/* 049ee */    cmp r2, #3
/* 049f0 */    uxtb r0, r0
/* 049f2 */    bne .L_049e0
/* 049f4 */    pop {r4, pc}
/* 049f6 */    .space 2, 0

fn_049f8:
/* 049f8 */    sub sp, #8
/* 049fa */    mov r3, r1
/* 049fc */    strh.w r0, [sp, #4]
/* 04a00 */    ubfx r0, r0, #8, #8
/* 04a04 */    cmp r0, #3
/* 04a06 */    bhi .L_04a22
/* 04a08 */    ldrb.w r1, [sp, #4]
/* 04a0c */    cmp r1, #0xb
/* 04a0e */    bhi .L_04a22
/* 04a10 */    add.w r0, r0, r0, lsl #1
/* 04a14 */    ldr r2, pool_04a28
/* 04a16 */    add.w r1, r1, r0, lsl #2
/* 04a1a */    mov r0, r3
/* 04a1c */    add sp, #8
/* 04a1e */    b.w .L_0499a
.L_04a22:
/* 04a22 */    add sp, #8
/* 04a24 */    bx lr
/* 04a26 */    nop /* alignment */
pool_04a28:
/* 04a28 */    .word 0x20001607

fn_04a2c:
/* 04a2c */    sub sp, #8
/* 04a2e */    strh.w r0, [sp, #4]
/* 04a32 */    ubfx r0, r0, #8, #8
/* 04a36 */    cmp r0, #3
/* 04a38 */    bhi .L_04a52
/* 04a3a */    ldrb.w r3, [sp, #4]
/* 04a3e */    cmp r3, #0xb
/* 04a40 */    bhi .L_04a52
/* 04a42 */    ldr r1, pool_04a58
/* 04a44 */    add.w r0, r0, r0, lsl #1
/* 04a48 */    add.w r0, r3, r0, lsl #2
/* 04a4c */    add sp, #8
/* 04a4e */    b.w .L_049ce
.L_04a52:
/* 04a52 */    movs r0, #0
/* 04a54 */    add sp, #8
/* 04a56 */    bx lr
pool_04a58:
/* 04a58 */    .word 0x20001607

fn_04a5c:
/* 04a5c */    push {r0, r1, r4, r5, r6, lr}
/* 04a5e */    ldr r3, pool_04a94
/* 04a60 */    strh.w r0, [sp, #4]
/* 04a64 */    ldrb r6, [r3]
/* 04a66 */    ldr r3, pool_04a98
/* 04a68 */    ldrb r3, [r3]
/* 04a6a */    movs r4, #3
/* 04a6c */    orrs r6, r3
.L_04a6e:
/* 04a6e */    asr.w r3, r6, r4
/* 04a72 */    lsls r3, r3, #0x1f
/* 04a74 */    bmi .L_04a82
.L_04a76:
/* 04a76 */    subs r4, #1
/* 04a78 */    bhs .L_04a6e
/* 04a7a */    movs r5, #0
.L_04a7c:
/* 04a7c */    mov r0, r5
/* 04a7e */    add sp, #8
/* 04a80 */    pop {r4, r5, r6, pc}
.L_04a82:
/* 04a82 */    uxtb r5, r4
/* 04a84 */    ldr r1, [sp, #4]
/* 04a86 */    mov r0, r5
/* 04a88 */    bl fn_05ec0
/* 04a8c */    uxth r0, r0
/* 04a8e */    cmp r0, #1
/* 04a90 */    beq .L_04a76
/* 04a92 */    b .L_04a7c
pool_04a94:
/* 04a94 */    .word 0x20001619
pool_04a98:
/* 04a98 */    .word 0x2000161a

fn_04a9c:
/* 04a9c */    push {r0, r1, r2, lr}
/* 04a9e */    strh.w r0, [sp, #4]
/* 04aa2 */    ldr r0, [sp, #4]
/* 04aa4 */    bl fn_04a5c
/* 04aa8 */    ldr r1, [sp, #4]
/* 04aaa */    add sp, #0xc
/* 04aac */    ldr lr, [sp], #4
/* 04ab0 */    b.w fn_05ec0

fn_04ab4:
/* 04ab4 */    push {r0, r1, r4, lr}
/* 04ab6 */    ldr r3, pool_04af8
/* 04ab8 */    strh.w r1, [sp, #4]
/* 04abc */    ldrb r3, [r3]
/* 04abe */    cbz r3, .L_04acc
/* 04ac0 */    ldr r0, [sp, #4]
/* 04ac2 */    add sp, #8
/* 04ac4 */    pop.w {r4, lr}
/* 04ac8 */    b.w fn_04a9c
.L_04acc:
/* 04acc */    cbz r0, .L_04aec
/* 04ace */    ldr r0, [sp, #4]
/* 04ad0 */    bl fn_04a5c
/* 04ad4 */    mov r4, r0
/* 04ad6 */    mov r1, r0
/* 04ad8 */    ldr r0, [sp, #4]
/* 04ada */    bl fn_049f8
.L_04ade:
/* 04ade */    ldr r1, [sp, #4]
/* 04ae0 */    mov r0, r4
/* 04ae2 */    add sp, #8
/* 04ae4 */    pop.w {r4, lr}
/* 04ae8 */    b.w fn_05ec0
.L_04aec:
/* 04aec */    ldr r0, [sp, #4]
/* 04aee */    bl fn_04a2c
/* 04af2 */    mov r4, r0
/* 04af4 */    b .L_04ade
/* 04af6 */    nop /* alignment */
pool_04af8:
/* 04af8 */    .word 0x20001600

fn_04afc:
/* 04afc */    push {r4, lr}
/* 04afe */    movs r4, #1
/* 04b00 */    lsl.w r2, r4, r2
/* 04b04 */    lsl.w r1, r4, r1
/* 04b08 */    orrs r1, r2
/* 04b0a */    uxtb r2, r1
/* 04b0c */    ands r1, r0
/* 04b0e */    cmp r1, r2
/* 04b10 */    lsl.w r4, r4, r3
/* 04b14 */    itte eq
/* 04b16 */    orreq r0, r4
/* 04b18 */    uxtbeq r0, r0
/* 04b1a */    bicne r0, r4
/* 04b1c */    pop {r4, pc}
/* 04b1e */    .space 2, 0

fn_04b20:
/* 04b20 */    push {r3, lr}
/* 04b22 */    mov r3, r2
/* 04b24 */    mov r2, r1
/* 04b26 */    mov r1, r0
/* 04b28 */    ldr r0, pool_04b38
/* 04b2a */    ldrb r0, [r0]
/* 04b2c */    bl fn_04afc
/* 04b30 */    pop.w {r3, lr}
/* 04b34 */    b.w fn_048e8
pool_04b38:
/* 04b38 */    .word 0x20001619

fn_04b3c:
/* 04b3c */    ldr r3, pool_04b50
/* 04b3e */    ldrb r1, [r3]
/* 04b40 */    movs r3, #0
.L_04b42:
/* 04b42 */    sxtb r2, r3
/* 04b44 */    cmp r2, r1
/* 04b46 */    add.w r3, r3, #1
/* 04b4a */    blt .L_04b42
/* 04b4c */    bx lr
/* 04b4e */    nop /* alignment */
pool_04b50:
/* 04b50 */    .word 0x2000167c

fn_04b54:
/* 04b54 */    push {r3, r4, r5, r6, r7, lr}
/* 04b56 */    ldr r3, pool_04b90
/* 04b58 */    ldr r6, pool_04b94
/* 04b5a */    ldrb r4, [r3]
/* 04b5c */    ldr r5, pool_04b98
/* 04b5e */    movs r7, #0xa
.L_04b60:
/* 04b60 */    ldrb r3, [r6]
/* 04b62 */    cmp r3, r4
/* 04b64 */    bne .L_04b68
/* 04b66 */    pop {r3, r4, r5, r6, r7, pc}
.L_04b68:
/* 04b68 */    mul r2, r7, r4
/* 04b6c */    adds r3, r5, r2
/* 04b6e */    ldrh r0, [r5, r2]
/* 04b70 */    ldrh.w ip, [r3, #2]
/* 04b74 */    ldrh r2, [r3, #4]
/* 04b76 */    ldrh r1, [r3, #6]
/* 04b78 */    orr.w r0, r0, ip, lsl #16
/* 04b7c */    orr.w r1, r2, r1, lsl #16
/* 04b80 */    adds r4, #1
/* 04b82 */    ldrh r2, [r3, #8]
/* 04b84 */    bl fn_04876
/* 04b88 */    and r4, r4, #7
/* 04b8c */    b .L_04b60
/* 04b8e */    nop /* alignment */
pool_04b90:
/* 04b90 */    .word 0x2000161b
pool_04b94:
/* 04b94 */    .word 0x2000161c
pool_04b98:
/* 04b98 */    .word 0x2000161e

fn_04b9c:
/* 04b9c */    ldr r3, pool_04bbc
/* 04b9e */    push {r4}
/* 04ba0 */    ldrh r2, [r3, #4]
/* 04ba2 */    ldrh r4, [r3, #2]
/* 04ba4 */    ldrh r0, [r3]
/* 04ba6 */    ldrh r1, [r3, #6]
/* 04ba8 */    orr.w r0, r0, r4, lsl #16
/* 04bac */    orr.w r1, r2, r1, lsl #16
/* 04bb0 */    ldr r4, [sp], #4
/* 04bb4 */    ldrh r2, [r3, #8]
/* 04bb6 */    b.w fn_04876
/* 04bba */    nop /* alignment */
pool_04bbc:
/* 04bbc */    .word 0x2000166e

fn_04bc0:
/* 04bc0 */    push {r0, r1, r2, r4, r5, lr}
/* 04bc2 */    ldr r4, pool_04bf0
/* 04bc4 */    strh.w r0, [sp, #4]
/* 04bc8 */    ldrb r3, [r4]
/* 04bca */    cmp r3, #7
/* 04bcc */    bls .L_04bd6
/* 04bce */    bl fn_04218
/* 04bd2 */    movs r3, #0
/* 04bd4 */    strb r3, [r4]
.L_04bd6:
/* 04bd6 */    ldrb r5, [r4]
/* 04bd8 */    ldr r0, pool_04bf4
/* 04bda */    movs r2, #2
/* 04bdc */    add r1, sp, #4
/* 04bde */    add.w r0, r0, r5, lsl #1
/* 04be2 */    bl lib_memcpy
/* 04be6 */    adds r5, #1
/* 04be8 */    strb r5, [r4]
/* 04bea */    add sp, #0xc
/* 04bec */    pop {r4, r5, pc}
/* 04bee */    nop /* alignment */
pool_04bf0:
/* 04bf0 */    .word 0x2000167c
pool_04bf4:
/* 04bf4 */    .word 0x2000167d

fn_04bf8:
/* 04bf8 */    push.w {r0, r1, r4, r5, r6, r7, r8, sb, sl, lr}
/* 04bfc */    ldr r7, pool_04c74
/* 04bfe */    ldr.w r8, pool_04c7c
/* 04c02 */    strh.w r0, [sp, #4]
.L_04c06:
/* 04c06 */    ldrb r4, [r7]
/* 04c08 */    ldrb.w r3, [r8]
/* 04c0c */    cmp r3, r4
/* 04c0e */    beq .L_04c6e
/* 04c10 */    ldr r5, pool_04c78
/* 04c12 */    movs r6, #0xa
/* 04c14 */    mla r6, r6, r4, r5
/* 04c18 */    add.w sl, r4, r4, lsl #2
/* 04c1c */    ldrb r3, [r6, #5]
/* 04c1e */    add.w sb, r5, sl, lsl #1
/* 04c22 */    cbz r3, .L_04c3e
/* 04c24 */    mov r0, sb
/* 04c26 */    bl fn_04268
/* 04c2a */    cbz r0, .L_04c3e
/* 04c2c */    ldrb r3, [r6, #6]
/* 04c2e */    movs r2, #1
/* 04c30 */    bfi r3, r2, #4, #4
/* 04c34 */    strb r3, [r6, #6]
/* 04c36 */    ldrh.w r0, [r5, sl, lsl #1]
/* 04c3a */    bl fn_04bc0
.L_04c3e:
/* 04c3e */    mov r0, sb
/* 04c40 */    bl fn_04800
/* 04c44 */    ldrb r3, [r7]
/* 04c46 */    ldrb.w r0, [sp, #5]
/* 04c4a */    adds r3, #1
/* 04c4c */    and r3, r3, #7
/* 04c50 */    strb r3, [r7]
/* 04c52 */    movs r3, #0xa
/* 04c54 */    muls r3, r4, r3
/* 04c56 */    adds r2, r5, r3
/* 04c58 */    ldrb r1, [r2, #1]
/* 04c5a */    cmp r0, r1
/* 04c5c */    bne .L_04c06
/* 04c5e */    ldrb.w r1, [sp, #4]
/* 04c62 */    ldrb r3, [r5, r3]
/* 04c64 */    cmp r1, r3
/* 04c66 */    bne .L_04c06
/* 04c68 */    ldrb r3, [r2, #5]
/* 04c6a */    cmp r3, #0
/* 04c6c */    beq .L_04c06
.L_04c6e:
/* 04c6e */    add sp, #8
/* 04c70 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
pool_04c74:
/* 04c74 */    .word 0x2000161b
pool_04c78:
/* 04c78 */    .word 0x2000161e
pool_04c7c:
/* 04c7c */    .word 0x2000161c

fn_04c80:
/* 04c80 */    push {r4, r5, r6, r7, lr}
/* 04c82 */    ldr r3, pool_04cc0
/* 04c84 */    ldr r4, pool_04cc4
/* 04c86 */    ldrb r3, [r3]
/* 04c88 */    ldrb r7, [r4]
/* 04c8a */    ldr r4, pool_04cc8
/* 04c8c */    mov.w ip, #0xa
.L_04c90:
/* 04c90 */    cmp r3, r7
/* 04c92 */    bne .L_04c98
/* 04c94 */    movs r0, #0
.L_04c96:
/* 04c96 */    pop {r4, r5, r6, r7, pc}
.L_04c98:
/* 04c98 */    mul r6, ip, r3
/* 04c9c */    adds r5, r4, r6
/* 04c9e */    ldrb.w lr, [r5, #1]
/* 04ca2 */    cmp lr, r1
/* 04ca4 */    bne .L_04cb2
/* 04ca6 */    ldrb r6, [r4, r6]
/* 04ca8 */    cmp r6, r0
/* 04caa */    bne .L_04cb2
/* 04cac */    ldrb r5, [r5, #5]
/* 04cae */    cmp r5, r2
/* 04cb0 */    bne .L_04cba
.L_04cb2:
/* 04cb2 */    adds r3, #1
/* 04cb4 */    and r3, r3, #7
/* 04cb8 */    b .L_04c90
.L_04cba:
/* 04cba */    movs r0, #1
/* 04cbc */    b .L_04c96
/* 04cbe */    nop /* alignment */
pool_04cc0:
/* 04cc0 */    .word 0x2000161b
pool_04cc4:
/* 04cc4 */    .word 0x2000161c
pool_04cc8:
/* 04cc8 */    .word 0x2000161e

fn_04ccc:
/* 04ccc */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 04cd0 */    ldr r5, pool_04d58
/* 04cd2 */    ldrb r3, [r5, #6]
/* 04cd4 */    cmp r3, #0xf
/* 04cd6 */    bhi .L_04cf4
/* 04cd8 */    ldrb r3, [r5, #5]
/* 04cda */    cbz r3, .L_04cf4
/* 04cdc */    ldr r3, pool_04d5c
/* 04cde */    ldr.w sb, pool_04d60
/* 04ce2 */    ldrb r4, [r3]
/* 04ce4 */    ldr.w r8, pool_04d64
/* 04ce8 */    mov.w sl, #0xa
.L_04cec:
/* 04cec */    ldrb.w r3, [sb]
/* 04cf0 */    cmp r3, r4
/* 04cf2 */    bne .L_04cf8
.L_04cf4:
/* 04cf4 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_04cf8:
/* 04cf8 */    add.w r3, r4, r4, lsl #2
/* 04cfc */    add.w r2, r8, r3, lsl #1
/* 04d00 */    ldrb r2, [r2, #4]
/* 04d02 */    cbz r2, .L_04d4e
/* 04d04 */    ldrh.w r2, [r8, r3, lsl #1]
/* 04d08 */    ldrh r3, [r5]
/* 04d0a */    cmp r2, r3
/* 04d0c */    bne .L_04d4e
/* 04d0e */    mla r7, sl, r4, r8
/* 04d12 */    ldrb r1, [r7, #5]
/* 04d14 */    cbnz r1, .L_04d4e
/* 04d16 */    ldrh r3, [r5, #2]
/* 04d18 */    ldrh r6, [r7, #2]
/* 04d1a */    ldr r0, pool_04d58
/* 04d1c */    subs r6, r6, r3
/* 04d1e */    bl fn_03bb8
/* 04d22 */    ldr r1, pool_04d58
/* 04d24 */    bl fn_092f4
/* 04d28 */    uxth r6, r6
/* 04d2a */    cmp r6, r0
/* 04d2c */    bhs .L_04d4e
/* 04d2e */    ldrb r3, [r5, #6]
/* 04d30 */    ldr r0, pool_04d58
/* 04d32 */    movs r2, #1
/* 04d34 */    bfi r3, r2, #4, #4
/* 04d38 */    strb r3, [r5, #6]
/* 04d3a */    ldrb r3, [r7, #6]
/* 04d3c */    bfi r3, r2, #4, #4
/* 04d40 */    strb r3, [r7, #6]
/* 04d42 */    bl fn_04800
/* 04d46 */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 04d4a */    b.w fn_04b54
.L_04d4e:
/* 04d4e */    adds r4, #1
/* 04d50 */    and r4, r4, #7
/* 04d54 */    b .L_04cec
/* 04d56 */    nop /* alignment */
pool_04d58:
/* 04d58 */    .word 0x2000166e
pool_04d5c:
/* 04d5c */    .word 0x2000161b
pool_04d60:
/* 04d60 */    .word 0x2000161c
pool_04d64:
/* 04d64 */    .word 0x2000161e

fn_04d68:
/* 04d68 */    ldr r2, pool_04d80
/* 04d6a */    ubfx r1, r0, #8, #8
/* 04d6e */    uxtb r3, r0
/* 04d70 */    movs r0, #0xc
/* 04d72 */    mla r2, r0, r1, r2
/* 04d76 */    sub sp, #8
/* 04d78 */    ldrb r0, [r2, r3]
/* 04d7a */    add sp, #8
/* 04d7c */    bx lr
/* 04d7e */    nop /* alignment */
pool_04d80:
/* 04d80 */    .word 0x08021007
.L_04d84:
/* 04d84 */    push {r4, r5, r6, lr}
/* 04d86 */    ldrb r3, [r0, #4]
/* 04d88 */    cmp r3, #1
/* 04d8a */    mov r6, r1
/* 04d8c */    beq .L_04d92
.L_04d8e:
/* 04d8e */    movs r0, #1
.L_04d90:
/* 04d90 */    pop {r4, r5, r6, pc}
.L_04d92:
/* 04d92 */    ldrb r4, [r1, #4]
/* 04d94 */    cmp r4, #1
/* 04d96 */    bne .L_04d8e
/* 04d98 */    ldrh r0, [r0]
/* 04d9a */    bl fn_04d68
/* 04d9e */    cmp r0, #0x2a
/* 04da0 */    mov r5, r0
/* 04da2 */    beq .L_04d8e
/* 04da4 */    ldrh r0, [r6]
/* 04da6 */    bl fn_04d68
/* 04daa */    cmp r0, #0x2a
/* 04dac */    beq .L_04db6
/* 04dae */    subs r0, r5, r0
/* 04db0 */    it ne
/* 04db2 */    movne r0, #1
/* 04db4 */    b .L_04d90
.L_04db6:
/* 04db6 */    mov r0, r4
/* 04db8 */    b .L_04d90
/* 04dba */    .space 2, 0

fn_04dbc:
/* 04dbc */    push {r4, lr}
/* 04dbe */    mov r4, r0
/* 04dc0 */    movs r1, #0
/* 04dc2 */    bl fn_03bb8
/* 04dc6 */    ldrb r3, [r4, #6]
/* 04dc8 */    cmp r3, #0xf
/* 04dca */    bhi .L_04de4
/* 04dcc */    ldr r2, pool_04e50
/* 04dce */    ldrb r1, [r2]
/* 04dd0 */    ldr r2, pool_04e54
/* 04dd2 */    ldrb r2, [r2]
/* 04dd4 */    cmp r1, r2
/* 04dd6 */    bne .L_04e20
/* 04dd8 */    ldr r2, pool_04e58
/* 04dda */    ldrb r1, [r2, #5]
/* 04ddc */    cbz r1, .L_04de4
/* 04dde */    ldrb r2, [r2, #6]
/* 04de0 */    cmp r2, #0xf
/* 04de2 */    bls .L_04e20
.L_04de4:
/* 04de4 */    ldrb r2, [r4, #5]
/* 04de6 */    cbnz r2, .L_04dfc
/* 04de8 */    cmp.w r0, #0x5000
/* 04dec */    bhs .L_04e22
/* 04dee */    cmp.w r0, #0x2000
/* 04df2 */    bhs .L_04e4a
/* 04df4 */    cmp r0, #0xe7
/* 04df6 */    bhi .L_04e0e
/* 04df8 */    cmp r0, #0xdf
/* 04dfa */    bhi .L_04e20
.L_04dfc:
/* 04dfc */    ldr r3, pool_04e5c
/* 04dfe */    ldrh r2, [r4, #2]
/* 04e00 */    strh r0, [r3]
/* 04e02 */    ldr r3, pool_04e60
/* 04e04 */    strh r2, [r3]
/* 04e06 */    ldr r3, pool_04e64
/* 04e08 */    movs r2, #0
/* 04e0a */    strb r2, [r3]
/* 04e0c */    b .L_04e20
.L_04e0e:
/* 04e0e */    sub.w r3, r0, #0x100
/* 04e12 */    uxth r3, r3
/* 04e14 */    cmp.w r3, #0x1f00
/* 04e18 */    bhs .L_04dfc
/* 04e1a */    uxtb r3, r0
/* 04e1c */    cmp r3, #0
/* 04e1e */    bne .L_04dfc
.L_04e20:
/* 04e20 */    pop {r4, pc}
.L_04e22:
/* 04e22 */    movw r3, #0x52df
/* 04e26 */    cmp r0, r3
/* 04e28 */    bhi .L_04e3e
/* 04e2a */    cmp.w r0, #0x5280
/* 04e2e */    bhs .L_04e20
/* 04e30 */    sub.w r3, r0, #0x5200
/* 04e34 */    subs r3, #0x20
/* 04e36 */    uxth r3, r3
/* 04e38 */    cmp r3, #0x1f
.L_04e3a:
/* 04e3a */    bhi .L_04dfc
/* 04e3c */    b .L_04e20
.L_04e3e:
/* 04e3e */    sub.w r3, r0, #0x7c00
/* 04e42 */    subs r3, #0x77
/* 04e44 */    uxth r3, r3
/* 04e46 */    cmp r3, #1
/* 04e48 */    b .L_04e3a
.L_04e4a:
/* 04e4a */    cmp r3, #0xf
/* 04e4c */    b .L_04e3a
/* 04e4e */    nop /* alignment */
pool_04e50:
/* 04e50 */    .word 0x2000161b
pool_04e54:
/* 04e54 */    .word 0x2000161c
pool_04e58:
/* 04e58 */    .word 0x2000166e
pool_04e5c:
/* 04e5c */    .word 0x2000167a
pool_04e60:
/* 04e60 */    .word 0x20001678
pool_04e64:
/* 04e64 */    .word 0x20000df5

fn_04e68:
/* 04e68 */    push {r4, lr}
/* 04e6a */    mov r4, r0
/* 04e6c */    bl fn_056c0
/* 04e70 */    tst.w r0, #0x9d
/* 04e74 */    bne .L_04ea0
/* 04e76 */    mov r0, r4
/* 04e78 */    bl fn_04844
/* 04e7c */    cmp r0, #0x1d
/* 04e7e */    bhi .L_04e98
/* 04e80 */    cmp r0, #3
/* 04e82 */    ite ls
/* 04e84 */    movls r0, #0
/* 04e86 */    movhi r0, #1
.L_04e88:
/* 04e88 */    pop {r4, pc}
.L_04e8a:
/* 04e8a */    movw r3, #0x1c81
/* 04e8e */    lsr.w r0, r3, r0
/* 04e92 */    and r0, r0, #1
/* 04e96 */    b .L_04e88
.L_04e98:
/* 04e98 */    subs r0, #0x2c
/* 04e9a */    uxth r0, r0
/* 04e9c */    cmp r0, #0xc
/* 04e9e */    bls .L_04e8a
.L_04ea0:
/* 04ea0 */    movs r0, #0
/* 04ea2 */    b .L_04e88

fn_04ea4:
/* 04ea4 */    ldr r2, pool_04f18
/* 04ea6 */    push {r3, r4, r5, lr}
/* 04ea8 */    mov r3, r1
/* 04eaa */    ldrb r1, [r2]
/* 04eac */    ldrh r5, [r0, #2]
/* 04eae */    mov r4, r0
/* 04eb0 */    cbz r1, .L_04eb6
.L_04eb2:
/* 04eb2 */    movs r0, #0
.L_04eb4:
/* 04eb4 */    pop {r3, r4, r5, pc}
.L_04eb6:
/* 04eb6 */    subs r5, r5, r3
/* 04eb8 */    uxth r5, r5
/* 04eba */    cmp.w r5, #0x1f4
/* 04ebe */    bhs .L_04eb2
/* 04ec0 */    bl fn_03bb8
/* 04ec4 */    sub.w r3, r0, #0x2000
/* 04ec8 */    uxth r3, r3
/* 04eca */    cmp.w r3, #0x3000
/* 04ece */    bhs .L_04eb2
/* 04ed0 */    ldr r3, pool_04f1c
/* 04ed2 */    mov r1, r4
/* 04ed4 */    ldrh r2, [r3]
/* 04ed6 */    bl fn_0988c
/* 04eda */    cmp.w r0, #0x1f4
/* 04ede */    it hs
/* 04ee0 */    movhs.w r0, #0x1f4
/* 04ee4 */    uxth r0, r0
/* 04ee6 */    cmp r0, r5
/* 04ee8 */    bls .L_04eb2
/* 04eea */    ldrh r3, [r4]
/* 04eec */    ldrh r0, [r4, #2]
/* 04eee */    ldrh r1, [r4, #4]
/* 04ef0 */    orr.w r0, r3, r0, lsl #16
/* 04ef4 */    bl fn_0486a
/* 04ef8 */    ldrb r3, [r4, #6]
/* 04efa */    ldrh r0, [r4]
/* 04efc */    movs r5, #1
/* 04efe */    bfi r3, r5, #4, #4
/* 04f02 */    strb r3, [r4, #6]
/* 04f04 */    bl fn_04bc0
/* 04f08 */    mov r0, r4
/* 04f0a */    bl fn_04b3c
/* 04f0e */    bl fn_04800
/* 04f12 */    mov r0, r5
/* 04f14 */    b .L_04eb4
/* 04f16 */    nop /* alignment */
pool_04f18:
/* 04f18 */    .word 0x20000df5
pool_04f1c:
/* 04f1c */    .word 0x2000167a

fn_04f20:
/* 04f20 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 04f24 */    mov r5, r0
/* 04f26 */    sub sp, #0x24
/* 04f28 */    mov r1, r0
/* 04f2a */    movs r2, #6
/* 04f2c */    add r0, sp, #0xc
/* 04f2e */    bl lib_memcpy
/* 04f32 */    ldrb r6, [r5, #5]
/* 04f34 */    ldrb r3, [r5, #4]
/* 04f36 */    ldrb.w sl, [r5]
/* 04f3a */    ldrb.w fp, [r5, #1]
/* 04f3e */    ldrh r7, [r5, #2]
/* 04f40 */    str r3, [sp]
/* 04f42 */    cbnz r6, .L_04f52
/* 04f44 */    ldr r2, pool_051b4
/* 04f46 */    ldr r0, pool_051b8
/* 04f48 */    ldrb r1, [r2]
/* 04f4a */    mov r3, r6
.L_04f4c:
/* 04f4c */    sxtb r4, r3
/* 04f4e */    cmp r4, r1
/* 04f50 */    blt .L_04f9e
.L_04f52:
/* 04f52 */    ldr r4, pool_051bc
/* 04f54 */    ldrb r3, [r4, #4]
/* 04f56 */    cmp r3, #0
/* 04f58 */    bne .L_04fea
/* 04f5a */    ldr r3, [sp]
/* 04f5c */    cmp r3, #0
/* 04f5e */    beq.w .L_05444
/* 04f62 */    cmp r6, #0
/* 04f64 */    beq.w .L_05512
/* 04f68 */    mov r0, r5
/* 04f6a */    bl fn_04268
/* 04f6e */    cmp r0, #0
/* 04f70 */    beq.w .L_05512
/* 04f74 */    ldr r3, pool_051c0
/* 04f76 */    mov r0, r5
/* 04f78 */    ldrh r1, [r3]
/* 04f7a */    bl fn_04ea4
/* 04f7e */    cmp r0, #0
/* 04f80 */    bne.w .L_05444
/* 04f84 */    movs r2, #0xa
/* 04f86 */    mov r1, r5
/* 04f88 */    mov r0, r4
/* 04f8a */    bl lib_memcpy
/* 04f8e */    mov r0, r4
/* 04f90 */    bl fn_03f6c
.L_04f94:
/* 04f94 */    bl fn_04ccc
.L_04f98:
/* 04f98 */    bl fn_04b9c
/* 04f9c */    b .L_05444
.L_04f9e:
/* 04f9e */    add.w ip, r0, r4, lsl #1
/* 04fa2 */    ldrb.w ip, [ip, #1]
/* 04fa6 */    cmp ip, fp
/* 04fa8 */    bne .L_04fb2
/* 04faa */    ldrb.w ip, [r0, r4, lsl #1]
/* 04fae */    cmp ip, sl
/* 04fb0 */    beq .L_04fb6
.L_04fb2:
/* 04fb2 */    adds r3, #1
/* 04fb4 */    b .L_04f4c
.L_04fb6:
/* 04fb6 */    adds r4, #1
/* 04fb8 */    beq .L_04f52
/* 04fba */    ldrb r4, [r5, #6]
/* 04fbc */    mov.w ip, #1
/* 04fc0 */    uxtb r3, r3
/* 04fc2 */    bfi r4, ip, #4, #4
/* 04fc6 */    cmp r3, r1
/* 04fc8 */    strb r4, [r5, #6]
/* 04fca */    bhs .L_04fe4
/* 04fcc */    subs r1, #1
/* 04fce */    uxtb r1, r1
/* 04fd0 */    cmp r3, r1
/* 04fd2 */    strb r1, [r2]
/* 04fd4 */    bhs .L_04fe4
/* 04fd6 */    add.w r1, r0, r1, lsl #1
/* 04fda */    movs r2, #2
/* 04fdc */    add.w r0, r0, r3, lsl #1
/* 04fe0 */    bl lib_memcpy
.L_04fe4:
/* 04fe4 */    bl fn_04b3c
/* 04fe8 */    b .L_04f52
.L_04fea:
/* 04fea */    movs r1, #0
/* 04fec */    mov r0, r4
/* 04fee */    bl fn_03bb8
/* 04ff2 */    ldrb.w sb, [r4, #5]
/* 04ff6 */    mov r8, r0
/* 04ff8 */    cmp.w sb, #0
/* 04ffc */    beq.w .L_05458
/* 05000 */    ldrh r3, [r4, #2]
/* 05002 */    subs r3, r7, r3
/* 05004 */    uxth r3, r3
/* 05006 */    movs r1, #0
/* 05008 */    mov r0, r4
/* 0500a */    str r3, [sp, #4]
/* 0500c */    bl fn_03bb8
/* 05010 */    mov r1, r4
/* 05012 */    bl fn_092f4
/* 05016 */    ldr r3, [sp, #4]
/* 05018 */    cmp r3, r0
/* 0501a */    bhs.w .L_053fc
/* 0501e */    ldr r3, [sp]
/* 05020 */    cmp r3, #0
/* 05022 */    beq.w .L_05444
/* 05026 */    ldrb r3, [r4, #6]
/* 05028 */    ldrh r1, [r4]
/* 0502a */    ldrh r2, [r5]
/* 0502c */    cmp r3, #0xf
/* 0502e */    bhi.w .L_05390
/* 05032 */    cmp r1, r2
/* 05034 */    bne .L_050b6
/* 05036 */    ldrh r1, [r4, #8]
/* 05038 */    ldrh r2, [r5, #8]
/* 0503a */    cmp r1, r2
/* 0503c */    bne .L_050b6
/* 0503e */    cmp r6, #0
/* 05040 */    bne .L_050b6
/* 05042 */    movs r2, #1
/* 05044 */    bfi r3, r2, #4, #4
/* 05048 */    strb r3, [r4, #6]
/* 0504a */    bl fn_04b9c
/* 0504e */    mov r0, r4
/* 05050 */    bl fn_04800
/* 05054 */    ldrb r3, [r4, #6]
/* 05056 */    ldrh r7, [r4, #2]
/* 05058 */    strb r3, [r5, #6]
/* 0505a */    ldr r4, pool_051c4
/* 0505c */    ldr r5, pool_051c8
.L_0505e:
/* 0505e */    ldrb r2, [r4]
/* 05060 */    ldrb r3, [r5]
/* 05062 */    cmp r3, r2
/* 05064 */    beq .L_0507a
/* 05066 */    ldr r3, pool_051cc
/* 05068 */    add.w r6, r2, r2, lsl #2
/* 0506c */    movs r1, #0xa
/* 0506e */    add.w r6, r3, r6, lsl #1
/* 05072 */    mla r3, r1, r2, r3
/* 05076 */    ldrb r2, [r3, #5]
/* 05078 */    cbnz r2, .L_05088
.L_0507a:
/* 0507a */    bl fn_04b54
.L_0507e:
/* 0507e */    movs r4, #0
.L_05080:
/* 05080 */    mov r0, r4
/* 05082 */    add sp, #0x24
/* 05084 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_05088:
/* 05088 */    mov r0, r6
/* 0508a */    ldrh.w r8, [r3, #2]
/* 0508e */    bl fn_04268
/* 05092 */    cbnz r0, .L_050a8
/* 05094 */    mov r0, r6
/* 05096 */    bl fn_04800
.L_0509a:
/* 0509a */    ldrb r3, [r4]
/* 0509c */    adds r3, #1
/* 0509e */    and r3, r3, #7
/* 050a2 */    strb r3, [r4]
/* 050a4 */    mov r7, r8
/* 050a6 */    b .L_0505e
.L_050a8:
/* 050a8 */    mov r1, r7
/* 050aa */    mov r0, r6
/* 050ac */    bl fn_04ea4
/* 050b0 */    cmp r0, #0
/* 050b2 */    bne .L_0509a
/* 050b4 */    b .L_0507a
.L_050b6:
/* 050b6 */    sub.w r3, r8, #0x2000
/* 050ba */    uxth r3, r3
/* 050bc */    cmp.w r3, #0x3000
/* 050c0 */    bhs.w .L_051d0
/* 050c4 */    cmp r6, #0
/* 050c6 */    bne.w .L_05322
/* 050ca */    mov r2, r6
/* 050cc */    mov r1, fp
/* 050ce */    mov r0, sl
/* 050d0 */    bl fn_04c80
/* 050d4 */    cmp r0, #0
/* 050d6 */    bne .L_05170
.L_050d8:
/* 050d8 */    movs r2, #0
/* 050da */    mov r1, fp
/* 050dc */    mov r0, sl
/* 050de */    bl fn_04c80
/* 050e2 */    cmp r0, #0
/* 050e4 */    beq.w .L_052b4
/* 050e8 */    ldr r1, pool_051bc
/* 050ea */    mov r0, r8
/* 050ec */    bl fn_097bc
/* 050f0 */    cmp r0, #0
/* 050f2 */    beq.w .L_052b4
/* 050f6 */    ldr r0, pool_051bc
/* 050f8 */    ldr.w r8, pool_051c4
/* 050fc */    ldr.w sl, pool_051bc
/* 05100 */    ldr.w fp, pool_051cc
/* 05104 */    bl fn_04800
/* 05108 */    ldr r0, pool_051bc
/* 0510a */    movs r1, #0
/* 0510c */    bl fn_03bb8
/* 05110 */    ldrb.w r5, [r8]
/* 05114 */    mov r6, r0
/* 05116 */    movs r7, #8
.L_05118:
/* 05118 */    ldr r3, pool_051c8
/* 0511a */    ldrb r3, [r3]
/* 0511c */    cmp r3, r5
/* 0511e */    beq .L_05142
/* 05120 */    sxth r4, r5
/* 05122 */    add.w r4, r4, r4, lsl #2
/* 05126 */    add.w r4, fp, r4, lsl #1
/* 0512a */    movs r1, #0
/* 0512c */    mov r0, r4
/* 0512e */    bl fn_03bb8
/* 05132 */    movs r3, #0xa
/* 05134 */    mla r3, r3, r5, fp
/* 05138 */    mov r2, r0
/* 0513a */    ldrb r3, [r3, #5]
/* 0513c */    cmp r3, #0
/* 0513e */    bne.w .L_05268
.L_05142:
/* 05142 */    cmp r7, #7
/* 05144 */    bhi .L_05152
/* 05146 */    ldr r4, pool_051cc
.L_05148:
/* 05148 */    ldrb.w r0, [r8]
/* 0514c */    cmp r0, r7
/* 0514e */    bne.w .L_05298
.L_05152:
/* 05152 */    ldr r0, [sp, #0xc]
/* 05154 */    bl fn_04bf8
/* 05158 */    bl fn_04b3c
/* 0515c */    bl fn_04b54
/* 05160 */    ldr r0, pool_051bc
/* 05162 */    movs r2, #0xa
/* 05164 */    movs r1, #0
.L_05166:
/* 05166 */    bl lib_memset
/* 0516a */    bl fn_04b9c
/* 0516e */    b .L_0507e
.L_05170:
/* 05170 */    mov r1, r6
/* 05172 */    mov r0, r5
/* 05174 */    bl fn_03bb8
/* 05178 */    ldr r1, pool_051bc
/* 0517a */    mov r2, r0
/* 0517c */    mov r3, r5
/* 0517e */    mov r0, r8
/* 05180 */    bl fn_09874
/* 05184 */    cmp r0, #0
/* 05186 */    bne .L_050d8
/* 05188 */    ldrb r3, [r4, #6]
/* 0518a */    ldrh r0, [r4]
/* 0518c */    movs r2, #1
/* 0518e */    bfi r3, r2, #4, #4
/* 05192 */    strb r3, [r4, #6]
/* 05194 */    bl fn_04bc0
/* 05198 */    ldr r0, pool_051bc
/* 0519a */    bl fn_04800
/* 0519e */    movs r2, #0xa
/* 051a0 */    mov r1, r6
/* 051a2 */    ldr r0, pool_051bc
/* 051a4 */    bl lib_memset
/* 051a8 */    ldr r0, [sp, #0xc]
/* 051aa */    bl fn_04bf8
/* 051ae */    bl fn_04b3c
/* 051b2 */    b .L_0507a
pool_051b4:
/* 051b4 */    .word 0x2000167c
pool_051b8:
/* 051b8 */    .word 0x2000167d
pool_051bc:
/* 051bc */    .word 0x2000166e
pool_051c0:
/* 051c0 */    .word 0x20001678
pool_051c4:
/* 051c4 */    .word 0x2000161b
pool_051c8:
/* 051c8 */    .word 0x2000161c
pool_051cc:
/* 051cc */    .word 0x2000161e
.L_051d0:
/* 051d0 */    cmp r6, #0
/* 051d2 */    beq .L_050d8
/* 051d4 */    ldrb r3, [r4, #6]
/* 051d6 */    orr r3, r3, #1
/* 051da */    strb r3, [r4, #6]
.L_051dc:
/* 051dc */    ldr r1, pool_05448
/* 051de */    mov r0, r8
/* 051e0 */    bl fn_097cc
/* 051e4 */    cmp r0, #0
/* 051e6 */    beq.w .L_0507e
/* 051ea */    ldr r4, pool_0544c
/* 051ec */    ldr r6, pool_05450
/* 051ee */    ldr r0, pool_05448
/* 051f0 */    bl fn_04800
/* 051f4 */    ldrb r0, [r4]
/* 051f6 */    ldrb r3, [r6]
/* 051f8 */    cmp r3, r0
/* 051fa */    beq.w .L_05384
/* 051fe */    ldr r7, pool_05454
/* 05200 */    add.w r0, r0, r0, lsl #2
/* 05204 */    add.w r0, r7, r0, lsl #1
/* 05208 */    bl fn_04268
/* 0520c */    cmp r0, #0
/* 0520e */    beq.w .L_05384
/* 05212 */    ldrb r5, [r4]
/* 05214 */    ldr r0, pool_05448
/* 05216 */    movs r2, #0xa
/* 05218 */    mla r1, r2, r5, r7
/* 0521c */    adds r5, #1
/* 0521e */    and r5, r5, #7
/* 05222 */    bl lib_memcpy
/* 05226 */    strb r5, [r4]
/* 05228 */    bl fn_04b54
.L_0522c:
/* 0522c */    bl fn_04b9c
/* 05230 */    ldr r5, pool_05454
.L_05232:
/* 05232 */    ldrb r0, [r4]
/* 05234 */    ldrb r3, [r6]
/* 05236 */    cmp r3, r0
/* 05238 */    beq.w .L_0507a
/* 0523c */    add.w r0, r0, r0, lsl #2
/* 05240 */    add.w r0, r5, r0, lsl #1
/* 05244 */    bl fn_04268
/* 05248 */    cmp r0, #0
/* 0524a */    bne.w .L_0507a
/* 0524e */    ldrb r0, [r4]
/* 05250 */    add.w r0, r0, r0, lsl #2
/* 05254 */    add.w r0, r5, r0, lsl #1
/* 05258 */    bl fn_04800
/* 0525c */    ldrb r3, [r4]
/* 0525e */    adds r3, #1
/* 05260 */    and r3, r3, #7
/* 05264 */    strb r3, [r4]
/* 05266 */    b .L_05232
.L_05268:
/* 05268 */    sub.w r3, r6, #0x2000
/* 0526c */    uxth r3, r3
/* 0526e */    cmp.w r3, #0x3000
/* 05272 */    bhs.w .L_05142
/* 05276 */    str r0, [sp]
/* 05278 */    mov r1, sl
/* 0527a */    mov r0, r6
/* 0527c */    mov r3, r4
/* 0527e */    bl fn_09874
/* 05282 */    ldr r2, [sp]
/* 05284 */    add.w sb, r5, #1
/* 05288 */    cmp r0, #0
/* 0528a */    it ne
/* 0528c */    movne r7, r5
/* 0528e */    mov r6, r2
/* 05290 */    and r5, sb, #7
/* 05294 */    mov sl, r4
/* 05296 */    b .L_05118
.L_05298:
/* 05298 */    add.w r0, r0, r0, lsl #2
/* 0529c */    add.w r0, r4, r0, lsl #1
/* 052a0 */    bl fn_04800
/* 052a4 */    ldrb.w r3, [r8]
/* 052a8 */    adds r3, #1
/* 052aa */    and r3, r3, #7
/* 052ae */    strb.w r3, [r8]
/* 052b2 */    b .L_05148
.L_052b4:
/* 052b4 */    movs r2, #0
/* 052b6 */    mov r1, fp
/* 052b8 */    mov r0, sl
/* 052ba */    bl fn_04c80
/* 052be */    mov r4, r0
/* 052c0 */    cmp r0, #0
/* 052c2 */    bne.w .L_0507e
/* 052c6 */    ldr r0, [sp, #0xc]
/* 052c8 */    bl fn_04a9c
/* 052cc */    ubfx r2, r0, #0xc, #4
/* 052d0 */    cmp r2, #3
/* 052d2 */    uxtb r3, r0
/* 052d4 */    bhi .L_052e8
/* 052d6 */    cmp r2, #1
/* 052d8 */    bls .L_052fc
/* 052da */    tst.w r0, #0xf00
/* 052de */    beq .L_05308
/* 052e0 */    ldrb r2, [r5, #6]
/* 052e2 */    cmp r2, #0xf
/* 052e4 */    bhi .L_05308
/* 052e6 */    b .L_05080
.L_052e8:
/* 052e8 */    adds r2, #6
/* 052ea */    and r2, r2, #0xf
/* 052ee */    cmp r2, #1
/* 052f0 */    bls .L_05314
.L_052f2:
/* 052f2 */    mov r0, r5
/* 052f4 */    bl fn_04800
/* 052f8 */    mov r4, sb
/* 052fa */    b .L_05080
.L_052fc:
/* 052fc */    tst.w r0, #0xf00
/* 05300 */    beq .L_05308
/* 05302 */    cmp r3, #0
/* 05304 */    beq.w .L_05080
.L_05308:
/* 05308 */    adds r3, #0x20
/* 0530a */    uxtb r3, r3
/* 0530c */    cmp r3, #7
.L_0530e:
/* 0530e */    bls.w .L_05080
/* 05312 */    b .L_052f2
.L_05314:
/* 05314 */    cmp r3, #0xef
/* 05316 */    bls.w .L_05080
/* 0531a */    adds r3, #0xf
/* 0531c */    uxtb r3, r3
/* 0531e */    cmp r3, #2
/* 05320 */    b .L_0530e
.L_05322:
/* 05322 */    ldrb r3, [r4, #6]
/* 05324 */    movs r1, #0
/* 05326 */    orr r3, r3, #1
/* 0532a */    mov r0, r5
/* 0532c */    strb r3, [r4, #6]
/* 0532e */    bl fn_03bb8
/* 05332 */    ldr r1, pool_05448
/* 05334 */    mov r2, r0
/* 05336 */    mov r3, r5
/* 05338 */    mov r0, r8
/* 0533a */    bl fn_09874
/* 0533e */    cmp r0, #0
/* 05340 */    bne.w .L_051dc
/* 05344 */    ldrb r3, [r4, #6]
/* 05346 */    bfi r3, r0, #0, #1
/* 0534a */    mov r0, r5
/* 0534c */    strb r3, [r4, #6]
/* 0534e */    bl fn_04268
/* 05352 */    mov r5, r0
/* 05354 */    cmp r0, #0
/* 05356 */    bne.w .L_0507e
/* 0535a */    ldrb r3, [r4, #6]
/* 0535c */    movs r2, #1
/* 0535e */    bfi r3, r2, #4, #4
/* 05362 */    strb r3, [r4, #6]
/* 05364 */    ldrh r3, [r4]
/* 05366 */    bfi r0, r3, #0, #0x10
/* 0536a */    bl fn_04bc0
/* 0536e */    ldr r0, pool_05448
/* 05370 */    bl fn_04b3c
/* 05374 */    bl fn_04800
/* 05378 */    movs r2, #0xa
/* 0537a */    mov r1, r5
/* 0537c */    ldr r0, pool_05448
/* 0537e */    bl lib_memset
/* 05382 */    b .L_0507e
.L_05384:
/* 05384 */    movs r2, #0xa
/* 05386 */    movs r1, #0
/* 05388 */    ldr r0, pool_05448
/* 0538a */    bl lib_memset
/* 0538e */    b .L_0522c
.L_05390:
/* 05390 */    cmp r1, r2
/* 05392 */    bne .L_053b2
/* 05394 */    ldrh r1, [r4, #8]
/* 05396 */    ldrh r2, [r5, #8]
/* 05398 */    cmp r1, r2
/* 0539a */    bne .L_053b2
/* 0539c */    cbnz r6, .L_053b2
/* 0539e */    mov r0, r5
/* 053a0 */    strb r3, [r5, #6]
/* 053a2 */    bl fn_04800
/* 053a6 */    movs r2, #0xa
/* 053a8 */    mov r1, r5
/* 053aa */    mov r0, r4
.L_053ac:
/* 053ac */    bl lib_memcpy
/* 053b0 */    b .L_04f98
.L_053b2:
/* 053b2 */    mov r0, r5
/* 053b4 */    bl fn_04268
/* 053b8 */    cmp r0, #0
/* 053ba */    beq.w .L_05512
/* 053be */    cmp r6, #0
/* 053c0 */    beq.w .L_05512
/* 053c4 */    ldrb r3, [r4, #6]
/* 053c6 */    cmp r3, #0x1f
/* 053c8 */    bls .L_053f0
/* 053ca */    ldrh r2, [r4]
/* 053cc */    strh.w r2, [sp, #0x14]
/* 053d0 */    ldrb r2, [r4, #4]
/* 053d2 */    strb.w r2, [sp, #0x18]
/* 053d6 */    strb.w r3, [sp, #0x1a]
/* 053da */    movs r2, #0
/* 053dc */    ldrh r3, [r4, #8]
/* 053de */    strh.w r7, [sp, #0x16]
/* 053e2 */    add r0, sp, #0x14
/* 053e4 */    strb.w r2, [sp, #0x19]
/* 053e8 */    strh.w r3, [sp, #0x1c]
/* 053ec */    bl fn_04800
.L_053f0:
/* 053f0 */    movs r2, #0xa
/* 053f2 */    mov r1, r5
/* 053f4 */    ldr r0, pool_05448
/* 053f6 */    bl lib_memcpy
/* 053fa */    b .L_04f94
.L_053fc:
/* 053fc */    ldrb r3, [r4, #6]
/* 053fe */    cmp r3, #0xf
/* 05400 */    bhi .L_0541a
/* 05402 */    add r3, sp, #0xc
/* 05404 */    ldm.w r3, {r0, r1}
/* 05408 */    bl fn_0486a
/* 0540c */    mov r0, r4
/* 0540e */    bl fn_04800
.L_05412:
/* 05412 */    movs r2, #0xa
/* 05414 */    movs r1, #0
/* 05416 */    mov r0, r4
/* 05418 */    b .L_05166
.L_0541a:
/* 0541a */    ldr r2, [sp]
/* 0541c */    cbz r2, .L_05444
/* 0541e */    ldrh r1, [r4]
/* 05420 */    ldrh r2, [r5]
/* 05422 */    cmp r1, r2
/* 05424 */    bne .L_053b2
/* 05426 */    ldrh r1, [r4, #8]
/* 05428 */    ldrh r2, [r5, #8]
/* 0542a */    cmp r1, r2
/* 0542c */    bne .L_053b2
/* 0542e */    cmp r6, #0
/* 05430 */    bne .L_053b2
/* 05432 */    mov r0, r5
/* 05434 */    strb r3, [r5, #6]
/* 05436 */    bl fn_04800
/* 0543a */    movs r2, #0xa
/* 0543c */    mov r1, r6
/* 0543e */    mov r0, r4
/* 05440 */    bl lib_memset
.L_05444:
/* 05444 */    movs r4, #1
/* 05446 */    b .L_05080
pool_05448:
/* 05448 */    .word 0x2000166e
pool_0544c:
/* 0544c */    .word 0x2000161b
pool_05450:
/* 05450 */    .word 0x2000161c
pool_05454:
/* 05454 */    .word 0x2000161e
.L_05458:
/* 05458 */    mov r1, sb
/* 0545a */    mov r0, r4
/* 0545c */    ldrh.w r8, [r4, #2]
/* 05460 */    bl fn_03bb8
/* 05464 */    mov r1, r4
/* 05466 */    bl fn_092f4
/* 0546a */    sub.w r8, r7, r8
/* 0546e */    uxth.w r8, r8
/* 05472 */    cmp r8, r0
/* 05474 */    bhs .L_0551a
/* 05476 */    ldr r3, [sp]
/* 05478 */    cmp r3, #0
/* 0547a */    beq .L_05444
/* 0547c */    cmp r6, #0
/* 0547e */    beq .L_05512
/* 05480 */    ldrh r2, [r4]
/* 05482 */    ldrh r3, [r5]
/* 05484 */    cmp r2, r3
/* 05486 */    bne .L_054e6
/* 05488 */    ldrh r2, [r4, #8]
/* 0548a */    ldrh r3, [r5, #8]
/* 0548c */    cmp r2, r3
/* 0548e */    bne .L_054e6
/* 05490 */    ldrh r3, [r4, #2]
/* 05492 */    mov r1, sb
/* 05494 */    mov r0, r4
/* 05496 */    subs r7, r7, r3
/* 05498 */    bl fn_03bb8
/* 0549c */    mov r1, r4
/* 0549e */    bl fn_097dc
/* 054a2 */    uxth r7, r7
/* 054a4 */    cmp r7, r0
/* 054a6 */    bhs .L_054da
/* 054a8 */    ldrb r3, [r4, #6]
/* 054aa */    lsls r2, r3, #0x1f
/* 054ac */    bmi .L_054da
/* 054ae */    cmp r3, #0xf
/* 054b0 */    bls .L_054da
/* 054b2 */    mov r2, r3
/* 054b4 */    strb r3, [r5, #6]
/* 054b6 */    and r3, r3, #0xf0
/* 054ba */    cmp r3, #0xf0
/* 054bc */    beq .L_054cc
/* 054be */    uxtb r3, r2
/* 054c0 */    ubfx r2, r3, #4, #4
/* 054c4 */    adds r2, #1
/* 054c6 */    bfi r3, r2, #4, #4
/* 054ca */    strb r3, [r5, #6]
.L_054cc:
/* 054cc */    mov r0, r5
/* 054ce */    bl fn_04800
/* 054d2 */    ldr r0, pool_05528
/* 054d4 */    movs r2, #0xa
/* 054d6 */    mov r1, r5
/* 054d8 */    b .L_053ac
.L_054da:
/* 054da */    movs r2, #0xa
/* 054dc */    mov r1, r5
/* 054de */    ldr r0, pool_05528
/* 054e0 */    bl lib_memcpy
/* 054e4 */    b .L_05444
.L_054e6:
/* 054e6 */    mov r0, r5
/* 054e8 */    bl fn_04268
/* 054ec */    cbz r0, .L_0550a
/* 054ee */    ldr r3, pool_0552c
/* 054f0 */    mov r0, r5
/* 054f2 */    ldrh r1, [r3]
/* 054f4 */    bl fn_04ea4
/* 054f8 */    cmp r0, #0
/* 054fa */    beq.w .L_053f0
/* 054fe */    movs r2, #0xa
/* 05500 */    movs r1, #0
/* 05502 */    ldr r0, pool_05528
/* 05504 */    bl lib_memset
/* 05508 */    b .L_04f98
.L_0550a:
/* 0550a */    ldrb r3, [r4, #6]
/* 0550c */    orr r3, r3, #1
/* 05510 */    strb r3, [r4, #6]
.L_05512:
/* 05512 */    mov r0, r5
/* 05514 */    bl fn_04800
/* 05518 */    b .L_05444
.L_0551a:
/* 0551a */    add r3, sp, #0xc
/* 0551c */    ldm.w r3, {r0, r1}
/* 05520 */    bl fn_0486a
/* 05524 */    b .L_05412
/* 05526 */    nop /* alignment */
pool_05528:
/* 05528 */    .word 0x2000166e
pool_0552c:
/* 0552c */    .word 0x20001678

fn_05530:
/* 05530 */    push {r4, r5, r6, r7, lr}
/* 05532 */    sub sp, #0x24
/* 05534 */    add r4, sp, #4
/* 05536 */    stm.w r4, {r0, r1, r2}
/* 0553a */    mov r0, r4
/* 0553c */    bl fn_04f20
/* 05540 */    ldr r7, pool_05610
/* 05542 */    ldr r5, pool_05614
/* 05544 */    mov r6, r0
/* 05546 */    cbz r0, .L_0559a
/* 05548 */    ldrb.w r3, [sp, #8]
/* 0554c */    cbz r3, .L_05556
/* 0554e */    ldm.w r4, {r0, r1, r2}
/* 05552 */    bl fn_04876
.L_05556:
/* 05556 */    ldr r6, pool_05618
/* 05558 */    movs r4, #0xa
.L_0555a:
/* 0555a */    ldrb r0, [r5]
/* 0555c */    ldrb r3, [r7]
/* 0555e */    cmp r3, r0
/* 05560 */    beq .L_05572
/* 05562 */    add.w r0, r0, r0, lsl #2
/* 05566 */    add.w r0, r6, r0, lsl #1
/* 0556a */    bl fn_04f20
/* 0556e */    cmp r0, #0
/* 05570 */    bne .L_055e4
.L_05572:
/* 05572 */    ldrb.w r3, [sp, #8]
/* 05576 */    cbnz r3, .L_05596
/* 05578 */    ldr r2, pool_0561c
/* 0557a */    ldrb r3, [r2]
/* 0557c */    cbnz r3, .L_05596
/* 0557e */    ldr r1, pool_05620
/* 05580 */    ldrh.w r3, [sp, #6]
/* 05584 */    ldrh r1, [r1]
/* 05586 */    subs r3, r3, r1
/* 05588 */    uxth r3, r3
/* 0558a */    movw r1, #0x3ffe
/* 0558e */    cmp r3, r1
/* 05590 */    itt hi
/* 05592 */    movhi r3, #1
/* 05594 */    strbhi r3, [r2]
.L_05596:
/* 05596 */    add sp, #0x24
/* 05598 */    pop {r4, r5, r6, r7, pc}
.L_0559a:
/* 0559a */    ldm.w r4, {r0, r1, r2}
/* 0559e */    add r3, sp, #0x14
/* 055a0 */    stm r3!, {r0, r1}
/* 055a2 */    ldrb.w r1, [sp, #8]
/* 055a6 */    strh r2, [r3]
/* 055a8 */    ldrb r3, [r7]
/* 055aa */    ldrb r2, [r5]
/* 055ac */    cmp r1, #0
/* 055ae */    beq .L_05556
/* 055b0 */    adds r4, r3, #1
/* 055b2 */    and r4, r4, #7
/* 055b6 */    cmp r4, r2
/* 055b8 */    beq .L_055d0
/* 055ba */    ldr r0, pool_05618
/* 055bc */    movs r2, #0xa
/* 055be */    add r1, sp, #0x14
/* 055c0 */    mla r0, r2, r3, r0
/* 055c4 */    bl lib_memcpy
/* 055c8 */    strb r4, [r7]
/* 055ca */    bl fn_04b54
/* 055ce */    b .L_05556
.L_055d0:
/* 055d0 */    bl fn_04218
/* 055d4 */    movs r2, #0xa
/* 055d6 */    mov r1, r6
/* 055d8 */    ldr r0, pool_05624
/* 055da */    strb r6, [r7]
/* 055dc */    strb r6, [r5]
/* 055de */    bl lib_memset
/* 055e2 */    b .L_05556
.L_055e4:
/* 055e4 */    ldrb r2, [r5]
/* 055e6 */    muls r2, r4, r2
/* 055e8 */    adds r3, r6, r2
/* 055ea */    ldrh r0, [r6, r2]
/* 055ec */    ldrh.w ip, [r3, #2]
/* 055f0 */    ldrh r2, [r3, #4]
/* 055f2 */    ldrh r1, [r3, #6]
/* 055f4 */    orr.w r0, r0, ip, lsl #16
/* 055f8 */    orr.w r1, r2, r1, lsl #16
/* 055fc */    ldrh r2, [r3, #8]
/* 055fe */    bl fn_04876
/* 05602 */    ldrb r3, [r5]
/* 05604 */    adds r3, #1
/* 05606 */    and r3, r3, #7
/* 0560a */    strb r3, [r5]
/* 0560c */    b .L_0555a
/* 0560e */    nop /* alignment */
pool_05610:
/* 05610 */    .word 0x2000161c
pool_05614:
/* 05614 */    .word 0x2000161b
pool_05618:
/* 05618 */    .word 0x2000161e
pool_0561c:
/* 0561c */    .word 0x20000df5
pool_05620:
/* 05620 */    .word 0x20001678
pool_05624:
/* 05624 */    .word 0x2000166e

fn_05628:
/* 05628 */    ldr r3, pool_05630
/* 0562a */    ldrb r0, [r3]
/* 0562c */    bx lr
/* 0562e */    nop /* alignment */
pool_05630:
/* 05630 */    .word 0x2000169c

fn_05634:
/* 05634 */    push {r4, lr}
/* 05636 */    ldr r4, pool_05654
/* 05638 */    ldrh r0, [r4, #2]
/* 0563a */    cbz r0, .L_05652
/* 0563c */    bl timer_read16
/* 05640 */    ldr r3, pool_05658
/* 05642 */    ldrh r3, [r3]
/* 05644 */    subs r3, r0, r3
/* 05646 */    ldrh r0, [r4, #2]
/* 05648 */    uxth r3, r3
/* 0564a */    cmp r0, r3
/* 0564c */    ite hi
/* 0564e */    movhi r0, #0
/* 05650 */    movls r0, #1
.L_05652:
/* 05652 */    pop {r4, pc}
pool_05654:
/* 05654 */    .word 0x20003858
pool_05658:
/* 05658 */    .word 0x2000169a

fn_0565c:
/* 0565c */    ldr r3, pool_05664
/* 0565e */    ldrb r0, [r3]
/* 05660 */    lsrs r0, r0, #3
/* 05662 */    bx lr
pool_05664:
/* 05664 */    .word 0x20001698

fn_05668:
/* 05668 */    ldr r3, pool_05674
/* 0566a */    ldrb r0, [r3]
/* 0566c */    and r0, r0, #7
/* 05670 */    bx lr
/* 05672 */    nop /* alignment */
pool_05674:
/* 05674 */    .word 0x20001698

fn_05678:
/* 05678 */    push {r3, lr}
/* 0567a */    bl timer_read16
/* 0567e */    ldr r3, pool_056a0
/* 05680 */    ldrh r3, [r3]
/* 05682 */    subs r0, r0, r3
/* 05684 */    ldr r3, pool_056a4
/* 05686 */    ldrh r3, [r3, #2]
/* 05688 */    uxth r0, r0
/* 0568a */    cmp r3, r0
/* 0568c */    itttt ls
/* 0568e */    ldrls r3, pool_056a8
/* 05690 */    ldrbls r0, [r3]
/* 05692 */    eorls r0, r0, #4
/* 05696 */    ubfxls r0, r0, #2, #1
/* 0569a */    it hi
/* 0569c */    movhi r0, #0
/* 0569e */    pop {r3, pc}
pool_056a0:
/* 056a0 */    .word 0x20001696
pool_056a4:
/* 056a4 */    .word 0x20003858
pool_056a8:
/* 056a8 */    .word 0x20001698

fn_056ac:
/* 056ac */    ldr r3, pool_056bc
/* 056ae */    ldrb r0, [r3]
/* 056b0 */    ands r0, r0, #7
/* 056b4 */    it ne
/* 056b6 */    movne r0, #1
/* 056b8 */    bx lr
/* 056ba */    nop /* alignment */
pool_056bc:
/* 056bc */    .word 0x20001698

fn_056c0:
/* 056c0 */    ldr r3, pool_056c8
/* 056c2 */    ldrb r0, [r3]
/* 056c4 */    bx lr
/* 056c6 */    nop /* alignment */
pool_056c8:
/* 056c8 */    .word 0x200016aa

fn_056cc:
/* 056cc */    ldr r3, pool_056d8
/* 056ce */    ldrb r2, [r3]
/* 056d0 */    orrs r0, r2
/* 056d2 */    strb r0, [r3]
/* 056d4 */    bx lr
/* 056d6 */    nop /* alignment */
pool_056d8:
/* 056d8 */    .word 0x200016aa

fn_056dc:
/* 056dc */    ldr r2, pool_056e8
/* 056de */    ldrb r3, [r2]
/* 056e0 */    bic.w r3, r3, r0
/* 056e4 */    strb r3, [r2]
/* 056e6 */    bx lr
pool_056e8:
/* 056e8 */    .word 0x200016aa

fn_056ec:
/* 056ec */    ldr r3, pool_056f4
/* 056ee */    movs r2, #0
/* 056f0 */    strb r2, [r3]
/* 056f2 */    bx lr
pool_056f4:
/* 056f4 */    .word 0x200016aa

fn_056f8:
/* 056f8 */    ldr r3, pool_05700
/* 056fa */    ldrb r0, [r3]
/* 056fc */    bx lr
/* 056fe */    nop /* alignment */
pool_05700:
/* 05700 */    .word 0x200016a9

fn_05704:
/* 05704 */    ldr r3, pool_05710
/* 05706 */    ldrb r2, [r3]
/* 05708 */    orrs r0, r2
/* 0570a */    strb r0, [r3]
/* 0570c */    bx lr
/* 0570e */    nop /* alignment */
pool_05710:
/* 05710 */    .word 0x200016a9

fn_05714:
/* 05714 */    ldr r2, pool_05720
/* 05716 */    ldrb r3, [r2]
/* 05718 */    bic.w r3, r3, r0
/* 0571c */    strb r3, [r2]
/* 0571e */    bx lr
pool_05720:
/* 05720 */    .word 0x200016a9

fn_05724:
/* 05724 */    ldr r3, pool_0572c
/* 05726 */    strb r0, [r3]
/* 05728 */    bx lr
/* 0572a */    nop /* alignment */
pool_0572c:
/* 0572c */    .word 0x200016a9

fn_05730:
/* 05730 */    ldr r3, pool_05738
/* 05732 */    movs r2, #0
/* 05734 */    strb r2, [r3]
/* 05736 */    bx lr
pool_05738:
/* 05738 */    .word 0x200016a9

fn_0573c:
/* 0573c */    ldr r3, pool_05744
/* 0573e */    strb r0, [r3]
/* 05740 */    bx lr
/* 05742 */    nop /* alignment */
pool_05744:
/* 05744 */    .word 0x200016a8

fn_05748:
/* 05748 */    ldr r3, pool_05750
/* 0574a */    movs r2, #0
/* 0574c */    strb r2, [r3]
/* 0574e */    bx lr
pool_05750:
/* 05750 */    .word 0x200016a8

fn_05754:
/* 05754 */    ldr r3, pool_0575c
/* 05756 */    strb r0, [r3]
/* 05758 */    bx lr
/* 0575a */    nop /* alignment */
pool_0575c:
/* 0575c */    .word 0x200016a7

fn_05760:
/* 05760 */    ldr r3, pool_05768
/* 05762 */    movs r2, #0
/* 05764 */    strb r2, [r3]
/* 05766 */    bx lr
pool_05768:
/* 05768 */    .word 0x200016a7

fn_0576c:
/* 0576c */    ldr r3, pool_05774
/* 0576e */    ldrb r0, [r3]
/* 05770 */    bx lr
/* 05772 */    nop /* alignment */
pool_05774:
/* 05774 */    .word 0x2000169d

fn_05778:
/* 05778 */    bx lr

fn_0577a:
/* 0577a */    push {r3, lr}
/* 0577c */    bl fn_05778
/* 05780 */    pop {r3, pc}
/* 05782 */    .space 2, 0

fn_05784:
/* 05784 */    push {r3, lr}
/* 05786 */    ldr r2, pool_0579c
/* 05788 */    ldrb r3, [r2]
/* 0578a */    bics.w r1, r0, r3
/* 0578e */    beq .L_05798
/* 05790 */    orrs r0, r3
/* 05792 */    strb r0, [r2]
/* 05794 */    bl fn_0577a
.L_05798:
/* 05798 */    pop {r3, pc}
/* 0579a */    nop /* alignment */
pool_0579c:
/* 0579c */    .word 0x2000169c

fn_057a0:
/* 057a0 */    push {r3, lr}
/* 057a2 */    ldr r2, pool_057b8
/* 057a4 */    ldrb r3, [r2]
/* 057a6 */    tst r3, r0
/* 057a8 */    beq .L_057b4
/* 057aa */    bic.w r0, r3, r0
/* 057ae */    strb r0, [r2]
/* 057b0 */    bl fn_0577a
.L_057b4:
/* 057b4 */    pop {r3, pc}
/* 057b6 */    nop /* alignment */
pool_057b8:
/* 057b8 */    .word 0x2000169c

fn_057bc:
/* 057bc */    bx lr

fn_057be:
/* 057be */    push {r3, lr}
/* 057c0 */    bl fn_057bc
/* 057c4 */    pop {r3, pc}
/* 057c6 */    .space 2, 0

fn_057c8:
/* 057c8 */    push {r3, r4, r5, lr}
/* 057ca */    ldr r5, pool_057ec
/* 057cc */    ldrb r3, [r5]
/* 057ce */    bics.w r3, r0, r3
/* 057d2 */    mov r4, r0
/* 057d4 */    beq .L_057ea
/* 057d6 */    bl timer_read16
/* 057da */    ldr r3, pool_057f0
/* 057dc */    strh r0, [r3]
/* 057de */    ldrb r3, [r5]
/* 057e0 */    mov r0, r4
/* 057e2 */    orrs r3, r4
/* 057e4 */    strb r3, [r5]
/* 057e6 */    bl fn_057be
.L_057ea:
/* 057ea */    pop {r3, r4, r5, pc}
pool_057ec:
/* 057ec */    .word 0x2000169d
pool_057f0:
/* 057f0 */    .word 0x2000169a

fn_057f4:
/* 057f4 */    push {r4, lr}
/* 057f6 */    ldr r4, pool_05818
/* 057f8 */    ldrb r3, [r4]
/* 057fa */    tst r3, r0
/* 057fc */    beq .L_05814
/* 057fe */    bic.w r0, r3, r0
/* 05802 */    strb r0, [r4]
/* 05804 */    cbz r0, .L_0580a
/* 05806 */    bl timer_read16
.L_0580a:
/* 0580a */    ldr r3, pool_0581c
/* 0580c */    strh r0, [r3]
/* 0580e */    ldrb r0, [r4]
/* 05810 */    bl fn_057be
.L_05814:
/* 05814 */    pop {r4, pc}
/* 05816 */    nop /* alignment */
pool_05818:
/* 05818 */    .word 0x2000169d
pool_0581c:
/* 0581c */    .word 0x2000169a

fn_05820:
/* 05820 */    push {r3, r4, r5, lr}
/* 05822 */    ldr r3, pool_05848
/* 05824 */    ldrb r3, [r3, #1]
/* 05826 */    lsls r3, r3, #0x1d
/* 05828 */    mov r4, r0
/* 0582a */    bpl .L_05844
/* 0582c */    ldr r5, pool_0584c
/* 0582e */    ldrb r3, [r5]
/* 05830 */    cmp r3, r0
/* 05832 */    beq .L_05844
/* 05834 */    bl timer_read16
/* 05838 */    ldr r3, pool_05850
/* 0583a */    strb r4, [r5]
/* 0583c */    strh r0, [r3]
/* 0583e */    mov r0, r4
/* 05840 */    bl fn_057be
.L_05844:
/* 05844 */    pop {r3, r4, r5, pc}
/* 05846 */    nop /* alignment */
pool_05848:
/* 05848 */    .word 0x20003768
pool_0584c:
/* 0584c */    .word 0x2000169d
pool_05850:
/* 05850 */    .word 0x2000169a

fn_05854:
/* 05854 */    push {r3, lr}
/* 05856 */    ldr r3, pool_0586c
/* 05858 */    ldrb r2, [r3]
/* 0585a */    cbz r2, .L_05868
/* 0585c */    movs r0, #0
/* 0585e */    strb r0, [r3]
/* 05860 */    ldr r3, pool_05870
/* 05862 */    strh r0, [r3]
/* 05864 */    bl fn_057be
.L_05868:
/* 05868 */    pop {r3, pc}
/* 0586a */    nop /* alignment */
pool_0586c:
/* 0586c */    .word 0x2000169d
pool_05870:
/* 05870 */    .word 0x2000169a
.L_05874:
/* 05874 */    push {r3, r4, r5, r6, r7, lr}
/* 05876 */    ldr r3, pool_058dc
/* 05878 */    ldr r6, pool_058e0
/* 0587a */    ldrb r4, [r3]
/* 0587c */    ldr r3, pool_058e4
/* 0587e */    ldr r5, pool_058e8
/* 05880 */    ldrb r3, [r3]
/* 05882 */    ldr r7, [r5]
/* 05884 */    orrs r4, r3
/* 05886 */    ldrb r3, [r6]
/* 05888 */    cbz r3, .L_058a8
/* 0588a */    ldr r3, pool_058ec
/* 0588c */    ldrh r3, [r3, #2]
/* 0588e */    cbz r3, .L_0589a
/* 05890 */    bl fn_05634
/* 05894 */    cbz r0, .L_0589a
/* 05896 */    bl fn_05854
.L_0589a:
/* 0589a */    ldrb r3, [r6]
/* 0589c */    orrs r4, r3
/* 0589e */    bl fn_0c808
/* 058a2 */    cbz r0, .L_058a8
/* 058a4 */    bl fn_05854
.L_058a8:
/* 058a8 */    ldr r3, pool_058f0
/* 058aa */    ldr r1, pool_058f4
/* 058ac */    ldrb r3, [r3]
/* 058ae */    bic.w r4, r4, r3
/* 058b2 */    ldr r3, pool_058f8
/* 058b4 */    ldrb r3, [r3]
/* 058b6 */    orrs r4, r3
/* 058b8 */    strb r4, [r7, #1]
/* 058ba */    ldr r4, [r5]
/* 058bc */    movs r2, #9
/* 058be */    mov r0, r4
/* 058c0 */    bl lib_memcmp
/* 058c4 */    cbz r0, .L_058da
/* 058c6 */    mov r1, r4
/* 058c8 */    ldr r0, pool_058f4
/* 058ca */    movs r2, #9
/* 058cc */    bl lib_memcpy
/* 058d0 */    mov r0, r4
/* 058d2 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 058d6 */    b.w host_keyboard
.L_058da:
/* 058da */    pop {r3, r4, r5, r6, r7, pc}
pool_058dc:
/* 058dc */    .word 0x200016aa
pool_058e0:
/* 058e0 */    .word 0x2000169d
pool_058e4:
/* 058e4 */    .word 0x200016a9
pool_058e8:
/* 058e8 */    .word 0x20000df8
pool_058ec:
/* 058ec */    .word 0x20003858
pool_058f0:
/* 058f0 */    .word 0x200016a7
pool_058f4:
/* 058f4 */    .word 0x2000168d
pool_058f8:
/* 058f8 */    .word 0x200016a8

fn_058fc:
/* 058fc */    b.w .L_05874

fn_05900:
/* 05900 */    bx lr

fn_05902:
/* 05902 */    push {r3, lr}
/* 05904 */    bl fn_05900
/* 05908 */    pop {r3, pc}
/* 0590a */    .space 2, 0

fn_0590c:
/* 0590c */    ldr r2, pool_0593c
/* 0590e */    ldrb r2, [r2, #1]
/* 05910 */    lsls r2, r2, #0x1d
/* 05912 */    push {r4, lr}
/* 05914 */    bpl .L_05934
/* 05916 */    ldr r4, pool_05940
/* 05918 */    orr.w r1, r1, r0, lsl #3
/* 0591c */    strb r1, [r4]
/* 0591e */    bl fn_0492c
/* 05922 */    bl timer_read16
/* 05926 */    ldr r3, pool_05944
/* 05928 */    strh r0, [r3]
/* 0592a */    ldrb r0, [r4]
/* 0592c */    lsrs r0, r0, #3
/* 0592e */    bl fn_05902
/* 05932 */    pop {r4, pc}
.L_05934:
/* 05934 */    pop.w {r4, lr}
/* 05938 */    b.w fn_0492c
pool_0593c:
/* 0593c */    .word 0x20003768
pool_05940:
/* 05940 */    .word 0x20001698
pool_05944:
/* 05944 */    .word 0x20001696

fn_05948:
/* 05948 */    push {r3, lr}
/* 0594a */    ldr r3, pool_0595c
/* 0594c */    movs r0, #0
/* 0594e */    strb r0, [r3]
/* 05950 */    ldr r3, pool_05960
/* 05952 */    strh r0, [r3]
/* 05954 */    bl fn_05902
/* 05958 */    pop {r3, pc}
/* 0595a */    nop /* alignment */
pool_0595c:
/* 0595c */    .word 0x20001698
pool_05960:
/* 05960 */    .word 0x20001696

fn_05964:
/* 05964 */    push {r3, lr}
/* 05966 */    ldr r2, pool_05990
/* 05968 */    ldrb r3, [r2]
/* 0596a */    bic.w r0, r3, r0
/* 0596e */    strb r0, [r2]
/* 05970 */    lsls r2, r0, #0x1d
/* 05972 */    bne .L_0598e
/* 05974 */    cmp r0, r3
/* 05976 */    beq .L_0598e
/* 05978 */    ldr r3, pool_05994
/* 0597a */    ldrb r3, [r3, #1]
/* 0597c */    lsls r3, r3, #0x1d
/* 0597e */    bpl .L_0598e
/* 05980 */    lsrs r0, r0, #3
/* 05982 */    bl fn_04940
/* 05986 */    pop.w {r3, lr}
/* 0598a */    b.w fn_05948
.L_0598e:
/* 0598e */    pop {r3, pc}
pool_05990:
/* 05990 */    .word 0x20001698
pool_05994:
/* 05994 */    .word 0x20003768
.L_05998:
/* 05998 */    mov r2, r0
/* 0599a */    ldr r0, pool_059c0
/* 0599c */    push {r3, lr}
/* 0599e */    ldrb r3, [r0, #1]
/* 059a0 */    ubfx r1, r3, #2, #1
/* 059a4 */    cmp r1, r2
/* 059a6 */    beq .L_059bc
/* 059a8 */    bfi r3, r2, #2, #1
/* 059ac */    strb r3, [r0, #1]
/* 059ae */    bl fn_05a1c
/* 059b2 */    pop.w {r3, lr}
/* 059b6 */    movs r0, #2
/* 059b8 */    b.w fn_05964
.L_059bc:
/* 059bc */    pop {r3, pc}
/* 059be */    nop /* alignment */
pool_059c0:
/* 059c0 */    .word 0x20003768

fn_059c4:
/* 059c4 */    ldr r3, pool_059d8
/* 059c6 */    ldrb r0, [r3, #1]
/* 059c8 */    ubfx r0, r0, #2, #1
/* 059cc */    eor r0, r0, #1
/* 059d0 */    and r0, r0, #1
/* 059d4 */    b.w .L_05998
pool_059d8:
/* 059d8 */    .word 0x20003768

fn_059dc:
/* 059dc */    movs r0, #1
/* 059de */    b.w .L_05998

fn_059e2:
/* 059e2 */    movs r0, #0
/* 059e4 */    b.w .L_05998

fn_059e8:
/* 059e8 */    movs r0, #0
/* 059ea */    b.w .L_06152

fn_059ee:
/* 059ee */    push {r3, lr}
/* 059f0 */    bl fn_059e8
/* 059f4 */    pop {r3, pc}

fn_059f6:
/* 059f6 */    b.w .L_060ec

fn_059fa:
/* 059fa */    push {r3, lr}
/* 059fc */    bl fn_060ce
/* 05a00 */    cbz r0, .L_05a0a
/* 05a02 */    pop.w {r3, lr}
/* 05a06 */    b.w fn_0c3c0
.L_05a0a:
/* 05a0a */    pop {r3, pc}

fn_05a0c:
/* 05a0c */    b.w .L_06102

fn_05a10:
/* 05a10 */    b.w .L_06118

fn_05a14:
/* 05a14 */    b.w fn_0611e

fn_05a18:
/* 05a18 */    b.w .L_06126

fn_05a1c:
/* 05a1c */    b.w fn_06134

fn_05a20:
/* 05a20 */    b.w .L_0613c

fn_05a24:
/* 05a24 */    b.w .L_06144

fn_05a28:
/* 05a28 */    b.w .L_0614c

fn_05a2c:
/* 05a2c */    b.w .L_06152

fn_05a30:
/* 05a30 */    b.w .L_0615a

fn_05a34:
/* 05a34 */    b.w .L_06162
.L_05a38:
/* 05a38 */    push {r0, r1, r2, lr}
/* 05a3a */    bl fn_060c8
/* 05a3e */    bl fn_060e2
/* 05a42 */    movs r3, #0
/* 05a44 */    mov r0, sp
/* 05a46 */    strb.w r3, [sp]
/* 05a4a */    bl fn_06110
/* 05a4e */    ldr r3, pool_05a80
/* 05a50 */    movs r0, #1
/* 05a52 */    strb r0, [r3]
/* 05a54 */    bl fn_0611e
/* 05a58 */    mov.w r3, #0x1400
/* 05a5c */    add r0, sp, #4
/* 05a5e */    strh.w r3, [sp, #4]
/* 05a62 */    bl fn_06134
/* 05a66 */    bl fn_077e8
/* 05a6a */    bl fn_05a34
/* 05a6e */    bl fn_0c43e
/* 05a72 */    bl fn_059ee
/* 05a76 */    bl fn_077d0
/* 05a7a */    add sp, #0xc
/* 05a7c */    ldr pc, [sp], #4
pool_05a80:
/* 05a80 */    .word 0x2000161a

fn_05a84:
/* 05a84 */    b.w .L_05a38

fn_05a88:
/* 05a88 */    push {r0, r1, r4, r5, r6, lr}
/* 05a8a */    ldr r5, pool_05abc
/* 05a8c */    bl timer_read16
/* 05a90 */    ldrh r3, [r5]
/* 05a92 */    cmp r3, r0
/* 05a94 */    mov r4, r0
/* 05a96 */    beq .L_05ab6
/* 05a98 */    movs r6, #0
/* 05a9a */    strh.w r6, [sp]
/* 05a9e */    bl timer_read16
/* 05aa2 */    strh.w r6, [sp, #4]
/* 05aa6 */    strh.w r0, [sp, #2]
/* 05aaa */    add r3, sp, #8
/* 05aac */    ldmdb r3, {r0, r1}
/* 05ab0 */    bl process_matrix_event
/* 05ab4 */    strh r4, [r5]
.L_05ab6:
/* 05ab6 */    add sp, #8
/* 05ab8 */    pop {r4, r5, r6, pc}
/* 05aba */    nop /* alignment */
pool_05abc:
/* 05abc */    .word 0x200016ac

fn_05ac0:
/* 05ac0 */    push {r3, lr}
/* 05ac2 */    bl timer_read32
/* 05ac6 */    ldr r3, pool_05ad0
/* 05ac8 */    str r0, [r3]
/* 05aca */    ldr r3, pool_05ad4
/* 05acc */    str r0, [r3]
/* 05ace */    pop {r3, pc}
pool_05ad0:
/* 05ad0 */    .word 0x200016bc
pool_05ad4:
/* 05ad4 */    .word 0x200016b8

fn_05ad8:
/* 05ad8 */    bx lr

fn_05ada:
/* 05ada */    push {r3, lr}
/* 05adc */    bl fn_03938
/* 05ae0 */    pop {r3, pc}

fn_05ae2:
/* 05ae2 */    bx lr
.L_05ae4:
/* 05ae4 */    push {r3, lr}
/* 05ae6 */    bl fn_05ae2
/* 05aea */    bl fn_05ada
/* 05aee */    pop {r3, pc}

fn_05af0:
/* 05af0 */    bx lr

fn_05af2:
/* 05af2 */    push {r3, lr}
/* 05af4 */    bl fn_05af0
/* 05af8 */    pop {r3, pc}

fn_05afa:
/* 05afa */    bx lr
.L_05afc:
/* 05afc */    push {r3, lr}
/* 05afe */    bl fn_05afa
/* 05b02 */    bl fn_05af2
/* 05b06 */    pop {r3, pc}

fn_05b08:
/* 05b08 */    movs r0, #1
/* 05b0a */    bx lr

keyboard_setup:
/* 05b0c */    push {r3, lr}
/* 05b0e */    ldr r0, pool_05b2c
/* 05b10 */    bl fn_0618c
/* 05b14 */    bl storage_init
/* 05b18 */    bl vial_setup
/* 05b1c */    bl fn_09644
/* 05b20 */    bl fn_05ad8
/* 05b24 */    pop.w {r3, lr}
/* 05b28 */    b.w .L_05ae4
pool_05b2c:
/* 05b2c */    .word fn_060a4 + 1

fn_05b30:
/* 05b30 */    movs r0, #1
/* 05b32 */    bx lr

fn_05b34:
/* 05b34 */    push {r3, lr}
/* 05b36 */    bl fn_05b30
/* 05b3a */    pop {r3, pc}

fn_05b3c:
/* 05b3c */    bx lr

fn_05b3e:
/* 05b3e */    bx lr

fn_05b40:
/* 05b40 */    bx lr

housekeeping:
/* 05b42 */    push {r3, lr}
/* 05b44 */    bl fn_0aa6c
/* 05b48 */    bl fn_05b3c
/* 05b4c */    bl fn_05b3e
/* 05b50 */    bl fn_05b40
/* 05b54 */    pop {r3, pc}
/* 05b56 */    .space 2, 0

fn_05b58:
/* 05b58 */    push {r3, lr}
/* 05b5a */    bl fn_059fa
/* 05b5e */    cbnz r0, .L_05b64
/* 05b60 */    bl fn_05a84
.L_05b64:
/* 05b64 */    ldr r0, pool_05b88
/* 05b66 */    bl fn_05a0c
/* 05b6a */    ldr r0, pool_05b8c
/* 05b6c */    bl fn_05a18
/* 05b70 */    bl fn_09f10
/* 05b74 */    bl fn_05a10
/* 05b78 */    bl fn_048a6
/* 05b7c */    ldr r3, pool_05b90
/* 05b7e */    ldrb r0, [r3]
/* 05b80 */    pop.w {r3, lr}
/* 05b84 */    b.w fn_048de
pool_05b88:
/* 05b88 */    .word 0x200016c0
pool_05b8c:
/* 05b8c */    .word 0x20003768
pool_05b90:
/* 05b90 */    .word 0x20001619

keyboard_init:
/* 05b94 */    push {r3, lr}
/* 05b96 */    bl fn_0cadc
/* 05b9a */    bl fn_0c45e
/* 05b9e */    bl matrix_init
/* 05ba2 */    bl fn_05b58
/* 05ba6 */    bl fn_03e72
/* 05baa */    bl fn_088dc
/* 05bae */    pop.w {r3, lr}
/* 05bb2 */    b.w .L_05afc

fn_05bb6:
/* 05bb6 */    push {r3, lr}
/* 05bb8 */    bl fn_0b04c
/* 05bbc */    bl fn_0c2f4
/* 05bc0 */    bl fn_0a3f4
/* 05bc4 */    bl fn_09c74
/* 05bc8 */    bl fn_0a14c
/* 05bcc */    pop.w {r3, lr}
/* 05bd0 */    b.w .L_0b438

/* Compare four saved rows. XOR yields changed bits. Send actions and RGB events. */
keyboard_task:
/* 05bd4 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 05bd8 */    sub sp, #0x14
/* 05bda */    bl fn_05b08
/* 05bde */    cbnz r0, .L_05bfa
.L_05be0:
/* 05be0 */    bl fn_05a88
.L_05be4:
/* 05be4 */    bl fn_05bb6
/* 05be8 */    bl fn_085b0
/* 05bec */    bl fn_0b9c0
/* 05bf0 */    add sp, #0x14
/* 05bf2 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 05bf6 */    b.w .L_03e94
.L_05bfa:
/* 05bfa */    ldr.w r8, pool_05cc0
/* 05bfe */    bl scan_matrix
/* 05c02 */    mov r6, r8
/* 05c04 */    movs r4, #0
.L_05c06:
/* 05c06 */    uxtb r0, r4
/* 05c08 */    ldrh r5, [r6], #2
/* 05c0c */    bl matrix_get_row
/* 05c10 */    cmp r4, #3
/* 05c12 */    beq .L_05cb6
/* 05c14 */    cmp r5, r0
/* 05c16 */    add.w r4, r4, #1
/* 05c1a */    beq .L_05c06
.L_05c1c:
/* 05c1c */    ldr r3, pool_05cbc
/* 05c1e */    ldrb r3, [r3]
/* 05c20 */    lsls r3, r3, #0x1e
/* 05c22 */    bpl .L_05c28
/* 05c24 */    bl fn_061b8
.L_05c28:
/* 05c28 */    bl fn_05b34
/* 05c2c */    movs r7, #0
/* 05c2e */    str r0, [sp, #4]
.L_05c30:
/* 05c30 */    uxtb.w sb, r7
/* 05c34 */    mov r0, sb
/* 05c36 */    bl matrix_get_row
/* 05c3a */    ldrh r6, [r8], #2
/* 05c3e */    cmp r0, r6
/* 05c40 */    mov r5, r0
/* 05c42 */    beq .L_05caa
/* 05c44 */    eors r6, r0
/* 05c46 */    uxth r6, r6
/* 05c48 */    movs r4, #0
/* 05c4a */    mov.w sl, #1
.L_05c4e:
/* 05c4e */    tst.w r6, sl
/* 05c52 */    beq .L_05c96
/* 05c54 */    ldr r3, [sp, #4]
/* 05c56 */    tst.w r5, sl
/* 05c5a */    ite ne
/* 05c5c */    movne.w fp, #1
/* 05c60 */    moveq.w fp, #0
/* 05c64 */    cbz r3, .L_05c8c
/* 05c66 */    strb.w r4, [sp, #8]
/* 05c6a */    strb.w sb, [sp, #9]
/* 05c6e */    bl timer_read16
/* 05c72 */    mov.w r3, #1
/* 05c76 */    strb.w r3, [sp, #0xc]
/* 05c7a */    strh.w r0, [sp, #0xa]
/* 05c7e */    strb.w fp, [sp, #0xd]
/* 05c82 */    add r3, sp, #8
/* 05c84 */    ldm.w r3, {r0, r1}
/* 05c88 */    bl process_matrix_event
.L_05c8c:
/* 05c8c */    mov r2, fp
/* 05c8e */    mov r1, r4
/* 05c90 */    mov r0, sb
/* 05c92 */    bl rgb_key_event
.L_05c96:
/* 05c96 */    adds r4, #1
/* 05c98 */    uxtb r4, r4
/* 05c9a */    lsl.w r3, sl, #1
/* 05c9e */    cmp r4, #0xc
/* 05ca0 */    uxth.w sl, r3
/* 05ca4 */    bne .L_05c4e
/* 05ca6 */    strh r5, [r8, #-0x2]
.L_05caa:
/* 05caa */    adds r7, #1
/* 05cac */    cmp r7, #4
/* 05cae */    bne .L_05c30
/* 05cb0 */    bl fn_05ac0
/* 05cb4 */    b .L_05be4
.L_05cb6:
/* 05cb6 */    cmp r5, r0
/* 05cb8 */    bne .L_05c1c
/* 05cba */    b .L_05be0
pool_05cbc:
/* 05cbc */    .word 0x200016c0
pool_05cc0:
/* 05cc0 */    .word 0x200016ae

fn_05cc4:
/* 05cc4 */    push {r3, r4, r5, lr}
/* 05cc6 */    bl fn_05ed8
/* 05cca */    cmp.w r0, #0x5200
/* 05cce */    mov r4, r0
/* 05cd0 */    bhs .L_05d5a
/* 05cd2 */    cmp.w r0, #0x5000
/* 05cd6 */    bhs.w .L_05e36
/* 05cda */    cmp r0, #0xdf
/* 05cdc */    bhi .L_05d0c
/* 05cde */    cmp r0, #0xcc
/* 05ce0 */    bhi.w .L_05dfc
/* 05ce4 */    cmp r0, #0xa7
/* 05ce6 */    bhi .L_05cfe
/* 05ce8 */    cmp r0, #0xa4
/* 05cea */    bhi .L_05de0
/* 05cec */    cmp r0, #1
/* 05cee */    beq .L_05cfa
/* 05cf0 */    subs r3, r0, #4
/* 05cf2 */    uxth r3, r3
/* 05cf4 */    cmp r3, #0xa1
/* 05cf6 */    it hs
/* 05cf8 */    movhs r4, #0
.L_05cfa:
/* 05cfa */    mov r0, r4
/* 05cfc */    pop {r3, r4, r5, pc}
.L_05cfe:
/* 05cfe */    sub.w r3, r0, #0xa8
/* 05d02 */    uxth r3, r3
/* 05d04 */    cmp r3, #0x1a
/* 05d06 */    bls .L_05dec
.L_05d08:
/* 05d08 */    movs r4, #0
/* 05d0a */    b .L_05cfa
.L_05d0c:
/* 05d0c */    cmp.w r0, #0x4000
/* 05d10 */    bhs .L_05d46
/* 05d12 */    cmp.w r0, #0x2000
/* 05d16 */    bhs.w .L_05e5c
/* 05d1a */    cmp r0, #0xe7
/* 05d1c */    bls .L_05cfa
/* 05d1e */    sub.w r3, r0, #0x100
/* 05d22 */    uxth r3, r3
/* 05d24 */    cmp.w r3, #0x1f00
/* 05d28 */    bhs .L_05d08
/* 05d2a */    ubfx r0, r0, #8, #8
/* 05d2e */    bl fn_05fe0
/* 05d32 */    mov r5, r0
/* 05d34 */    uxtb r0, r4
/* 05d36 */    bl fn_05ed8
/* 05d3a */    lsls r5, r5, #8
/* 05d3c */    and r5, r5, #0x1f00
/* 05d40 */    orr.w r4, r0, r5
/* 05d44 */    b .L_05de8
.L_05d46:
/* 05d46 */    uxtb r0, r0
/* 05d48 */    bl fn_05ed8
/* 05d4c */    and r4, r4, #0xf00
/* 05d50 */    orrs r0, r4
/* 05d52 */    orr r0, r0, #0xa000
/* 05d56 */    uxth r4, r0
/* 05d58 */    b .L_05cfa
.L_05d5a:
/* 05d5a */    cmp.w r0, #0x5280
/* 05d5e */    bhs .L_05da6
/* 05d60 */    movw r3, #0x525f
/* 05d64 */    cmp r0, r3
/* 05d66 */    bhi .L_05e10
/* 05d68 */    movw r3, #0x523f
/* 05d6c */    cmp r0, r3
/* 05d6e */    bhi .L_05d90
/* 05d70 */    movw r3, #0x521f
/* 05d74 */    cmp r0, r3
/* 05d76 */    bhi .L_05e02
/* 05d78 */    and r4, r0, #3
/* 05d7c */    movs r3, #1
/* 05d7e */    ubfx r2, r0, #2, #6
/* 05d82 */    lsls r3, r4
/* 05d84 */    orr.w r3, r3, r2, lsl #5
/* 05d88 */    orr r3, r3, #0x8d00
.L_05d8c:
/* 05d8c */    uxth r4, r3
/* 05d8e */    b .L_05cfa
.L_05d90:
/* 05d90 */    and r4, r0, #3
/* 05d94 */    movs r3, #1
/* 05d96 */    ubfx r2, r0, #2, #3
/* 05d9a */    lsls r3, r4
/* 05d9c */    orr.w r3, r3, r2, lsl #5
/* 05da0 */    orr r3, r3, #0x8c00
/* 05da4 */    b .L_05d8c
.L_05da6:
/* 05da6 */    movw r3, #0x52bf
/* 05daa */    cmp r0, r3
/* 05dac */    bhi .L_05dc4
/* 05dae */    movw r3, #0x529f
/* 05db2 */    cmp r0, r3
/* 05db4 */    and r0, r0, #0x1f
/* 05db8 */    bhi .L_05e26
/* 05dba */    movw r3, #0xa0f4
/* 05dbe */    orr.w r4, r3, r0, lsl #8
/* 05dc2 */    b .L_05cfa
.L_05dc4:
/* 05dc4 */    sub.w r3, r0, #0x5280
/* 05dc8 */    subs r3, #0x40
/* 05dca */    uxth r3, r3
/* 05dcc */    cmp r3, #0x1f
/* 05dce */    bhi .L_05d08
/* 05dd0 */    lsls r4, r0, #8
/* 05dd2 */    and r4, r4, #0x1f00
/* 05dd6 */    orr r4, r4, #0xa000
/* 05dda */    orr r4, r4, #0xf0
/* 05dde */    b .L_05cfa
.L_05de0:
/* 05de0 */    sub.w r4, r0, #0x24
/* 05de4 */    orr r4, r4, #0x4000
.L_05de8:
/* 05de8 */    uxth r4, r4
/* 05dea */    b .L_05cfa
.L_05dec:
/* 05dec */    adds r4, #0x58
/* 05dee */    ldr r3, pool_05e7c
/* 05df0 */    uxtb r4, r4
/* 05df2 */    ldrh.w r4, [r3, r4, lsl #1]
/* 05df6 */    orr r4, r4, #0x4400
/* 05dfa */    b .L_05cfa
.L_05dfc:
/* 05dfc */    orr r4, r0, #0x5000
/* 05e00 */    b .L_05de8
.L_05e02:
/* 05e02 */    and r4, r0, #0x1f
/* 05e06 */    movw r3, #0xa0f1
/* 05e0a */    orr.w r4, r3, r4, lsl #8
/* 05e0e */    b .L_05cfa
.L_05e10:
/* 05e10 */    and r4, r0, #3
/* 05e14 */    movs r3, #1
/* 05e16 */    ubfx r2, r0, #2, #3
/* 05e1a */    lsls r3, r4
/* 05e1c */    orr.w r3, r3, r2, lsl #5
/* 05e20 */    orr r3, r3, #0x8a00
/* 05e24 */    b .L_05d8c
.L_05e26:
/* 05e26 */    bl fn_05fe0
/* 05e2a */    lsls r4, r0, #8
/* 05e2c */    and r4, r4, #0x1f00
/* 05e30 */    orr r4, r4, #0x2000
/* 05e34 */    b .L_05cfa
.L_05e36:
/* 05e36 */    and r0, r0, #0x1f
/* 05e3a */    bl fn_05fe0
/* 05e3e */    lsls r3, r0, #0x1b
/* 05e40 */    it mi
/* 05e42 */    lslmi r0, r0, #4
/* 05e44 */    ubfx r4, r4, #5, #4
/* 05e48 */    lsl.w r4, r4, #8
/* 05e4c */    ite mi
/* 05e4e */    andmi r0, r0, #0xf0
/* 05e52 */    sxthpl r0, r0
/* 05e54 */    orrs r4, r0
/* 05e56 */    orr r4, r4, #0x9000
/* 05e5a */    b .L_05de8
.L_05e5c:
/* 05e5c */    ubfx r0, r0, #8, #5
/* 05e60 */    bl fn_05fe0
/* 05e64 */    mov r5, r0
/* 05e66 */    uxtb r0, r4
/* 05e68 */    bl fn_05ed8
/* 05e6c */    lsls r5, r5, #8
/* 05e6e */    and r5, r5, #0x1f00
/* 05e72 */    orrs r5, r0
/* 05e74 */    orr r5, r5, #0x2000
/* 05e78 */    uxth r4, r5
/* 05e7a */    b .L_05cfa
pool_05e7c:
/* 05e7c */    .word 0x080211ee

/* Return zero instead of looking up the keycode while the Vial state word is set. */
fn_05e80:
/* 05e80 */    ldr r3, pool_05eb8
/* 05e82 */    sub sp, #8
/* 05e84 */    ldr r3, [r3]
/* 05e86 */    strh.w r1, [sp, #4]
/* 05e8a */    cbnz r3, .L_05eb4
/* 05e8c */    ldrb.w r1, [sp, #5]
/* 05e90 */    ldrb.w r2, [sp, #4]
/* 05e94 */    cmp r1, #0xf0
/* 05e96 */    bne .L_05ea6
/* 05e98 */    cmp r2, #0xf0
/* 05e9a */    bne .L_05ea0
/* 05e9c */    ldr r3, pool_05ebc
/* 05e9e */    ldrh r3, [r3]
.L_05ea0:
/* 05ea0 */    mov r0, r3
/* 05ea2 */    add sp, #8
/* 05ea4 */    bx lr
.L_05ea6:
/* 05ea6 */    cmp r1, #3
/* 05ea8 */    bhi .L_05ea0
/* 05eaa */    cmp r2, #0xb
/* 05eac */    bhi .L_05ea0
/* 05eae */    add sp, #8
/* 05eb0 */    b.w .L_0a8f8
.L_05eb4:
/* 05eb4 */    movs r3, #0
/* 05eb6 */    b .L_05ea0
pool_05eb8:
/* 05eb8 */    .word 0x200023dc
pool_05ebc:
/* 05ebc */    .word 0x20003856

fn_05ec0:
/* 05ec0 */    push {r0, r1, r2, lr}
/* 05ec2 */    strh.w r1, [sp, #4]
/* 05ec6 */    ldr r1, [sp, #4]
/* 05ec8 */    bl fn_05e80
/* 05ecc */    add sp, #0xc
/* 05ece */    ldr lr, [sp], #4
/* 05ed2 */    b.w fn_05cc4
/* 05ed6 */    .space 2, 0

fn_05ed8:
/* 05ed8 */    cmp r0, #0xe7
/* 05eda */    bhi .L_05f7c
/* 05edc */    cmp r0, #0xdf
/* 05ede */    bhi .L_05ef0
/* 05ee0 */    cmp r0, #0x31
/* 05ee2 */    beq .L_05fae
/* 05ee4 */    bhi .L_05f04
/* 05ee6 */    cmp r0, #0x29
/* 05ee8 */    beq .L_05f9a
/* 05eea */    cmp r0, #0x2a
/* 05eec */    beq .L_05fbc
/* 05eee */    bx lr
.L_05ef0:
/* 05ef0 */    sub.w r3, r0, #0xe0
/* 05ef4 */    cmp r3, #7
/* 05ef6 */    bhi .L_05f7c
/* 05ef8 */    tbb [pc, r3]
dispatch_05efc:
    .byte (.L_05f26 - dispatch_05efc) / 2
    .byte (.L_05f7c - dispatch_05efc) / 2
    .byte (.L_05f42 - dispatch_05efc) / 2
    .byte (.L_05f4c - dispatch_05efc) / 2
    .byte (.L_05f5e - dispatch_05efc) / 2
    .byte (.L_05f7c - dispatch_05efc) / 2
    .byte (.L_05f74 - dispatch_05efc) / 2
    .byte (.L_05f7e - dispatch_05efc) / 2
.L_05f04:
/* 05f04 */    cmp r0, #0x39
/* 05f06 */    beq .L_05f12
/* 05f08 */    cmp r0, #0x82
/* 05f0a */    beq .L_05f12
/* 05f0c */    cmp r0, #0x35
/* 05f0e */    beq .L_05f90
/* 05f10 */    bx lr
.L_05f12:
/* 05f12 */    ldr r3, pool_05fdc
/* 05f14 */    ldrb r2, [r3]
/* 05f16 */    lsls r2, r2, #0x1e
/* 05f18 */    bne .L_05f5a
/* 05f1a */    ldrb r3, [r3, #1]
/* 05f1c */    tst.w r3, #8
.L_05f20:
/* 05f20 */    it ne
/* 05f22 */    movne r0, #0x29
/* 05f24 */    bx lr
.L_05f26:
/* 05f26 */    ldr r2, pool_05fdc
/* 05f28 */    ldrb r3, [r2]
/* 05f2a */    lsls r1, r3, #0x1f
/* 05f2c */    bmi .L_05fca
/* 05f2e */    ldrb r2, [r2, #1]
/* 05f30 */    tst.w r2, #1
.L_05f34:
/* 05f34 */    beq .L_05f7c
.L_05f36:
/* 05f36 */    tst.w r3, #0x10
/* 05f3a */    ite ne
/* 05f3c */    movne r0, #0
/* 05f3e */    moveq r0, #0xe3
/* 05f40 */    bx lr
.L_05f42:
/* 05f42 */    ldr r3, pool_05fdc
/* 05f44 */    ldrb r3, [r3]
/* 05f46 */    tst.w r3, #4
/* 05f4a */    b .L_05f34
.L_05f4c:
/* 05f4c */    ldr r2, pool_05fdc
/* 05f4e */    ldrb r3, [r2]
/* 05f50 */    lsls r1, r3, #0x1d
/* 05f52 */    bmi .L_05fce
/* 05f54 */    ldrb r2, [r2, #1]
/* 05f56 */    lsls r2, r2, #0x1f
/* 05f58 */    bpl .L_05f36
.L_05f5a:
/* 05f5a */    movs r0, #0xe0
/* 05f5c */    bx lr
.L_05f5e:
/* 05f5e */    ldr r3, pool_05fdc
/* 05f60 */    ldrb r2, [r3, #1]
/* 05f62 */    lsls r1, r2, #0x1e
/* 05f64 */    bpl .L_05f7c
/* 05f66 */    ldrb r3, [r3]
.L_05f68:
/* 05f68 */    tst.w r3, #0x10
/* 05f6c */    ite ne
/* 05f6e */    movne r0, #0
/* 05f70 */    moveq r0, #0xe7
/* 05f72 */    bx lr
.L_05f74:
/* 05f74 */    ldr r3, pool_05fdc
/* 05f76 */    ldrb r3, [r3]
/* 05f78 */    lsls r2, r3, #0x1c
/* 05f7a */    bmi .L_05f68
.L_05f7c:
/* 05f7c */    bx lr
.L_05f7e:
/* 05f7e */    ldr r2, pool_05fdc
/* 05f80 */    ldrb r3, [r2]
/* 05f82 */    lsls r1, r3, #0x1c
/* 05f84 */    bmi .L_05fd2
/* 05f86 */    ldrb r2, [r2, #1]
/* 05f88 */    lsls r1, r2, #0x1e
/* 05f8a */    bpl .L_05f68
/* 05f8c */    movs r0, #0xe4
/* 05f8e */    bx lr
.L_05f90:
/* 05f90 */    ldr r3, pool_05fdc
/* 05f92 */    ldrb r3, [r3]
/* 05f94 */    tst.w r3, #0x20
/* 05f98 */    b .L_05f20
.L_05f9a:
/* 05f9a */    ldr r3, pool_05fdc
/* 05f9c */    ldrb r2, [r3]
/* 05f9e */    lsls r2, r2, #0x1a
/* 05fa0 */    bmi .L_05fd6
/* 05fa2 */    ldrb r3, [r3, #1]
/* 05fa4 */    tst.w r3, #8
/* 05fa8 */    it ne
/* 05faa */    movne r0, #0x39
/* 05fac */    bx lr
.L_05fae:
/* 05fae */    ldr r3, pool_05fdc
/* 05fb0 */    ldrb r3, [r3]
/* 05fb2 */    tst.w r3, #0x40
/* 05fb6 */    it ne
/* 05fb8 */    movne r0, #0x2a
/* 05fba */    bx lr
.L_05fbc:
/* 05fbc */    ldr r3, pool_05fdc
/* 05fbe */    ldrb r3, [r3]
/* 05fc0 */    tst.w r3, #0x40
/* 05fc4 */    it ne
/* 05fc6 */    movne r0, #0x31
/* 05fc8 */    bx lr
.L_05fca:
/* 05fca */    movs r0, #0x39
/* 05fcc */    bx lr
.L_05fce:
/* 05fce */    movs r0, #0xe2
/* 05fd0 */    bx lr
.L_05fd2:
/* 05fd2 */    movs r0, #0xe6
/* 05fd4 */    bx lr
.L_05fd6:
/* 05fd6 */    movs r0, #0x35
/* 05fd8 */    b .L_05f7c
/* 05fda */    nop /* alignment */
pool_05fdc:
/* 05fdc */    .word 0x20003768

fn_05fe0:
/* 05fe0 */    push {r4, lr}
/* 05fe2 */    ldr r4, pool_060a0
/* 05fe4 */    ldrb r1, [r4]
/* 05fe6 */    lsls r3, r1, #0x1d
/* 05fe8 */    bpl .L_06012
/* 05fea */    and r2, r0, #0x14
/* 05fee */    sub.w ip, r2, #4
/* 05ff2 */    and r3, r0, #0x18
/* 05ff6 */    rsbs.w r2, ip, #0
/* 05ffa */    adc.w r2, r2, ip
/* 05ffe */    sub.w ip, r3, #8
/* 06002 */    rsbs.w r3, ip, #0
/* 06006 */    adc.w r3, r3, ip
/* 0600a */    cmp r2, r3
/* 0600c */    it ne
/* 0600e */    eorne r0, r0, #0xc
.L_06012:
/* 06012 */    lsls r3, r1, #0x1c
/* 06014 */    bpl .L_0603e
/* 06016 */    and r2, r0, #0x14
/* 0601a */    sub.w ip, r2, #0x14
/* 0601e */    and r3, r0, #0x18
/* 06022 */    rsbs.w r2, ip, #0
/* 06026 */    adc.w r2, r2, ip
/* 0602a */    sub.w ip, r3, #0x18
/* 0602e */    rsbs.w r3, ip, #0
/* 06032 */    adc.w r3, r3, ip
/* 06036 */    cmp r2, r3
/* 06038 */    it ne
/* 0603a */    eorne r0, r0, #0xc
.L_0603e:
/* 0603e */    ldrb r4, [r4, #1]
/* 06040 */    lsls r3, r4, #0x1f
/* 06042 */    bpl .L_0606c
/* 06044 */    and r2, r0, #0x11
/* 06048 */    add.w ip, r2, #-1
/* 0604c */    and r3, r0, #0x18
/* 06050 */    rsbs.w r2, ip, #0
/* 06054 */    adc.w r2, r2, ip
/* 06058 */    sub.w ip, r3, #8
/* 0605c */    rsbs.w r3, ip, #0
/* 06060 */    adc.w r3, r3, ip
/* 06064 */    cmp r2, r3
/* 06066 */    it ne
/* 06068 */    eorne r0, r0, #9
.L_0606c:
/* 0606c */    lsls r3, r4, #0x1e
/* 0606e */    bpl .L_06094
/* 06070 */    and r2, r0, #0x11
/* 06074 */    and r3, r0, #0x18
/* 06078 */    sub.w r4, r2, #0x11
/* 0607c */    rsbs r2, r4, #0
/* 0607e */    sub.w ip, r3, #0x18
/* 06082 */    adcs r2, r4
/* 06084 */    rsbs.w r3, ip, #0
/* 06088 */    adc.w r3, r3, ip
/* 0608c */    cmp r2, r3
/* 0608e */    it ne
/* 06090 */    eorne r0, r0, #9
.L_06094:
/* 06094 */    lsls r3, r1, #0x1b
/* 06096 */    it mi
/* 06098 */    andmi r0, r0, #0xe7
/* 0609c */    pop {r4, pc}
/* 0609e */    nop /* alignment */
pool_060a0:
/* 060a0 */    .word 0x20003768

fn_060a4:
/* 060a4 */    movs r0, #0
/* 060a6 */    bx lr

fn_060a8:
/* 060a8 */    sub.w r3, r0, #0x5280
/* 060ac */    subs r3, #0x60
/* 060ae */    cmp r3, #0x1f
/* 060b0 */    push {r4, lr}
/* 060b2 */    bhi .L_060c4
/* 060b4 */    ldrb r4, [r1, #5]
/* 060b6 */    cbnz r4, .L_060c0
/* 060b8 */    and r0, r0, #0x1f
/* 060bc */    bl fn_03c34
.L_060c0:
/* 060c0 */    mov r0, r4
/* 060c2 */    pop {r4, pc}
.L_060c4:
/* 060c4 */    movs r4, #1
/* 060c6 */    b .L_060c0

fn_060c8:
/* 060c8 */    movs r0, #0
/* 060ca */    b.w fn_0654c

fn_060ce:
/* 060ce */    push {r3, lr}
/* 060d0 */    movs r0, #0
/* 060d2 */    bl fn_06442
/* 060d6 */    movw r3, #0xfee3
/* 060da */    subs r3, r0, r3
/* 060dc */    rsbs r0, r3, #0
/* 060de */    adcs r0, r3
/* 060e0 */    pop {r3, pc}

fn_060e2:
/* 060e2 */    movw r1, #0xfee3
/* 060e6 */    movs r0, #0
/* 060e8 */    b.w .L_06510
.L_060ec:
/* 060ec */    push {r3, lr}
/* 060ee */    movs r0, #0
/* 060f0 */    bl fn_0654c
/* 060f4 */    pop.w {r3, lr}
/* 060f8 */    movw r1, #0xffff
/* 060fc */    movs r0, #0
/* 060fe */    b.w .L_06510
.L_06102:
/* 06102 */    push {r4, lr}
/* 06104 */    mov r4, r0
/* 06106 */    movs r0, #2
/* 06108 */    bl read_setting_byte
/* 0610c */    strb r0, [r4]
/* 0610e */    pop {r4, pc}

fn_06110:
/* 06110 */    ldrb r1, [r0]
/* 06112 */    movs r0, #2
/* 06114 */    b.w fn_064f4
.L_06118:
/* 06118 */    movs r0, #3
/* 0611a */    b.w read_setting_byte

fn_0611e:
/* 0611e */    mov r1, r0
/* 06120 */    movs r0, #3
/* 06122 */    b.w fn_064f4
.L_06126:
/* 06126 */    push {r4, lr}
/* 06128 */    mov r4, r0
/* 0612a */    movs r0, #4
/* 0612c */    bl fn_06442
/* 06130 */    strh r0, [r4]
/* 06132 */    pop {r4, pc}

fn_06134:
/* 06134 */    ldrh r1, [r0]
/* 06136 */    movs r0, #4
/* 06138 */    b.w .L_06510
.L_0613c:
/* 0613c */    movs r2, #8
/* 0613e */    movs r1, #0x17
/* 06140 */    b.w fn_06550
.L_06144:
/* 06144 */    movs r2, #8
/* 06146 */    movs r1, #0x17
/* 06148 */    b.w fn_064c0
.L_0614c:
/* 0614c */    movs r0, #0x13
/* 0614e */    b.w fn_06460
.L_06152:
/* 06152 */    mov r1, r0
/* 06154 */    movs r0, #0x13
/* 06156 */    b.w fn_0652c
.L_0615a:
/* 0615a */    mov r1, r0
/* 0615c */    movs r0, #0xe
/* 0615e */    b.w fn_064f4
.L_06162:
/* 06162 */    push {r0, r1, r2, r3, r4, lr}
/* 06164 */    movs r1, #0xa
/* 06166 */    movs r0, #0xf
/* 06168 */    bl fn_0652c
/* 0616c */    movs r2, #0x10
/* 0616e */    movs r1, #0
/* 06170 */    mov r0, sp
/* 06172 */    bl lib_memset
/* 06176 */    movs r2, #0xa
/* 06178 */    movs r1, #0x25
/* 0617a */    mov r0, sp
/* 0617c */    bl fn_064c0
/* 06180 */    add sp, #0x14
/* 06182 */    ldr pc, [sp], #4

fn_06186:
/* 06186 */    movs r0, #0
/* 06188 */    bx lr
/* 0618a */    .space 2, 0

fn_0618c:
/* 0618c */    ldr r3, pool_06194
/* 0618e */    str r0, [r3]
/* 06190 */    bx lr
/* 06192 */    nop /* alignment */
pool_06194:
/* 06194 */    .word 0x20000dfc

fn_06198:
/* 06198 */    bx lr
.L_0619a:
/* 0619a */    push {r3, lr}
/* 0619c */    bl fn_06198
/* 061a0 */    pop {r3, pc}

fn_061a2:
/* 061a2 */    push {r3, lr}
/* 061a4 */    bl after_matrix_scan
/* 061a8 */    pop {r3, pc}
/* 061aa */    .space 2, 0
