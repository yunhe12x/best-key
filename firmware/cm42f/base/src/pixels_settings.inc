/* CM42F Thumb code. Left column is the application-relative offset. */

/* PA7 AF2, TIM3 CCR2, DMA1 stream 2. 1368 data bits plus 224 reset slots. */
pwm_led_init:
/* 09920 */    push {r3, r4, r5, lr}
/* 09922 */    ldr r5, pool_09990
/* 09924 */    movs r3, #0
/* 09926 */    mov r2, r5
/* 09928 */    movs r1, #0xa
.L_0992a:
/* 0992a */    adds r3, #1
/* 0992c */    cmp.w r3, #0x558
/* 09930 */    strh r1, [r2], #2
/* 09934 */    bne .L_0992a
/* 09936 */    mov.w r2, #0x1c0
/* 0993a */    movs r1, #0
/* 0993c */    ldr r0, pool_09994
/* 0993e */    ldr r4, pool_09998
/* 09940 */    bl lib_memset
/* 09944 */    ldr r0, pool_0999c
/* 09946 */    mov.w r2, #0x11a
/* 0994a */    movs r1, #0x80
/* 0994c */    bl set_gpio_mode
/* 09950 */    movs r3, #0
/* 09952 */    mov r2, r3
/* 09954 */    movs r1, #0xa
/* 09956 */    movs r0, #2
/* 09958 */    bl fn_0fb38
/* 0995c */    ldr r3, pool_099a0
/* 0995e */    ldr r2, [r4, #0x1c]
/* 09960 */    ldr r3, [r3, #0x18]
/* 09962 */    ldr r1, pool_099a4
/* 09964 */    adds r2, #0x38
/* 09966 */    str r2, [r3, #8]
/* 09968 */    ldr r2, pool_099a8
/* 0996a */    str r5, [r3, #0xc]
/* 0996c */    str r2, [r3]
/* 0996e */    mov.w r2, #0x638
/* 09972 */    str r2, [r3, #4]
/* 09974 */    ldr r2, [r3]
/* 09976 */    orr r2, r2, #1
/* 0997a */    str r2, [r3]
/* 0997c */    mov r0, r4
/* 0997e */    bl fn_0e758
/* 09982 */    mov r0, r4
/* 09984 */    movs r2, #0
/* 09986 */    pop.w {r3, r4, r5, lr}
/* 0998a */    movs r1, #1
/* 0998c */    b.w .L_0e77c
pool_09990:
/* 09990 */    .word 0x200023e2
pool_09994:
/* 09994 */    .word 0x20002e92
pool_09998:
/* 09998 */    .word 0x20003b44
pool_0999c:
/* 0999c */    .word PORT_A + 0
pool_099a0:
/* 099a0 */    .word 0x08021aec
pool_099a4:
/* 099a4 */    .word 0x08021774
pool_099a8:
/* 099a8 */    .word 0x0a032d40

/* Encode GRB, most significant bit first, with compare values 10 and 27. */
encode_pixel:
/* 099ac */    push {r4, r5, lr}
/* 099ae */    ldr r4, pool_099f4
/* 099b0 */    movs r5, #0x30
/* 099b2 */    mla r0, r5, r0, r4
/* 099b6 */    movs r4, #0
.L_099b8:
/* 099b8 */    asr.w r5, r1, r4
/* 099bc */    tst.w r5, #1
/* 099c0 */    ite eq
/* 099c2 */    moveq r5, #0xa
/* 099c4 */    movne r5, #0x1b
/* 099c6 */    strh r5, [r0, #0xe]
/* 099c8 */    asr.w r5, r2, r4
/* 099cc */    tst.w r5, #1
/* 099d0 */    ite eq
/* 099d2 */    moveq r5, #0xa
/* 099d4 */    movne r5, #0x1b
/* 099d6 */    strh r5, [r0, #-0x2]!
/* 099da */    asr.w r5, r3, r4
/* 099de */    tst.w r5, #1
/* 099e2 */    add.w r4, r4, #1
/* 099e6 */    ite eq
/* 099e8 */    moveq r5, #0xa
/* 099ea */    movne r5, #0x1b
/* 099ec */    cmp r4, #8
/* 099ee */    strh r5, [r0, #0x20]
/* 099f0 */    bne .L_099b8
/* 099f2 */    pop {r4, r5, pc}
pool_099f4:
/* 099f4 */    .word 0x200023f2

set_pixel_buffer:
/* 099f8 */    push {r4, r5, lr}
/* 099fa */    ldr r5, pool_09a0c
/* 099fc */    add.w r0, r0, r0, lsl #1
/* 09a00 */    adds r4, r5, r0
/* 09a02 */    strb r2, [r5, r0]
/* 09a04 */    strb r1, [r4, #1]
/* 09a06 */    strb r3, [r4, #2]
/* 09a08 */    pop {r4, r5, pc}
/* 09a0a */    nop /* alignment */
pool_09a0c:
/* 09a0c */    .word 0x20003880

set_all_pixels:
/* 09a10 */    push {r4, r5, r6, lr}
/* 09a12 */    mov r3, r2
/* 09a14 */    mov r5, r0
/* 09a16 */    mov r6, r1
/* 09a18 */    movs r4, #0
.L_09a1a:
/* 09a1a */    mov r0, r4
/* 09a1c */    mov r2, r6
/* 09a1e */    mov r1, r5
/* 09a20 */    adds r4, #1
/* 09a22 */    bl set_pixel_buffer
/* 09a26 */    cmp r4, #0x39
/* 09a28 */    bne .L_09a1a
/* 09a2a */    pop {r4, r5, r6, pc}

flush_pixels:
/* 09a2c */    push {r3, r4, r5, lr}
/* 09a2e */    ldr r4, pool_09a4c
/* 09a30 */    movs r5, #0
.L_09a32:
/* 09a32 */    ldrb r3, [r4, #2]
/* 09a34 */    ldrb r2, [r4]
/* 09a36 */    ldrb r1, [r4, #1]
/* 09a38 */    uxth r0, r5
/* 09a3a */    adds r5, #1
/* 09a3c */    bl encode_pixel
/* 09a40 */    cmp r5, #0x39
/* 09a42 */    add.w r4, r4, #3
/* 09a46 */    bne .L_09a32
/* 09a48 */    pop {r3, r4, r5, pc}
/* 09a4a */    nop /* alignment */
pool_09a4c:
/* 09a4c */    .word 0x20003880

push_pixel_frame:
/* 09a50 */    push {r4, r5, r6, lr}
/* 09a52 */    ldr r5, pool_09a88
/* 09a54 */    ldrb r3, [r5]
/* 09a56 */    mov r4, r0
/* 09a58 */    mov r6, r1
/* 09a5a */    cbnz r3, .L_09a64
/* 09a5c */    bl pwm_led_init
/* 09a60 */    movs r3, #1
/* 09a62 */    strb r3, [r5]
.L_09a64:
/* 09a64 */    movs r5, #0
.L_09a66:
/* 09a66 */    cmp r5, r6
/* 09a68 */    uxth r0, r5
/* 09a6a */    add.w r4, r4, #3
/* 09a6e */    bne .L_09a72
/* 09a70 */    pop {r4, r5, r6, pc}
.L_09a72:
/* 09a72 */    ldrb r3, [r4, #-0x1]
/* 09a76 */    ldrb r2, [r4, #-0x3]
/* 09a7a */    ldrb r1, [r4, #-0x2]
/* 09a7e */    bl encode_pixel
/* 09a82 */    adds r5, #1
/* 09a84 */    b .L_09a66
/* 09a86 */    nop /* alignment */
pool_09a88:
/* 09a88 */    .word 0x200023e0

fn_09a8c:
/* 09a8c */    push {r4, lr}
/* 09a8e */    ldr r4, pool_09ad0
/* 09a90 */    ldrb r3, [r4]
/* 09a92 */    bic r3, r3, #8
/* 09a96 */    strb r3, [r4]
/* 09a98 */    bl fn_0a0fc
/* 09a9c */    cbnz r0, .L_09aa4
/* 09a9e */    movs r0, #2
/* 09aa0 */    bl fn_05714
.L_09aa4:
/* 09aa4 */    ldrb r3, [r4]
/* 09aa6 */    lsls r1, r3, #0x1b
/* 09aa8 */    bpl .L_09ab6
/* 09aaa */    bic r3, r3, #0x10
/* 09aae */    movs r0, #2
/* 09ab0 */    strb r3, [r4]
/* 09ab2 */    bl fn_056cc
.L_09ab6:
/* 09ab6 */    ldrb r3, [r4]
/* 09ab8 */    lsls r2, r3, #0x1a
/* 09aba */    bpl .L_09ac8
/* 09abc */    bic r3, r3, #0x20
/* 09ac0 */    movs r0, #0x20
/* 09ac2 */    strb r3, [r4]
/* 09ac4 */    bl fn_056cc
.L_09ac8:
/* 09ac8 */    pop.w {r4, lr}
/* 09acc */    b.w fn_058fc
pool_09ad0:
/* 09ad0 */    .word 0x20000e0c

fn_09ad4:
/* 09ad4 */    push {r4, lr}
/* 09ad6 */    mov r4, r0
/* 09ad8 */    cbz r1, .L_09ae0
/* 09ada */    movs r0, #2
/* 09adc */    bl fn_05704
.L_09ae0:
/* 09ae0 */    sub.w r3, r4, #0x2000
/* 09ae4 */    cmp.w r3, #0x3000
/* 09ae8 */    it lo
/* 09aea */    uxtblo r4, r4
/* 09aec */    mov r0, r4
/* 09aee */    pop.w {r4, lr}
/* 09af2 */    b.w fn_03ae0

fn_09af6:
/* 09af6 */    sub.w r3, r0, #0x2000
/* 09afa */    cmp.w r3, #0x3000
/* 09afe */    it lo
/* 09b00 */    uxtblo r0, r0
/* 09b02 */    b.w .L_03b0c
/* 09b06 */    .space 2, 0

fn_09b08:
/* 09b08 */    push {r4, r5, lr}
/* 09b0a */    ubfx r5, r0, #4, #4
/* 09b0e */    ldr r4, pool_09b30
/* 09b10 */    and r0, r0, #0xf
/* 09b14 */    movs r2, #1
/* 09b16 */    ldrh.w r3, [r4, r5, lsl #1]
/* 09b1a */    lsls r2, r0
/* 09b1c */    cbz r1, .L_09b28
/* 09b1e */    orrs r3, r2
/* 09b20 */    uxth r3, r3
.L_09b22:
/* 09b22 */    strh.w r3, [r4, r5, lsl #1]
/* 09b26 */    pop {r4, r5, pc}
.L_09b28:
/* 09b28 */    bic.w r3, r3, r2
/* 09b2c */    b .L_09b22
/* 09b2e */    nop /* alignment */
pool_09b30:
/* 09b30 */    .word 0x20003054

fn_09b34:
/* 09b34 */    ubfx r2, r0, #4, #4
/* 09b38 */    ldr r3, pool_09b4c
/* 09b3a */    ldrh.w r3, [r3, r2, lsl #1]
/* 09b3e */    and r0, r0, #0xf
/* 09b42 */    asr.w r0, r3, r0
/* 09b46 */    and r0, r0, #1
/* 09b4a */    bx lr
pool_09b4c:
/* 09b4c */    .word 0x20003054

fn_09b50:
/* 09b50 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 09b54 */    ldr r4, pool_09c5c
/* 09b56 */    ldr r7, pool_09c60
/* 09b58 */    mov r6, r3
/* 09b5a */    ldrb r3, [r4]
/* 09b5c */    tst.w r3, #4
/* 09b60 */    mov r5, r0
/* 09b62 */    mov r8, r1
/* 09b64 */    mov sb, r2
/* 09b66 */    beq .L_09c3e
/* 09b68 */    ldrh r0, [r7]
/* 09b6a */    cmp r0, r5
/* 09b6c */    beq .L_09b72
/* 09b6e */    cmp r5, #0
/* 09b70 */    bne .L_09c3e
.L_09b72:
/* 09b72 */    ldrb r3, [r4]
/* 09b74 */    bic r3, r3, #4
/* 09b78 */    lsls r1, r3, #0x1e
/* 09b7a */    strb r3, [r4]
/* 09b7c */    bmi .L_09bea
/* 09b7e */    ldr r3, pool_09c64
/* 09b80 */    ldr r2, pool_09c68
/* 09b82 */    ldrh r3, [r3]
/* 09b84 */    ldrh r1, [r2]
/* 09b86 */    sub.w r3, r8, r3
/* 09b8a */    uxth r3, r3
/* 09b8c */    cmp r1, r3
/* 09b8e */    ite hi
/* 09b90 */    movhi r1, #0
/* 09b92 */    movls r1, #1
.L_09b94:
/* 09b94 */    ldrb r3, [r4]
/* 09b96 */    bfi r3, r1, #1, #1
/* 09b9a */    strb r3, [r4]
/* 09b9c */    bl fn_09b08
/* 09ba0 */    bl fn_056c0
/* 09ba4 */    lsls r2, r0, #0x1e
/* 09ba6 */    bpl .L_09bb6
/* 09ba8 */    ldrb r3, [r4]
/* 09baa */    movs r0, #2
/* 09bac */    orr r3, r3, #0x10
/* 09bb0 */    strb r3, [r4]
/* 09bb2 */    bl fn_056dc
.L_09bb6:
/* 09bb6 */    bl fn_056c0
/* 09bba */    lsls r3, r0, #0x1a
/* 09bbc */    bpl .L_09bcc
/* 09bbe */    ldrb r3, [r4]
/* 09bc0 */    movs r0, #0x20
/* 09bc2 */    orr r3, r3, #0x20
/* 09bc6 */    strb r3, [r4]
/* 09bc8 */    bl fn_056dc
.L_09bcc:
/* 09bcc */    ldrb r1, [r4]
/* 09bce */    ldrh r0, [r7]
/* 09bd0 */    mov r2, r6
/* 09bd2 */    ubfx r1, r1, #1, #1
/* 09bd6 */    bl fn_09ad4
/* 09bda */    cmp.w sb, #0
/* 09bde */    bne .L_09bee
.L_09be0:
/* 09be0 */    ldr r3, pool_09c6c
/* 09be2 */    ldrh r0, [r3, #0x1e]
/* 09be4 */    cbnz r0, .L_09c0a
/* 09be6 */    movs r0, #1
/* 09be8 */    b .L_09c26
.L_09bea:
/* 09bea */    movs r1, #1
/* 09bec */    b .L_09b94
.L_09bee:
/* 09bee */    ldrh r0, [r7]
/* 09bf0 */    mov r1, r6
/* 09bf2 */    bl fn_09854
/* 09bf6 */    cmp r0, #0
/* 09bf8 */    beq .L_09be0
/* 09bfa */    ldrh r0, [r7]
/* 09bfc */    mov r1, r6
/* 09bfe */    bl fn_09864
/* 09c02 */    cmp r0, #0
/* 09c04 */    bne .L_09be0
.L_09c06:
/* 09c06 */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_09c0a:
/* 09c0a */    ldr r1, pool_09c70
/* 09c0c */    movw r3, #0x3e7
/* 09c10 */    umull r0, r1, r0, r1
/* 09c14 */    adds r0, r0, r3
/* 09c16 */    mov.w r2, #0x3e8
/* 09c1a */    mov.w r3, #0
/* 09c1e */    adc r1, r1, #0
/* 09c22 */    bl aeabi_uldivmod
.L_09c26:
/* 09c26 */    bl fn_0dee6
/* 09c2a */    ldrb r1, [r4]
/* 09c2c */    ldrh r0, [r7]
/* 09c2e */    mov r2, r6
/* 09c30 */    ubfx r1, r1, #1, #1
/* 09c34 */    bl fn_09af6
.L_09c38:
/* 09c38 */    bl fn_09a8c
/* 09c3c */    b .L_09c54
.L_09c3e:
/* 09c3e */    mov r0, r5
/* 09c40 */    bl fn_09b34
/* 09c44 */    mov r2, r6
/* 09c46 */    mov r1, r0
/* 09c48 */    mov r0, r5
/* 09c4a */    bl fn_09af6
/* 09c4e */    ldrh r3, [r7]
/* 09c50 */    cmp r3, r5
/* 09c52 */    beq .L_09c38
.L_09c54:
/* 09c54 */    ldr r3, pool_09c64
/* 09c56 */    strh.w r8, [r3]
/* 09c5a */    b .L_09c06
pool_09c5c:
/* 09c5c */    .word 0x20000e0c
pool_09c60:
/* 09c60 */    .word 0x2000307e
pool_09c64:
/* 09c64 */    .word 0x20003080
pool_09c68:
/* 09c68 */    .word 0x20000e0e
pool_09c6c:
/* 09c6c */    .word 0x20003858
pool_09c70:
/* 09c70 */    .word 0x000186a0

fn_09c74:
/* 09c74 */    push {r4, lr}
/* 09c76 */    ldr r3, pool_09cb0
/* 09c78 */    ldrb r3, [r3, #0x1b]
/* 09c7a */    lsls r2, r3, #0x1f
/* 09c7c */    bpl .L_09cac
/* 09c7e */    ldr r3, pool_09cb4
/* 09c80 */    ldrb r3, [r3]
/* 09c82 */    lsls r3, r3, #0x1d
/* 09c84 */    bpl .L_09cac
/* 09c86 */    bl timer_read16
/* 09c8a */    ldr r3, pool_09cb8
/* 09c8c */    ldr r2, pool_09cbc
/* 09c8e */    ldrh r3, [r3]
/* 09c90 */    ldrh r2, [r2]
/* 09c92 */    subs r3, r0, r3
/* 09c94 */    uxth r3, r3
/* 09c96 */    cmp r2, r3
/* 09c98 */    mov r1, r0
/* 09c9a */    bhi .L_09cac
/* 09c9c */    ldr r0, pool_09cc0
/* 09c9e */    ldr r3, pool_09cc4
/* 09ca0 */    ldrh r0, [r0]
/* 09ca2 */    pop.w {r4, lr}
/* 09ca6 */    movs r2, #1
/* 09ca8 */    b.w fn_09b50
.L_09cac:
/* 09cac */    pop {r4, pc}
/* 09cae */    nop /* alignment */
pool_09cb0:
/* 09cb0 */    .word 0x20003858
pool_09cb4:
/* 09cb4 */    .word 0x20000e0c
pool_09cb8:
/* 09cb8 */    .word 0x20003080
pool_09cbc:
/* 09cbc */    .word 0x20000e0e
pool_09cc0:
/* 09cc0 */    .word 0x2000307e
pool_09cc4:
/* 09cc4 */    .word 0x20003074

fn_09cc8:
/* 09cc8 */    ldr r1, pool_09ce0
/* 09cca */    ldrb r3, [r1]
/* 09ccc */    ubfx r2, r3, #0, #1
/* 09cd0 */    eor r2, r2, #1
/* 09cd4 */    bfi r3, r2, #0, #1
/* 09cd8 */    strb r3, [r1]
/* 09cda */    b.w fn_09a8c
/* 09cde */    nop /* alignment */
pool_09ce0:
/* 09ce0 */    .word 0x20000e0c

fn_09ce4:
/* 09ce4 */    ldr r2, pool_09cf4
/* 09ce6 */    ldrb r3, [r2]
/* 09ce8 */    bic r3, r3, #1
/* 09cec */    strb r3, [r2]
/* 09cee */    b.w fn_09a8c
/* 09cf2 */    nop /* alignment */
pool_09cf4:
/* 09cf4 */    .word 0x20000e0c

fn_09cf8:
/* 09cf8 */    ldr r3, pool_09d04
/* 09cfa */    ldrb r0, [r3]
/* 09cfc */    and r0, r0, #1
/* 09d00 */    bx lr
/* 09d02 */    nop /* alignment */
pool_09d04:
/* 09d04 */    .word 0x20000e0c
.L_09d08:
/* 09d08 */    ldr r3, pool_09d10
/* 09d0a */    strh r0, [r3]
/* 09d0c */    bx lr
/* 09d0e */    nop /* alignment */
pool_09d10:
/* 09d10 */    .word 0x20000e0e

fn_09d14:
/* 09d14 */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 09d18 */    ldr.w sb, pool_09f08
/* 09d1c */    ldrb.w r3, [sb, #0x1b]
/* 09d20 */    lsls r2, r3, #0x1f
/* 09d22 */    mov r4, r0
/* 09d24 */    mov r5, r1
/* 09d26 */    bpl .L_09d70
/* 09d28 */    bl timer_read16
/* 09d2c */    ldrb r3, [r5, #5]
/* 09d2e */    mov r7, r0
/* 09d30 */    cmp r3, #0
/* 09d32 */    beq .L_09df0
/* 09d34 */    ldr r6, pool_09efc
/* 09d36 */    ldrb r3, [r6]
/* 09d38 */    lsls r3, r3, #0x1d
/* 09d3a */    bpl .L_09d48
/* 09d3c */    movs r2, #0
/* 09d3e */    mov r1, r0
/* 09d40 */    ldr r3, pool_09f00
/* 09d42 */    mov r0, r2
/* 09d44 */    bl fn_09b50
.L_09d48:
/* 09d48 */    movw r3, #0x7c14
/* 09d4c */    cmp r4, r3
/* 09d4e */    beq .L_09dea
/* 09d50 */    movw r3, #0x7c15
/* 09d54 */    cmp r4, r3
/* 09d56 */    beq .L_09d76
/* 09d58 */    movw r3, #0x7c13
/* 09d5c */    cmp r4, r3
/* 09d5e */    beq .L_09d84
/* 09d60 */    sub.w r3, r4, #0x2000
/* 09d64 */    cmp.w r3, #0x3000
/* 09d68 */    bhs .L_09d7a
.L_09d6a:
/* 09d6a */    ldr r3, pool_09f04
/* 09d6c */    movs r2, #0
/* 09d6e */    strh r2, [r3]
.L_09d70:
/* 09d70 */    movs r0, #1
.L_09d72:
/* 09d72 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_09d76:
/* 09d76 */    bl fn_09cc8
.L_09d7a:
/* 09d7a */    ldr r3, pool_09efc
/* 09d7c */    ldrb r3, [r3]
/* 09d7e */    lsls r0, r3, #0x1f
/* 09d80 */    bpl .L_09d70
/* 09d82 */    b .L_09d8c
.L_09d84:
/* 09d84 */    ldrb r3, [r6]
/* 09d86 */    orr r3, r3, #1
/* 09d8a */    strb r3, [r6]
.L_09d8c:
/* 09d8c */    mov r1, r5
/* 09d8e */    mov r0, r4
/* 09d90 */    bl fn_09804
/* 09d94 */    ldrb r2, [r5, #5]
/* 09d96 */    cmp r0, #0
/* 09d98 */    beq.w .L_09ef2
/* 09d9c */    cmp r2, #0
/* 09d9e */    beq.w .L_09ee6
/* 09da2 */    bl fn_056c0
/* 09da6 */    mov r6, r0
/* 09da8 */    bl fn_0576c
/* 09dac */    orrs r6, r0
/* 09dae */    tst.w r6, #0xfd
/* 09db2 */    ldr.w r8, pool_09f04
/* 09db6 */    beq .L_09e1a
/* 09db8 */    ldrb.w r1, [sb, #0x1b]
/* 09dbc */    movs r3, #0
/* 09dbe */    ands r1, r1, #2
/* 09dc2 */    strh.w r3, [r8]
/* 09dc6 */    bne .L_09e1a
/* 09dc8 */    mov r0, r4
/* 09dca */    bl fn_09b08
/* 09dce */    mov r2, r5
/* 09dd0 */    mov r0, r4
/* 09dd2 */    bl fn_09ad4
/* 09dd6 */    bl fn_0576c
/* 09dda */    and r0, r0, #0xfd
/* 09dde */    bl fn_05820
.L_09de2:
/* 09de2 */    movs r0, #2
/* 09de4 */    bl fn_05964
/* 09de8 */    b .L_09ea2
.L_09dea:
/* 09dea */    bl fn_09ce4
/* 09dee */    b .L_09d7a
.L_09df0:
/* 09df0 */    cmp r4, #0xe1
/* 09df2 */    bne .L_09e00
/* 09df4 */    ldr r2, pool_09efc
/* 09df6 */    ldrb r1, [r2]
/* 09df8 */    bfi r1, r3, #4, #1
.L_09dfc:
/* 09dfc */    strb r1, [r2]
/* 09dfe */    b .L_09d7a
.L_09e00:
/* 09e00 */    cmp r4, #0xe5
/* 09e02 */    bne .L_09e0e
/* 09e04 */    ldr r2, pool_09efc
/* 09e06 */    ldrb r1, [r2]
/* 09e08 */    bfi r1, r3, #5, #1
/* 09e0c */    b .L_09dfc
.L_09e0e:
/* 09e0e */    sub.w r3, r4, #0x2000
/* 09e12 */    cmp.w r3, #0x3000
/* 09e16 */    bhs .L_09d7a
/* 09e18 */    b .L_09d70
.L_09e1a:
/* 09e1a */    ldr r3, pool_09f00
/* 09e1c */    ldr r6, pool_09efc
/* 09e1e */    ldr.w sb, pool_09f0c
/* 09e22 */    movs r2, #0xa
/* 09e24 */    mov r0, r3
/* 09e26 */    mov r1, r5
/* 09e28 */    bl lib_memcpy
/* 09e2c */    ldrh.w r3, [r8]
/* 09e30 */    movs r2, #0
/* 09e32 */    cmp r4, r3
/* 09e34 */    strh r2, [r0, #2]
/* 09e36 */    bne .L_09eb0
/* 09e38 */    mov r1, r5
/* 09e3a */    mov r0, r4
/* 09e3c */    bl fn_09854
/* 09e40 */    cbz r0, .L_09eb0
/* 09e42 */    ldrb r3, [r6]
/* 09e44 */    ldrh.w r0, [r8]
/* 09e48 */    lsls r1, r3, #0x1e
/* 09e4a */    bmi .L_09ea6
.L_09e4c:
/* 09e4c */    ldrh.w sl, [sb]
/* 09e50 */    ldrh.w r0, [r8]
/* 09e54 */    mov r1, r5
/* 09e56 */    bl fn_092f4
/* 09e5a */    sub.w sl, r7, sl
/* 09e5e */    uxth.w sl, sl
/* 09e62 */    cmp sl, r0
/* 09e64 */    bhs .L_09eb0
/* 09e66 */    bl fn_056c0
/* 09e6a */    lsls r2, r0, #0x1e
/* 09e6c */    bpl .L_09e7c
/* 09e6e */    ldrb r3, [r6]
/* 09e70 */    movs r0, #2
/* 09e72 */    orr r3, r3, #0x10
/* 09e76 */    strb r3, [r6]
/* 09e78 */    bl fn_056dc
.L_09e7c:
/* 09e7c */    bl fn_056c0
/* 09e80 */    lsls r3, r0, #0x1a
/* 09e82 */    bpl .L_09e92
/* 09e84 */    ldrb r3, [r6]
/* 09e86 */    movs r0, #0x20
/* 09e88 */    orr r3, r3, #0x20
/* 09e8c */    strb r3, [r6]
/* 09e8e */    bl fn_056dc
.L_09e92:
/* 09e92 */    ldrb r1, [r6]
/* 09e94 */    ldrh.w r0, [r8]
/* 09e98 */    mov r2, r5
/* 09e9a */    ubfx r1, r1, #1, #1
/* 09e9e */    bl fn_09ad4
.L_09ea2:
/* 09ea2 */    movs r0, #0
/* 09ea4 */    b .L_09d72
.L_09ea6:
/* 09ea6 */    mov r1, r5
/* 09ea8 */    bl fn_09864
/* 09eac */    cmp r0, #0
/* 09eae */    bne .L_09e4c
.L_09eb0:
/* 09eb0 */    bl fn_056c0
/* 09eb4 */    mov r5, r0
/* 09eb6 */    bl fn_0576c
/* 09eba */    ldrb r3, [r6]
/* 09ebc */    orrs r5, r0
/* 09ebe */    ubfx r5, r5, #1, #1
/* 09ec2 */    bfi r3, r5, #1, #1
/* 09ec6 */    strb r3, [r6]
/* 09ec8 */    bl fn_0576c
/* 09ecc */    and r0, r0, #0xfd
/* 09ed0 */    bl fn_05820
/* 09ed4 */    ldrb r3, [r6]
/* 09ed6 */    strh.w r4, [r8]
/* 09eda */    orr r3, r3, #4
/* 09ede */    strh.w r7, [sb]
/* 09ee2 */    strb r3, [r6]
/* 09ee4 */    b .L_09de2
.L_09ee6:
/* 09ee6 */    mov r3, r5
/* 09ee8 */    mov r1, r7
/* 09eea */    mov r0, r4
/* 09eec */    bl fn_09b50
/* 09ef0 */    b .L_09ea2
.L_09ef2:
/* 09ef2 */    cmp r2, #0
/* 09ef4 */    bne.w .L_09d6a
/* 09ef8 */    b .L_09d70
/* 09efa */    nop /* alignment */
pool_09efc:
/* 09efc */    .word 0x20000e0c
pool_09f00:
/* 09f00 */    .word 0x20003074
pool_09f04:
/* 09f04 */    .word 0x2000307e
pool_09f08:
/* 09f08 */    .word 0x20003858
pool_09f0c:
/* 09f0c */    .word 0x20003080

fn_09f10:
/* 09f10 */    push {r3, lr}
/* 09f12 */    bl fn_03a00
/* 09f16 */    pop {r3, pc}

fn_09f18:
/* 09f18 */    cmp r0, #0x2d
/* 09f1a */    push {r3, lr}
/* 09f1c */    beq .L_09f48
/* 09f1e */    bhi .L_09f3c
/* 09f20 */    cmp r0, #0x27
/* 09f22 */    bhi .L_09f32
/* 09f24 */    cmp r0, #0x1d
/* 09f26 */    bhi .L_09f4e
/* 09f28 */    subs r0, #4
/* 09f2a */    cmp r0, #0x19
/* 09f2c */    bls .L_09f48
/* 09f2e */    movs r0, #0
/* 09f30 */    b .L_09f3a
.L_09f32:
/* 09f32 */    cmp r0, #0x2a
.L_09f34:
/* 09f34 */    ite ne
/* 09f36 */    movne r0, #0
/* 09f38 */    moveq r0, #1
.L_09f3a:
/* 09f3a */    pop {r3, pc}
.L_09f3c:
/* 09f3c */    cmp r0, #0x4c
/* 09f3e */    beq .L_09f4e
/* 09f40 */    movw r3, #0x22d
/* 09f44 */    cmp r0, r3
/* 09f46 */    b .L_09f34
.L_09f48:
/* 09f48 */    movs r0, #2
/* 09f4a */    bl fn_05704
.L_09f4e:
/* 09f4e */    movs r0, #1
/* 09f50 */    b .L_09f3a
/* 09f52 */    .space 2, 0

fn_09f54:
/* 09f54 */    push {r3, r4, r5, r6, r7, lr}
/* 09f56 */    movw r3, #0x7c73
/* 09f5a */    cmp r0, r3
/* 09f5c */    mov r4, r0
/* 09f5e */    mov r5, r1
/* 09f60 */    bne .L_09f6e
/* 09f62 */    ldrb r3, [r1, #5]
/* 09f64 */    cbz r3, .L_09f6a
/* 09f66 */    bl fn_0a17c
.L_09f6a:
/* 09f6a */    movs r0, #0
.L_09f6c:
/* 09f6c */    pop {r3, r4, r5, r6, r7, pc}
.L_09f6e:
/* 09f6e */    movw r3, #0x52a2
/* 09f72 */    cmp r0, r3
/* 09f74 */    beq .L_09fbe
/* 09f76 */    bhi .L_09f8e
/* 09f78 */    sub.w r3, r0, #0x2000
/* 09f7c */    cmp.w r3, #0x2000
/* 09f80 */    blo .L_09fac
/* 09f82 */    cmp r0, #0xe1
/* 09f84 */    beq .L_09f8a
/* 09f86 */    cmp r0, #0xe5
/* 09f88 */    bne .L_09f96
.L_09f8a:
/* 09f8a */    mov r3, r4
/* 09f8c */    b .L_09fc0
.L_09f8e:
/* 09f8e */    movw r3, #0x52b2
/* 09f92 */    cmp r0, r3
.L_09f94:
/* 09f94 */    beq .L_09fde
.L_09f96:
/* 09f96 */    bl fn_056c0
/* 09f9a */    mov r6, r0
/* 09f9c */    bl fn_0576c
/* 09fa0 */    mov r7, r0
/* 09fa2 */    bl fn_0a0fc
/* 09fa6 */    cbnz r0, .L_0a000
.L_09fa8:
/* 09fa8 */    movs r0, #1
/* 09faa */    b .L_09f6c
.L_09fac:
/* 09fac */    ldrb r3, [r1, #6]
/* 09fae */    cmp r3, #0xf
/* 09fb0 */    bhi .L_09f96
/* 09fb2 */    ubfx r3, r0, #8, #5
/* 09fb6 */    cmp r3, #2
/* 09fb8 */    beq .L_09fbe
/* 09fba */    cmp r3, #0x12
/* 09fbc */    b .L_09f94
.L_09fbe:
/* 09fbe */    movs r3, #0xe1
.L_09fc0:
/* 09fc0 */    and r3, r3, #5
/* 09fc4 */    movs r6, #1
/* 09fc6 */    lsls r6, r3
/* 09fc8 */    bl fn_0a0fc
/* 09fcc */    ldr r2, pool_0a0e0
/* 09fce */    uxtb r7, r6
/* 09fd0 */    ldrb r3, [r2]
/* 09fd2 */    cbz r0, .L_09fe8
/* 09fd4 */    ldrb r1, [r5, #5]
/* 09fd6 */    cbz r1, .L_09fe2
/* 09fd8 */    orrs r3, r7
.L_09fda:
/* 09fda */    strb r3, [r2]
/* 09fdc */    b .L_09f6a
.L_09fde:
/* 09fde */    movs r3, #0xe5
/* 09fe0 */    b .L_09fc0
.L_09fe2:
/* 09fe2 */    bic.w r3, r3, r6
/* 09fe6 */    b .L_09fda
.L_09fe8:
/* 09fe8 */    tst r7, r3
/* 09fea */    beq .L_09f96
/* 09fec */    bic.w r3, r3, r6
/* 09ff0 */    mov r0, r7
/* 09ff2 */    strb r3, [r2]
/* 09ff4 */    bl fn_056dc
/* 09ff8 */    ldrb r3, [r5, #5]
/* 09ffa */    cmp r3, #0
/* 09ffc */    beq .L_09f6a
/* 09ffe */    b .L_09f96
.L_0a000:
/* 0a000 */    bl fn_0a0e4
/* 0a004 */    ldrb r3, [r5, #5]
/* 0a006 */    cmp r3, #0
/* 0a008 */    beq .L_09fa8
/* 0a00a */    orrs r6, r7
/* 0a00c */    tst.w r6, #0x9d
/* 0a010 */    bne .L_0a0c2
/* 0a012 */    cmp.w r4, #0x5000
/* 0a016 */    bhs .L_0a036
/* 0a018 */    cmp.w r4, #0x4000
/* 0a01c */    bhs .L_0a0d0
/* 0a01e */    cmp r4, #0xe6
/* 0a020 */    beq .L_09fa8
/* 0a022 */    sub.w r3, r4, #0x2000
/* 0a026 */    cmp.w r3, #0x2000
/* 0a02a */    bhs .L_0a05e
/* 0a02c */    ldrb r3, [r5, #6]
/* 0a02e */    cmp r3, #0xf
/* 0a030 */    bls .L_0a0b4
.L_0a032:
/* 0a032 */    uxtb r4, r4
/* 0a034 */    b .L_0a05e
.L_0a036:
/* 0a036 */    movw r3, #0x52df
/* 0a03a */    cmp r4, r3
/* 0a03c */    bhi .L_0a09a
/* 0a03e */    movw r3, #0x52bf
/* 0a042 */    cmp r4, r3
/* 0a044 */    bhi .L_09fa8
/* 0a046 */    movw r3, #0x529f
/* 0a04a */    cmp r4, r3
/* 0a04c */    bhi .L_0a090
/* 0a04e */    movw r3, #0x525f
/* 0a052 */    cmp r4, r3
/* 0a054 */    bhi .L_09fa8
/* 0a056 */    sub.w r3, r4, #0x5200
/* 0a05a */    cmp r3, #0x3f
/* 0a05c */    bls .L_09fa8
.L_0a05e:
/* 0a05e */    bl fn_09cf8
/* 0a062 */    cmp r0, #0
/* 0a064 */    ite eq
/* 0a066 */    moveq r0, #0xff
/* 0a068 */    movne r0, #0xfd
/* 0a06a */    bl fn_05714
/* 0a06e */    mov r0, r4
/* 0a070 */    bl fn_09f18
/* 0a074 */    cbz r0, .L_0a0c2
/* 0a076 */    ldr r3, pool_0a0e0
/* 0a078 */    ldrb r3, [r3]
/* 0a07a */    cbz r3, .L_0a08a
/* 0a07c */    bl fn_056f8
/* 0a080 */    eor r0, r0, #2
/* 0a084 */    uxtb r0, r0
/* 0a086 */    bl fn_05724
.L_0a08a:
/* 0a08a */    bl fn_058fc
/* 0a08e */    b .L_09fa8
.L_0a090:
/* 0a090 */    movw r3, #0x52b4
.L_0a094:
/* 0a094 */    cmp r4, r3
/* 0a096 */    beq .L_09fa8
/* 0a098 */    b .L_0a05e
.L_0a09a:
/* 0a09a */    movw r3, #0x7c78
/* 0a09e */    cmp r4, r3
/* 0a0a0 */    bhi .L_0a0ae
/* 0a0a2 */    movw r3, #0x7c76
/* 0a0a6 */    cmp r4, r3
/* 0a0a8 */    bhi.w .L_09fa8
/* 0a0ac */    b .L_0a05e
.L_0a0ae:
/* 0a0ae */    movw r3, #0x7c7b
/* 0a0b2 */    b .L_0a094
.L_0a0b4:
/* 0a0b4 */    ubfx r4, r4, #8, #5
/* 0a0b8 */    cmp r4, #0x14
/* 0a0ba */    beq.w .L_09fa8
/* 0a0be */    cmp r4, #0x16
/* 0a0c0 */    beq .L_0a0d8
.L_0a0c2:
/* 0a0c2 */    bl fn_0a130
/* 0a0c6 */    ldr r3, pool_0a0e0
/* 0a0c8 */    ldrb r0, [r3]
/* 0a0ca */    bl fn_056cc
/* 0a0ce */    b .L_09fa8
.L_0a0d0:
/* 0a0d0 */    ldrb r3, [r5, #6]
/* 0a0d2 */    cmp r3, #0xf
/* 0a0d4 */    bhi .L_0a032
/* 0a0d6 */    b .L_09fa8
.L_0a0d8:
/* 0a0d8 */    movw r4, #0x12e6
/* 0a0dc */    b .L_0a05e
/* 0a0de */    nop /* alignment */
pool_0a0e0:
/* 0a0e0 */    .word 0x20003082

fn_0a0e4:
/* 0a0e4 */    push {r3, lr}
/* 0a0e6 */    bl timer_read16
/* 0a0ea */    ldr r3, pool_0a0f8
/* 0a0ec */    add.w r0, r0, #0x1380
/* 0a0f0 */    adds r0, #8
/* 0a0f2 */    strh r0, [r3]
/* 0a0f4 */    pop {r3, pc}
/* 0a0f6 */    nop /* alignment */
pool_0a0f8:
/* 0a0f8 */    .word 0x20003084

fn_0a0fc:
/* 0a0fc */    ldr r3, pool_0a104
/* 0a0fe */    ldrb r0, [r3]
/* 0a100 */    bx lr
/* 0a102 */    nop /* alignment */
pool_0a104:
/* 0a104 */    .word 0x20003086

fn_0a108:
/* 0a108 */    bx lr
/* 0a10a */    .space 2, 0
.L_0a10c:
/* 0a10c */    push {r4, lr}
/* 0a10e */    ldr r4, pool_0a12c
/* 0a110 */    ldrb r3, [r4]
/* 0a112 */    cbnz r3, .L_0a128
/* 0a114 */    bl fn_056ec
/* 0a118 */    bl fn_05854
/* 0a11c */    bl fn_0a0e4
/* 0a120 */    movs r0, #1
/* 0a122 */    strb r0, [r4]
/* 0a124 */    bl fn_0a108
.L_0a128:
/* 0a128 */    pop {r4, pc}
/* 0a12a */    nop /* alignment */
pool_0a12c:
/* 0a12c */    .word 0x20003086

fn_0a130:
/* 0a130 */    push {r4, lr}
/* 0a132 */    ldr r4, pool_0a148
/* 0a134 */    ldrb r3, [r4]
/* 0a136 */    cbz r3, .L_0a146
/* 0a138 */    movs r0, #0x22
/* 0a13a */    bl fn_041d6
/* 0a13e */    movs r0, #0
/* 0a140 */    strb r0, [r4]
/* 0a142 */    bl fn_0a108
.L_0a146:
/* 0a146 */    pop {r4, pc}
pool_0a148:
/* 0a148 */    .word 0x20003086

fn_0a14c:
/* 0a14c */    push {r3, lr}
/* 0a14e */    ldr r3, pool_0a174
/* 0a150 */    ldrb r3, [r3]
/* 0a152 */    cbz r3, .L_0a170
/* 0a154 */    bl timer_read16
/* 0a158 */    ldr r3, pool_0a178
/* 0a15a */    ldrh r3, [r3]
/* 0a15c */    subs r0, r0, r3
/* 0a15e */    uxth r0, r0
/* 0a160 */    movw r3, #0x7ffe
/* 0a164 */    cmp r0, r3
/* 0a166 */    bhi .L_0a170
/* 0a168 */    pop.w {r3, lr}
/* 0a16c */    b.w fn_0a130
.L_0a170:
/* 0a170 */    pop {r3, pc}
/* 0a172 */    nop /* alignment */
pool_0a174:
/* 0a174 */    .word 0x20003086
pool_0a178:
/* 0a178 */    .word 0x20003084

fn_0a17c:
/* 0a17c */    ldr r3, pool_0a18c
/* 0a17e */    ldrb r3, [r3]
/* 0a180 */    cbz r3, .L_0a186
/* 0a182 */    b.w fn_0a130
.L_0a186:
/* 0a186 */    b.w .L_0a10c
/* 0a18a */    nop /* alignment */
pool_0a18c:
/* 0a18c */    .word 0x20003086

fn_0a190:
/* 0a190 */    bx lr
/* 0a192 */    .space 2, 0

fn_0a194:
/* 0a194 */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0a198 */    ldr.w sb, pool_0a250
/* 0a19c */    ldrb.w r3, [sb]
/* 0a1a0 */    cbz r3, .L_0a1c6
/* 0a1a2 */    ldr.w r8, pool_0a254
/* 0a1a6 */    ldr r6, pool_0a24c
/* 0a1a8 */    ldrb.w r4, [r8]
/* 0a1ac */    mov.w sl, #0
/* 0a1b0 */    mov.w fp, #0xe
.L_0a1b4:
/* 0a1b4 */    ldrb.w r3, [sb]
/* 0a1b8 */    cmp r3, r4
/* 0a1ba */    bhi .L_0a1ca
/* 0a1bc */    movs r3, #0
/* 0a1be */    strb.w r3, [sb]
/* 0a1c2 */    strb.w r3, [r8]
.L_0a1c6:
/* 0a1c6 */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0a1ca:
/* 0a1ca */    rsb r3, r4, r4, lsl #3
/* 0a1ce */    add.w r5, r6, r3, lsl #1
/* 0a1d2 */    adds r7, r4, #1
/* 0a1d4 */    ldrb r2, [r5, #4]
/* 0a1d6 */    uxtb r7, r7
/* 0a1d8 */    strb.w r7, [r8]
/* 0a1dc */    cbz r2, .L_0a22a
/* 0a1de */    mla r2, fp, r4, r6
/* 0a1e2 */    ldrh r1, [r2, #8]
/* 0a1e4 */    cbnz r1, .L_0a22e
/* 0a1e6 */    ldrh r0, [r2, #0xa]
/* 0a1e8 */    movw r2, #0xffff
/* 0a1ec */    cmp r0, r2
/* 0a1ee */    beq .L_0a22e
/* 0a1f0 */    movs r1, #1
/* 0a1f2 */    bl fn_0a190
.L_0a1f6:
/* 0a1f6 */    mla r4, fp, r4, r6
/* 0a1fa */    movs r3, #0
/* 0a1fc */    strb r3, [r4, #4]
/* 0a1fe */    bl fn_0a0fc
/* 0a202 */    cbz r0, .L_0a20a
/* 0a204 */    bl fn_09cf8
/* 0a208 */    cbnz r0, .L_0a248
.L_0a20a:
/* 0a20a */    movs r0, #0xff
.L_0a20c:
/* 0a20c */    bl fn_05714
/* 0a210 */    cmp.w sl, #0
/* 0a214 */    bne .L_0a226
/* 0a216 */    mov r0, r5
/* 0a218 */    bl fn_04268
/* 0a21c */    cbnz r0, .L_0a22a
/* 0a21e */    mov.w r0, #0x3e8
/* 0a222 */    bl fn_0dee6
.L_0a226:
/* 0a226 */    mov.w sl, #1
.L_0a22a:
/* 0a22a */    mov r4, r7
/* 0a22c */    b .L_0a1b4
.L_0a22e:
/* 0a22e */    ldrh.w r2, [r6, r3, lsl #1]
/* 0a232 */    ldrh r0, [r5, #2]
/* 0a234 */    ldrh r3, [r5, #4]
/* 0a236 */    ldrh r1, [r5, #6]
/* 0a238 */    orr.w r0, r2, r0, lsl #16
/* 0a23c */    orr.w r1, r3, r1, lsl #16
/* 0a240 */    ldrh r2, [r5, #8]
/* 0a242 */    bl fn_05530
/* 0a246 */    b .L_0a1f6
.L_0a248:
/* 0a248 */    movs r0, #0xfd
/* 0a24a */    b .L_0a20c
pool_0a24c:
/* 0a24c */    .word 0x20003092
pool_0a250:
/* 0a250 */    .word 0x20003102
pool_0a254:
/* 0a254 */    .word 0x20003087

fn_0a258:
/* 0a258 */    bx lr
/* 0a25a */    .space 2, 0

fn_0a25c:
/* 0a25c */    ldr r2, pool_0a278
/* 0a25e */    movs r3, #0
/* 0a260 */    strh r3, [r2]
/* 0a262 */    ldr r2, pool_0a27c
.L_0a264:
/* 0a264 */    ldrb r1, [r2, #7]
/* 0a266 */    cbnz r1, .L_0a26c
/* 0a268 */    strb r1, [r2, #6]
/* 0a26a */    strb r1, [r2, #8]
.L_0a26c:
/* 0a26c */    adds r3, #1
/* 0a26e */    cmp r3, #0x10
/* 0a270 */    add.w r2, r2, #0xc
/* 0a274 */    bne .L_0a264
/* 0a276 */    bx lr
pool_0a278:
/* 0a278 */    .word 0x20003104
pool_0a27c:
/* 0a27c */    .word 0x2000213c

fn_0a280:
/* 0a280 */    push {r4, r5, r6, lr}
/* 0a282 */    ldr r4, pool_0a2c0
/* 0a284 */    ldr r3, pool_0a2c4
/* 0a286 */    ldrb r1, [r4]
/* 0a288 */    ldr r5, pool_0a2c8
/* 0a28a */    ldrb r2, [r3]
/* 0a28c */    mov r3, r1
.L_0a28e:
/* 0a28e */    cmp r2, r3
/* 0a290 */    beq .L_0a2b4
/* 0a292 */    ldrh.w r6, [r5, r3, lsl #1]
/* 0a296 */    cmp r6, r0
/* 0a298 */    bne .L_0a2b6
/* 0a29a */    ldr r2, pool_0a2cc
/* 0a29c */    movs r5, #0xc
/* 0a29e */    mla r2, r5, r0, r2
/* 0a2a2 */    cmp r3, r1
/* 0a2a4 */    mov.w r0, #1
/* 0a2a8 */    strb r0, [r2, #6]
/* 0a2aa */    bne .L_0a2b4
/* 0a2ac */    add r3, r0
/* 0a2ae */    and r3, r3, #3
/* 0a2b2 */    strb r3, [r4]
.L_0a2b4:
/* 0a2b4 */    pop {r4, r5, r6, pc}
.L_0a2b6:
/* 0a2b6 */    adds r3, #1
/* 0a2b8 */    and r3, r3, #3
/* 0a2bc */    b .L_0a28e
/* 0a2be */    nop /* alignment */
pool_0a2c0:
/* 0a2c0 */    .word 0x20003090
pool_0a2c4:
/* 0a2c4 */    .word 0x20003091
pool_0a2c8:
/* 0a2c8 */    .word 0x20003088
pool_0a2cc:
/* 0a2cc */    .word 0x2000213c

fn_0a2d0:
/* 0a2d0 */    ldrb r3, [r1, #6]
/* 0a2d2 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0a2d6 */    cmp r3, #0
/* 0a2d8 */    bne .L_0a35e
/* 0a2da */    ldr r2, pool_0a364
/* 0a2dc */    ldr r5, pool_0a368
/* 0a2de */    ldrb.w fp, [r2]
/* 0a2e2 */    mov r7, r3
/* 0a2e4 */    mov r8, r5
/* 0a2e6 */    movw sb, #0xffff
/* 0a2ea */    mov.w ip, #1
.L_0a2ee:
/* 0a2ee */    uxtb r2, r3
/* 0a2f0 */    cmp r2, fp
/* 0a2f2 */    bhs .L_0a34c
/* 0a2f4 */    ldr r2, [r1]
/* 0a2f6 */    ldrh.w sl, [r5, #0xc]
/* 0a2fa */    str r2, [sp, #4]
/* 0a2fc */    mov.w lr, #0
/* 0a300 */    movw r4, #0xffff
.L_0a304:
/* 0a304 */    ldr r6, [sp, #4]
/* 0a306 */    uxtb.w r2, lr
/* 0a30a */    ldrh.w r6, [r6, r2, lsl #1]
/* 0a30e */    cbz r6, .L_0a31c
/* 0a310 */    cmp sl, r6
/* 0a312 */    it eq
/* 0a314 */    uxtheq r4, r2
/* 0a316 */    add.w lr, lr, #1
/* 0a31a */    b .L_0a304
.L_0a31c:
/* 0a31c */    cmp r4, sb
/* 0a31e */    beq .L_0a358
/* 0a320 */    lsl.w r4, ip, r4
/* 0a324 */    orrs r4, r7
/* 0a326 */    lsl.w r2, ip, r2
/* 0a32a */    uxtb r7, r4
/* 0a32c */    subs r2, #1
/* 0a32e */    cmp r2, r7
/* 0a330 */    bne .L_0a356
/* 0a332 */    movs r2, #0xe
/* 0a334 */    muls r3, r2, r3
/* 0a336 */    add.w r2, r8, r3
/* 0a33a */    ldrh r4, [r1, #4]
/* 0a33c */    strh r4, [r2, #8]
/* 0a33e */    movs r4, #4
/* 0a340 */    strb r4, [r2, #4]
/* 0a342 */    strh.w r6, [r8, r3]
/* 0a346 */    strh r0, [r2, #0xa]
/* 0a348 */    strb.w ip, [r1, #7]
.L_0a34c:
/* 0a34c */    add sp, #0xc
/* 0a34e */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0a352 */    b.w fn_0a280
.L_0a356:
/* 0a356 */    strb r6, [r5, #4]
.L_0a358:
/* 0a358 */    adds r3, #1
/* 0a35a */    adds r5, #0xe
/* 0a35c */    b .L_0a2ee
.L_0a35e:
/* 0a35e */    add sp, #0xc
/* 0a360 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
pool_0a364:
/* 0a364 */    .word 0x20003102
pool_0a368:
/* 0a368 */    .word 0x20003092

fn_0a36c:
/* 0a36c */    push {r3, r4, r5, r6, r7, lr}
/* 0a36e */    ldr r3, pool_0a3a0
/* 0a370 */    ldr r5, pool_0a3a4
/* 0a372 */    ldrb r4, [r3]
/* 0a374 */    ldr r6, pool_0a3a8
/* 0a376 */    ldr r7, pool_0a3ac
.L_0a378:
/* 0a378 */    ldrb r3, [r5]
/* 0a37a */    cmp r3, r4
/* 0a37c */    bne .L_0a38a
/* 0a37e */    bl fn_0a194
/* 0a382 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0a386 */    b.w fn_0a25c
.L_0a38a:
/* 0a38a */    ldrh.w r0, [r6, r4, lsl #1]
/* 0a38e */    movs r1, #0xc
/* 0a390 */    mla r1, r1, r0, r7
/* 0a394 */    adds r4, #1
/* 0a396 */    bl fn_0a2d0
/* 0a39a */    and r4, r4, #3
/* 0a39e */    b .L_0a378
pool_0a3a0:
/* 0a3a0 */    .word 0x20003090
pool_0a3a4:
/* 0a3a4 */    .word 0x20003091
pool_0a3a8:
/* 0a3a8 */    .word 0x20003088
pool_0a3ac:
/* 0a3ac */    .word 0x2000213c

fn_0a3b0:
/* 0a3b0 */    push {r4, r5, r6, r7, lr}
/* 0a3b2 */    mov r4, r0
/* 0a3b4 */    movs r2, #0
/* 0a3b6 */    ldr.w lr, [r4]
/* 0a3ba */    mov r0, r1
/* 0a3bc */    mov r3, r2
/* 0a3be */    mov r1, r2
.L_0a3c0:
/* 0a3c0 */    uxtb r5, r2
/* 0a3c2 */    ldrh.w r6, [lr, r5, lsl #1]
/* 0a3c6 */    cbz r6, .L_0a3e6
/* 0a3c8 */    ldr.w ip, [r0]
/* 0a3cc */    movs r5, #0
/* 0a3ce */    b .L_0a3d8
.L_0a3d0:
/* 0a3d0 */    cmp r6, r7
/* 0a3d2 */    it eq
/* 0a3d4 */    moveq r1, #1
/* 0a3d6 */    adds r5, #1
.L_0a3d8:
/* 0a3d8 */    uxtb r3, r5
/* 0a3da */    ldrh.w r7, [ip, r3, lsl #1]
/* 0a3de */    cmp r7, #0
/* 0a3e0 */    bne .L_0a3d0
/* 0a3e2 */    adds r2, #1
/* 0a3e4 */    b .L_0a3c0
.L_0a3e6:
/* 0a3e6 */    cbz r1, .L_0a3f0
/* 0a3e8 */    cmp r3, r5
/* 0a3ea */    it hs
/* 0a3ec */    movhs r0, r4
.L_0a3ee:
/* 0a3ee */    pop {r4, r5, r6, r7, pc}
.L_0a3f0:
/* 0a3f0 */    mov r0, r1
/* 0a3f2 */    b .L_0a3ee

fn_0a3f4:
/* 0a3f4 */    ldr r3, pool_0a438
/* 0a3f6 */    ldrb r3, [r3]
/* 0a3f8 */    push {r4, r5, r6, lr}
/* 0a3fa */    cbz r3, .L_0a426
/* 0a3fc */    ldr r4, pool_0a43c
/* 0a3fe */    ldrh r0, [r4]
/* 0a400 */    cbz r0, .L_0a426
/* 0a402 */    ldr r6, pool_0a440
/* 0a404 */    bl elapsed16
/* 0a408 */    ldrh r3, [r6]
/* 0a40a */    cmp r3, r0
/* 0a40c */    bhs .L_0a426
/* 0a40e */    ldr r3, pool_0a444
/* 0a410 */    ldrb r2, [r3]
/* 0a412 */    ldr r3, pool_0a448
/* 0a414 */    ldrb r3, [r3]
/* 0a416 */    cmp r2, r3
/* 0a418 */    mov.w r5, #0
/* 0a41c */    beq .L_0a428
/* 0a41e */    bl fn_0a36c
/* 0a422 */    strh r5, [r6]
/* 0a424 */    strh r5, [r4]
.L_0a426:
/* 0a426 */    pop {r4, r5, r6, pc}
.L_0a428:
/* 0a428 */    bl fn_0a194
/* 0a42c */    strh r5, [r4]
/* 0a42e */    pop.w {r4, r5, r6, lr}
/* 0a432 */    b.w fn_0a25c
/* 0a436 */    nop /* alignment */
pool_0a438:
/* 0a438 */    .word 0x20000e10
pool_0a43c:
/* 0a43c */    .word 0x20003106
pool_0a440:
/* 0a440 */    .word 0x20003104
pool_0a444:
/* 0a444 */    .word 0x20003090
pool_0a448:
/* 0a448 */    .word 0x20003091

fn_0a44c:
/* 0a44c */    ldr r2, pool_0a46c
/* 0a44e */    push {r3, lr}
/* 0a450 */    movs r3, #0
/* 0a452 */    strh r3, [r2]
/* 0a454 */    ldr r2, pool_0a470
/* 0a456 */    strb r3, [r2]
/* 0a458 */    ldr r3, pool_0a474
/* 0a45a */    ldrb r2, [r3]
/* 0a45c */    ldr r3, pool_0a478
/* 0a45e */    strb r2, [r3]
/* 0a460 */    bl fn_0a25c
/* 0a464 */    pop.w {r3, lr}
/* 0a468 */    b.w fn_0a194
pool_0a46c:
/* 0a46c */    .word 0x20003106
pool_0a470:
/* 0a470 */    .word 0x20000e10
pool_0a474:
/* 0a474 */    .word 0x20003091
pool_0a478:
/* 0a478 */    .word 0x20003090

fn_0a47c:
/* 0a47c */    ldr r3, pool_0a48c
/* 0a47e */    ldrb r2, [r3]
/* 0a480 */    cbz r2, .L_0a486
/* 0a482 */    b.w fn_0a44c
.L_0a486:
/* 0a486 */    movs r2, #1
/* 0a488 */    strb r2, [r3]
/* 0a48a */    bx lr
pool_0a48c:
/* 0a48c */    .word 0x20000e10

fn_0a490:
/* 0a490 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0a494 */    movw r3, #0x7c50
/* 0a498 */    cmp r0, r3
/* 0a49a */    sub sp, #0x1c
/* 0a49c */    mov r7, r0
/* 0a49e */    mov sb, r1
/* 0a4a0 */    bne .L_0a4b4
/* 0a4a2 */    ldrb r3, [r1, #5]
/* 0a4a4 */    cbz r3, .L_0a4d8
/* 0a4a6 */    ldr r3, pool_0a704
/* 0a4a8 */    movs r2, #1
/* 0a4aa */    strb r2, [r3]
.L_0a4ac:
/* 0a4ac */    movs r0, #1
.L_0a4ae:
/* 0a4ae */    add sp, #0x1c
/* 0a4b0 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0a4b4:
/* 0a4b4 */    movw r3, #0x7c51
/* 0a4b8 */    cmp r0, r3
/* 0a4ba */    bne .L_0a4c6
/* 0a4bc */    ldrb r3, [r1, #5]
/* 0a4be */    cbz r3, .L_0a4d8
/* 0a4c0 */    bl fn_0a44c
/* 0a4c4 */    b .L_0a4ac
.L_0a4c6:
/* 0a4c6 */    movw r3, #0x7c52
/* 0a4ca */    cmp r0, r3
/* 0a4cc */    bne .L_0a4d8
/* 0a4ce */    ldrb r3, [r1, #5]
/* 0a4d0 */    cbz r3, .L_0a4d8
/* 0a4d2 */    bl fn_0a47c
/* 0a4d6 */    b .L_0a4ac
.L_0a4d8:
/* 0a4d8 */    ldr r3, pool_0a708
/* 0a4da */    ldrb r0, [r3]
/* 0a4dc */    ldr r3, pool_0a70c
/* 0a4de */    ldrb r3, [r3]
/* 0a4e0 */    orrs r0, r3
/* 0a4e2 */    bl highest_layer
/* 0a4e6 */    mov r4, r0
/* 0a4e8 */    bl fn_0a258
/* 0a4ec */    cmp r4, r0
/* 0a4ee */    beq .L_0a4fa
/* 0a4f0 */    ldrh.w r1, [sb]
/* 0a4f4 */    bl fn_05e80
/* 0a4f8 */    mov r7, r0
.L_0a4fa:
/* 0a4fa */    mov.w sl, #0
/* 0a4fe */    ldr r4, pool_0a710
/* 0a500 */    mov r8, sl
.L_0a502:
/* 0a502 */    ldr r1, [r4]
/* 0a504 */    uxth.w fp, sl
/* 0a508 */    movs r2, #0
/* 0a50a */    movw r6, #0xffff
.L_0a50e:
/* 0a50e */    uxtb r3, r2
/* 0a510 */    ldrh.w r5, [r1, r3, lsl #1]
/* 0a514 */    cbz r5, .L_0a520
/* 0a516 */    cmp r7, r5
/* 0a518 */    it eq
/* 0a51a */    uxtheq r6, r3
/* 0a51c */    adds r2, #1
/* 0a51e */    b .L_0a50e
.L_0a520:
/* 0a520 */    movw r2, #0xffff
/* 0a524 */    cmp r6, r2
/* 0a526 */    beq .L_0a58e
/* 0a528 */    ldrb r1, [r4, #6]
/* 0a52a */    cmp r1, #0
/* 0a52c */    bne .L_0a5f8
/* 0a52e */    ldr r2, pool_0a704
/* 0a530 */    ldrb r0, [r2]
.L_0a532:
/* 0a532 */    ldrb.w r5, [sb, #5]
/* 0a536 */    cmp r5, #0
/* 0a538 */    beq.w .L_0a666
/* 0a53c */    cmp r0, #0
/* 0a53e */    beq.w .L_0a666
/* 0a542 */    mov r1, r4
/* 0a544 */    mov r0, fp
/* 0a546 */    str r3, [sp]
/* 0a548 */    bl fn_097f8
/* 0a54c */    ldrb r1, [r4, #7]
/* 0a54e */    ldr r3, [sp]
/* 0a550 */    mov r2, r0
/* 0a552 */    cbnz r1, .L_0a568
/* 0a554 */    ldrb r1, [r4, #8]
/* 0a556 */    movs r0, #1
/* 0a558 */    lsls r0, r6
/* 0a55a */    orrs r1, r0
/* 0a55c */    ldr r0, pool_0a714
/* 0a55e */    strb r1, [r4, #8]
/* 0a560 */    ldrh r1, [r0]
/* 0a562 */    cmp r1, r2
/* 0a564 */    it lo
/* 0a566 */    strhlo r2, [r0]
.L_0a568:
/* 0a568 */    movs r6, #1
/* 0a56a */    ldrb r1, [r4, #8]
/* 0a56c */    lsl.w r3, r6, r3
/* 0a570 */    subs r3, #1
/* 0a572 */    cmp r3, r1
/* 0a574 */    bne .L_0a58e
/* 0a576 */    ldr r3, pool_0a718
/* 0a578 */    ldrh r0, [r3]
/* 0a57a */    cmp r0, #0
/* 0a57c */    beq .L_0a5fc
/* 0a57e */    str r2, [sp]
/* 0a580 */    bl elapsed16
/* 0a584 */    ldr r2, [sp]
/* 0a586 */    cmp r2, r0
/* 0a588 */    bhs .L_0a5fc
/* 0a58a */    strb r6, [r4, #6]
/* 0a58c */    mov r5, r6
.L_0a58e:
/* 0a58e */    add.w sl, sl, #1
/* 0a592 */    orr.w r5, r5, r8
/* 0a596 */    cmp.w sl, #0x10
/* 0a59a */    uxtb.w r8, r5
/* 0a59e */    add.w r4, r4, #0xc
/* 0a5a2 */    bne .L_0a502
/* 0a5a4 */    ldrb.w r3, [sb, #5]
/* 0a5a8 */    cmp r3, #0
/* 0a5aa */    beq.w .L_0a6e0
/* 0a5ae */    cmp.w r8, #0
/* 0a5b2 */    beq.w .L_0a6e0
/* 0a5b6 */    bl timer_read16
/* 0a5ba */    ldr r3, pool_0a718
/* 0a5bc */    strh r0, [r3]
/* 0a5be */    ldr r3, pool_0a71c
/* 0a5c0 */    ldrb r4, [r3]
/* 0a5c2 */    cmp r4, #7
/* 0a5c4 */    bhi .L_0a5ee
/* 0a5c6 */    adds r2, r4, #1
/* 0a5c8 */    strb r2, [r3]
/* 0a5ca */    mov r1, sb
/* 0a5cc */    movs r2, #0xa
/* 0a5ce */    add r0, sp, #0xc
/* 0a5d0 */    bl lib_memcpy
/* 0a5d4 */    ldr r3, pool_0a720
/* 0a5d6 */    movs r2, #0xe
/* 0a5d8 */    mla r3, r2, r4, r3
/* 0a5dc */    add r1, sp, #0xc
/* 0a5de */    movs r2, #0xa
/* 0a5e0 */    mov r0, r3
/* 0a5e2 */    bl lib_memcpy
/* 0a5e6 */    movw r2, #0xffff
/* 0a5ea */    strh r2, [r0, #0xa]
/* 0a5ec */    strh r7, [r0, #0xc]
.L_0a5ee:
/* 0a5ee */    eor r0, r8, #1
/* 0a5f2 */    and r0, r0, #1
/* 0a5f6 */    b .L_0a4ae
.L_0a5f8:
/* 0a5f8 */    mov r0, r5
/* 0a5fa */    b .L_0a532
.L_0a5fc:
/* 0a5fc */    ldr r2, pool_0a724
/* 0a5fe */    ldr r3, pool_0a728
/* 0a600 */    ldrb r6, [r2]
/* 0a602 */    ldrb r3, [r3]
/* 0a604 */    str r3, [sp]
/* 0a606 */    movs r0, #0
.L_0a608:
/* 0a608 */    ldr r3, [sp]
/* 0a60a */    cmp r6, r3
/* 0a60c */    bne .L_0a624
/* 0a60e */    cmp r4, r0
/* 0a610 */    beq .L_0a58e
/* 0a612 */    ldr r3, pool_0a72c
/* 0a614 */    strh.w fp, [r3, r6, lsl #1]
/* 0a618 */    ldr r3, pool_0a728
/* 0a61a */    adds r6, #1
/* 0a61c */    and r6, r6, #3
/* 0a620 */    strb r6, [r3]
/* 0a622 */    b .L_0a58e
.L_0a624:
/* 0a624 */    ldr r3, pool_0a72c
/* 0a626 */    ldr r2, pool_0a710
/* 0a628 */    ldrh.w r3, [r3, r6, lsl #1]
/* 0a62c */    movs r1, #0xc
/* 0a62e */    mla r3, r1, r3, r2
/* 0a632 */    mov r0, r3
/* 0a634 */    mov r1, r4
/* 0a636 */    str r3, [sp, #4]
/* 0a638 */    bl fn_0a3b0
/* 0a63c */    ldr r2, pool_0a724
/* 0a63e */    cbz r0, .L_0a65e
/* 0a640 */    mov.w r3, #1
/* 0a644 */    cmp r0, r4
/* 0a646 */    strb r3, [r0, #6]
/* 0a648 */    beq .L_0a58e
/* 0a64a */    ldrb r1, [r2]
/* 0a64c */    ldr r3, [sp, #4]
/* 0a64e */    cmp r6, r1
/* 0a650 */    bne .L_0a65e
/* 0a652 */    cmp r3, r0
/* 0a654 */    ittt eq
/* 0a656 */    addeq r3, r6, #1
/* 0a658 */    andeq r3, r3, #3
/* 0a65c */    strbeq r3, [r2]
.L_0a65e:
/* 0a65e */    adds r6, #1
/* 0a660 */    and r6, r6, #3
/* 0a664 */    b .L_0a608
.L_0a666:
/* 0a666 */    ldrb r5, [r4, #7]
/* 0a668 */    ldrb r2, [r4, #8]
/* 0a66a */    cbnz r5, .L_0a696
/* 0a66c */    mov.w ip, #1
/* 0a670 */    lsl.w r3, ip, r3
/* 0a674 */    subs r3, #1
/* 0a676 */    cmp r3, r2
/* 0a678 */    bne .L_0a680
/* 0a67a */    cbnz r1, .L_0a68e
/* 0a67c */    and.w r5, r0, ip
.L_0a680:
/* 0a680 */    ldrb r3, [r4, #8]
/* 0a682 */    movs r2, #1
/* 0a684 */    lsls r2, r6
/* 0a686 */    bic.w r3, r3, r2
/* 0a68a */    strb r3, [r4, #8]
/* 0a68c */    b .L_0a58e
.L_0a68e:
/* 0a68e */    mov r0, fp
/* 0a690 */    bl fn_0a280
/* 0a694 */    b .L_0a680
.L_0a696:
/* 0a696 */    subs r3, r2, #1
/* 0a698 */    asr.w r1, r2, r6
/* 0a69c */    ands r3, r2
/* 0a69e */    and r1, r1, #1
/* 0a6a2 */    bne .L_0a6dc
/* 0a6a4 */    cbz r1, .L_0a6dc
/* 0a6a6 */    ldrh r1, [r4, #4]
/* 0a6a8 */    cbz r1, .L_0a6d4
/* 0a6aa */    str r3, [sp, #0xc]
/* 0a6ac */    str r3, [sp, #0x10]
/* 0a6ae */    bl timer_read16
/* 0a6b2 */    movs r3, #4
/* 0a6b4 */    strb.w r3, [sp, #0x10]
/* 0a6b8 */    ldrh r3, [r4, #4]
/* 0a6ba */    strh.w r0, [sp, #0xe]
/* 0a6be */    add.w fp, sp, #0xc
/* 0a6c2 */    strh.w r3, [sp, #0x14]
/* 0a6c6 */    ldm.w fp, {r0, r1, r2}
/* 0a6ca */    bl fn_05530
.L_0a6ce:
/* 0a6ce */    movs r3, #0
/* 0a6d0 */    strb r3, [r4, #7]
/* 0a6d2 */    b .L_0a680
.L_0a6d4:
/* 0a6d4 */    mov r0, fp
/* 0a6d6 */    bl fn_0a190
/* 0a6da */    b .L_0a6ce
.L_0a6dc:
/* 0a6dc */    uxtb r5, r1
/* 0a6de */    b .L_0a680
.L_0a6e0:
/* 0a6e0 */    ldr r3, pool_0a724
/* 0a6e2 */    ldrb r2, [r3]
/* 0a6e4 */    ldr r3, pool_0a728
/* 0a6e6 */    ldrb r3, [r3]
/* 0a6e8 */    cmp r2, r3
/* 0a6ea */    beq .L_0a6f2
/* 0a6ec */    bl fn_0a36c
/* 0a6f0 */    b .L_0a5ee
.L_0a6f2:
/* 0a6f2 */    bl fn_0a194
/* 0a6f6 */    ldr r3, pool_0a718
/* 0a6f8 */    movs r2, #0
/* 0a6fa */    strh r2, [r3]
/* 0a6fc */    bl fn_0a25c
/* 0a700 */    b .L_0a5ee
/* 0a702 */    nop /* alignment */
pool_0a704:
/* 0a704 */    .word 0x20000e10
pool_0a708:
/* 0a708 */    .word 0x20001619
pool_0a70c:
/* 0a70c */    .word 0x2000161a
pool_0a710:
/* 0a710 */    .word 0x2000213c
pool_0a714:
/* 0a714 */    .word 0x20003104
pool_0a718:
/* 0a718 */    .word 0x20003106
pool_0a71c:
/* 0a71c */    .word 0x20003102
pool_0a720:
/* 0a720 */    .word 0x20003092
pool_0a724:
/* 0a724 */    .word 0x20003090
pool_0a728:
/* 0a728 */    .word 0x20003091
pool_0a72c:
/* 0a72c */    .word 0x20003088

fn_0a730:
/* 0a730 */    push {r0, r1, r2, lr}
/* 0a732 */    movs r1, #1
/* 0a734 */    add.w r2, sp, #7
/* 0a738 */    bl read_macro_range
/* 0a73c */    ldrb.w r0, [sp, #7]
/* 0a740 */    add sp, #0xc
/* 0a742 */    ldr pc, [sp], #4
/* 0a746 */    .space 2, 0

fn_0a748:
/* 0a748 */    cmp r0, #0xff
/* 0a74a */    push {r3, r4, r5, r6, r7, lr}
/* 0a74c */    mov r4, r0
/* 0a74e */    bls .L_0a780
/* 0a750 */    bl fn_09104
.L_0a754:
/* 0a754 */    ldr r0, pool_0a78c
/* 0a756 */    ldr r1, pool_0a790
/* 0a758 */    ldrb r3, [r0]
/* 0a75a */    movs r2, #0
/* 0a75c */    mov r5, r1
.L_0a75e:
/* 0a75e */    uxtb r6, r2
/* 0a760 */    cmp r3, r6
/* 0a762 */    bls .L_0a77e
/* 0a764 */    ldrh r7, [r1], #2
/* 0a768 */    cmp r4, r7
/* 0a76a */    add.w r6, r2, #1
/* 0a76e */    bne .L_0a788
/* 0a770 */    subs r3, #1
/* 0a772 */    uxtb r3, r3
/* 0a774 */    strb r3, [r0]
/* 0a776 */    ldrh.w r3, [r5, r3, lsl #1]
/* 0a77a */    strh.w r3, [r5, r2, lsl #1]
.L_0a77e:
/* 0a77e */    pop {r3, r4, r5, r6, r7, pc}
.L_0a780:
/* 0a780 */    uxtb r0, r0
/* 0a782 */    bl fn_0408c
/* 0a786 */    b .L_0a754
.L_0a788:
/* 0a788 */    mov r2, r6
/* 0a78a */    b .L_0a75e
pool_0a78c:
/* 0a78c */    .word 0x20003108
pool_0a790:
/* 0a790 */    .word 0x2000310a
.L_0a794:
/* 0a794 */    cmp r0, #0xff
/* 0a796 */    push {r4, r5, r6, lr}
/* 0a798 */    mov r4, r0
/* 0a79a */    bls .L_0a7c6
/* 0a79c */    bl fn_090bc
.L_0a7a0:
/* 0a7a0 */    ldr r0, pool_0a7dc
/* 0a7a2 */    ldr r1, pool_0a7e0
/* 0a7a4 */    ldrb r3, [r0]
/* 0a7a6 */    movs r2, #0
/* 0a7a8 */    mov r5, r1
.L_0a7aa:
/* 0a7aa */    uxtb r6, r2
/* 0a7ac */    cmp r3, r6
/* 0a7ae */    bhi .L_0a7ce
/* 0a7b0 */    cmp r3, #0x20
/* 0a7b2 */    iteet eq
/* 0a7b4 */    ldreq r3, pool_0a7e4
/* 0a7b6 */    strhne.w r4, [r5, r3, lsl #1]
/* 0a7ba */    addne r2, r3, #1
/* 0a7bc */    moveq r2, #1
/* 0a7be */    ite ne
/* 0a7c0 */    strbne r2, [r0]
/* 0a7c2 */    strbeq r2, [r3, #2]
/* 0a7c4 */    b .L_0a7da
.L_0a7c6:
/* 0a7c6 */    uxtb r0, r0
/* 0a7c8 */    bl fn_03f90
/* 0a7cc */    b .L_0a7a0
.L_0a7ce:
/* 0a7ce */    ldrh r6, [r1], #2
/* 0a7d2 */    cmp r4, r6
/* 0a7d4 */    add.w r2, r2, #1
/* 0a7d8 */    bne .L_0a7aa
.L_0a7da:
/* 0a7da */    pop {r4, r5, r6, pc}
pool_0a7dc:
/* 0a7dc */    .word 0x20003108
pool_0a7e0:
/* 0a7e0 */    .word 0x2000310a
pool_0a7e4:
/* 0a7e4 */    .word 0x2000314c
