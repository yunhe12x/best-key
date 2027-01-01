/* CM42F Thumb code. Left column is the application-relative offset. */

.thumb_func
boot_hook:
/* 0d8e0 */    bx lr

.thumb_func
late_hook:
/* 0d8e2 */    bx lr

.thumb_func
halt:
/* 0d8e4 */    b halt
/* 0d8e6 */    .space 2, 0

.thumb_func
ram_init:
/* 0d8e8 */    ldr r1, pool_0d930
/* 0d8ea */    push {r4, r5, r6, r7, lr}
/* 0d8ec */    movs r0, #8
/* 0d8ee */    movs r6, #0
.L_0d8f0:
/* 0d8f0 */    ldm.w r1, {r2, r3, r4}
/* 0d8f4 */    subs r2, #4
/* 0d8f6 */    mov r5, r3
.L_0d8f8:
/* 0d8f8 */    cmp r4, r5
/* 0d8fa */    bhi .L_0d91e
/* 0d8fc */    adds r2, r4, #3
/* 0d8fe */    subs r2, r2, r3
/* 0d900 */    subs r5, r3, #3
/* 0d902 */    bic r2, r2, #3
/* 0d906 */    cmp r5, r4
/* 0d908 */    it hi
/* 0d90a */    movhi r2, #0
/* 0d90c */    add r3, r2
/* 0d90e */    ldr r2, [r1, #0xc]
.L_0d910:
/* 0d910 */    cmp r2, r3
/* 0d912 */    bhi .L_0d928
/* 0d914 */    subs r0, #1
/* 0d916 */    add.w r1, r1, #0x10
/* 0d91a */    bne .L_0d8f0
/* 0d91c */    pop {r4, r5, r6, r7, pc}
.L_0d91e:
/* 0d91e */    ldr r7, [r2, #4]!
/* 0d922 */    str r7, [r5], #4
/* 0d926 */    b .L_0d8f8
.L_0d928:
/* 0d928 */    str r6, [r3], #4
/* 0d92c */    b .L_0d910
/* 0d92e */    nop /* alignment */
pool_0d930:
/* 0d930 */    .word 0x08021a30
.L_0d934:
/* 0d934 */    push {r3, r4, r5, lr}
/* 0d936 */    ldr r4, pool_0d958
/* 0d938 */    movs r3, #1
/* 0d93a */    movs r5, #0
/* 0d93c */    strb r3, [r4]
/* 0d93e */    str r5, [r4, #4]
/* 0d940 */    bl fn_0e098
/* 0d944 */    ldr r1, pool_0d95c
/* 0d946 */    ldr r0, pool_0d960
/* 0d948 */    bl fn_0dd8c
/* 0d94c */    movs r3, #2
/* 0d94e */    strb r3, [r4]
/* 0d950 */    msr basepri, r5
/* 0d954 */    pop {r3, r4, r5, pc}
/* 0d956 */    nop /* alignment */
pool_0d958:
/* 0d958 */    .word 0x20003940
pool_0d95c:
/* 0d95c */    .word 0x08021ab0
pool_0d960:
/* 0d960 */    .word 0x20003948

fn_0d964:
/* 0d964 */    cpsid i
/* 0d966 */    ldr r3, pool_0d974
/* 0d968 */    str r0, [r3, #0x5c]
/* 0d96a */    ldr r3, pool_0d978
/* 0d96c */    movs r2, #3
/* 0d96e */    strb r2, [r3]
.L_0d970:
/* 0d970 */    b .L_0d970
/* 0d972 */    nop /* alignment */
pool_0d974:
/* 0d974 */    .word 0x20003948
pool_0d978:
/* 0d978 */    .word 0x20003940

fn_0d97c:
/* 0d97c */    b.w .L_0db5c

fn_0d980:
/* 0d980 */    mrs r0, basepri
/* 0d984 */    cbnz r0, .L_0d990
/* 0d986 */    mrs r3, ipsr
/* 0d98a */    movs r2, #0x30
/* 0d98c */    msr basepri, r2
.L_0d990:
/* 0d990 */    bx lr

fn_0d992:
/* 0d992 */    push {r4, lr}
/* 0d994 */    cbnz r0, .L_0d9a4
/* 0d996 */    mrs r4, ipsr
/* 0d99a */    ubfx r4, r4, #0, #9
/* 0d99e */    cbz r4, .L_0d9a6
/* 0d9a0 */    msr basepri, r0
.L_0d9a4:
/* 0d9a4 */    pop {r4, pc}
.L_0d9a6:
/* 0d9a6 */    bl fn_0dd70
/* 0d9aa */    msr basepri, r4
/* 0d9ae */    b .L_0d9a4

fn_0d9b0:
/* 0d9b0 */    ldr r2, pool_0d9c0
/* 0d9b2 */    ldr r1, [r2, #4]
.L_0d9b4:
/* 0d9b4 */    ldr r3, [r2, #4]
/* 0d9b6 */    subs r3, r3, r1
/* 0d9b8 */    cmp r0, r3
/* 0d9ba */    bhi .L_0d9b4
/* 0d9bc */    bx lr
/* 0d9be */    nop /* alignment */
pool_0d9c0:
/* 0d9c0 */    .word 0xe0001000

fn_0d9c4:
/* 0d9c4 */    ldr r2, pool_0d9d0
/* 0d9c6 */    ldr r3, [r2, #0x2c]
/* 0d9c8 */    orrs r3, r0
/* 0d9ca */    str r3, [r2, #0x2c]
/* 0d9cc */    bx lr
/* 0d9ce */    nop /* alignment */
pool_0d9d0:
/* 0d9d0 */    .word 0x20003948

fn_0d9d4:
/* 0d9d4 */    push {r4, lr}
/* 0d9d6 */    ldr r3, [r0]
.L_0d9d8:
/* 0d9d8 */    ldr r4, [r3, #8]
/* 0d9da */    cmp r2, r4
/* 0d9dc */    bhi .L_0d9f8
/* 0d9de */    ldr r4, [r3, #4]
/* 0d9e0 */    str r2, [r1, #8]
/* 0d9e2 */    str r3, [r1]
/* 0d9e4 */    str r4, [r1, #4]
/* 0d9e6 */    str r1, [r4]
/* 0d9e8 */    str r1, [r3, #4]
/* 0d9ea */    ldr r1, [r3, #8]
/* 0d9ec */    subs r1, r1, r2
/* 0d9ee */    str r1, [r3, #8]
/* 0d9f0 */    mov.w r3, #-1
/* 0d9f4 */    str r3, [r0, #8]
/* 0d9f6 */    pop {r4, pc}
.L_0d9f8:
/* 0d9f8 */    ldr r3, [r3]
/* 0d9fa */    subs r2, r2, r4
/* 0d9fc */    b .L_0d9d8

fn_0d9fe:
/* 0d9fe */    cmp r1, #2
/* 0da00 */    it lo
/* 0da02 */    movlo r1, #2
/* 0da04 */    push {r4, r5, r6, lr}
/* 0da06 */    mov r4, r0
/* 0da08 */    mov r5, r1
/* 0da0a */    movs r6, #2
.L_0da0c:
/* 0da0c */    adds r0, r4, r5
/* 0da0e */    bl fn_0e13c
/* 0da12 */    bl fn_0e11a
/* 0da16 */    subs r4, r0, r4
/* 0da18 */    cmp r5, r4
/* 0da1a */    bhi .L_0da24
/* 0da1c */    adds r5, r6, #1
/* 0da1e */    mov r6, r5
/* 0da20 */    mov r4, r0
/* 0da22 */    b .L_0da0c
.L_0da24:
/* 0da24 */    cmp r6, #2
/* 0da26 */    bls .L_0da32
/* 0da28 */    pop.w {r4, r5, r6, lr}
/* 0da2c */    movs r0, #1
/* 0da2e */    b.w fn_0d9c4
.L_0da32:
/* 0da32 */    pop {r4, r5, r6, pc}
.L_0da34:
/* 0da34 */    push {r3, r4, r5, r6, r7, lr}
/* 0da36 */    ldr r3, pool_0da88
/* 0da38 */    mov r4, r2
/* 0da3a */    str r1, [r3, #0x1c]
/* 0da3c */    str r2, [r0, #8]
/* 0da3e */    add.w r2, r3, #0x10
/* 0da42 */    str r2, [r0, #4]
/* 0da44 */    cmp r4, #2
/* 0da46 */    ldr r2, [r3, #0x10]
/* 0da48 */    str r2, [r0]
/* 0da4a */    it lo
/* 0da4c */    movlo r4, #2
/* 0da4e */    str r0, [r2, #4]
/* 0da50 */    str r0, [r3, #0x10]
/* 0da52 */    adds r0, r1, r4
/* 0da54 */    mov r5, r1
/* 0da56 */    bl fn_0e122
/* 0da5a */    movs r7, #2
.L_0da5c:
/* 0da5c */    bl fn_0e11a
/* 0da60 */    subs r3, r0, r5
/* 0da62 */    cmp r3, r4
/* 0da64 */    mov r6, r0
/* 0da66 */    blo .L_0da76
/* 0da68 */    adds r4, r7, #1
/* 0da6a */    adds r0, r5, r4
/* 0da6c */    bl fn_0e13c
/* 0da70 */    mov r7, r4
/* 0da72 */    mov r5, r6
/* 0da74 */    b .L_0da5c
.L_0da76:
/* 0da76 */    cmp r7, #2
/* 0da78 */    bls .L_0da84
/* 0da7a */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0da7e */    movs r0, #1
/* 0da80 */    b.w fn_0d9c4
.L_0da84:
/* 0da84 */    pop {r3, r4, r5, r6, r7, pc}
/* 0da86 */    nop /* alignment */
pool_0da88:
/* 0da88 */    .word 0x20003948
.L_0da8c:
/* 0da8c */    push {r4, r5, r6, lr}
/* 0da8e */    mov r5, r1
/* 0da90 */    mov r6, r0
/* 0da92 */    bl fn_0e11a
/* 0da96 */    ldr r1, pool_0dad4
/* 0da98 */    mov r3, r1
/* 0da9a */    ldr r2, [r3, #0x10]!
/* 0da9e */    cmp r2, r3
/* 0daa0 */    bne .L_0dab0
/* 0daa2 */    mov r2, r5
/* 0daa4 */    mov r1, r0
/* 0daa6 */    mov r0, r6
/* 0daa8 */    pop.w {r4, r5, r6, lr}
/* 0daac */    b.w .L_0da34
.L_0dab0:
/* 0dab0 */    ldr r3, [r1, #0x1c]
/* 0dab2 */    subs r4, r0, r3
/* 0dab4 */    adds r4, r5, r4
/* 0dab6 */    ldr r3, [r2, #8]
/* 0dab8 */    it hs
/* 0daba */    movhs r4, r5
/* 0dabc */    cmp r3, r4
/* 0dabe */    bls .L_0dac6
/* 0dac0 */    mov r1, r5
/* 0dac2 */    bl fn_0d9fe
.L_0dac6:
/* 0dac6 */    mov r2, r4
/* 0dac8 */    mov r1, r6
/* 0daca */    ldr r0, pool_0dad8
/* 0dacc */    pop.w {r4, r5, r6, lr}
/* 0dad0 */    b.w fn_0d9d4
pool_0dad4:
/* 0dad4 */    .word 0x20003948
pool_0dad8:
/* 0dad8 */    .word 0x20003958

fn_0dadc:
/* 0dadc */    push {r4}
/* 0dade */    str r3, [r0, #0x10]
/* 0dae0 */    movs r3, #0
/* 0dae2 */    ldr r4, [sp], #4
/* 0dae6 */    str r2, [r0, #0xc]
/* 0dae8 */    str r3, [r0, #0x14]
/* 0daea */    b.w .L_0da8c
/* 0daee */    .space 2, 0

fn_0daf0:
/* 0daf0 */    push {r4, lr}
/* 0daf2 */    ldr r4, pool_0db58
/* 0daf4 */    ldr r3, [r4, #0x10]
/* 0daf6 */    cmp r0, r3
/* 0daf8 */    beq .L_0db16
/* 0dafa */    ldr r3, [r0]
/* 0dafc */    ldr r2, [r0, #4]
/* 0dafe */    ldr r1, [r0, #8]
/* 0db00 */    str r3, [r2]
/* 0db02 */    str r2, [r3, #4]
/* 0db04 */    ldr r2, [r3, #8]
/* 0db06 */    add r2, r1
/* 0db08 */    str r2, [r3, #8]
/* 0db0a */    movs r3, #0
/* 0db0c */    str r3, [r0]
/* 0db0e */    mov.w r3, #-1
/* 0db12 */    str r3, [r4, #0x18]
.L_0db14:
/* 0db14 */    pop {r4, pc}
.L_0db16:
/* 0db16 */    mov r3, r4
/* 0db18 */    ldr r2, [r0]
/* 0db1a */    str r2, [r3, #0x10]!
/* 0db1e */    str r3, [r2, #4]
/* 0db20 */    movs r2, #0
/* 0db22 */    str r2, [r0]
/* 0db24 */    ldr r2, [r4, #0x10]
/* 0db26 */    cmp r2, r3
/* 0db28 */    bne .L_0db32
/* 0db2a */    pop.w {r4, lr}
/* 0db2e */    b.w fn_0e132
.L_0db32:
/* 0db32 */    ldr r3, [r2, #8]
/* 0db34 */    ldr r1, [r0, #8]
/* 0db36 */    add r3, r1
/* 0db38 */    str r3, [r2, #8]
/* 0db3a */    bl fn_0e11a
/* 0db3e */    ldr r2, [r4, #0x10]
/* 0db40 */    ldr r1, [r4, #0x1c]
/* 0db42 */    ldr r2, [r2, #8]
/* 0db44 */    subs r4, r0, r1
/* 0db46 */    cmp r2, r4
/* 0db48 */    bls .L_0db14
/* 0db4a */    add r1, r2
/* 0db4c */    pop.w {r4, lr}
/* 0db50 */    subs r1, r1, r0
/* 0db52 */    b.w fn_0d9fe
/* 0db56 */    nop /* alignment */
pool_0db58:
/* 0db58 */    .word 0x20003948
.L_0db5c:
/* 0db5c */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0db60 */    ldr.w r8, pool_0dc1c
/* 0db64 */    add.w r7, r8, #0x10
.L_0db68:
/* 0db68 */    ldr r6, pool_0dc18
.L_0db6a:
/* 0db6a */    ldr.w r5, [r8, #0x10]
/* 0db6e */    bl fn_0e11a
/* 0db72 */    ldr.w r4, [r8, #0x1c]
/* 0db76 */    ldr r2, [r5, #8]
/* 0db78 */    subs r1, r0, r4
/* 0db7a */    cmp r2, r1
/* 0db7c */    bhi .L_0dbfa
/* 0db7e */    ldr r3, [r5]
/* 0db80 */    add r4, r2
/* 0db82 */    ldr r2, [r5, #4]
/* 0db84 */    str.w r4, [r8, #0x1c]
/* 0db88 */    str r3, [r2]
/* 0db8a */    str r2, [r3, #4]
/* 0db8c */    movs r3, #0
/* 0db8e */    str r3, [r5]
/* 0db90 */    ldr.w r2, [r8, #0x10]
/* 0db94 */    cmp r2, r6
/* 0db96 */    mov sb, r3
/* 0db98 */    bne .L_0db9e
/* 0db9a */    bl fn_0e132
.L_0db9e:
/* 0db9e */    msr basepri, sb
/* 0dba2 */    ldr r3, [r5, #0xc]
/* 0dba4 */    ldr r1, [r5, #0x10]
/* 0dba6 */    mov r0, r5
/* 0dba8 */    blx r3
/* 0dbaa */    movs r3, #0x30
/* 0dbac */    msr basepri, r3
/* 0dbb0 */    ldr r3, [r5, #0x14]
/* 0dbb2 */    cmp r3, #0
/* 0dbb4 */    beq .L_0db6a
/* 0dbb6 */    bl fn_0e11a
/* 0dbba */    ldr r2, [r5, #0x14]
/* 0dbbc */    sub.w sb, r0, r4
/* 0dbc0 */    cmp r2, sb
/* 0dbc2 */    mov sl, r0
/* 0dbc4 */    bhs .L_0dbe2
/* 0dbc6 */    movs r0, #2
/* 0dbc8 */    bl fn_0d9c4
/* 0dbcc */    movs r2, #0
.L_0dbce:
/* 0dbce */    ldr.w r3, [r8, #0x10]
/* 0dbd2 */    cmp r3, r6
/* 0dbd4 */    bne .L_0dbe8
/* 0dbd6 */    mov r1, sl
/* 0dbd8 */    mov r0, r5
/* 0dbda */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0dbde */    b.w .L_0da34
.L_0dbe2:
/* 0dbe2 */    add r2, r4
/* 0dbe4 */    subs r2, r2, r0
/* 0dbe6 */    b .L_0dbce
.L_0dbe8:
/* 0dbe8 */    adds.w sb, r2, sb
/* 0dbec */    it lo
/* 0dbee */    movlo r2, sb
/* 0dbf0 */    mov r1, r5
/* 0dbf2 */    mov r0, r7
/* 0dbf4 */    bl fn_0d9d4
/* 0dbf8 */    b .L_0db68
.L_0dbfa:
/* 0dbfa */    ldr.w r1, [r8, #0x10]
/* 0dbfe */    cmp r1, r6
/* 0dc00 */    beq .L_0dc14
/* 0dc02 */    add r4, r2
/* 0dc04 */    subs r1, r4, r0
/* 0dc06 */    str.w r0, [r8, #0x1c]
/* 0dc0a */    str r1, [r5, #8]
/* 0dc0c */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0dc10 */    b.w fn_0d9fe
.L_0dc14:
/* 0dc14 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
pool_0dc18:
/* 0dc18 */    .word 0x20003958
pool_0dc1c:
/* 0dc1c */    .word 0x20003948

fn_0dc20:
/* 0dc20 */    movs r3, #0
/* 0dc22 */    strb r3, [r0, #0x14]
/* 0dc24 */    ldr r2, [r0, #8]
/* 0dc26 */    ldr r3, [r0, #0x10]
.L_0dc28:
/* 0dc28 */    ldr r3, [r3]
/* 0dc2a */    ldr r1, [r3, #8]
/* 0dc2c */    cmp r1, r2
/* 0dc2e */    bhs .L_0dc28
/* 0dc30 */    ldr r2, [r3, #4]
/* 0dc32 */    str r3, [r0]
/* 0dc34 */    str r2, [r0, #4]
/* 0dc36 */    str r0, [r2]
/* 0dc38 */    str r0, [r3, #4]
/* 0dc3a */    bx lr

fn_0dc3c:
/* 0dc3c */    movs r3, #0
/* 0dc3e */    strb r3, [r0, #0x14]
/* 0dc40 */    ldr r2, [r0, #8]
/* 0dc42 */    ldr r3, [r0, #0x10]
.L_0dc44:
/* 0dc44 */    ldr r3, [r3]
/* 0dc46 */    ldr r1, [r3, #8]
/* 0dc48 */    cmp r1, r2
/* 0dc4a */    bhi .L_0dc44
/* 0dc4c */    ldr r2, [r3, #4]
/* 0dc4e */    str r3, [r0]
/* 0dc50 */    str r2, [r0, #4]
/* 0dc52 */    str r0, [r2]
/* 0dc54 */    str r0, [r3, #4]
/* 0dc56 */    bx lr

fn_0dc58:
/* 0dc58 */    push {r3, lr}
/* 0dc5a */    mov r0, r1
/* 0dc5c */    movs r3, #0x30
/* 0dc5e */    msr basepri, r3
/* 0dc62 */    ldrb r2, [r1, #0x14]
/* 0dc64 */    movs r3, #0
/* 0dc66 */    cmp r2, #5
/* 0dc68 */    bhi .L_0dc78
/* 0dc6a */    tbb [pc, r2]
dispatch_0dc6e:
    .byte (.L_0dc84 - dispatch_0dc6e) / 2
    .byte (.L_0dc78 - dispatch_0dc6e) / 2
    .byte (.L_0dc78 - dispatch_0dc6e) / 2
    .byte (.L_0dc74 - dispatch_0dc6e) / 2
    .byte (.L_0dc92 - dispatch_0dc6e) / 2
    .byte (.L_0dc8a - dispatch_0dc6e) / 2
.L_0dc74:
/* 0dc74 */    ldr r2, [r0, #0x18]
/* 0dc76 */    str r3, [r2]
.L_0dc78:
/* 0dc78 */    mov.w r3, #-1
/* 0dc7c */    str r3, [r0, #0x18]
/* 0dc7e */    bl fn_0dc20
/* 0dc82 */    movs r3, #0
.L_0dc84:
/* 0dc84 */    msr basepri, r3
/* 0dc88 */    pop {r3, pc}
.L_0dc8a:
/* 0dc8a */    ldr r2, [r0, #0x18]
/* 0dc8c */    ldr r3, [r2, #8]
/* 0dc8e */    adds r3, #1
/* 0dc90 */    str r3, [r2, #8]
.L_0dc92:
/* 0dc92 */    ldr r2, [r0, #4]
/* 0dc94 */    ldr r3, [r0]
/* 0dc96 */    str r3, [r2]
/* 0dc98 */    str r2, [r3, #4]
/* 0dc9a */    b .L_0dc78

fn_0dc9c:
/* 0dc9c */    b.w fn_0dc20

fn_0dca0:
/* 0dca0 */    ldr r3, pool_0dcb8
/* 0dca2 */    ldr r1, [r3, #0xc]
/* 0dca4 */    strb r0, [r1, #0x14]
/* 0dca6 */    ldr r0, [r3]
/* 0dca8 */    ldr r2, [r0]
/* 0dcaa */    str r2, [r3]
/* 0dcac */    str r3, [r2, #4]
/* 0dcae */    movs r2, #1
/* 0dcb0 */    strb r2, [r0, #0x14]
/* 0dcb2 */    str r0, [r3, #0xc]
/* 0dcb4 */    b.w context_switch
pool_0dcb8:
/* 0dcb8 */    .word 0x20003948

fn_0dcbc:
/* 0dcbc */    push {r4, r5, lr}
/* 0dcbe */    ldr r3, pool_0dcf0
/* 0dcc0 */    ldr r5, [r3, #0xc]
/* 0dcc2 */    adds r3, r1, #1
/* 0dcc4 */    sub sp, #0x1c
/* 0dcc6 */    mov r4, r0
/* 0dcc8 */    beq .L_0dcea
/* 0dcca */    mov r3, r5
/* 0dccc */    ldr r2, pool_0dcf4
/* 0dcce */    mov r0, sp
/* 0dcd0 */    bl fn_0dadc
/* 0dcd4 */    mov r0, r4
/* 0dcd6 */    bl fn_0dca0
/* 0dcda */    ldr r3, [sp]
/* 0dcdc */    cbz r3, .L_0dce4
/* 0dcde */    mov r0, sp
/* 0dce0 */    bl fn_0daf0
.L_0dce4:
/* 0dce4 */    ldr r0, [r5, #0x18]
/* 0dce6 */    add sp, #0x1c
/* 0dce8 */    pop {r4, r5, pc}
.L_0dcea:
/* 0dcea */    bl fn_0dca0
/* 0dcee */    b .L_0dce4
pool_0dcf0:
/* 0dcf0 */    .word 0x20003948
pool_0dcf4:
/* 0dcf4 */    .word fn_0dc58 + 1

fn_0dcf8:
/* 0dcf8 */    push {r3, r4, r5, lr}
/* 0dcfa */    ldr r5, pool_0dd2c
/* 0dcfc */    str r1, [r0, #0x18]
/* 0dcfe */    ldr r3, [r5, #0xc]
/* 0dd00 */    ldr r1, [r0, #8]
/* 0dd02 */    ldr r2, [r3, #8]
/* 0dd04 */    cmp r1, r2
/* 0dd06 */    mov r4, r0
/* 0dd08 */    bhi .L_0dd12
/* 0dd0a */    pop.w {r3, r4, r5, lr}
/* 0dd0e */    b.w fn_0dc20
.L_0dd12:
/* 0dd12 */    mov r0, r3
/* 0dd14 */    bl fn_0dc3c
/* 0dd18 */    movs r3, #1
/* 0dd1a */    strb r3, [r4, #0x14]
/* 0dd1c */    mov r1, r0
/* 0dd1e */    str r4, [r5, #0xc]
/* 0dd20 */    mov r0, r4
/* 0dd22 */    pop.w {r3, r4, r5, lr}
/* 0dd26 */    b.w context_switch
/* 0dd2a */    nop /* alignment */
pool_0dd2c:
/* 0dd2c */    .word 0x20003948

fn_0dd30:
/* 0dd30 */    ldr r3, pool_0dd44
/* 0dd32 */    ldr r2, [r3]
/* 0dd34 */    ldr r3, [r3, #0xc]
/* 0dd36 */    ldr r0, [r2, #8]
/* 0dd38 */    ldr r3, [r3, #8]
/* 0dd3a */    cmp r0, r3
/* 0dd3c */    ite ls
/* 0dd3e */    movls r0, #0
/* 0dd40 */    movhi r0, #1
/* 0dd42 */    bx lr
pool_0dd44:
/* 0dd44 */    .word 0x20003948

.thumb_func
scheduler:
/* 0dd48 */    ldr r3, pool_0dd6c
/* 0dd4a */    push {r4, lr}
/* 0dd4c */    ldr r4, [r3]
/* 0dd4e */    ldr r0, [r3, #0xc]
/* 0dd50 */    ldr r2, [r4]
/* 0dd52 */    str r2, [r3]
/* 0dd54 */    str r3, [r2, #4]
/* 0dd56 */    movs r2, #1
/* 0dd58 */    strb r2, [r4, #0x14]
/* 0dd5a */    str r4, [r3, #0xc]
/* 0dd5c */    bl fn_0dc3c
/* 0dd60 */    mov r1, r0
/* 0dd62 */    mov r0, r4
/* 0dd64 */    pop.w {r4, lr}
/* 0dd68 */    b.w context_switch
pool_0dd6c:
/* 0dd6c */    .word 0x20003948

fn_0dd70:
/* 0dd70 */    ldr r3, pool_0dd84
/* 0dd72 */    ldr r2, [r3]
/* 0dd74 */    ldr r3, [r3, #0xc]
/* 0dd76 */    ldr r2, [r2, #8]
/* 0dd78 */    ldr r3, [r3, #8]
/* 0dd7a */    cmp r2, r3
/* 0dd7c */    bls .L_0dd82
/* 0dd7e */    b.w scheduler
.L_0dd82:
/* 0dd82 */    bx lr
pool_0dd84:
/* 0dd84 */    .word 0x20003948

fn_0dd88:
/* 0dd88 */    wfi
/* 0dd8a */    b fn_0dd88

fn_0dd8c:
/* 0dd8c */    push {r4, r5, r6, lr}
/* 0dd8e */    ldr r3, pool_0ddfc
/* 0dd90 */    movs r5, #0
/* 0dd92 */    mov r4, r0
/* 0dd94 */    sub sp, #0x18
/* 0dd96 */    str r5, [r0, #0x28]
/* 0dd98 */    str r1, [r0, #0x30]
/* 0dd9a */    mov r6, r1
/* 0dd9c */    str r0, [r3, #4]
/* 0dd9e */    bl fn_0dffc
/* 0dda2 */    add.w r3, r4, #0x10
/* 0dda6 */    str r3, [r4, #0x10]
/* 0dda8 */    str r3, [r4, #0x14]
/* 0ddaa */    mov.w r3, #-1
/* 0ddae */    str r3, [r4, #0x18]
/* 0ddb0 */    str r4, [r4]
/* 0ddb2 */    str r4, [r4, #4]
/* 0ddb4 */    str r5, [r4, #8]
/* 0ddb6 */    str r5, [r4, #0x2c]
/* 0ddb8 */    str r5, [r4, #0x1c]
/* 0ddba */    bl fn_0e11a
/* 0ddbe */    mov r3, r5
/* 0ddc0 */    mov r2, r0
/* 0ddc2 */    strd r2, r3, [r4, #0x20]
/* 0ddc6 */    add.w r1, r4, #0x34
/* 0ddca */    ldr r2, pool_0de00
/* 0ddcc */    str r5, [r4, #0x5c]
/* 0ddce */    movs r3, #0x80
/* 0ddd0 */    mov r0, r4
/* 0ddd2 */    bl fn_0de0c
/* 0ddd6 */    movs r3, #1
/* 0ddd8 */    str r0, [r4, #0xc]
/* 0ddda */    ldr r2, pool_0de04
/* 0dddc */    strb r3, [r0, #0x14]
/* 0ddde */    str r2, [sp]
/* 0dde0 */    ldr r2, [r6, #4]
/* 0dde2 */    str r2, [sp, #4]
/* 0dde4 */    ldr r2, [r6, #8]
/* 0dde6 */    strd r2, r3, [sp, #8]
/* 0ddea */    ldr r3, pool_0de08
/* 0ddec */    mov r0, sp
/* 0ddee */    strd r3, r5, [sp, #0x10]
/* 0ddf2 */    bl fn_0de70
/* 0ddf6 */    add sp, #0x18
/* 0ddf8 */    pop {r4, r5, r6, pc}
/* 0ddfa */    nop /* alignment */
pool_0ddfc:
/* 0ddfc */    .word 0x20003940
pool_0de00:
/* 0de00 */    .word 0x08021388
pool_0de04:
/* 0de04 */    .word 0x0802138d
pool_0de08:
/* 0de08 */    .word fn_0dd88 + 1

fn_0de0c:
/* 0de0c */    str r3, [r1, #8]
/* 0de0e */    movs r2, #2
/* 0de10 */    str r3, [r1, #0x24]
/* 0de12 */    movs r3, #0
/* 0de14 */    str r0, [r1, #0x10]
/* 0de16 */    strh r2, [r1, #0x14]
/* 0de18 */    str r3, [r1, #0x20]
/* 0de1a */    str r3, [r1, #0x1c]
/* 0de1c */    mov r0, r1
/* 0de1e */    bx lr

fn_0de20:
/* 0de20 */    ldr r3, [r0, #8]
/* 0de22 */    ldr r1, [r0, #0xc]
/* 0de24 */    sub.w r2, r3, #0x8c
/* 0de28 */    str r2, [r3, #-0x1c]
/* 0de2c */    ldr r2, [r0, #0x10]
/* 0de2e */    str r2, [r3, #-0x4c]
/* 0de32 */    ldr r2, [r0, #0x14]
/* 0de34 */    str r2, [r3, #-0x48]
/* 0de38 */    ldr r2, pool_0de68
/* 0de3a */    str r2, [r3, #-0x2c]
/* 0de3e */    movs r2, #2
/* 0de40 */    ldr r0, pool_0de6c
/* 0de42 */    strb r2, [r3, #-0x14]
/* 0de46 */    movs r2, #0
/* 0de48 */    str r0, [r3, #-0x18]
/* 0de4c */    str r1, [r3, #-0x20]
/* 0de50 */    strb r2, [r3, #-0x13]
/* 0de54 */    str r1, [r3, #-0x4]
/* 0de58 */    str r2, [r3, #-0x8]
/* 0de5c */    str r2, [r3, #-0xc]
/* 0de60 */    sub.w r0, r3, #0x28
/* 0de64 */    bx lr
/* 0de66 */    nop /* alignment */
pool_0de68:
/* 0de68 */    .word 0x0801031d
pool_0de6c:
/* 0de6c */    .word 0x20003948

fn_0de70:
/* 0de70 */    push {r3, lr}
/* 0de72 */    bl fn_0de20
/* 0de76 */    pop.w {r3, lr}
/* 0de7a */    b.w fn_0dc9c
/* 0de7e */    .space 2, 0

fn_0de80:
/* 0de80 */    push {r3, r4, r5, lr}
/* 0de82 */    movs r4, #0x30
/* 0de84 */    msr basepri, r4
/* 0de88 */    subs r1, #0x28
/* 0de8a */    adds r4, r0, r1
/* 0de8c */    movs r5, #0
/* 0de8e */    str r3, [r4, #-0x24]
/* 0de92 */    ldr r3, [sp, #0x10]
/* 0de94 */    str r3, [r4, #-0x20]
/* 0de98 */    ldr r3, pool_0dec4
/* 0de9a */    str r3, [r4, #-0x4]
/* 0de9e */    movs r3, #2
/* 0dea0 */    sub.w r1, r4, #0x64
/* 0dea4 */    strh r3, [r4, #0x14]
/* 0dea6 */    ldr r3, pool_0dec8
/* 0dea8 */    str r1, [r4, #0xc]
/* 0deaa */    str r2, [r4, #8]
/* 0deac */    str r3, [r4, #0x10]
/* 0deae */    str r2, [r4, #0x24]
/* 0deb0 */    str r5, [r4, #0x20]
/* 0deb2 */    str r5, [r4, #0x1c]
/* 0deb4 */    mov r1, r5
/* 0deb6 */    mov r0, r4
/* 0deb8 */    bl fn_0dcf8
/* 0debc */    msr basepri, r5
/* 0dec0 */    mov r0, r4
/* 0dec2 */    pop {r3, r4, r5, pc}
pool_0dec4:
/* 0dec4 */    .word 0x0801031d
pool_0dec8:
/* 0dec8 */    .word 0x20003948
.L_0decc:
/* 0decc */    ldr r3, pool_0ded8
/* 0dece */    ldr r3, [r3, #0xc]
/* 0ded0 */    str r0, [r3, #0x18]
/* 0ded2 */    movs r0, #0xf
/* 0ded4 */    b.w fn_0dca0
pool_0ded8:
/* 0ded8 */    .word 0x20003948

.thumb_func
thread_exit:
/* 0dedc */    movs r3, #0x30
/* 0dede */    msr basepri, r3
/* 0dee2 */    b.w .L_0decc

fn_0dee6:
/* 0dee6 */    push {r3, lr}
/* 0dee8 */    mov r1, r0
/* 0deea */    movs r3, #0x30
/* 0deec */    msr basepri, r3
/* 0def0 */    movs r0, #8
/* 0def2 */    bl fn_0dcbc
/* 0def6 */    movs r3, #0
/* 0def8 */    msr basepri, r3
/* 0defc */    pop {r3, pc}
/* 0defe */    .space 2, 0

fn_0df00:
/* 0df00 */    ldr r3, pool_0df18
/* 0df02 */    ldr r3, [r3, #0xc]
/* 0df04 */    cbz r1, .L_0df10
/* 0df06 */    str r3, [r0]
/* 0df08 */    str r0, [r3, #0x18]
/* 0df0a */    movs r0, #3
/* 0df0c */    b.w fn_0dcbc
.L_0df10:
/* 0df10 */    mov.w r0, #-1
/* 0df14 */    bx lr
/* 0df16 */    nop /* alignment */
pool_0df18:
/* 0df18 */    .word 0x20003948

fn_0df1c:
/* 0df1c */    mov r3, r0
/* 0df1e */    ldr r0, [r0]
/* 0df20 */    cbz r0, .L_0df2c
/* 0df22 */    movs r2, #0
/* 0df24 */    str r2, [r3]
/* 0df26 */    str r1, [r0, #0x18]
/* 0df28 */    b.w fn_0dc9c
.L_0df2c:
/* 0df2c */    bx lr
/* 0df2e */    .space 2, 0

fn_0df30:
/* 0df30 */    ldr r3, pool_0df4c
/* 0df32 */    ldr r3, [r3, #0xc]
/* 0df34 */    cbz r1, .L_0df46
/* 0df36 */    ldr r2, [r0, #4]
/* 0df38 */    str r0, [r3]
/* 0df3a */    str r2, [r3, #4]
/* 0df3c */    str r3, [r2]
/* 0df3e */    str r3, [r0, #4]
/* 0df40 */    movs r0, #4
/* 0df42 */    b.w fn_0dcbc
.L_0df46:
/* 0df46 */    mov.w r0, #-1
/* 0df4a */    bx lr
pool_0df4c:
/* 0df4c */    .word 0x20003948

fn_0df50:
/* 0df50 */    mov r3, r0
/* 0df52 */    ldr r0, [r0]
/* 0df54 */    cmp r3, r0
/* 0df56 */    beq .L_0df64
/* 0df58 */    ldr r2, [r0]
/* 0df5a */    str r2, [r3]
/* 0df5c */    str r3, [r2, #4]
/* 0df5e */    str r1, [r0, #0x18]
/* 0df60 */    b.w fn_0dc9c
.L_0df64:
/* 0df64 */    bx lr

fn_0df66:
/* 0df66 */    push {r3, r4, r5, lr}
/* 0df68 */    mov r4, r0
/* 0df6a */    mov r5, r1
.L_0df6c:
/* 0df6c */    ldr r0, [r4]
/* 0df6e */    cmp r4, r0
/* 0df70 */    bne .L_0df74
/* 0df72 */    pop {r3, r4, r5, pc}
.L_0df74:
/* 0df74 */    ldr r3, [r0]
/* 0df76 */    str r3, [r4]
/* 0df78 */    str r4, [r3, #4]
/* 0df7a */    str r5, [r0, #0x18]
/* 0df7c */    bl fn_0dc9c
/* 0df80 */    b .L_0df6c
.L_0df82:
/* 0df82 */    movs r3, #0
/* 0df84 */    str r0, [r0]
/* 0df86 */    str r0, [r0, #4]
/* 0df88 */    str r3, [r0, #8]
/* 0df8a */    bx lr

fn_0df8c:
/* 0df8c */    ldr r3, [r0, #0x1c]
/* 0df8e */    orrs r1, r3
/* 0df90 */    ldrb r3, [r0, #0x14]
/* 0df92 */    str r1, [r0, #0x1c]
/* 0df94 */    cmp r3, #0xa
/* 0df96 */    bne .L_0dfa0
/* 0df98 */    ldr r3, [r0, #0x18]
/* 0df9a */    tst r1, r3
/* 0df9c */    bne .L_0dfaa
/* 0df9e */    bx lr
.L_0dfa0:
/* 0dfa0 */    cmp r3, #0xb
/* 0dfa2 */    bne .L_0dfb2
/* 0dfa4 */    ldr r3, [r0, #0x18]
/* 0dfa6 */    bics r3, r1
/* 0dfa8 */    bne .L_0dfb2
.L_0dfaa:
/* 0dfaa */    movs r3, #0
/* 0dfac */    str r3, [r0, #0x18]
/* 0dfae */    b.w fn_0dc9c
.L_0dfb2:
/* 0dfb2 */    bx lr

fn_0dfb4:
/* 0dfb4 */    push {r4, r5, r6, lr}
/* 0dfb6 */    ldr r4, [r0]
/* 0dfb8 */    mov r6, r0
/* 0dfba */    mov r5, r1
.L_0dfbc:
/* 0dfbc */    cmp r4, r6
/* 0dfbe */    bne .L_0dfc2
/* 0dfc0 */    pop {r4, r5, r6, pc}
.L_0dfc2:
/* 0dfc2 */    ldr r3, [r4, #0xc]
/* 0dfc4 */    orrs r3, r5
/* 0dfc6 */    str r3, [r4, #0xc]
/* 0dfc8 */    cbz r5, .L_0dfd0
/* 0dfca */    ldr r3, [r4, #0x10]
/* 0dfcc */    tst r5, r3
/* 0dfce */    beq .L_0dfd8
.L_0dfd0:
/* 0dfd0 */    ldr r1, [r4, #8]
/* 0dfd2 */    ldr r0, [r4, #4]
/* 0dfd4 */    bl fn_0df8c
.L_0dfd8:
/* 0dfd8 */    ldr r4, [r4]
/* 0dfda */    b .L_0dfbc

.thumb_func
svc_handler:
/* 0dfdc */    mrs r3, psp
/* 0dfe0 */    ldr r1, pool_0dff8
/* 0dfe2 */    ldr r2, [r1, #0x34]
/* 0dfe4 */    bic r2, r2, #1
/* 0dfe8 */    str r2, [r1, #0x34]
/* 0dfea */    adds r3, #0x68
/* 0dfec */    msr psp, r3
/* 0dff0 */    movs r3, #0
/* 0dff2 */    msr basepri, r3
/* 0dff6 */    bx lr
pool_0dff8:
/* 0dff8 */    .word 0xe000ef00

fn_0dffc:
/* 0dffc */    movs r0, #0x30
/* 0dffe */    msr basepri, r0
/* 0e002 */    cpsie i
/* 0e004 */    ldr r3, pool_0e038
/* 0e006 */    ldr r2, pool_0e03c
/* 0e008 */    ldr r1, [r3, #0xc]
/* 0e00a */    bic r1, r1, #0x700
/* 0e00e */    lsls r1, r1, #0x10
/* 0e010 */    lsrs r1, r1, #0x10
/* 0e012 */    orrs r2, r1
/* 0e014 */    str r2, [r3, #0xc]
/* 0e016 */    ldr.w r2, [r3, #0xfc]
/* 0e01a */    ldr r1, pool_0e040
/* 0e01c */    orr r2, r2, #0x1000000
/* 0e020 */    str.w r2, [r3, #0xfc]
/* 0e024 */    ldr r2, [r1]
/* 0e026 */    orr r2, r2, #1
/* 0e02a */    str r2, [r1]
/* 0e02c */    movs r2, #0x20
/* 0e02e */    strb r2, [r3, #0x1f]
/* 0e030 */    strb.w r0, [r3, #0x22]
/* 0e034 */    bx lr
/* 0e036 */    nop /* alignment */
pool_0e038:
/* 0e038 */    .word HW_SCB
pool_0e03c:
/* 0e03c */    .word 0x05fa0300
pool_0e040:
/* 0e040 */    .word 0xe0001000
.L_0e044:
/* 0e044 */    push {r4, lr}
/* 0e046 */    movs r3, #0x30
/* 0e048 */    msr basepri, r3
/* 0e04c */    ldr r3, pool_0e088
/* 0e04e */    ldr r3, [r3, #4]
/* 0e050 */    ands r3, r3, #0x800
/* 0e054 */    beq .L_0e080
/* 0e056 */    vmrs r3, fpscr
/* 0e05a */    mrs r4, psp
/* 0e05e */    subs r4, #0x68
/* 0e060 */    mov.w r3, #0x1000000
/* 0e064 */    str r3, [r4, #0x1c]
/* 0e066 */    ldr r3, pool_0e08c
/* 0e068 */    ldr r3, [r3, #0x3c]
/* 0e06a */    str r3, [r4, #0x60]
/* 0e06c */    msr psp, r4
/* 0e070 */    bl fn_0dd30
/* 0e074 */    cbz r0, .L_0e07c
/* 0e076 */    ldr r3, pool_0e090
.L_0e078:
/* 0e078 */    str r3, [r4, #0x18]
.L_0e07a:
/* 0e07a */    pop {r4, pc}
.L_0e07c:
/* 0e07c */    ldr r3, pool_0e094
/* 0e07e */    b .L_0e078
.L_0e080:
/* 0e080 */    msr basepri, r3
/* 0e084 */    b .L_0e07a
/* 0e086 */    nop /* alignment */
pool_0e088:
/* 0e088 */    .word HW_SCB
pool_0e08c:
/* 0e08c */    .word 0xe000ef00
pool_0e090:
/* 0e090 */    .word 0x0801032f
pool_0e094:
/* 0e094 */    .word 0x08010332

fn_0e098:
/* 0e098 */    ldr r3, pool_0e0a4
/* 0e09a */    ldr r2, pool_0e0a8
/* 0e09c */    str r2, [r3]
/* 0e09e */    ldr r2, pool_0e0ac
/* 0e0a0 */    str r2, [r3, #4]
/* 0e0a2 */    bx lr
pool_0e0a4:
/* 0e0a4 */    .word 0x200039a8
pool_0e0a8:
/* 0e0a8 */    .word 0x20003cc8
pool_0e0ac:
/* 0e0ac */    .word 0x20010000

fn_0e0b0:
/* 0e0b0 */    ldr r3, pool_0e0d8
/* 0e0b2 */    push {r4, r5, lr}
/* 0e0b4 */    ldr r4, [r3]
/* 0e0b6 */    subs r5, r1, #1
/* 0e0b8 */    add r2, r4
/* 0e0ba */    rsbs r1, r1, #0
/* 0e0bc */    add r2, r5
/* 0e0be */    ands r2, r1
/* 0e0c0 */    ldr r1, [r3, #4]
/* 0e0c2 */    add r0, r2
/* 0e0c4 */    cmp r0, r1
/* 0e0c6 */    bhi .L_0e0d2
/* 0e0c8 */    cmp r0, r4
/* 0e0ca */    blo .L_0e0d2
/* 0e0cc */    str r0, [r3]
.L_0e0ce:
/* 0e0ce */    mov r0, r2
/* 0e0d0 */    pop {r4, r5, pc}
.L_0e0d2:
/* 0e0d2 */    movs r2, #0
/* 0e0d4 */    b .L_0e0ce
/* 0e0d6 */    nop /* alignment */
pool_0e0d8:
/* 0e0d8 */    .word 0x200039a8

fn_0e0dc:
/* 0e0dc */    push {r3, lr}
/* 0e0de */    movs r3, #0x30
/* 0e0e0 */    msr basepri, r3
/* 0e0e4 */    bl fn_0e0b0
/* 0e0e8 */    movs r3, #0
/* 0e0ea */    msr basepri, r3
/* 0e0ee */    pop {r3, pc}

hal_init:
/* 0e0f0 */    push {r3, lr}
/* 0e0f2 */    bl fn_0f328
/* 0e0f6 */    bl fn_0fba4
/* 0e0fa */    bl fn_0e6c8
/* 0e0fe */    bl fn_0e746
/* 0e102 */    bl fn_0e7e6
/* 0e106 */    bl fn_0e88c
/* 0e10a */    bl fn_0d02e
/* 0e10e */    pop.w {r3, lr}
/* 0e112 */    b.w .L_0e116
.L_0e116:
/* 0e116 */    b.w .L_10718

fn_0e11a:
/* 0e11a */    mov.w r3, #0x40000000
/* 0e11e */    ldr r0, [r3, #0x24]
/* 0e120 */    bx lr

fn_0e122:
/* 0e122 */    mov.w r3, #0x40000000
/* 0e126 */    movs r2, #0
/* 0e128 */    str r0, [r3, #0x34]
/* 0e12a */    str r2, [r3, #0x10]
/* 0e12c */    movs r2, #2
/* 0e12e */    str r2, [r3, #0xc]
/* 0e130 */    bx lr

fn_0e132:
/* 0e132 */    mov.w r3, #0x40000000
/* 0e136 */    movs r2, #0
/* 0e138 */    str r2, [r3, #0xc]
/* 0e13a */    bx lr

fn_0e13c:
/* 0e13c */    mov.w r3, #0x40000000
/* 0e140 */    str r0, [r3, #0x34]
/* 0e142 */    bx lr

fn_0e144:
/* 0e144 */    push {r4, r5, lr}
/* 0e146 */    ldr r4, [sp, #0xc]
/* 0e148 */    strb r1, [r0, #8]
/* 0e14a */    adds r3, #4
/* 0e14c */    mla r5, r4, r3, r2
/* 0e150 */    str r3, [r0, #0x1c]
/* 0e152 */    ldr r3, [sp, #0x10]
/* 0e154 */    str r3, [r0, #0x30]
/* 0e156 */    movs r1, #0
/* 0e158 */    ldr r3, [sp, #0x14]
/* 0e15a */    str r0, [r0]
/* 0e15c */    str r0, [r0, #4]
/* 0e15e */    str r1, [r0, #0xc]
/* 0e160 */    str r2, [r0, #0x14]
/* 0e162 */    str r2, [r0, #0x10]
/* 0e164 */    str r5, [r0, #0x18]
/* 0e166 */    str r4, [r0, #0x20]
/* 0e168 */    str r2, [r0, #0x24]
/* 0e16a */    str r1, [r0, #0x28]
/* 0e16c */    str r1, [r0, #0x2c]
/* 0e16e */    str r3, [r0, #0x34]
/* 0e170 */    pop {r4, r5, pc}

fn_0e172:
/* 0e172 */    ldr r1, [r0, #0x24]
/* 0e174 */    str r1, [r0, #0x14]
/* 0e176 */    movs r2, #0
/* 0e178 */    str r1, [r0, #0x10]
/* 0e17a */    str r2, [r0, #0xc]
/* 0e17c */    str r2, [r0, #0x28]
/* 0e17e */    str r2, [r0, #0x2c]
/* 0e180 */    mvn r1, #1
/* 0e184 */    b.w fn_0df66

fn_0e188:
/* 0e188 */    ldr r3, [r0, #0x10]
/* 0e18a */    ldr r2, [r0, #0x14]
/* 0e18c */    cmp r3, r2
/* 0e18e */    bne .L_0e194
/* 0e190 */    ldr r2, [r0, #0xc]
/* 0e192 */    cbnz r2, .L_0e198
.L_0e194:
/* 0e194 */    adds r0, r3, #4
/* 0e196 */    bx lr
.L_0e198:
/* 0e198 */    movs r0, #0
/* 0e19a */    bx lr

fn_0e19c:
/* 0e19c */    ldr r3, [r0, #0x10]
/* 0e19e */    str r1, [r3]
/* 0e1a0 */    ldr r2, [r0, #0xc]
/* 0e1a2 */    adds r2, #1
/* 0e1a4 */    str r2, [r0, #0xc]
/* 0e1a6 */    ldr r2, [r0, #0x1c]
/* 0e1a8 */    add r3, r2
/* 0e1aa */    ldr r2, [r0, #0x18]
/* 0e1ac */    str r3, [r0, #0x10]
/* 0e1ae */    cmp r3, r2
/* 0e1b0 */    itt hs
/* 0e1b2 */    ldrhs r3, [r0, #0x24]
/* 0e1b4 */    strhs r3, [r0, #0x10]
/* 0e1b6 */    movs r1, #0
/* 0e1b8 */    b.w fn_0df50

fn_0e1bc:
/* 0e1bc */    push {r3, r4, r5, lr}
/* 0e1be */    mov r4, r0
/* 0e1c0 */    mov r5, r1
.L_0e1c2:
/* 0e1c2 */    ldr r3, [r4, #0xc]
/* 0e1c4 */    cbz r3, .L_0e1d6
/* 0e1c6 */    ldr r2, [r4, #0x14]
/* 0e1c8 */    adds r3, r2, #4
/* 0e1ca */    ldr r2, [r2]
/* 0e1cc */    str r3, [r4, #0x28]
/* 0e1ce */    add r3, r2
/* 0e1d0 */    str r3, [r4, #0x2c]
/* 0e1d2 */    movs r0, #0
/* 0e1d4 */    b .L_0e1e6
.L_0e1d6:
/* 0e1d6 */    ldrb r3, [r4, #8]
/* 0e1d8 */    cbnz r3, .L_0e1e8
/* 0e1da */    mov r1, r5
/* 0e1dc */    mov r0, r4
/* 0e1de */    bl fn_0df30
/* 0e1e2 */    cmp r0, #0
/* 0e1e4 */    bge .L_0e1c2
.L_0e1e6:
/* 0e1e6 */    pop {r3, r4, r5, pc}
.L_0e1e8:
/* 0e1e8 */    mvn r0, #1
/* 0e1ec */    b .L_0e1e6

fn_0e1ee:
/* 0e1ee */    ldr r3, [r0, #0xc]
/* 0e1f0 */    ldr r2, [r0, #0x1c]
/* 0e1f2 */    subs r3, #1
/* 0e1f4 */    str r3, [r0, #0xc]
/* 0e1f6 */    ldr r3, [r0, #0x14]
/* 0e1f8 */    add r3, r2
/* 0e1fa */    ldr r2, [r0, #0x18]
/* 0e1fc */    str r3, [r0, #0x14]
/* 0e1fe */    cmp r3, r2
/* 0e200 */    itt hs
/* 0e202 */    ldrhs r3, [r0, #0x24]
/* 0e204 */    strhs r3, [r0, #0x14]
/* 0e206 */    movs r3, #0
/* 0e208 */    str r3, [r0, #0x28]
/* 0e20a */    ldr r3, [r0, #0x30]
/* 0e20c */    cbz r3, .L_0e210
/* 0e20e */    bx r3
.L_0e210:
/* 0e210 */    bx lr

fn_0e212:
/* 0e212 */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0e216 */    mov r4, r0
/* 0e218 */    mov r7, r1
/* 0e21a */    mov sb, r2
/* 0e21c */    mov sl, r3
/* 0e21e */    mov.w r8, #0x30
/* 0e222 */    msr basepri, r8
/* 0e226 */    movs r6, #0
/* 0e228 */    mov fp, r6
.L_0e22a:
/* 0e22a */    ldr r5, [r4, #0x28]
/* 0e22c */    cbnz r5, .L_0e242
/* 0e22e */    mov r1, sl
/* 0e230 */    mov r0, r4
/* 0e232 */    bl fn_0e1bc
/* 0e236 */    cbz r0, .L_0e242
/* 0e238 */    msr basepri, r5
.L_0e23c:
/* 0e23c */    mov r0, r6
/* 0e23e */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0e242:
/* 0e242 */    ldr r1, [r4, #0x28]
/* 0e244 */    ldr r5, [r4, #0x2c]
/* 0e246 */    sub.w r3, sb, r6
/* 0e24a */    subs r5, r5, r1
/* 0e24c */    cmp r5, r3
/* 0e24e */    it hs
/* 0e250 */    movhs r5, r3
/* 0e252 */    cmp r5, #0x40
/* 0e254 */    bls .L_0e282
/* 0e256 */    mov r0, r7
/* 0e258 */    movs r2, #0x40
/* 0e25a */    bl lib_memcpy
/* 0e25e */    ldr r3, [r4, #0x28]
/* 0e260 */    adds r7, #0x40
/* 0e262 */    adds r3, #0x40
/* 0e264 */    adds r6, #0x40
.L_0e266:
/* 0e266 */    ldr r2, [r4, #0x2c]
/* 0e268 */    str r3, [r4, #0x28]
/* 0e26a */    cmp r2, r3
/* 0e26c */    bhi .L_0e274
/* 0e26e */    mov r0, r4
/* 0e270 */    bl fn_0e1ee
.L_0e274:
/* 0e274 */    msr basepri, fp
/* 0e278 */    cmp r6, sb
/* 0e27a */    bhs .L_0e23c
/* 0e27c */    msr basepri, r8
/* 0e280 */    b .L_0e22a
.L_0e282:
/* 0e282 */    mov r0, r7
/* 0e284 */    mov r2, r5
/* 0e286 */    bl lib_memcpy
/* 0e28a */    ldr r3, [r4, #0x28]
/* 0e28c */    add r7, r5
/* 0e28e */    add r3, r5
/* 0e290 */    add r6, r5
/* 0e292 */    b .L_0e266

fn_0e294:
/* 0e294 */    push {r4, lr}
/* 0e296 */    ldr r4, [sp, #8]
/* 0e298 */    strb r1, [r0, #8]
/* 0e29a */    adds r3, #4
/* 0e29c */    mla r1, r3, r4, r2
/* 0e2a0 */    str r3, [r0, #0x1c]
/* 0e2a2 */    movs r3, #0
/* 0e2a4 */    str r3, [r0, #0x28]
/* 0e2a6 */    str r3, [r0, #0x2c]
/* 0e2a8 */    ldr r3, [sp, #0xc]
/* 0e2aa */    str r3, [r0, #0x30]
/* 0e2ac */    ldr r3, [sp, #0x10]
/* 0e2ae */    str r0, [r0]
/* 0e2b0 */    str r0, [r0, #4]
/* 0e2b2 */    str r4, [r0, #0xc]
/* 0e2b4 */    str r2, [r0, #0x14]
/* 0e2b6 */    str r2, [r0, #0x10]
/* 0e2b8 */    str r1, [r0, #0x18]
/* 0e2ba */    str r4, [r0, #0x20]
/* 0e2bc */    str r2, [r0, #0x24]
/* 0e2be */    str r3, [r0, #0x34]
/* 0e2c0 */    pop {r4, pc}

fn_0e2c2:
/* 0e2c2 */    ldr r2, [r0, #0x20]
/* 0e2c4 */    str r2, [r0, #0xc]
/* 0e2c6 */    ldr r2, [r0, #0x24]
/* 0e2c8 */    str r2, [r0, #0x14]
/* 0e2ca */    str r2, [r0, #0x10]
/* 0e2cc */    movs r2, #0
/* 0e2ce */    str r2, [r0, #0x28]
/* 0e2d0 */    str r2, [r0, #0x2c]
/* 0e2d2 */    mvn r1, #1
/* 0e2d6 */    b.w fn_0df66

fn_0e2da:
/* 0e2da */    mov r3, r0
/* 0e2dc */    ldr r0, [r0, #0x14]
/* 0e2de */    ldr r2, [r3, #0x10]
/* 0e2e0 */    cmp r2, r0
/* 0e2e2 */    bne .L_0e2e8
/* 0e2e4 */    ldr r3, [r3, #0xc]
/* 0e2e6 */    cbnz r3, .L_0e2f0
.L_0e2e8:
/* 0e2e8 */    ldr r3, [r0], #4
.L_0e2ec:
/* 0e2ec */    str r3, [r1]
/* 0e2ee */    bx lr
.L_0e2f0:
/* 0e2f0 */    movs r3, #0
/* 0e2f2 */    mov r0, r3
/* 0e2f4 */    b .L_0e2ec

fn_0e2f6:
/* 0e2f6 */    ldr r3, [r0, #0xc]
/* 0e2f8 */    ldr r2, [r0, #0x1c]
/* 0e2fa */    adds r3, #1
/* 0e2fc */    str r3, [r0, #0xc]
/* 0e2fe */    ldr r3, [r0, #0x14]
/* 0e300 */    add r3, r2
/* 0e302 */    ldr r2, [r0, #0x18]
/* 0e304 */    str r3, [r0, #0x14]
/* 0e306 */    cmp r3, r2
/* 0e308 */    itt hs
/* 0e30a */    ldrhs r3, [r0, #0x24]
/* 0e30c */    strhs r3, [r0, #0x14]
/* 0e30e */    movs r1, #0
/* 0e310 */    b.w fn_0df50

fn_0e314:
/* 0e314 */    push {r3, r4, r5, lr}
/* 0e316 */    mov r4, r0
/* 0e318 */    mov r5, r1
.L_0e31a:
/* 0e31a */    ldr r3, [r4, #0xc]
/* 0e31c */    cbz r3, .L_0e32e
/* 0e31e */    ldr r3, [r4, #0x10]
/* 0e320 */    adds r2, r3, #4
/* 0e322 */    str r2, [r4, #0x28]
/* 0e324 */    ldr r2, [r4, #0x1c]
/* 0e326 */    add r3, r2
/* 0e328 */    str r3, [r4, #0x2c]
/* 0e32a */    movs r0, #0
/* 0e32c */    b .L_0e33e
.L_0e32e:
/* 0e32e */    ldrb r3, [r4, #8]
/* 0e330 */    cbnz r3, .L_0e340
/* 0e332 */    mov r1, r5
/* 0e334 */    mov r0, r4
/* 0e336 */    bl fn_0df30
/* 0e33a */    cmp r0, #0
/* 0e33c */    bge .L_0e31a
.L_0e33e:
/* 0e33e */    pop {r3, r4, r5, pc}
.L_0e340:
/* 0e340 */    mvn r0, #1
/* 0e344 */    b .L_0e33e

fn_0e346:
/* 0e346 */    ldr r3, [r0, #0x10]
/* 0e348 */    str r1, [r3]
/* 0e34a */    ldr r2, [r0, #0xc]
/* 0e34c */    subs r2, #1
/* 0e34e */    str r2, [r0, #0xc]
/* 0e350 */    ldr r2, [r0, #0x1c]
/* 0e352 */    add r3, r2
/* 0e354 */    ldr r2, [r0, #0x18]
/* 0e356 */    str r3, [r0, #0x10]
/* 0e358 */    cmp r3, r2
/* 0e35a */    itt hs
/* 0e35c */    ldrhs r3, [r0, #0x24]
/* 0e35e */    strhs r3, [r0, #0x10]
/* 0e360 */    movs r3, #0
/* 0e362 */    str r3, [r0, #0x28]
/* 0e364 */    ldr r3, [r0, #0x30]
/* 0e366 */    cbz r3, .L_0e36a
/* 0e368 */    bx r3
.L_0e36a:
/* 0e36a */    bx lr

fn_0e36c:
/* 0e36c */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0e370 */    mov r4, r0
/* 0e372 */    mov r7, r1
/* 0e374 */    mov sb, r2
/* 0e376 */    mov sl, r3
/* 0e378 */    mov.w r8, #0x30
/* 0e37c */    msr basepri, r8
/* 0e380 */    movs r6, #0
/* 0e382 */    mov fp, r6
.L_0e384:
/* 0e384 */    ldr r5, [r4, #0x28]
/* 0e386 */    cbnz r5, .L_0e39c
/* 0e388 */    mov r1, sl
/* 0e38a */    mov r0, r4
/* 0e38c */    bl fn_0e314
/* 0e390 */    cbz r0, .L_0e39c
/* 0e392 */    msr basepri, r5
.L_0e396:
/* 0e396 */    mov r0, r6
/* 0e398 */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0e39c:
/* 0e39c */    ldr r0, [r4, #0x28]
/* 0e39e */    ldr r5, [r4, #0x2c]
/* 0e3a0 */    sub.w r3, sb, r6
/* 0e3a4 */    subs r5, r5, r0
/* 0e3a6 */    cmp r5, r3
/* 0e3a8 */    it hs
/* 0e3aa */    movhs r5, r3
/* 0e3ac */    cmp r5, #0x40
/* 0e3ae */    bls .L_0e3e0
/* 0e3b0 */    mov r1, r7
/* 0e3b2 */    movs r2, #0x40
/* 0e3b4 */    bl lib_memcpy
/* 0e3b8 */    ldr r3, [r4, #0x28]
/* 0e3ba */    adds r7, #0x40
/* 0e3bc */    adds r3, #0x40
/* 0e3be */    adds r6, #0x40
.L_0e3c0:
/* 0e3c0 */    ldr r2, [r4, #0x2c]
/* 0e3c2 */    str r3, [r4, #0x28]
/* 0e3c4 */    cmp r2, r3
/* 0e3c6 */    bhi .L_0e3d2
/* 0e3c8 */    ldr r1, [r4, #0x1c]
/* 0e3ca */    mov r0, r4
/* 0e3cc */    subs r1, #4
/* 0e3ce */    bl fn_0e346
.L_0e3d2:
/* 0e3d2 */    msr basepri, fp
/* 0e3d6 */    cmp r6, sb
/* 0e3d8 */    bhs .L_0e396
/* 0e3da */    msr basepri, r8
/* 0e3de */    b .L_0e384
.L_0e3e0:
/* 0e3e0 */    mov r1, r7
/* 0e3e2 */    mov r2, r5
/* 0e3e4 */    bl lib_memcpy
/* 0e3e8 */    ldr r3, [r4, #0x28]
/* 0e3ea */    add r7, r5
/* 0e3ec */    add r3, r5
/* 0e3ee */    add r6, r5
/* 0e3f0 */    b .L_0e3c0

fn_0e3f2:
/* 0e3f2 */    push {r3, lr}
/* 0e3f4 */    movs r2, #0x30
/* 0e3f6 */    msr basepri, r2
/* 0e3fa */    ldr r1, [r0, #0x28]
/* 0e3fc */    cbz r1, .L_0e40a
/* 0e3fe */    ldr r3, [r0, #0x10]
/* 0e400 */    subs r1, #4
/* 0e402 */    subs r1, r1, r3
/* 0e404 */    beq .L_0e40a
/* 0e406 */    bl fn_0e346
.L_0e40a:
/* 0e40a */    movs r3, #0
/* 0e40c */    msr basepri, r3
/* 0e410 */    pop {r3, pc}

fn_0e412:
/* 0e412 */    push {r3, r4, r5, r6, r7, lr}
/* 0e414 */    mov r5, r2
/* 0e416 */    ldr r2, [r0, #8]
/* 0e418 */    ldr r6, [r0, #0x10]
/* 0e41a */    cmp r2, r5
/* 0e41c */    mov r3, r1
/* 0e41e */    ldr r1, [r0, #0x18]
/* 0e420 */    it lo
/* 0e422 */    ldrlo r5, [r0, #8]
/* 0e424 */    subs r6, r6, r1
/* 0e426 */    cmp r5, r6
/* 0e428 */    mov r4, r0
/* 0e42a */    bhs .L_0e444
/* 0e42c */    mov r2, r5
/* 0e42e */    mov r0, r3
/* 0e430 */    bl lib_memcpy
/* 0e434 */    ldr r2, [r4, #0x18]
/* 0e436 */    add r2, r5
.L_0e438:
/* 0e438 */    ldr r3, [r4, #8]
/* 0e43a */    str r2, [r4, #0x18]
/* 0e43c */    subs r3, r3, r5
/* 0e43e */    str r3, [r4, #8]
/* 0e440 */    mov r0, r5
/* 0e442 */    pop {r3, r4, r5, r6, r7, pc}
.L_0e444:
/* 0e444 */    bls .L_0e460
/* 0e446 */    mov r0, r3
/* 0e448 */    mov r2, r6
/* 0e44a */    bl lib_memcpy
/* 0e44e */    subs r7, r5, r6
/* 0e450 */    mov r2, r7
/* 0e452 */    ldr r1, [r4, #0xc]
/* 0e454 */    add r0, r6
/* 0e456 */    bl lib_memcpy
/* 0e45a */    ldr r3, [r4, #0xc]
/* 0e45c */    adds r2, r3, r7
/* 0e45e */    b .L_0e438
.L_0e460:
/* 0e460 */    mov r2, r5
/* 0e462 */    mov r0, r3
/* 0e464 */    bl lib_memcpy
/* 0e468 */    ldr r2, [r4, #0xc]
/* 0e46a */    b .L_0e438

fn_0e46c:
/* 0e46c */    ldr r3, [r0, #8]
/* 0e46e */    push.w {r4, r5, r6, r7, r8, lr}
/* 0e472 */    mov r4, r0
/* 0e474 */    cmp r3, r2
/* 0e476 */    mov r5, r2
/* 0e478 */    ldr r7, [r4, #0x10]
/* 0e47a */    it lo
/* 0e47c */    ldrlo r5, [r0, #8]
/* 0e47e */    ldr r0, [r0, #0x14]
/* 0e480 */    subs r7, r7, r0
/* 0e482 */    cmp r5, r7
/* 0e484 */    mov r6, r1
/* 0e486 */    bhs .L_0e4a0
/* 0e488 */    mov r2, r5
/* 0e48a */    bl lib_memcpy
/* 0e48e */    ldr r2, [r4, #0x14]
/* 0e490 */    add r2, r5
.L_0e492:
/* 0e492 */    ldr r3, [r4, #8]
/* 0e494 */    str r2, [r4, #0x14]
/* 0e496 */    subs r3, r3, r5
/* 0e498 */    str r3, [r4, #8]
/* 0e49a */    mov r0, r5
/* 0e49c */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0e4a0:
/* 0e4a0 */    bls .L_0e4be
/* 0e4a2 */    mov r2, r7
/* 0e4a4 */    sub.w r8, r5, r7
/* 0e4a8 */    bl lib_memcpy
/* 0e4ac */    mov r2, r8
/* 0e4ae */    ldr r0, [r4, #0xc]
/* 0e4b0 */    adds r1, r6, r7
/* 0e4b2 */    bl lib_memcpy
/* 0e4b6 */    ldr r3, [r4, #0xc]
/* 0e4b8 */    add.w r2, r3, r8
/* 0e4bc */    b .L_0e492
.L_0e4be:
/* 0e4be */    mov r2, r5
/* 0e4c0 */    bl lib_memcpy
/* 0e4c4 */    ldr r2, [r4, #0xc]
/* 0e4c6 */    b .L_0e492

fn_0e4c8:
/* 0e4c8 */    push {r4, lr}
/* 0e4ca */    movs r4, #0
/* 0e4cc */    str r1, [r0, #0xc]
/* 0e4ce */    str r1, [r0, #0x18]
/* 0e4d0 */    str r1, [r0, #0x14]
/* 0e4d2 */    str r3, [r0, #0x1c]
/* 0e4d4 */    add r1, r2
/* 0e4d6 */    ldr r3, [sp, #8]
/* 0e4d8 */    str r0, [r0]
/* 0e4da */    str r0, [r0, #4]
/* 0e4dc */    str r4, [r0, #8]
/* 0e4de */    str r1, [r0, #0x10]
/* 0e4e0 */    str r3, [r0, #0x20]
/* 0e4e2 */    pop {r4, pc}

fn_0e4e4:
/* 0e4e4 */    push {r3, lr}
/* 0e4e6 */    ldr r2, [r0, #0x18]
/* 0e4e8 */    ldr r3, [r0, #0x14]
/* 0e4ea */    cmp r3, r2
/* 0e4ec */    bne .L_0e4f2
/* 0e4ee */    ldr r2, [r0, #8]
/* 0e4f0 */    cbnz r2, .L_0e514
.L_0e4f2:
/* 0e4f2 */    ldr r2, [r0, #8]
/* 0e4f4 */    adds r2, #1
/* 0e4f6 */    str r2, [r0, #8]
/* 0e4f8 */    adds r2, r3, #1
/* 0e4fa */    str r2, [r0, #0x14]
/* 0e4fc */    strb r1, [r3]
/* 0e4fe */    ldr r3, [r0, #0x10]
/* 0e500 */    ldr r2, [r0, #0x14]
/* 0e502 */    cmp r2, r3
/* 0e504 */    itt hs
/* 0e506 */    ldrhs r3, [r0, #0xc]
/* 0e508 */    strhs r3, [r0, #0x14]
/* 0e50a */    movs r1, #0
/* 0e50c */    bl fn_0df50
/* 0e510 */    movs r0, #0
.L_0e512:
/* 0e512 */    pop {r3, pc}
.L_0e514:
/* 0e514 */    mov.w r0, #-1
/* 0e518 */    b .L_0e512

fn_0e51a:
/* 0e51a */    push {r4, r5, r6, lr}
/* 0e51c */    movs r3, #0x30
/* 0e51e */    mov r4, r0
/* 0e520 */    mov r5, r1
/* 0e522 */    msr basepri, r3
.L_0e526:
/* 0e526 */    ldr r6, [r4, #8]
/* 0e528 */    cbz r6, .L_0e554
/* 0e52a */    ldr r3, [r4, #8]
/* 0e52c */    ldr r2, [r4, #0x18]
/* 0e52e */    subs r3, #1
/* 0e530 */    str r3, [r4, #8]
/* 0e532 */    adds r3, r2, #1
/* 0e534 */    str r3, [r4, #0x18]
/* 0e536 */    ldrb r5, [r2]
/* 0e538 */    ldr r2, [r4, #0x10]
/* 0e53a */    cmp r3, r2
/* 0e53c */    itt hs
/* 0e53e */    ldrhs r3, [r4, #0xc]
/* 0e540 */    strhs r3, [r4, #0x18]
/* 0e542 */    ldr r3, [r4, #0x1c]
/* 0e544 */    cbz r3, .L_0e54a
/* 0e546 */    mov r0, r4
/* 0e548 */    blx r3
.L_0e54a:
/* 0e54a */    movs r3, #0
/* 0e54c */    msr basepri, r3
/* 0e550 */    mov r0, r5
/* 0e552 */    b .L_0e564
.L_0e554:
/* 0e554 */    mov r1, r5
/* 0e556 */    mov r0, r4
/* 0e558 */    bl fn_0df30
/* 0e55c */    cmp r0, #0
/* 0e55e */    bge .L_0e526
/* 0e560 */    msr basepri, r6
.L_0e564:
/* 0e564 */    pop {r4, r5, r6, pc}
.L_0e566:
/* 0e566 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0e56a */    mov r5, r0
/* 0e56c */    mov r7, r1
/* 0e56e */    mov r4, r2
/* 0e570 */    mov sb, r3
/* 0e572 */    ldr.w sl, [r0, #0x1c]
/* 0e576 */    mov.w r8, #0x30
/* 0e57a */    msr basepri, r8
/* 0e57e */    mov.w fp, #0
/* 0e582 */    mov r6, r2
.L_0e584:
/* 0e584 */    cbz r6, .L_0e5a0
.L_0e586:
/* 0e586 */    mov r2, r6
/* 0e588 */    mov r1, r7
/* 0e58a */    mov r0, r5
/* 0e58c */    bl fn_0e412
/* 0e590 */    mov r3, r0
/* 0e592 */    cbnz r0, .L_0e5ae
/* 0e594 */    mov r1, sb
/* 0e596 */    mov r0, r5
/* 0e598 */    bl fn_0df30
/* 0e59c */    cmp r0, #0
/* 0e59e */    beq .L_0e586
.L_0e5a0:
/* 0e5a0 */    movs r3, #0
/* 0e5a2 */    msr basepri, r3
/* 0e5a6 */    subs r0, r4, r6
/* 0e5a8 */    add sp, #0xc
/* 0e5aa */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0e5ae:
/* 0e5ae */    cmp.w sl, #0
/* 0e5b2 */    beq .L_0e5bc
/* 0e5b4 */    str r0, [sp, #4]
/* 0e5b6 */    mov r0, r5
/* 0e5b8 */    blx sl
/* 0e5ba */    ldr r3, [sp, #4]
.L_0e5bc:
/* 0e5bc */    msr basepri, fp
/* 0e5c0 */    subs r6, r6, r3
/* 0e5c2 */    add r7, r3
/* 0e5c4 */    msr basepri, r8
/* 0e5c8 */    b .L_0e584

fn_0e5ca:
/* 0e5ca */    str r1, [r0, #0xc]
/* 0e5cc */    str r1, [r0, #0x18]
/* 0e5ce */    str r1, [r0, #0x14]
/* 0e5d0 */    str r3, [r0, #0x1c]
/* 0e5d2 */    add r1, r2
/* 0e5d4 */    ldr r3, [sp]
/* 0e5d6 */    str r0, [r0]
/* 0e5d8 */    str r0, [r0, #4]
/* 0e5da */    str r2, [r0, #8]
/* 0e5dc */    str r1, [r0, #0x10]
/* 0e5de */    str r3, [r0, #0x20]
/* 0e5e0 */    bx lr
.L_0e5e2:
/* 0e5e2 */    push {r3, r4, r5, r6, r7, lr}
/* 0e5e4 */    mov r4, r0
/* 0e5e6 */    mov r5, r1
/* 0e5e8 */    mov r6, r2
/* 0e5ea */    movs r3, #0x30
/* 0e5ec */    msr basepri, r3
.L_0e5f0:
/* 0e5f0 */    ldr r7, [r4, #8]
/* 0e5f2 */    cbz r7, .L_0e61e
/* 0e5f4 */    ldr r3, [r4, #8]
/* 0e5f6 */    subs r3, #1
/* 0e5f8 */    str r3, [r4, #8]
/* 0e5fa */    ldr r3, [r4, #0x14]
/* 0e5fc */    adds r2, r3, #1
/* 0e5fe */    str r2, [r4, #0x14]
/* 0e600 */    strb r5, [r3]
/* 0e602 */    ldr r3, [r4, #0x10]
/* 0e604 */    ldr r2, [r4, #0x14]
/* 0e606 */    cmp r2, r3
/* 0e608 */    itt hs
/* 0e60a */    ldrhs r3, [r4, #0xc]
/* 0e60c */    strhs r3, [r4, #0x14]
/* 0e60e */    ldr r3, [r4, #0x1c]
/* 0e610 */    cbz r3, .L_0e616
/* 0e612 */    mov r0, r4
/* 0e614 */    blx r3
.L_0e616:
/* 0e616 */    movs r0, #0
/* 0e618 */    msr basepri, r0
/* 0e61c */    b .L_0e62e
.L_0e61e:
/* 0e61e */    mov r1, r6
/* 0e620 */    mov r0, r4
/* 0e622 */    bl fn_0df30
/* 0e626 */    cmp r0, #0
/* 0e628 */    bge .L_0e5f0
/* 0e62a */    msr basepri, r7
.L_0e62e:
/* 0e62e */    pop {r3, r4, r5, r6, r7, pc}

fn_0e630:
/* 0e630 */    ldr r3, [r0, #0x18]
/* 0e632 */    ldr r2, [r0, #0x14]
/* 0e634 */    cmp r2, r3
/* 0e636 */    push {r4, lr}
/* 0e638 */    bne .L_0e63e
/* 0e63a */    ldr r2, [r0, #8]
/* 0e63c */    cbnz r2, .L_0e65e
.L_0e63e:
/* 0e63e */    ldr r2, [r0, #8]
/* 0e640 */    adds r2, #1
/* 0e642 */    str r2, [r0, #8]
/* 0e644 */    adds r2, r3, #1
/* 0e646 */    str r2, [r0, #0x18]
/* 0e648 */    ldrb r4, [r3]
/* 0e64a */    ldr r3, [r0, #0x10]
/* 0e64c */    cmp r2, r3
/* 0e64e */    itt hs
/* 0e650 */    ldrhs r3, [r0, #0xc]
/* 0e652 */    strhs r3, [r0, #0x18]
/* 0e654 */    movs r1, #0
/* 0e656 */    bl fn_0df50
/* 0e65a */    mov r0, r4
.L_0e65c:
/* 0e65c */    pop {r4, pc}
.L_0e65e:
/* 0e65e */    mov.w r0, #-1
/* 0e662 */    b .L_0e65c
.L_0e664:
/* 0e664 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0e668 */    mov r5, r0
/* 0e66a */    mov r7, r1
/* 0e66c */    mov r4, r2
/* 0e66e */    mov sb, r3
/* 0e670 */    ldr.w sl, [r0, #0x1c]
/* 0e674 */    mov.w r8, #0x30
/* 0e678 */    msr basepri, r8
/* 0e67c */    mov.w fp, #0
/* 0e680 */    mov r6, r2
.L_0e682:
/* 0e682 */    cbz r6, .L_0e69e
.L_0e684:
/* 0e684 */    mov r2, r6
/* 0e686 */    mov r1, r7
/* 0e688 */    mov r0, r5
/* 0e68a */    bl fn_0e46c
/* 0e68e */    mov r3, r0
/* 0e690 */    cbnz r0, .L_0e6ac
/* 0e692 */    mov r1, sb
/* 0e694 */    mov r0, r5
/* 0e696 */    bl fn_0df30
/* 0e69a */    cmp r0, #0
/* 0e69c */    beq .L_0e684
.L_0e69e:
/* 0e69e */    movs r3, #0
/* 0e6a0 */    msr basepri, r3
/* 0e6a4 */    subs r0, r4, r6
/* 0e6a6 */    add sp, #0xc
/* 0e6a8 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0e6ac:
/* 0e6ac */    cmp.w sl, #0
/* 0e6b0 */    beq .L_0e6ba
/* 0e6b2 */    str r0, [sp, #4]
/* 0e6b4 */    mov r0, r5
/* 0e6b6 */    blx sl
/* 0e6b8 */    ldr r3, [sp, #4]
.L_0e6ba:
/* 0e6ba */    msr basepri, fp
/* 0e6be */    subs r6, r6, r3
/* 0e6c0 */    add r7, r3
/* 0e6c2 */    msr basepri, r8
/* 0e6c6 */    b .L_0e682

fn_0e6c8:
/* 0e6c8 */    b.w .L_0f4b0

fn_0e6cc:
/* 0e6cc */    movs r3, #1
/* 0e6ce */    strb r3, [r0]
/* 0e6d0 */    movs r3, #0
/* 0e6d2 */    str r3, [r0, #4]
/* 0e6d4 */    str r3, [r0, #8]
/* 0e6d6 */    str r3, [r0, #0xc]
/* 0e6d8 */    str r3, [r0, #0x10]
/* 0e6da */    str r3, [r0, #0x14]
/* 0e6dc */    adds r0, #0x18
/* 0e6de */    b.w .L_0df82

fn_0e6e2:
/* 0e6e2 */    push {r4, lr}
/* 0e6e4 */    movs r3, #0x30
/* 0e6e6 */    mov r4, r0
/* 0e6e8 */    msr basepri, r3
/* 0e6ec */    str r1, [r0, #4]
/* 0e6ee */    bl fn_0f4f8
/* 0e6f2 */    movs r3, #2
/* 0e6f4 */    strb r3, [r4]
/* 0e6f6 */    movs r0, #0
/* 0e6f8 */    msr basepri, r0
/* 0e6fc */    pop {r4, pc}
.L_0e6fe:
/* 0e6fe */    push {r4, lr}
/* 0e700 */    movs r3, #0x30
/* 0e702 */    mov r4, r0
/* 0e704 */    msr basepri, r3
/* 0e708 */    bl fn_0f560
/* 0e70c */    movs r3, #0
/* 0e70e */    movs r2, #1
/* 0e710 */    str r3, [r4, #4]
/* 0e712 */    strb r2, [r4]
/* 0e714 */    msr basepri, r3
/* 0e718 */    pop {r4, pc}

fn_0e71a:
/* 0e71a */    push {r3, r4, r5, lr}
/* 0e71c */    mov r4, r0
/* 0e71e */    movs r5, #0x30
/* 0e720 */    msr basepri, r5
/* 0e724 */    str r3, [r0, #0xc]
/* 0e726 */    movs r3, #3
/* 0e728 */    str r2, [r0, #8]
/* 0e72a */    str r1, [r0, #0x10]
/* 0e72c */    strb r3, [r4], #0x14
/* 0e730 */    bl fn_0f5a0
/* 0e734 */    mov.w r1, #-1
/* 0e738 */    mov r0, r4
/* 0e73a */    bl fn_0df00
/* 0e73e */    movs r3, #0
/* 0e740 */    msr basepri, r3
/* 0e744 */    pop {r3, r4, r5, pc}

fn_0e746:
/* 0e746 */    b.w tim3_init

fn_0e74a:
/* 0e74a */    movs r3, #1
/* 0e74c */    strb r3, [r0]
/* 0e74e */    movs r3, #0
/* 0e750 */    str r3, [r0, #4]
/* 0e752 */    str r3, [r0, #0xc]
/* 0e754 */    strb r3, [r0, #0x10]
/* 0e756 */    bx lr

fn_0e758:
/* 0e758 */    push {r3, r4, r5, lr}
/* 0e75a */    mov r4, r0
/* 0e75c */    movs r3, #0x30
/* 0e75e */    msr basepri, r3
/* 0e762 */    movs r5, #0
/* 0e764 */    ldr r3, [r1, #4]
/* 0e766 */    str r3, [r0, #8]
/* 0e768 */    str r1, [r0, #4]
/* 0e76a */    str r5, [r0, #0xc]
/* 0e76c */    bl fn_107a8
/* 0e770 */    movs r3, #2
/* 0e772 */    strb r3, [r4]
/* 0e774 */    msr basepri, r5
/* 0e778 */    mov r0, r5
/* 0e77a */    pop {r3, r4, r5, pc}
.L_0e77c:
/* 0e77c */    push {r3, r4, r5, lr}
/* 0e77e */    movs r5, #0x30
/* 0e780 */    msr basepri, r5
/* 0e784 */    movs r5, #1
/* 0e786 */    ldr r4, [r0, #0xc]
/* 0e788 */    lsls r5, r1
/* 0e78a */    orrs r4, r5
/* 0e78c */    str r4, [r0, #0xc]
/* 0e78e */    bl fn_10900
/* 0e792 */    movs r3, #0
/* 0e794 */    msr basepri, r3
/* 0e798 */    pop {r3, r4, r5, pc}

fn_0e79a:
/* 0e79a */    adds r0, #0xc
/* 0e79c */    b.w .L_0e566

fn_0e7a0:
/* 0e7a0 */    mov.w r3, #-1
/* 0e7a4 */    adds r0, #0xc
/* 0e7a6 */    b.w .L_0e566

fn_0e7aa:
/* 0e7aa */    adds r0, #0x30
/* 0e7ac */    b.w .L_0e664

fn_0e7b0:
/* 0e7b0 */    mov.w r3, #-1
/* 0e7b4 */    adds r0, #0x30
/* 0e7b6 */    b.w .L_0e664

fn_0e7ba:
/* 0e7ba */    adds r0, #0xc
/* 0e7bc */    b.w fn_0e51a

fn_0e7c0:
/* 0e7c0 */    mov.w r1, #-1
/* 0e7c4 */    adds r0, #0xc
/* 0e7c6 */    b.w fn_0e51a

fn_0e7ca:
/* 0e7ca */    adds r0, #0x30
/* 0e7cc */    b.w .L_0e5e2

fn_0e7d0:
/* 0e7d0 */    mov.w r2, #-1
/* 0e7d4 */    adds r0, #0x30
/* 0e7d6 */    b.w .L_0e5e2

fn_0e7da:
/* 0e7da */    cmp r1, #1
/* 0e7dc */    ite ne
/* 0e7de */    mvnne r0, #0x13
/* 0e7e2 */    moveq r0, #0
/* 0e7e4 */    bx lr

fn_0e7e6:
/* 0e7e6 */    b.w .L_10978
/* 0e7ea */    .space 2, 0

fn_0e7ec:
/* 0e7ec */    push {r0, r1, r2, r4, r5, lr}
/* 0e7ee */    mov r5, r2
/* 0e7f0 */    mov r2, r0
/* 0e7f2 */    mov r3, r1
/* 0e7f4 */    ldr r1, pool_0e828
/* 0e7f6 */    str r1, [r2], #4
/* 0e7fa */    str r2, [r0, #4]
/* 0e7fc */    movs r2, #1
/* 0e7fe */    mov r4, r0
/* 0e800 */    strb r2, [r0, #8]
/* 0e802 */    add.w r1, r0, #0x54
/* 0e806 */    str r0, [sp]
/* 0e808 */    movs r2, #0x80
/* 0e80a */    adds r0, #0xc
/* 0e80c */    bl fn_0e4c8
/* 0e810 */    str r4, [sp]
/* 0e812 */    mov r3, r5
/* 0e814 */    movs r2, #0x80
/* 0e816 */    add.w r1, r4, #0xd4
/* 0e81a */    add.w r0, r4, #0x30
/* 0e81e */    bl fn_0e5ca
/* 0e822 */    add sp, #0xc
/* 0e824 */    pop {r4, r5, pc}
/* 0e826 */    nop /* alignment */
pool_0e828:
/* 0e828 */    .word 0x08021abc
.L_0e82c:
/* 0e82c */    push {r4, lr}
/* 0e82e */    movs r3, #0x30
/* 0e830 */    mov r4, r0
/* 0e832 */    msr basepri, r3
/* 0e836 */    bl serial_configure
/* 0e83a */    movs r3, #2
/* 0e83c */    strb r3, [r4, #8]
/* 0e83e */    movs r0, #0
/* 0e840 */    msr basepri, r0
/* 0e844 */    pop {r4, pc}

fn_0e846:
/* 0e846 */    push {r3, r4, r5, lr}
/* 0e848 */    ldr r3, [r0, #0x14]
/* 0e84a */    mov r4, r0
/* 0e84c */    mov r5, r1
/* 0e84e */    cbnz r3, .L_0e858
/* 0e850 */    movs r1, #4
/* 0e852 */    add r0, r1
/* 0e854 */    bl fn_0dfb4
.L_0e858:
/* 0e858 */    mov r1, r5
/* 0e85a */    add.w r0, r4, #0xc
/* 0e85e */    bl fn_0e4e4
/* 0e862 */    cmp r0, #0
/* 0e864 */    bge .L_0e874
/* 0e866 */    adds r0, r4, #4
/* 0e868 */    mov.w r1, #0x800
/* 0e86c */    pop.w {r3, r4, r5, lr}
/* 0e870 */    b.w fn_0dfb4
.L_0e874:
/* 0e874 */    pop {r3, r4, r5, pc}

fn_0e876:
/* 0e876 */    movs r3, #0x30
/* 0e878 */    msr basepri, r3
/* 0e87c */    movs r3, #0
/* 0e87e */    ldr r0, [r0, #0x14]
/* 0e880 */    msr basepri, r3
/* 0e884 */    clz r0, r0
/* 0e888 */    lsrs r0, r0, #5
/* 0e88a */    bx lr

fn_0e88c:
/* 0e88c */    b.w .L_0fdb4

fn_0e890:
/* 0e890 */    movs r3, #1
/* 0e892 */    strb r3, [r0]
/* 0e894 */    movs r3, #0
/* 0e896 */    str r3, [r0, #0x1c]
/* 0e898 */    str r3, [r0, #0x28]
/* 0e89a */    str r3, [r0, #0x20]
/* 0e89c */    str r3, [r0, #0x2c]
/* 0e89e */    str r3, [r0, #0x24]
/* 0e8a0 */    str r3, [r0, #0x30]
/* 0e8a2 */    str r3, [r0, #4]
/* 0e8a4 */    str r3, [r0, #8]
/* 0e8a6 */    bx lr

fn_0e8a8:
/* 0e8a8 */    push {r3, r4, r5, lr}
/* 0e8aa */    mov r4, r0
/* 0e8ac */    movs r3, #0x30
/* 0e8ae */    msr basepri, r3
/* 0e8b2 */    movs r5, #0
/* 0e8b4 */    str r1, [r0, #4]
/* 0e8b6 */    str r5, [r0, #0xc]
/* 0e8b8 */    str r5, [r0, #0x10]
/* 0e8ba */    str r5, [r0, #0x14]
/* 0e8bc */    str r5, [r0, #0x18]
/* 0e8be */    bl fn_0fdd4
/* 0e8c2 */    movs r3, #2
/* 0e8c4 */    strb r3, [r4]
/* 0e8c6 */    msr basepri, r5
/* 0e8ca */    mov r0, r5
/* 0e8cc */    pop {r3, r4, r5, pc}

fn_0e8ce:
/* 0e8ce */    push {r3, r4, r5, r6, r7, lr}
/* 0e8d0 */    mov r4, r0
/* 0e8d2 */    movs r3, #0x30
/* 0e8d4 */    msr basepri, r3
/* 0e8d8 */    mov r5, r4
/* 0e8da */    bl fn_0fea0
/* 0e8de */    movs r6, #0
/* 0e8e0 */    movs r3, #1
/* 0e8e2 */    str r6, [r4, #4]
/* 0e8e4 */    strb r3, [r5], #8
/* 0e8e8 */    adds r4, #0x18
/* 0e8ea */    mov r7, r6
.L_0e8ec:
/* 0e8ec */    ldr r3, [r5, #4]!
/* 0e8f0 */    cbz r3, .L_0e910
/* 0e8f2 */    ldr r0, [r3, #0x14]
/* 0e8f4 */    cbz r0, .L_0e900
/* 0e8f6 */    mvn r1, #1
/* 0e8fa */    adds r0, #0xc
/* 0e8fc */    bl fn_0df1c
.L_0e900:
/* 0e900 */    ldr r3, [r5]
/* 0e902 */    ldr r0, [r3, #0x18]
/* 0e904 */    cbz r0, .L_0e910
/* 0e906 */    mvn r1, #1
/* 0e90a */    adds r0, #0xc
/* 0e90c */    bl fn_0df1c
.L_0e910:
/* 0e910 */    cmp r5, r4
/* 0e912 */    str r6, [r5]
/* 0e914 */    bne .L_0e8ec
/* 0e916 */    bl fn_0dd70
/* 0e91a */    msr basepri, r7
/* 0e91e */    pop {r3, r4, r5, r6, r7, pc}

fn_0e920:
/* 0e920 */    push {r4, r5, r6, lr}
/* 0e922 */    add.w r3, r0, r1, lsl #2
/* 0e926 */    mov r5, r0
/* 0e928 */    ldr r0, [r2, #0x14]
/* 0e92a */    str r2, [r3, #0xc]
/* 0e92c */    mov r6, r1
/* 0e92e */    mov r4, r2
/* 0e930 */    cbz r0, .L_0e93a
/* 0e932 */    movs r2, #0x14
/* 0e934 */    movs r1, #0
/* 0e936 */    bl lib_memset
.L_0e93a:
/* 0e93a */    ldr r0, [r4, #0x18]
/* 0e93c */    cbz r0, .L_0e946
/* 0e93e */    movs r2, #0x14
/* 0e940 */    movs r1, #0
/* 0e942 */    bl lib_memset
.L_0e946:
/* 0e946 */    mov r1, r6
/* 0e948 */    mov r0, r5
/* 0e94a */    pop.w {r4, r5, r6, lr}
/* 0e94e */    b.w .L_0ffac

fn_0e952:
/* 0e952 */    push {r3, r4, r5, r6, r7, lr}
/* 0e954 */    ldr r3, [r0, #8]
/* 0e956 */    and r3, r3, #0x10001
/* 0e95a */    mov r4, r0
/* 0e95c */    str r3, [r0, #8]
/* 0e95e */    add.w r5, r0, #0xc
/* 0e962 */    add.w r6, r0, #0x18
/* 0e966 */    movs r7, #0
.L_0e968:
/* 0e968 */    ldr r3, [r5, #4]!
/* 0e96c */    cbz r3, .L_0e98c
/* 0e96e */    ldr r0, [r3, #0x14]
/* 0e970 */    cbz r0, .L_0e97c
/* 0e972 */    mvn r1, #1
/* 0e976 */    adds r0, #0xc
/* 0e978 */    bl fn_0df1c
.L_0e97c:
/* 0e97c */    ldr r3, [r5]
/* 0e97e */    ldr r0, [r3, #0x18]
/* 0e980 */    cbz r0, .L_0e98c
/* 0e982 */    mvn r1, #1
/* 0e986 */    adds r0, #0xc
/* 0e988 */    bl fn_0df1c
.L_0e98c:
/* 0e98c */    cmp r5, r6
/* 0e98e */    str r7, [r5]
/* 0e990 */    bne .L_0e968
/* 0e992 */    mov r0, r4
/* 0e994 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0e998 */    b.w .L_100c0

fn_0e99c:
/* 0e99c */    push {r4, r5, r6, r7}
/* 0e99e */    add.w r4, r0, r1, lsl #2
/* 0e9a2 */    ldrh r7, [r0, #0xa]
/* 0e9a4 */    ldr r4, [r4, #0xc]
/* 0e9a6 */    movs r5, #1
/* 0e9a8 */    ldr r4, [r4, #0x18]
/* 0e9aa */    lsls r5, r1
/* 0e9ac */    orrs r5, r7
/* 0e9ae */    strh r5, [r0, #0xa]
/* 0e9b0 */    str r3, [r4]
/* 0e9b2 */    movs r3, #0
/* 0e9b4 */    str r2, [r4, #8]
/* 0e9b6 */    str r3, [r4, #4]
/* 0e9b8 */    str r3, [r4, #0xc]
/* 0e9ba */    pop {r4, r5, r6, r7}
/* 0e9bc */    b.w fn_10110

fn_0e9c0:
/* 0e9c0 */    push {r4, r5, r6, r7}
/* 0e9c2 */    add.w r4, r0, r1, lsl #2
/* 0e9c6 */    ldrh r7, [r0, #8]
/* 0e9c8 */    ldr r4, [r4, #0xc]
/* 0e9ca */    movs r5, #1
/* 0e9cc */    ldr r4, [r4, #0x14]
/* 0e9ce */    lsls r5, r1
/* 0e9d0 */    orrs r5, r7
/* 0e9d2 */    strh r5, [r0, #8]
/* 0e9d4 */    str r3, [r4]
/* 0e9d6 */    movs r3, #0
/* 0e9d8 */    str r2, [r4, #8]
/* 0e9da */    str r3, [r4, #4]
/* 0e9dc */    str r3, [r4, #0xc]
/* 0e9de */    pop {r4, r5, r6, r7}
/* 0e9e0 */    b.w fn_1023c

fn_0e9e4:
/* 0e9e4 */    push {r4, lr}
/* 0e9e6 */    ldrb r3, [r0]
/* 0e9e8 */    cmp r3, #5
/* 0e9ea */    mov r4, r0
/* 0e9ec */    bne .L_0ea2c
/* 0e9ee */    ldr r3, [r0, #0x54]
/* 0e9f0 */    ldr.w r2, [r3, #0xe00]
/* 0e9f4 */    bic r2, r2, #3
/* 0e9f8 */    str.w r2, [r3, #0xe00]
/* 0e9fc */    ldr.w r2, [r3, #0x804]
/* 0ea00 */    orr r2, r2, #1
/* 0ea04 */    str.w r2, [r3, #0x804]
/* 0ea08 */    ldr r2, [r3, #0x14]
/* 0ea0a */    orr r2, r2, #8
/* 0ea0e */    str r2, [r3, #0x14]
/* 0ea10 */    ldr r2, [r3, #0x18]
/* 0ea12 */    orr r2, r2, #8
/* 0ea16 */    str r2, [r3, #0x18]
/* 0ea18 */    movs r0, #0xc8
/* 0ea1a */    bl fn_0dee6
/* 0ea1e */    ldr r2, [r4, #0x54]
/* 0ea20 */    ldr.w r3, [r2, #0x804]
/* 0ea24 */    bic r3, r3, #1
/* 0ea28 */    str.w r3, [r2, #0x804]
.L_0ea2c:
/* 0ea2c */    pop {r4, pc}

fn_0ea2e:
/* 0ea2e */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0ea32 */    mov r5, r0
/* 0ea34 */    movs r6, #0
/* 0ea36 */    movs r3, #2
/* 0ea38 */    strb r3, [r0]
/* 0ea3a */    str r6, [r0, #0x4c]
/* 0ea3c */    str r6, [r5, #8]!
/* 0ea40 */    mov r4, r0
/* 0ea42 */    add.w r7, r0, #0x18
/* 0ea46 */    mov.w r8, #0x30
/* 0ea4a */    mov sb, r6
.L_0ea4c:
/* 0ea4c */    ldr r3, [r5, #4]!
/* 0ea50 */    cbz r3, .L_0ea7a
/* 0ea52 */    msr basepri, r8
/* 0ea56 */    ldr r3, [r5]
/* 0ea58 */    ldr r0, [r3, #0x14]
/* 0ea5a */    cbz r0, .L_0ea66
/* 0ea5c */    mvn r1, #1
/* 0ea60 */    adds r0, #0xc
/* 0ea62 */    bl fn_0df1c
.L_0ea66:
/* 0ea66 */    ldr r3, [r5]
/* 0ea68 */    ldr r0, [r3, #0x18]
/* 0ea6a */    cbz r0, .L_0ea76
/* 0ea6c */    mvn r1, #1
/* 0ea70 */    adds r0, #0xc
/* 0ea72 */    bl fn_0df1c
.L_0ea76:
/* 0ea76 */    msr basepri, sb
.L_0ea7a:
/* 0ea7a */    cmp r5, r7
/* 0ea7c */    str r6, [r5]
/* 0ea7e */    bne .L_0ea4c
/* 0ea80 */    strb.w r6, [r4, #0x34]
/* 0ea84 */    mov r0, r4
/* 0ea86 */    bl fn_0fee4
/* 0ea8a */    ldr r3, [r4, #4]
/* 0ea8c */    ldr r3, [r3]
/* 0ea8e */    cbz r3, .L_0ea9a
/* 0ea90 */    mov r0, r4
/* 0ea92 */    movs r1, #0
/* 0ea94 */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0ea98 */    bx r3
.L_0ea9a:
/* 0ea9a */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}

fn_0ea9e:
/* 0ea9e */    push {r3, r4, r5, r6, r7, lr}
/* 0eaa0 */    ldrb r3, [r0]
/* 0eaa2 */    cmp r3, #5
/* 0eaa4 */    mov r4, r0
/* 0eaa6 */    beq .L_0eaf8
/* 0eaa8 */    strb.w r3, [r0, #0x50]
/* 0eaac */    movs r3, #5
/* 0eaae */    strb r3, [r0]
/* 0eab0 */    ldr r3, [r0, #4]
/* 0eab2 */    ldr r3, [r3]
/* 0eab4 */    cbz r3, .L_0eaba
/* 0eab6 */    movs r1, #4
/* 0eab8 */    blx r3
.L_0eaba:
/* 0eaba */    mov r5, r4
/* 0eabc */    movs r6, #0
/* 0eabe */    str r6, [r5, #8]!
/* 0eac2 */    adds r4, #0x18
/* 0eac4 */    movs r7, #0x30
.L_0eac6:
/* 0eac6 */    ldr r3, [r5, #4]!
/* 0eaca */    cbz r3, .L_0eaf4
/* 0eacc */    msr basepri, r7
/* 0ead0 */    ldr r3, [r5]
/* 0ead2 */    ldr r0, [r3, #0x14]
/* 0ead4 */    cbz r0, .L_0eae0
/* 0ead6 */    mvn r1, #1
/* 0eada */    adds r0, #0xc
/* 0eadc */    bl fn_0df1c
.L_0eae0:
/* 0eae0 */    ldr r3, [r5]
/* 0eae2 */    ldr r0, [r3, #0x18]
/* 0eae4 */    cbz r0, .L_0eaf0
/* 0eae6 */    mvn r1, #1
/* 0eaea */    adds r0, #0xc
/* 0eaec */    bl fn_0df1c
.L_0eaf0:
/* 0eaf0 */    msr basepri, r6
.L_0eaf4:
/* 0eaf4 */    cmp r5, r4
/* 0eaf6 */    bne .L_0eac6
.L_0eaf8:
/* 0eaf8 */    pop {r3, r4, r5, r6, r7, pc}

fn_0eafa:
/* 0eafa */    ldrb r1, [r0]
/* 0eafc */    cmp r1, #5
/* 0eafe */    bne .L_0eb0e
/* 0eb00 */    ldrb.w r2, [r0, #0x50]
/* 0eb04 */    ldr r3, [r0, #4]
/* 0eb06 */    strb r2, [r0]
/* 0eb08 */    ldr r3, [r3]
/* 0eb0a */    cbz r3, .L_0eb0e
/* 0eb0c */    bx r3
.L_0eb0e:
/* 0eb0e */    bx lr

fn_0eb10:
/* 0eb10 */    push {r4, r5, r6, lr}
/* 0eb12 */    ldrb.w r3, [r0, #0x34]
/* 0eb16 */    mov r4, r0
/* 0eb18 */    cbz r3, .L_0eb20
/* 0eb1a */    movs r3, #0
/* 0eb1c */    strb.w r3, [r0, #0x34]
.L_0eb20:
/* 0eb20 */    add.w r2, r4, #0x44
/* 0eb24 */    mov r0, r4
/* 0eb26 */    bl fn_100fe
/* 0eb2a */    ldr r3, [r4, #4]
/* 0eb2c */    ldr r3, [r3, #8]
/* 0eb2e */    cbnz r3, .L_0eb5e
.L_0eb30:
/* 0eb30 */    ldrb.w r3, [r4, #0x44]
/* 0eb34 */    ands r5, r3, #0x60
/* 0eb38 */    beq .L_0ebae
.L_0eb3a:
/* 0eb3a */    movs r1, #0
/* 0eb3c */    mov r0, r4
/* 0eb3e */    bl fn_106dc
/* 0eb42 */    movs r1, #0
/* 0eb44 */    mov r0, r4
/* 0eb46 */    bl fn_106c8
/* 0eb4a */    ldr r3, [r4, #4]
/* 0eb4c */    ldr r3, [r3]
/* 0eb4e */    cbz r3, .L_0eb56
/* 0eb50 */    movs r1, #6
/* 0eb52 */    mov r0, r4
/* 0eb54 */    blx r3
.L_0eb56:
/* 0eb56 */    movs r3, #6
/* 0eb58 */    strb.w r3, [r4, #0x34]
.L_0eb5c:
/* 0eb5c */    pop {r4, r5, r6, pc}
.L_0eb5e:
/* 0eb5e */    mov r0, r4
/* 0eb60 */    blx r3
/* 0eb62 */    cmp r0, #0
/* 0eb64 */    beq .L_0eb30
.L_0eb66:
/* 0eb66 */    ldrb.w r2, [r4, #0x4b]
/* 0eb6a */    ldrb.w r3, [r4, #0x4a]
/* 0eb6e */    orr.w r3, r3, r2, lsl #8
/* 0eb72 */    ldr r2, [r4, #0x3c]
/* 0eb74 */    cmp r2, r3
/* 0eb76 */    it hi
/* 0eb78 */    strhi r3, [r4, #0x3c]
/* 0eb7a */    ldrsb.w r3, [r4, #0x44]
/* 0eb7e */    ldr r5, [r4, #0x3c]
/* 0eb80 */    cmp r3, #0
/* 0eb82 */    mov.w r3, #0x30
/* 0eb86 */    bge.w .L_0ed9e
/* 0eb8a */    cmp r5, #0
/* 0eb8c */    beq.w .L_0ed82
/* 0eb90 */    movs r2, #9
/* 0eb92 */    strb.w r2, [r4, #0x34]
/* 0eb96 */    msr basepri, r3
/* 0eb9a */    movs r1, #0
/* 0eb9c */    ldr r3, [r4, #0x3c]
/* 0eb9e */    ldr r2, [r4, #0x38]
/* 0eba0 */    mov r0, r4
/* 0eba2 */    bl fn_0e9c0
.L_0eba6:
/* 0eba6 */    movs r3, #0
/* 0eba8 */    msr basepri, r3
/* 0ebac */    b .L_0eb5c
.L_0ebae:
/* 0ebae */    ldrb.w r2, [r4, #0x45]
/* 0ebb2 */    and r3, r3, #0x7f
/* 0ebb6 */    orr.w r3, r3, r2, lsl #8
/* 0ebba */    movw r2, #0x302
/* 0ebbe */    cmp r3, r2
/* 0ebc0 */    beq.w .L_0ed5c
/* 0ebc4 */    bhi .L_0ec0a
/* 0ebc6 */    cmp.w r3, #0x100
/* 0ebca */    beq .L_0ec68
/* 0ebcc */    bhi .L_0ebea
/* 0ebce */    cmp r3, #1
/* 0ebd0 */    beq .L_0ec5c
/* 0ebd2 */    cmp r3, #2
/* 0ebd4 */    beq.w .L_0ed08
/* 0ebd8 */    cmp r3, #0
/* 0ebda */    bne .L_0eb3a
/* 0ebdc */    add.w r2, r4, #0x4c
/* 0ebe0 */    str r2, [r4, #0x38]
/* 0ebe2 */    movs r2, #2
/* 0ebe4 */    str r2, [r4, #0x3c]
.L_0ebe6:
/* 0ebe6 */    str r3, [r4, #0x40]
/* 0ebe8 */    b .L_0eb66
.L_0ebea:
/* 0ebea */    cmp.w r3, #0x102
/* 0ebee */    beq.w .L_0ed36
/* 0ebf2 */    cmp.w r3, #0x300
/* 0ebf6 */    bne .L_0eb3a
/* 0ebf8 */    ldrb.w r3, [r4, #0x46]
/* 0ebfc */    cmp r3, #1
/* 0ebfe */    bne .L_0eb3a
/* 0ec00 */    ldrh.w r3, [r4, #0x4c]
/* 0ec04 */    orr r3, r3, #2
/* 0ec08 */    b .L_0ec7a
.L_0ec0a:
/* 0ec0a */    cmp.w r3, #0x800
/* 0ec0e */    beq .L_0ecb6
/* 0ec10 */    bhi .L_0ec4c
/* 0ec12 */    cmp.w r3, #0x500
/* 0ec16 */    beq .L_0ec86
/* 0ec18 */    sub.w r3, r3, #0x600
/* 0ec1c */    cmp r3, #1
/* 0ec1e */    bhi .L_0eb3a
/* 0ec20 */    ldrb.w r2, [r4, #0x49]
/* 0ec24 */    ldr r1, [r4, #4]
/* 0ec26 */    ldrb.w r3, [r4, #0x48]
/* 0ec2a */    ldr r6, [r1, #4]
/* 0ec2c */    ldrb.w r1, [r4, #0x47]
/* 0ec30 */    orr.w r3, r3, r2, lsl #8
/* 0ec34 */    mov r0, r4
/* 0ec36 */    ldrb.w r2, [r4, #0x46]
/* 0ec3a */    blx r6
/* 0ec3c */    cmp r0, #0
/* 0ec3e */    beq.w .L_0eb3a
/* 0ec42 */    ldr r3, [r0, #4]
/* 0ec44 */    str r3, [r4, #0x38]
/* 0ec46 */    ldr r3, [r0]
.L_0ec48:
/* 0ec48 */    str r3, [r4, #0x3c]
/* 0ec4a */    b .L_0ec82
.L_0ec4c:
/* 0ec4c */    cmp.w r3, #0x900
/* 0ec50 */    beq .L_0ecc0
/* 0ec52 */    movw r2, #0xc02
/* 0ec56 */    cmp r3, r2
/* 0ec58 */    bne.w .L_0eb3a
.L_0ec5c:
/* 0ec5c */    ldr r3, pool_0edd0
.L_0ec5e:
/* 0ec5e */    str r3, [r4, #0x38]
/* 0ec60 */    movs r3, #2
/* 0ec62 */    str r3, [r4, #0x3c]
/* 0ec64 */    movs r3, #0
/* 0ec66 */    b .L_0ebe6
.L_0ec68:
/* 0ec68 */    ldrb.w r3, [r4, #0x46]
/* 0ec6c */    cmp r3, #1
/* 0ec6e */    bne.w .L_0eb3a
/* 0ec72 */    ldrh.w r3, [r4, #0x4c]
/* 0ec76 */    bic r3, r3, #2
.L_0ec7a:
/* 0ec7a */    strh.w r3, [r4, #0x4c]
/* 0ec7e */    str r5, [r4, #0x38]
/* 0ec80 */    str r5, [r4, #0x3c]
.L_0ec82:
/* 0ec82 */    str r5, [r4, #0x40]
/* 0ec84 */    b .L_0eb66
.L_0ec86:
/* 0ec86 */    ldrh.w r3, [r4, #0x44]
/* 0ec8a */    cmp.w r3, #0x500
/* 0ec8e */    bne .L_0ecae
/* 0ec90 */    ldrb.w r3, [r4, #0x46]
/* 0ec94 */    strb.w r3, [r4, #0x4e]
/* 0ec98 */    mov r0, r4
/* 0ec9a */    bl fn_0ff94
/* 0ec9e */    ldr r3, [r4, #4]
/* 0eca0 */    ldr r3, [r3]
/* 0eca2 */    cbz r3, .L_0ecaa
/* 0eca4 */    movs r1, #1
/* 0eca6 */    mov r0, r4
/* 0eca8 */    blx r3
.L_0ecaa:
/* 0ecaa */    movs r3, #3
/* 0ecac */    strb r3, [r4]
.L_0ecae:
/* 0ecae */    movs r3, #0
/* 0ecb0 */    str r3, [r4, #0x38]
/* 0ecb2 */    str r3, [r4, #0x3c]
/* 0ecb4 */    b .L_0ebe6
.L_0ecb6:
/* 0ecb6 */    add.w r3, r4, #0x4f
/* 0ecba */    str r3, [r4, #0x38]
/* 0ecbc */    movs r3, #1
/* 0ecbe */    b .L_0ec48
.L_0ecc0:
/* 0ecc0 */    ldrb r3, [r4]
/* 0ecc2 */    cmp r3, #4
/* 0ecc4 */    bne .L_0ece8
/* 0ecc6 */    movs r3, #0x30
/* 0ecc8 */    msr basepri, r3
/* 0eccc */    mov r0, r4
/* 0ecce */    bl fn_0e952
/* 0ecd2 */    msr basepri, r5
/* 0ecd6 */    movs r1, #3
/* 0ecd8 */    ldr r3, [r4, #4]
/* 0ecda */    strb.w r5, [r4, #0x4f]
/* 0ecde */    strb r1, [r4]
/* 0ece0 */    ldr r3, [r3]
/* 0ece2 */    cbz r3, .L_0ece8
/* 0ece4 */    mov r0, r4
/* 0ece6 */    blx r3
.L_0ece8:
/* 0ece8 */    ldrb.w r3, [r4, #0x46]
/* 0ecec */    cmp r3, #0
/* 0ecee */    beq .L_0ecae
/* 0ecf0 */    strb.w r3, [r4, #0x4f]
/* 0ecf4 */    movs r3, #4
/* 0ecf6 */    strb r3, [r4]
/* 0ecf8 */    ldr r3, [r4, #4]
/* 0ecfa */    ldr r3, [r3]
/* 0ecfc */    cmp r3, #0
/* 0ecfe */    beq .L_0ecae
/* 0ed00 */    movs r1, #2
/* 0ed02 */    mov r0, r4
/* 0ed04 */    blx r3
/* 0ed06 */    b .L_0ecae
.L_0ed08:
/* 0ed08 */    ldrsb.w r3, [r4, #0x48]
/* 0ed0c */    ldrb.w r1, [r4, #0x48]
/* 0ed10 */    cmp r3, #0
/* 0ed12 */    mov r0, r4
/* 0ed14 */    and r1, r1, #0xf
/* 0ed18 */    bge .L_0ed30
/* 0ed1a */    bl fn_100e4
.L_0ed1e:
/* 0ed1e */    cmp r0, #1
/* 0ed20 */    beq .L_0ed2c
/* 0ed22 */    cmp r0, #2
/* 0ed24 */    bne.w .L_0eb3a
/* 0ed28 */    ldr r3, pool_0edd4
/* 0ed2a */    b .L_0ec5e
.L_0ed2c:
/* 0ed2c */    ldr r3, pool_0edd8
/* 0ed2e */    b .L_0ec5e
.L_0ed30:
/* 0ed30 */    bl fn_100ca
/* 0ed34 */    b .L_0ed1e
.L_0ed36:
/* 0ed36 */    ldrb.w r3, [r4, #0x46]
/* 0ed3a */    cmp r3, #0
/* 0ed3c */    bne.w .L_0eb3a
/* 0ed40 */    ldrb.w r3, [r4, #0x48]
/* 0ed44 */    ands r1, r3, #0xf
/* 0ed48 */    beq .L_0ecae
/* 0ed4a */    lsls r2, r3, #0x18
/* 0ed4c */    mov r0, r4
/* 0ed4e */    bpl .L_0ed56
/* 0ed50 */    bl fn_10704
/* 0ed54 */    b .L_0ecae
.L_0ed56:
/* 0ed56 */    bl fn_106f0
/* 0ed5a */    b .L_0ecae
.L_0ed5c:
/* 0ed5c */    ldrb.w r3, [r4, #0x46]
/* 0ed60 */    cmp r3, #0
/* 0ed62 */    bne.w .L_0eb3a
/* 0ed66 */    ldrb.w r3, [r4, #0x48]
/* 0ed6a */    ands r1, r3, #0xf
/* 0ed6e */    beq .L_0ecae
/* 0ed70 */    lsls r3, r3, #0x18
/* 0ed72 */    mov r0, r4
/* 0ed74 */    bpl .L_0ed7c
/* 0ed76 */    bl fn_106dc
/* 0ed7a */    b .L_0ecae
.L_0ed7c:
/* 0ed7c */    bl fn_106c8
/* 0ed80 */    b .L_0ecae
.L_0ed82:
/* 0ed82 */    movs r2, #0x14
/* 0ed84 */    strb.w r2, [r4, #0x34]
/* 0ed88 */    msr basepri, r3
/* 0ed8c */    mov r3, r5
/* 0ed8e */    mov r2, r5
/* 0ed90 */    mov r1, r5
/* 0ed92 */    mov r0, r4
/* 0ed94 */    bl fn_0e99c
.L_0ed98:
/* 0ed98 */    msr basepri, r5
/* 0ed9c */    b .L_0eb5c
.L_0ed9e:
/* 0ed9e */    cbz r5, .L_0edb8
/* 0eda0 */    movs r2, #0x15
/* 0eda2 */    strb.w r2, [r4, #0x34]
/* 0eda6 */    msr basepri, r3
/* 0edaa */    movs r1, #0
/* 0edac */    ldr r3, [r4, #0x3c]
/* 0edae */    ldr r2, [r4, #0x38]
/* 0edb0 */    mov r0, r4
/* 0edb2 */    bl fn_0e99c
/* 0edb6 */    b .L_0eba6
.L_0edb8:
/* 0edb8 */    movs r2, #0xb
/* 0edba */    strb.w r2, [r4, #0x34]
/* 0edbe */    msr basepri, r3
/* 0edc2 */    mov r3, r5
/* 0edc4 */    mov r2, r5
/* 0edc6 */    mov r1, r5
/* 0edc8 */    mov r0, r4
/* 0edca */    bl fn_0e9c0
/* 0edce */    b .L_0ed98
pool_0edd0:
/* 0edd0 */    .word 0x08021ae8
pool_0edd4:
/* 0edd4 */    .word 0x08021ae6
pool_0edd8:
/* 0edd8 */    .word 0x08021ae4

fn_0eddc:
/* 0eddc */    push {r3, r4, r5, lr}
/* 0edde */    ldrb.w r3, [r0, #0x34]
/* 0ede2 */    mov r4, r0
/* 0ede4 */    cmp r3, #0
/* 0ede6 */    beq .L_0ee6e
/* 0ede8 */    subs r3, #6
/* 0edea */    uxtb r2, r3
/* 0edec */    cmp r2, #0xf
/* 0edee */    bhi .L_0ee62
/* 0edf0 */    cmp r3, #0xf
/* 0edf2 */    bhi .L_0ee62
/* 0edf4 */    tbb [pc, r3]
dispatch_0edf8:
    .byte (.L_0ee6e - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee08 - dispatch_0edf8) / 2
    .byte (.L_0ee44 - dispatch_0edf8) / 2
    .byte (.L_0ee64 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee62 - dispatch_0edf8) / 2
    .byte (.L_0ee6e - dispatch_0edf8) / 2
    .byte (.L_0ee6e - dispatch_0edf8) / 2
.L_0ee08:
/* 0ee08 */    ldrb.w r3, [r0, #0x4a]
/* 0ee0c */    ldrb.w r2, [r0, #0x4b]
/* 0ee10 */    ldr r5, [r0, #0x3c]
/* 0ee12 */    orr.w r3, r3, r2, lsl #8
/* 0ee16 */    cmp r5, r3
/* 0ee18 */    bhs .L_0ee44
/* 0ee1a */    ldr r3, [r0, #0xc]
/* 0ee1c */    ldrh r3, [r3, #0x10]
/* 0ee1e */    udiv r2, r5, r3
/* 0ee22 */    mls r5, r3, r2, r5
/* 0ee26 */    cbnz r5, .L_0ee44
/* 0ee28 */    movs r3, #0x30
/* 0ee2a */    msr basepri, r3
/* 0ee2e */    mov r3, r5
/* 0ee30 */    mov r2, r5
/* 0ee32 */    mov r1, r5
/* 0ee34 */    bl fn_0e9c0
/* 0ee38 */    msr basepri, r5
/* 0ee3c */    movs r3, #0xa
.L_0ee3e:
/* 0ee3e */    strb.w r3, [r4, #0x34]
/* 0ee42 */    b .L_0ee62
.L_0ee44:
/* 0ee44 */    movs r3, #0x14
/* 0ee46 */    strb.w r3, [r4, #0x34]
/* 0ee4a */    movs r3, #0x30
/* 0ee4c */    msr basepri, r3
/* 0ee50 */    movs r3, #0
/* 0ee52 */    mov r2, r3
/* 0ee54 */    mov r1, r3
/* 0ee56 */    mov r0, r4
/* 0ee58 */    bl fn_0e99c
/* 0ee5c */    movs r3, #0
/* 0ee5e */    msr basepri, r3
.L_0ee62:
/* 0ee62 */    pop {r3, r4, r5, pc}
.L_0ee64:
/* 0ee64 */    ldr r3, [r0, #0x40]
/* 0ee66 */    cbz r3, .L_0ee6a
/* 0ee68 */    blx r3
.L_0ee6a:
/* 0ee6a */    movs r3, #0
/* 0ee6c */    b .L_0ee3e
.L_0ee6e:
/* 0ee6e */    movs r1, #0
/* 0ee70 */    mov r0, r4
/* 0ee72 */    bl fn_106dc
/* 0ee76 */    movs r1, #0
/* 0ee78 */    mov r0, r4
/* 0ee7a */    bl fn_106c8
/* 0ee7e */    ldr r3, [r4, #4]
/* 0ee80 */    ldr r3, [r3]
/* 0ee82 */    cbz r3, .L_0ee8a
/* 0ee84 */    movs r1, #6
/* 0ee86 */    mov r0, r4
/* 0ee88 */    blx r3
.L_0ee8a:
/* 0ee8a */    movs r3, #6
/* 0ee8c */    b .L_0ee3e

fn_0ee8e:
/* 0ee8e */    push {r4, lr}
/* 0ee90 */    ldrb.w r3, [r0, #0x34]
/* 0ee94 */    cmp r3, #0x14
/* 0ee96 */    mov r4, r0
/* 0ee98 */    beq .L_0eeee
/* 0ee9a */    bhi .L_0eecc
/* 0ee9c */    cmp r3, #6
/* 0ee9e */    beq .L_0eeac
/* 0eea0 */    bhi .L_0eea6
/* 0eea2 */    cbz r3, .L_0eeac
.L_0eea4:
/* 0eea4 */    pop {r4, pc}
.L_0eea6:
/* 0eea6 */    subs r3, #9
/* 0eea8 */    cmp r3, #2
/* 0eeaa */    bhi .L_0eea4
.L_0eeac:
/* 0eeac */    movs r1, #0
/* 0eeae */    mov r0, r4
/* 0eeb0 */    bl fn_106dc
/* 0eeb4 */    movs r1, #0
/* 0eeb6 */    mov r0, r4
/* 0eeb8 */    bl fn_106c8
/* 0eebc */    ldr r3, [r4, #4]
/* 0eebe */    ldr r3, [r3]
/* 0eec0 */    cbz r3, .L_0eec8
/* 0eec2 */    movs r1, #6
/* 0eec4 */    mov r0, r4
/* 0eec6 */    blx r3
.L_0eec8:
/* 0eec8 */    movs r3, #6
/* 0eeca */    b .L_0ef00
.L_0eecc:
/* 0eecc */    cmp r3, #0x15
/* 0eece */    bne .L_0eea4
/* 0eed0 */    movs r3, #0xb
/* 0eed2 */    strb.w r3, [r0, #0x34]
/* 0eed6 */    movs r3, #0x30
/* 0eed8 */    msr basepri, r3
/* 0eedc */    movs r3, #0
/* 0eede */    mov r2, r3
/* 0eee0 */    mov r1, r3
/* 0eee2 */    bl fn_0e9c0
/* 0eee6 */    movs r3, #0
/* 0eee8 */    msr basepri, r3
/* 0eeec */    b .L_0eea4
.L_0eeee:
/* 0eeee */    ldr r3, [r0, #0xc]
/* 0eef0 */    ldr r3, [r3, #0x18]
/* 0eef2 */    ldr r3, [r3, #4]
/* 0eef4 */    cmp r3, #0
/* 0eef6 */    bne .L_0eea4
/* 0eef8 */    ldr r3, [r0, #0x40]
/* 0eefa */    cbz r3, .L_0eefe
/* 0eefc */    blx r3
.L_0eefe:
/* 0eefe */    movs r3, #0
.L_0ef00:
/* 0ef00 */    strb.w r3, [r4, #0x34]
/* 0ef04 */    b .L_0eea4

fn_0ef06:
/* 0ef06 */    add.w r3, r0, #-0x20000000
/* 0ef0a */    add.w r3, r3, #0xe100
/* 0ef0e */    lsls r1, r1, #4
/* 0ef10 */    uxtb r1, r1
/* 0ef12 */    strb.w r1, [r3, #0x300]
/* 0ef16 */    movs r2, #1
/* 0ef18 */    and r3, r0, #0x1f
/* 0ef1c */    lsls r2, r3
/* 0ef1e */    lsrs r3, r0, #5
/* 0ef20 */    lsls r3, r3, #2
/* 0ef22 */    add.w r3, r3, #-0x20000000
/* 0ef26 */    add.w r3, r3, #0xe100
/* 0ef2a */    str.w r2, [r3, #0x180]
/* 0ef2e */    str r2, [r3]
/* 0ef30 */    bx lr

fn_0ef32:
/* 0ef32 */    and r3, r0, #0x1f
/* 0ef36 */    movs r2, #1
/* 0ef38 */    lsls r2, r3
/* 0ef3a */    lsrs r3, r0, #5
/* 0ef3c */    lsls r3, r3, #2
/* 0ef3e */    add.w r3, r3, #-0x20000000
/* 0ef42 */    add.w r3, r3, #0xe100
/* 0ef46 */    add.w r0, r0, #-0x20000000
/* 0ef4a */    add.w r0, r0, #0xe100
/* 0ef4e */    str.w r2, [r3, #0x80]
/* 0ef52 */    str.w r2, [r3, #0x180]
/* 0ef56 */    movs r3, #0
/* 0ef58 */    strb.w r3, [r0, #0x300]
/* 0ef5c */    bx lr
/* 0ef5e */    .space 2, 0
