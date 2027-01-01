/* CM42F Thumb code. Left column is the application-relative offset. */

battery_display_begin:
/* 0202c */    push {r3, r4, r5, r6, r7, lr}
/* 0202e */    ldr r6, pool_02070
/* 02030 */    ldrb r7, [r6]
/* 02032 */    cbnz r7, .L_0206c
/* 02034 */    ldr r3, pool_02074
/* 02036 */    ldr r5, pool_02078
/* 02038 */    strb r0, [r3]
/* 0203a */    bl fn_089c4
/* 0203e */    ldr r3, pool_0207c
/* 02040 */    movs r4, #1
/* 02042 */    subs r0, #0
/* 02044 */    strb r4, [r3]
/* 02046 */    ldr r3, pool_02080
/* 02048 */    it ne
/* 0204a */    movne r0, #1
/* 0204c */    strb r7, [r3]
/* 0204e */    strb r0, [r5]
/* 02050 */    bl timer_read32
/* 02054 */    ldr r3, pool_02084
/* 02056 */    strb r4, [r6]
/* 02058 */    str r0, [r3]
/* 0205a */    mov r0, r4
/* 0205c */    bl light_gate
/* 02060 */    ldrb r3, [r5]
/* 02062 */    cbnz r3, .L_0206c
/* 02064 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 02068 */    b.w fn_08960
.L_0206c:
/* 0206c */    pop {r3, r4, r5, r6, r7, pc}
/* 0206e */    nop /* alignment */
pool_02070:
/* 02070 */    .word 0x20001368
pool_02074:
/* 02074 */    .word 0x20001365
pool_02078:
/* 02078 */    .word 0x20001366
pool_0207c:
/* 0207c */    .word 0x20001367
pool_02080:
/* 02080 */    .word 0x20001364
pool_02084:
/* 02084 */    .word 0x20001360

battery_display_tick:
/* 02088 */    push {r3, r4, r5, lr}
/* 0208a */    ldr r4, pool_020dc
/* 0208c */    ldrb r3, [r4]
/* 0208e */    cbz r3, .L_020da
/* 02090 */    ldr r5, pool_020e0
/* 02092 */    ldr r0, [r5]
/* 02094 */    bl elapsed32
/* 02098 */    cmp r0, #0xdb
/* 0209a */    bls .L_020da
/* 0209c */    bl timer_read32
/* 020a0 */    ldr r3, pool_020e4
/* 020a2 */    str r0, [r5]
/* 020a4 */    ldrb r2, [r3]
/* 020a6 */    eor r2, r2, #1
/* 020aa */    strb r2, [r3]
/* 020ac */    cbnz r2, .L_020da
/* 020ae */    ldr r1, pool_020e8
/* 020b0 */    ldrb r3, [r1]
/* 020b2 */    adds r3, #1
/* 020b4 */    uxtb r3, r3
/* 020b6 */    cmp r3, #2
/* 020b8 */    strb r3, [r1]
/* 020ba */    bls .L_020da
/* 020bc */    ldr r3, pool_020ec
/* 020be */    strb r2, [r4]
/* 020c0 */    ldrb r4, [r3]
/* 020c2 */    cbz r4, .L_020d2
/* 020c4 */    bl fn_089d4
/* 020c8 */    movs r0, #1
.L_020ca:
/* 020ca */    pop.w {r3, r4, r5, lr}
/* 020ce */    b.w light_gate
.L_020d2:
/* 020d2 */    bl fn_08994
/* 020d6 */    mov r0, r4
/* 020d8 */    b .L_020ca
.L_020da:
/* 020da */    pop {r3, r4, r5, pc}
pool_020dc:
/* 020dc */    .word 0x20001368
pool_020e0:
/* 020e0 */    .word 0x20001360
pool_020e4:
/* 020e4 */    .word 0x20001367
pool_020e8:
/* 020e8 */    .word 0x20001364
pool_020ec:
/* 020ec */    .word 0x20001366

indicator_overlay:
/* 020f0 */    push {r3, lr}
/* 020f2 */    bl layer_indicators
/* 020f6 */    ldr r3, pool_0213c
/* 020f8 */    ldrb r3, [r3]
/* 020fa */    cbz r3, .L_0210a
/* 020fc */    ldr r3, pool_02140
/* 020fe */    ldrb r2, [r3]
/* 02100 */    cbnz r2, .L_0210e
/* 02102 */    mov r1, r2
.L_02104:
/* 02104 */    mov r0, r2
.L_02106:
/* 02106 */    bl set_all_colors
.L_0210a:
/* 0210a */    movs r0, #1
/* 0210c */    pop {r3, pc}
.L_0210e:
/* 0210e */    ldr r3, pool_02144
/* 02110 */    ldrb r3, [r3]
/* 02112 */    cmp r3, #0x4f
/* 02114 */    bls .L_0211c
/* 02116 */    movs r2, #0x64
.L_02118:
/* 02118 */    mov r1, r2
/* 0211a */    b .L_02138
.L_0211c:
/* 0211c */    cmp r3, #0x3b
/* 0211e */    mov.w r2, #0
/* 02122 */    bls .L_02128
/* 02124 */    movs r1, #0x64
/* 02126 */    b .L_02104
.L_02128:
/* 02128 */    cmp r3, #0x27
/* 0212a */    bls .L_02132
/* 0212c */    movs r1, #0x64
/* 0212e */    movs r0, #0x32
/* 02130 */    b .L_02106
.L_02132:
/* 02132 */    cmp r3, #0x13
/* 02134 */    bls .L_02118
/* 02136 */    movs r1, #0x23
.L_02138:
/* 02138 */    movs r0, #0x64
/* 0213a */    b .L_02106
pool_0213c:
/* 0213c */    .word 0x20001368
pool_02140:
/* 02140 */    .word 0x20001367
pool_02144:
/* 02144 */    .word 0x20001365

/* Use elapsed16 modulo wraparound. A hold fires after 2999 ms, once only. */
long_press_tick:
/* 02148 */    push {r3, r4, r5, lr}
/* 0214a */    ldr r3, pool_0217c
/* 0214c */    ldrb r3, [r3]
/* 0214e */    cbz r3, .L_0217a
/* 02150 */    ldr r5, pool_02180
/* 02152 */    ldrb r3, [r5]
/* 02154 */    cbnz r3, .L_0217a
/* 02156 */    ldr r3, pool_02184
/* 02158 */    ldrh r0, [r3]
/* 0215a */    bl elapsed16
/* 0215e */    movw r3, #0xbb7
/* 02162 */    cmp r0, r3
/* 02164 */    bls .L_0217a
/* 02166 */    ldr r4, pool_02188
/* 02168 */    ldr r3, [r4]
/* 0216a */    cbz r3, .L_0216e
/* 0216c */    blx r3
.L_0216e:
/* 0216e */    movs r3, #1
/* 02170 */    ldr r2, pool_0218c
/* 02172 */    strb r3, [r5]
/* 02174 */    movs r3, #0
/* 02176 */    str r3, [r4]
/* 02178 */    str r3, [r2]
.L_0217a:
/* 0217a */    pop {r3, r4, r5, pc}
pool_0217c:
/* 0217c */    .word 0x20001375
pool_02180:
/* 02180 */    .word 0x20001374
pool_02184:
/* 02184 */    .word 0x20001378
pool_02188:
/* 02188 */    .word 0x20001370
pool_0218c:
/* 0218c */    .word 0x2000136c

short_press_release:
/* 02190 */    push {r4, r5, r6, lr}
/* 02192 */    ldr r5, pool_021c8
/* 02194 */    ldrb r4, [r5]
/* 02196 */    cbnz r4, .L_021b0
/* 02198 */    ldr r3, pool_021cc
/* 0219a */    ldr r6, pool_021d0
/* 0219c */    ldrh r0, [r3]
/* 0219e */    bl elapsed16
/* 021a2 */    movw r3, #0xbb7
/* 021a6 */    cmp r0, r3
/* 021a8 */    bls .L_021b2
/* 021aa */    ldr r3, pool_021d4
/* 021ac */    strb r4, [r6]
/* 021ae */    str r4, [r3]
.L_021b0:
/* 021b0 */    pop {r4, r5, r6, pc}
.L_021b2:
/* 021b2 */    ldr r4, pool_021d8
/* 021b4 */    ldr r3, [r4]
/* 021b6 */    cbz r3, .L_021ba
/* 021b8 */    blx r3
.L_021ba:
/* 021ba */    movs r3, #0
/* 021bc */    movs r2, #1
/* 021be */    strb r3, [r6]
/* 021c0 */    strb r2, [r5]
/* 021c2 */    str r3, [r4]
/* 021c4 */    b .L_021b0
/* 021c6 */    nop /* alignment */
pool_021c8:
/* 021c8 */    .word 0x20001374
pool_021cc:
/* 021cc */    .word 0x20001378
pool_021d0:
/* 021d0 */    .word 0x20001375
pool_021d4:
/* 021d4 */    .word 0x20001370
pool_021d8:
/* 021d8 */    .word 0x2000136c

register_key_action:
/* 021dc */    push {r3, lr}
/* 021de */    cbnz r0, .L_021ec
/* 021e0 */    ldr r3, pool_02208
/* 021e2 */    str r1, [r3]
/* 021e4 */    pop.w {r3, lr}
/* 021e8 */    b.w short_press_release
.L_021ec:
/* 021ec */    ldr r3, pool_0220c
/* 021ee */    str r2, [r3]
/* 021f0 */    bl timer_read16
/* 021f4 */    ldr r3, pool_02210
/* 021f6 */    str r0, [r3]
/* 021f8 */    ldr r3, pool_02214
/* 021fa */    movs r2, #1
/* 021fc */    strb r2, [r3]
/* 021fe */    ldr r3, pool_02218
/* 02200 */    movs r2, #0
/* 02202 */    strb r2, [r3]
/* 02204 */    pop {r3, pc}
/* 02206 */    nop /* alignment */
pool_02208:
/* 02208 */    .word 0x2000136c
pool_0220c:
/* 0220c */    .word 0x20001370
pool_02210:
/* 02210 */    .word 0x20001378
pool_02214:
/* 02214 */    .word 0x20001375
pool_02218:
/* 02218 */    .word 0x20001374

pin_drive_low:
/* 0221c */    bic r2, r0, #0xf
/* 02220 */    movs r3, #1
/* 02222 */    and r0, r0, #0xf
/* 02226 */    lsls r3, r0
/* 02228 */    uxth r3, r3
/* 0222a */    strh r3, [r2, #0x1a]
/* 0222c */    bx lr

pin_drive_high:
/* 0222e */    bic r2, r0, #0xf
/* 02232 */    movs r3, #1
/* 02234 */    and r0, r0, #0xf
/* 02238 */    lsls r3, r0
/* 0223a */    uxth r3, r3
/* 0223c */    strh r3, [r2, #0x18]
/* 0223e */    bx lr

/* 7E0A hold. Attempt to erase persistent configuration before system reset. */
fn_02240:
/* 02240 */    push {r3, lr}
/* 02242 */    bl fn_059f6
/* 02246 */    movs r3, #1
/* 02248 */    msr faultmask, r3
/* 0224c */    dsb sy
/* 02250 */    ldr r1, pool_02268
/* 02252 */    ldr r3, pool_0226c
/* 02254 */    ldr r2, [r1, #0xc]
/* 02256 */    and r2, r2, #0x700
/* 0225a */    orrs r3, r2
/* 0225c */    str r3, [r1, #0xc]
/* 0225e */    dsb sy
.L_02262:
/* 02262 */    nop
/* 02264 */    b .L_02262
/* 02266 */    nop /* alignment */
pool_02268:
/* 02268 */    .word HW_SCB
pool_0226c:
/* 0226c */    .word 0x05fa0004

select_transport_line:
/* 02270 */    push {r3, lr}
/* 02272 */    bl current_transport
/* 02276 */    cmp r0, #2
/* 02278 */    bne .L_02282
/* 0227a */    pop.w {r3, lr}
/* 0227e */    b.w .L_02530
.L_02282:
/* 02282 */    pop.w {r3, lr}
/* 02286 */    b.w fn_0253c

fn_0228a:
/* 0228a */    b.w select_transport_line

module_receive:
/* 0228e */    push {r3, lr}
/* 02290 */    bl module_get_byte
/* 02294 */    cmp r0, #0xfd
/* 02296 */    bne .L_022a0
/* 02298 */    pop.w {r3, lr}
/* 0229c */    b.w parse_module_reply
.L_022a0:
/* 022a0 */    cmp r0, #0xa5
/* 022a2 */    bne .L_022ac
/* 022a4 */    pop.w {r3, lr}
/* 022a8 */    b.w .L_022b0
.L_022ac:
/* 022ac */    pop {r3, pc}
/* 022ae */    .space 2, 0
.L_022b0:
/* 022b0 */    push {r4, lr}
/* 022b2 */    sub sp, #0x20
/* 022b4 */    movs r2, #2
/* 022b6 */    movs r1, #0x20
/* 022b8 */    mov r0, sp
/* 022ba */    bl module_read_timeout
/* 022be */    cmp r0, #0x20
/* 022c0 */    bne .L_022d2
/* 022c2 */    ldrb.w r3, [sp]
/* 022c6 */    cmp r3, #0xa0
/* 022c8 */    bne .L_022d6
/* 022ca */    ldrb.w r0, [sp, #1]
/* 022ce */    bl fn_029a4
.L_022d2:
/* 022d2 */    add sp, #0x20
/* 022d4 */    pop {r4, pc}
.L_022d6:
/* 022d6 */    ldr r3, pool_02300
/* 022d8 */    ldr r4, pool_02304
/* 022da */    movs r2, #0xa
/* 022dc */    strb r2, [r3]
/* 022de */    ldrb r3, [r4]
/* 022e0 */    cbnz r3, .L_022e6
/* 022e2 */    movs r3, #1
/* 022e4 */    strb r3, [r4]
.L_022e6:
/* 022e6 */    movs r1, #0x32
/* 022e8 */    mov.w r0, #-1
/* 022ec */    bl fn_02c0c
/* 022f0 */    movs r1, #0x20
/* 022f2 */    mov r0, sp
/* 022f4 */    bl via_dispatch
/* 022f8 */    movs r3, #0
/* 022fa */    strb r3, [r4]
/* 022fc */    b .L_022d2
/* 022fe */    nop /* alignment */
pool_02300:
/* 02300 */    .word 0x200015dc
pool_02304:
/* 02304 */    .word 0x200031d5

/* Wrap a 32-byte configuration reply in FE and FF for the module UART. */
fn_02308:
/* 02308 */    push {lr}
/* 0230a */    sub sp, #0x2c
/* 0230c */    mov r1, r0
/* 0230e */    movs r3, #0xfe
/* 02310 */    movs r2, #0x20
/* 02312 */    add.w r0, sp, #5
/* 02316 */    strb.w r3, [sp, #4]
/* 0231a */    bl lib_memcpy
/* 0231e */    movs r3, #0xff
/* 02320 */    movs r1, #0x22
/* 02322 */    add r0, sp, #4
/* 02324 */    strb.w r3, [sp, #0x25]
/* 02328 */    bl module_write
/* 0232c */    add sp, #0x2c
/* 0232e */    ldr pc, [sp], #4
/* 02332 */    .space 2, 0
.L_02334:
/* 02334 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 02338 */    ldr r4, pool_023a0
/* 0233a */    ldrb r3, [r4]
/* 0233c */    cbz r3, .L_0239c
/* 0233e */    ldr r3, pool_023a4
/* 02340 */    ldr.w r8, pool_023b8
/* 02344 */    ldrb r0, [r3]
/* 02346 */    ldr r3, pool_023a8
/* 02348 */    ldr r7, pool_023ac
/* 0234a */    ldrb.w sb, [r3]
/* 0234e */    ldr r6, pool_023b0
/* 02350 */    ldr r5, pool_023b4
/* 02352 */    cmp.w sb, #0
/* 02356 */    bne .L_0237a
/* 02358 */    bl fn_08a28
/* 0235c */    ldrb r0, [r6]
/* 0235e */    ldrb.w r2, [r8]
/* 02362 */    ldrb r1, [r7]
/* 02364 */    bl fn_08ab0
/* 02368 */    ldrb r0, [r5]
/* 0236a */    bl fn_08bc4
.L_0236e:
/* 0236e */    bl fn_08994
/* 02372 */    movs r0, #0
/* 02374 */    bl light_gate
/* 02378 */    b .L_02398
.L_0237a:
/* 0237a */    bl fn_08a28
/* 0237e */    ldrb.w r2, [r8]
/* 02382 */    ldrb r1, [r7]
/* 02384 */    ldrb r0, [r6]
/* 02386 */    bl fn_08ab0
/* 0238a */    ldrb r0, [r5]
/* 0238c */    bl fn_08bc4
/* 02390 */    bl fn_05a28
/* 02394 */    cmp r0, #1
/* 02396 */    beq .L_0236e
.L_02398:
/* 02398 */    movs r3, #0
/* 0239a */    strb r3, [r4]
.L_0239c:
/* 0239c */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
pool_023a0:
/* 023a0 */    .word 0x20001382
pool_023a4:
/* 023a4 */    .word 0x20001381
pool_023a8:
/* 023a8 */    .word 0x2000137c
pool_023ac:
/* 023ac */    .word 0x2000137f
pool_023b0:
/* 023b0 */    .word 0x20001380
pool_023b4:
/* 023b4 */    .word 0x2000137d
pool_023b8:
/* 023b8 */    .word 0x2000137e

fn_023bc:
/* 023bc */    ldr r3, pool_023c4
/* 023be */    movs r2, #0
/* 023c0 */    strb r2, [r3]
/* 023c2 */    bx lr
pool_023c4:
/* 023c4 */    .word 0x20001388

/* R0 overrides initial baud. Configure PA9/PA10 AF7 before serial start. */
module_serial_start:
/* 023c8 */    ldr r3, pool_02404
/* 023ca */    ldrb r2, [r3]
/* 023cc */    push {r4, lr}
/* 023ce */    cbnz r2, .L_02400
/* 023d0 */    ldr r4, pool_02408
/* 023d2 */    movs r2, #1
/* 023d4 */    strb r2, [r3]
/* 023d6 */    str r0, [r4]
/* 023d8 */    movw r2, #0x382
/* 023dc */    ldr r0, pool_0240c
/* 023de */    mov.w r1, #0x200
/* 023e2 */    bl set_gpio_mode
/* 023e6 */    ldr r0, pool_0240c
/* 023e8 */    mov.w r1, #0x400
/* 023ec */    movw r2, #0x386
/* 023f0 */    bl set_gpio_mode
/* 023f4 */    mov r1, r4
/* 023f6 */    ldr r0, pool_02410
/* 023f8 */    pop.w {r4, lr}
/* 023fc */    b.w .L_0e82c
.L_02400:
/* 02400 */    pop {r4, pc}
/* 02402 */    nop /* alignment */
pool_02404:
/* 02404 */    .word 0x20001388
pool_02408:
/* 02408 */    .word 0x20000c5c
pool_0240c:
/* 0240c */    .word PORT_A + 0
pool_02410:
/* 02410 */    .word 0x20003b64

module_put_byte:
/* 02414 */    mov r1, r0
/* 02416 */    mov.w r2, #-1
/* 0241a */    ldr r0, pool_02420
/* 0241c */    b.w .L_0e5e2
pool_02420:
/* 02420 */    .word 0x20003b94

module_get_byte:
/* 02424 */    push {r3, lr}
/* 02426 */    mov.w r1, #-1
/* 0242a */    ldr r0, pool_02434
/* 0242c */    bl fn_0e51a
/* 02430 */    uxtb r0, r0
/* 02432 */    pop {r3, pc}
pool_02434:
/* 02434 */    .word 0x20003b70

module_write:
/* 02438 */    mov r2, r1
/* 0243a */    mov.w r3, #-1
/* 0243e */    mov r1, r0
/* 02440 */    ldr r0, pool_02448
/* 02442 */    b.w .L_0e664
/* 02446 */    nop /* alignment */
pool_02448:
/* 02448 */    .word 0x20003b94

module_read_timeout:
/* 0244c */    push.w {r4, r5, r6, r7, r8, lr}
/* 02450 */    ldr r7, pool_0247c
/* 02452 */    mov r5, r0
/* 02454 */    mov r6, r1
/* 02456 */    mov r4, r2
/* 02458 */    movw r0, #0x3e7
/* 0245c */    movs r1, #0
/* 0245e */    mov.w r2, #0x3e8
/* 02462 */    movs r3, #0
/* 02464 */    umlal r0, r1, r4, r7
/* 02468 */    bl aeabi_uldivmod
/* 0246c */    mov r2, r6
/* 0246e */    mov r3, r0
/* 02470 */    mov r1, r5
/* 02472 */    ldr r0, pool_02480
/* 02474 */    pop.w {r4, r5, r6, r7, r8, lr}
/* 02478 */    b.w .L_0e566
pool_0247c:
/* 0247c */    .word 0x000186a0
pool_02480:
/* 02480 */    .word 0x20003b70

module_data_available:
/* 02484 */    push {r3, lr}
/* 02486 */    ldr r0, pool_02494
/* 02488 */    bl fn_0e876
/* 0248c */    eor r0, r0, #1
/* 02490 */    uxtb r0, r0
/* 02492 */    pop {r3, pc}
pool_02494:
/* 02494 */    .word 0x20003b64

poll_serial:
/* 02498 */    push {r3, lr}
/* 0249a */    bl module_data_available
/* 0249e */    cbz r0, .L_024a8
/* 024a0 */    pop.w {r3, lr}
/* 024a4 */    b.w module_receive
.L_024a8:
/* 024a8 */    pop {r3, pc}
/* 024aa */    .space 2, 0

fn_024ac:
/* 024ac */    ldr r3, pool_024c0
/* 024ae */    ldrb r2, [r3]
/* 024b0 */    cbnz r2, .L_024bc
/* 024b2 */    movs r2, #1
/* 024b4 */    ldr r0, pool_024c4
/* 024b6 */    strb r2, [r3]
/* 024b8 */    b.w .L_02830
.L_024bc:
/* 024bc */    bx lr
/* 024be */    nop /* alignment */
pool_024c0:
/* 024c0 */    .word 0x20001394
pool_024c4:
/* 024c4 */    .word PORT_A + 1

light_gate:
/* 024c8 */    push {r4, lr}
/* 024ca */    mov r4, r0
/* 024cc */    bl fn_024ac
/* 024d0 */    ldr r0, pool_024e4
/* 024d2 */    cbz r4, .L_024dc
/* 024d4 */    pop.w {r4, lr}
/* 024d8 */    b.w fn_02812
.L_024dc:
/* 024dc */    pop.w {r4, lr}
/* 024e0 */    b.w .L_02830
pool_024e4:
/* 024e4 */    .word PORT_A + 1

fn_024e8:
/* 024e8 */    mov.w r0, #-1
/* 024ec */    bx lr

fn_024ee:
/* 024ee */    mov.w r0, #-1
/* 024f2 */    bx lr

fn_024f4:
/* 024f4 */    mov.w r0, #-1
/* 024f8 */    bx lr

fn_024fa:
/* 024fa */    mov.w r0, #-1
/* 024fe */    bx lr

fn_02500:
/* 02500 */    movs r0, #1
/* 02502 */    bx lr

fn_02504:
/* 02504 */    ldr r0, pool_02508
/* 02506 */    bx lr
pool_02508:
/* 02508 */    .word 0x2000138c

fn_0250c:
/* 0250c */    ldr r0, pool_02510
/* 0250e */    bx lr
pool_02510:
/* 02510 */    .word 0x2000138c

fn_02514:
/* 02514 */    movs r0, #0
/* 02516 */    bx lr

lit_idle_seconds:
/* 02518 */    mov.w r0, #0x708
/* 0251c */    bx lr

idle_threshold_ms:
/* 0251e */    mov.w r0, #0x1f4
/* 02522 */    bx lr

fn_02524:
/* 02524 */    movs r0, #1
/* 02526 */    bx lr

fn_02528:
/* 02528 */    movs r0, #0
/* 0252a */    bx lr

fn_0252c:
/* 0252c */    movs r0, #0
/* 0252e */    bx lr
.L_02530:
/* 02530 */    ldr r0, pool_02538
/* 02532 */    b.w pin_drive_high
/* 02536 */    nop /* alignment */
pool_02538:
/* 02538 */    .word PORT_B + 15

fn_0253c:
/* 0253c */    ldr r0, pool_02544
/* 0253e */    b.w pin_drive_low
/* 02542 */    nop /* alignment */
pool_02544:
/* 02544 */    .word PORT_B + 15

fn_02548:
/* 02548 */    bx lr

fn_0254a:
/* 0254a */    bx lr

fn_0254c:
/* 0254c */    bx lr

fn_0254e:
/* 0254e */    bx lr

pb9_clear:
/* 02550 */    ldr r3, pool_0255c
/* 02552 */    mov.w r2, #0x200
/* 02556 */    strh r2, [r3, #0x1a]
/* 02558 */    bx lr
/* 0255a */    nop /* alignment */
pool_0255c:
/* 0255c */    .word PORT_B + 0

pb9_set:
/* 02560 */    ldr r0, pool_02568
/* 02562 */    b.w fn_02812
/* 02566 */    nop /* alignment */
pool_02568:
/* 02568 */    .word PORT_B + 9

pb9_read:
/* 0256c */    ldr r3, pool_02578
/* 0256e */    ldr r0, [r3, #0x10]
/* 02570 */    ubfx r0, r0, #9, #1
/* 02574 */    bx lr
/* 02576 */    nop /* alignment */
pool_02578:
/* 02578 */    .word PORT_B + 0

fn_0257c:
/* 0257c */    movs r0, #0x1c
/* 0257e */    bx lr

fn_02580:
/* 02580 */    movs r0, #0
/* 02582 */    bx lr
.L_02584:
/* 02584 */    ldr r0, pool_0258c
/* 02586 */    b.w .L_031b8
/* 0258a */    nop /* alignment */
pool_0258c:
/* 0258c */    .word PORT_B + 1

battery_pin:
/* 02590 */    ldr r0, pool_02594
/* 02592 */    bx lr
pool_02594:
/* 02594 */    .word PORT_B + 1

fn_02598:
/* 02598 */    ldr r0, pool_0259c
/* 0259a */    bx lr
pool_0259c:
/* 0259c */    .word PORT_B + 14

fn_025a0:
/* 025a0 */    push {r3, lr}
/* 025a2 */    bl adc_full_scale
/* 025a6 */    uxth r0, r0
/* 025a8 */    pop {r3, pc}
/* 025aa */    .space 2, 0

read_pb14:
/* 025ac */    ldr r3, pool_025b8
/* 025ae */    ldr r0, [r3, #0x10]
/* 025b0 */    ubfx r0, r0, #0xe, #1
/* 025b4 */    bx lr
/* 025b6 */    nop /* alignment */
pool_025b8:
/* 025b8 */    .word PORT_B + 0

fn_025bc:
/* 025bc */    ldr r0, pool_025c8
/* 025be */    movs r2, #0x40
/* 025c0 */    mov.w r1, #0x4000
/* 025c4 */    b.w set_gpio_mode
pool_025c8:
/* 025c8 */    .word PORT_B + 0

fn_025cc:
/* 025cc */    ldr r0, pool_025d0
/* 025ce */    bx lr
pool_025d0:
/* 025d0 */    .word 0x20000c98

fn_025d4:
/* 025d4 */    ldr r0, pool_025d8
/* 025d6 */    bx lr
pool_025d8:
/* 025d8 */    .word 0x20000c68

fn_025dc:
/* 025dc */    movs r0, #4
/* 025de */    bx lr

fn_025e0:
/* 025e0 */    movs r0, #0xc
/* 025e2 */    bx lr

pixel_count:
/* 025e4 */    movs r0, #0x39
/* 025e6 */    bx lr

fn_025e8:
/* 025e8 */    b.w .L_02e74

fn_025ec:
/* 025ec */    movs r0, #1
/* 025ee */    bx lr

process_board_key:
/* 025f0 */    push {r3, r4, r5, lr}
/* 025f2 */    mov r4, r0
/* 025f4 */    mov r5, r1
/* 025f6 */    bl fn_025ec
/* 025fa */    mov r1, r5
/* 025fc */    mov r0, r4
/* 025fe */    pop.w {r3, r4, r5, lr}
/* 02602 */    b.w custom_key_event
.L_02606:
/* 02606 */    b.w request_reboot
/* 0260a */    .space 2, 0

fn_0260c:
/* 0260c */    push {r3, r4, r5, lr}
/* 0260e */    ldr r4, pool_02634
/* 02610 */    ldr r5, pool_02638
/* 02612 */    ldr r3, [r4]
/* 02614 */    cbnz r3, .L_0261c
/* 02616 */    bl timer_read32
/* 0261a */    str r0, [r5]
.L_0261c:
/* 0261c */    ldr r3, [r4]
/* 0261e */    ldr r0, [r5]
/* 02620 */    adds r3, #1
/* 02622 */    str r3, [r4]
/* 02624 */    bl elapsed32
/* 02628 */    cmp.w r0, #0x3e8
/* 0262c */    itt hi
/* 0262e */    movhi r3, #0
/* 02630 */    strhi r3, [r4]
/* 02632 */    pop {r3, r4, r5, pc}
pool_02634:
/* 02634 */    .word 0x2000138c
pool_02638:
/* 02638 */    .word 0x20001390

after_matrix_scan:
/* 0263c */    push {r3, lr}
/* 0263e */    bl wireless_task
/* 02642 */    bl fn_0260c
/* 02646 */    ldr r3, pool_02668
/* 02648 */    ldrb r3, [r3]
/* 0264a */    cbz r3, .L_02666
/* 0264c */    bl timer_read32
/* 02650 */    ldr r3, pool_0266c
/* 02652 */    ldr r3, [r3]
/* 02654 */    subs r0, r0, r3
/* 02656 */    mvn r3, #0x80000000
/* 0265a */    cmp r0, r3
/* 0265c */    bhs .L_02666
/* 0265e */    pop.w {r3, lr}
/* 02662 */    b.w .L_02334
.L_02666:
/* 02666 */    pop {r3, pc}
pool_02668:
/* 02668 */    .word 0x20001382
pool_0266c:
/* 0266c */    .word 0x20001384

fn_02670:
/* 02670 */    movs r0, #0xbb
/* 02672 */    b.w module_command
/* 02676 */    .space 2, 0

/* BB returns a constant, BC the highest active layer. 0B replies then requests reset. */
vendor_hid_dispatch:
/* 02678 */    push {r4, lr}
/* 0267a */    mov r4, r0
/* 0267c */    cbz r1, .L_0268c
/* 0267e */    ldrb r3, [r0]
/* 02680 */    cmp r3, #0xbb
/* 02682 */    bne .L_0268e
/* 02684 */    movs r3, #0xaa
/* 02686 */    strb r3, [r0, #1]
/* 02688 */    movs r3, #0x50
/* 0268a */    strb r3, [r0, #2]
.L_0268c:
/* 0268c */    pop {r4, pc}
.L_0268e:
/* 0268e */    cmp r3, #0xbc
/* 02690 */    bne .L_026a2
/* 02692 */    movs r3, #0xaa
/* 02694 */    strb r3, [r0, #1]
/* 02696 */    ldr r3, pool_026b4
/* 02698 */    ldrb r0, [r3]
/* 0269a */    bl highest_layer
/* 0269e */    strb r0, [r4, #2]
/* 026a0 */    b .L_0268c
.L_026a2:
/* 026a2 */    cmp r3, #0xb
/* 026a4 */    bne .L_0268c
/* 026a6 */    bl raw_hid_reply
/* 026aa */    pop.w {r4, lr}
/* 026ae */    b.w request_reboot
/* 026b2 */    nop /* alignment */
pool_026b4:
/* 026b4 */    .word 0x20001619

fn_026b8:
/* 026b8 */    sub.w r3, r0, #0x7e00
/* 026bc */    cmp r3, #3
/* 026be */    ittte ls
/* 026c0 */    subls.w r0, r0, #0x7d80
/* 026c4 */    subls r0, #0x79
/* 026c6 */    uxthls r0, r0
/* 026c8 */    movhi r0, #0x63
/* 026ca */    bx lr

fn_026cc:
/* 026cc */    sub.w r3, r0, #0x7e00
/* 026d0 */    cmp r3, #2
/* 026d2 */    itte ls
/* 026d4 */    addls r0, #0x12
/* 026d6 */    uxtbls r0, r0
/* 026d8 */    movhi r0, #0x63
/* 026da */    bx lr

channel_hold:
/* 026dc */    push {r3, lr}
/* 026de */    ldr r3, pool_02708
/* 026e0 */    ldrh r0, [r3]
/* 026e2 */    cmp r0, #0x63
/* 026e4 */    beq .L_02706
/* 026e6 */    bl fn_026cc
/* 026ea */    bl fn_02854
/* 026ee */    bl read_pb14
/* 026f2 */    cmp r0, #1
/* 026f4 */    ittt eq
/* 026f6 */    ldreq r3, pool_0270c
/* 026f8 */    moveq r2, #0
/* 026fa */    strbeq r2, [r3]
/* 026fc */    pop.w {r3, lr}
/* 02700 */    movs r0, #3
/* 02702 */    b.w request_transport
.L_02706:
/* 02706 */    pop {r3, pc}
pool_02708:
/* 02708 */    .word 0x20000ca8
pool_0270c:
/* 0270c */    .word 0x20000cb0

channel_tap:
/* 02710 */    push {r3, lr}
/* 02712 */    ldr r3, pool_02740
/* 02714 */    ldrh r0, [r3]
/* 02716 */    cmp r0, #0x63
/* 02718 */    beq .L_0273c
/* 0271a */    bl fn_026b8
/* 0271e */    uxtb r0, r0
/* 02720 */    bl fn_02854
/* 02724 */    bl read_pb14
/* 02728 */    cmp r0, #1
/* 0272a */    ittt eq
/* 0272c */    ldreq r3, pool_02744
/* 0272e */    moveq r2, #0
/* 02730 */    strbeq r2, [r3]
/* 02732 */    pop.w {r3, lr}
/* 02736 */    movs r0, #3
/* 02738 */    b.w request_transport
.L_0273c:
/* 0273c */    pop {r3, pc}
/* 0273e */    nop /* alignment */
pool_02740:
/* 02740 */    .word 0x20000ca8
pool_02744:
/* 02744 */    .word 0x20000cb0

matrix_has_keys:
/* 02748 */    push {r3, r4, r5, lr}
/* 0274a */    movs r4, #0
/* 0274c */    mov r5, r4
.L_0274e:
/* 0274e */    uxtb r0, r4
/* 02750 */    bl matrix_get_row
/* 02754 */    adds r4, #1
/* 02756 */    cmp r0, #0
/* 02758 */    it ne
/* 0275a */    movne r5, #1
/* 0275c */    cmp r4, #4
/* 0275e */    bne .L_0274e
/* 02760 */    mov r0, r5
/* 02762 */    pop {r3, r4, r5, pc}

fn_02764:
/* 02764 */    push {r4, lr}
/* 02766 */    bl read_pb14
/* 0276a */    cmp r0, #1
/* 0276c */    beq .L_027a2
/* 0276e */    bl read_saved_light_state
/* 02772 */    mov r4, r0
/* 02774 */    cbnz r0, .L_0278c
/* 02776 */    ldr r3, pool_027a4
/* 02778 */    ldrb r3, [r3]
/* 0277a */    lsls r3, r3, #0x1e
/* 0277c */    beq .L_027a2
/* 0277e */    bl fn_089b4
/* 02782 */    mov r0, r4
/* 02784 */    pop.w {r4, lr}
/* 02788 */    b.w light_gate
.L_0278c:
/* 0278c */    cmp r0, #1
/* 0278e */    bne .L_027a2
/* 02790 */    ldr r3, pool_027a4
/* 02792 */    ldrb r0, [r3]
/* 02794 */    ands r0, r0, #3
/* 02798 */    bne .L_027a2
/* 0279a */    pop.w {r4, lr}
/* 0279e */    b.w save_light_state
.L_027a2:
/* 027a2 */    pop {r4, pc}
pool_027a4:
/* 027a4 */    .word 0x20003780

fn_027a8:
/* 027a8 */    push {r3, lr}
/* 027aa */    mov r2, r0
/* 027ac */    bl read_pb14
/* 027b0 */    cbnz r0, .L_027bc
/* 027b2 */    pop.w {r3, lr}
/* 027b6 */    mov r0, r2
/* 027b8 */    b.w save_light_state
.L_027bc:
/* 027bc */    pop {r3, pc}
/* 027be */    .space 2, 0

fn_027c0:
/* 027c0 */    push {r3, lr}
/* 027c2 */    ldr r3, pool_027e4
/* 027c4 */    ldrb r0, [r3]
/* 027c6 */    ands r0, r0, #3
/* 027ca */    beq .L_027de
/* 027cc */    bl fn_024ac
/* 027d0 */    ldr r0, pool_027e8
/* 027d2 */    bl fn_02812
.L_027d6:
/* 027d6 */    pop.w {r3, lr}
/* 027da */    b.w fn_02764
.L_027de:
/* 027de */    bl light_gate
/* 027e2 */    b .L_027d6
pool_027e4:
/* 027e4 */    .word 0x20003780
pool_027e8:
/* 027e8 */    .word PORT_A + 1

/* FD, opcode, eight 01 bytes, FF. This is internal serial traffic. */
module_command:
/* 027ec */    push {r4, lr}
/* 027ee */    mov r4, r0
/* 027f0 */    movs r0, #0xfd
/* 027f2 */    bl module_put_byte
/* 027f6 */    mov r0, r4
/* 027f8 */    bl module_put_byte
/* 027fc */    movs r4, #8
.L_027fe:
/* 027fe */    movs r0, #1
/* 02800 */    bl module_put_byte
/* 02804 */    subs r4, #1
/* 02806 */    bne .L_027fe
/* 02808 */    pop.w {r4, lr}
/* 0280c */    movs r0, #0xff
/* 0280e */    b.w module_put_byte

fn_02812:
/* 02812 */    push {r3, r4, r5, lr}
/* 02814 */    movs r2, #1
/* 02816 */    and r4, r0, #0xf
/* 0281a */    lsl.w r4, r2, r4
/* 0281e */    bic r5, r0, #0xf
/* 02822 */    mov r1, r4
/* 02824 */    mov r0, r5
/* 02826 */    uxth r4, r4
/* 02828 */    bl set_gpio_mode
/* 0282c */    strh r4, [r5, #0x18]
/* 0282e */    pop {r3, r4, r5, pc}
.L_02830:
/* 02830 */    push {r3, r4, r5, lr}
/* 02832 */    and r3, r0, #0xf
/* 02836 */    movs r4, #1
/* 02838 */    lsls r4, r3
/* 0283a */    bic r5, r0, #0xf
/* 0283e */    mov r1, r4
/* 02840 */    movs r2, #5
/* 02842 */    mov r0, r5
/* 02844 */    uxth r4, r4
/* 02846 */    bl set_gpio_mode
/* 0284a */    strh r4, [r5, #0x1a]
/* 0284c */    pop {r3, r4, r5, pc}

fn_0284e:
/* 0284e */    movs r0, #0xe
/* 02850 */    b.w module_command

fn_02854:
/* 02854 */    b.w module_command

fn_02858:
/* 02858 */    movs r0, #0x15
/* 0285a */    b.w module_command
/* 0285e */    .space 2, 0

fn_02860:
/* 02860 */    push {r3, lr}
/* 02862 */    ldr r0, pool_0287c
/* 02864 */    movs r2, #1
/* 02866 */    mov.w r1, #0x8000
/* 0286a */    bl set_gpio_mode
/* 0286e */    bl fn_0228a
/* 02872 */    pop.w {r3, lr}
/* 02876 */    ldr r0, pool_02880
/* 02878 */    b.w fn_02812
pool_0287c:
/* 0287c */    .word PORT_B + 0
pool_02880:
/* 02880 */    .word PORT_B + 9

fn_02884:
/* 02884 */    push {r3, r4, r5, lr}
/* 02886 */    mov r4, r0
/* 02888 */    bl fn_02528
/* 0288c */    cbz r0, .L_0289e
/* 0288e */    bl fn_03558
/* 02892 */    cmp r0, #2
/* 02894 */    beq .L_0289e
/* 02896 */    cmp r4, #1
/* 02898 */    bne .L_028d4
/* 0289a */    bl fn_0254c
.L_0289e:
/* 0289e */    bl fn_02524
/* 028a2 */    cbz r0, .L_028fe
/* 028a4 */    ldr r3, pool_02900
/* 028a6 */    ldrb r5, [r3]
/* 028a8 */    ands r5, r5, #3
/* 028ac */    bne .L_028ee
/* 028ae */    cmp r4, #1
/* 028b0 */    bne .L_028da
/* 028b2 */    mov r0, r4
/* 028b4 */    bl light_gate
/* 028b8 */    movw r0, #0x1388
/* 028bc */    bl fn_0dee6
/* 028c0 */    bl fn_0257c
/* 028c4 */    mov r1, r4
/* 028c6 */    bl status_pixel
/* 028ca */    mov r0, r4
/* 028cc */    pop.w {r3, r4, r5, lr}
/* 028d0 */    b.w fn_03518
.L_028d4:
/* 028d4 */    bl fn_0254e
/* 028d8 */    b .L_0289e
.L_028da:
/* 028da */    mov r0, r5
/* 028dc */    bl fn_03518
/* 028e0 */    bl clear_effect
/* 028e4 */    mov r0, r5
/* 028e6 */    pop.w {r3, r4, r5, lr}
/* 028ea */    b.w light_gate
.L_028ee:
/* 028ee */    cmp r4, #1
/* 028f0 */    ite eq
/* 028f2 */    moveq r0, r4
/* 028f4 */    movne r0, #0
/* 028f6 */    pop.w {r3, r4, r5, lr}
/* 028fa */    b.w .L_0350c
.L_028fe:
/* 028fe */    pop {r3, r4, r5, pc}
pool_02900:
/* 02900 */    .word 0x20003780

fn_02904:
/* 02904 */    mov r1, r0
/* 02906 */    cbnz r0, .L_0290c
.L_02908:
/* 02908 */    movs r1, #1
/* 0290a */    b .L_02910
.L_0290c:
/* 0290c */    cmp r0, #1
/* 0290e */    bne .L_02914
.L_02910:
/* 02910 */    b.w .L_02a88
.L_02914:
/* 02914 */    cmp r0, #2
/* 02916 */    beq .L_02908
/* 02918 */    cmp r0, #4
/* 0291a */    bne .L_02922
/* 0291c */    movs r1, #1
/* 0291e */    movs r0, #3
/* 02920 */    b .L_02910
.L_02922:
/* 02922 */    bx lr

fn_02924:
/* 02924 */    push {r3, lr}
/* 02926 */    cbnz r0, .L_02934
/* 02928 */    bl fn_024e8
.L_0292c:
/* 0292c */    pop.w {r3, lr}
/* 02930 */    b.w .L_02bc8
.L_02934:
/* 02934 */    cmp r0, #1
/* 02936 */    bne .L_0293e
/* 02938 */    bl fn_024ee
/* 0293c */    b .L_0292c
.L_0293e:
/* 0293e */    cmp r0, #2
/* 02940 */    bne .L_02948
/* 02942 */    bl fn_024f4
/* 02946 */    b .L_0292c
.L_02948:
/* 02948 */    cmp r0, #4
/* 0294a */    bne .L_02952
/* 0294c */    bl fn_024fa
/* 02950 */    b .L_0292c
.L_02952:
/* 02952 */    pop {r3, pc}

parse_module_reply:
/* 02954 */    push {r3, r4, r5, lr}
/* 02956 */    ldr r4, pool_029a0
/* 02958 */    movs r2, #2
/* 0295a */    movs r1, #3
/* 0295c */    mov r0, r4
/* 0295e */    bl module_read_timeout
/* 02962 */    ldrb r3, [r4, #2]
/* 02964 */    cmp r3, #0xff
/* 02966 */    bne .L_0299c
/* 02968 */    ldrb r3, [r4]
/* 0296a */    ldrb r5, [r4, #1]
/* 0296c */    cmp r3, #1
/* 0296e */    beq .L_0298e
/* 02970 */    cmp r3, #3
/* 02972 */    bne .L_02994
/* 02974 */    bl fn_0252c
/* 02978 */    cbz r0, .L_02980
/* 0297a */    mov r0, r5
/* 0297c */    bl fn_02904
.L_02980:
/* 02980 */    bl fn_0252c
/* 02984 */    cbz r0, .L_02994
/* 02986 */    mov r0, r5
/* 02988 */    bl fn_02924
/* 0298c */    b .L_02994
.L_0298e:
/* 0298e */    mov r0, r5
/* 02990 */    bl fn_02884
.L_02994:
/* 02994 */    movs r3, #0
/* 02996 */    strb r3, [r4]
/* 02998 */    strb r3, [r4, #1]
/* 0299a */    strb r3, [r4, #2]
.L_0299c:
/* 0299c */    pop {r3, r4, r5, pc}
/* 0299e */    nop /* alignment */
pool_029a0:
/* 029a0 */    .word 0x20001395

fn_029a4:
/* 029a4 */    mov r3, r0
/* 029a6 */    lsls r3, r3, #0x1e
/* 029a8 */    ubfx r0, r0, #1, #1
/* 029ac */    bpl .L_029ba
/* 029ae */    ldr r3, pool_029c0
/* 029b0 */    ldrb r2, [r3]
/* 029b2 */    cmp r2, #3
/* 029b4 */    itt ls
/* 029b6 */    movls r2, #4
/* 029b8 */    strbls r2, [r3]
.L_029ba:
/* 029ba */    b.w fn_02884
/* 029be */    nop /* alignment */
pool_029c0:
/* 029c0 */    .word 0x200015dc

fn_029c4:
/* 029c4 */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 029c8 */    ldr r4, [r0]
/* 029ca */    ldr r6, pool_02a3c
/* 029cc */    ldrh r0, [r0, #4]
/* 029ce */    ldr r1, pool_02a40
/* 029d0 */    ldr.w sl, pool_02a48
/* 029d4 */    movs r3, #0
/* 029d6 */    strb r3, [r6]
/* 029d8 */    movs r5, #1
/* 029da */    and r3, r4, #0xf
/* 029de */    umull r0, r1, r0, r1
/* 029e2 */    lsls r5, r3
/* 029e4 */    movw r3, #0x3e7
/* 029e8 */    adds r0, r0, r3
/* 029ea */    mov.w r2, #0x3e8
/* 029ee */    mov.w r3, #0
/* 029f2 */    adc r1, r1, #0
/* 029f6 */    bl aeabi_uldivmod
/* 029fa */    movs r7, #5
/* 029fc */    mov r8, r0
/* 029fe */    bic sb, r4, #0xf
.L_02a02:
/* 02a02 */    ldr.w r3, [sl, #0xc]
/* 02a06 */    ldrb r3, [r3, #0x15]
/* 02a08 */    lsls r3, r3, #0x1d
/* 02a0a */    bpl .L_02a24
.L_02a0c:
/* 02a0c */    mov r0, r4
/* 02a0e */    bl pin_drive_low
/* 02a12 */    movs r3, #1
/* 02a14 */    strb r3, [r6]
/* 02a16 */    ldr r3, pool_02a44
/* 02a18 */    movs r0, #0
/* 02a1a */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 02a1e */    str r0, [r3]
/* 02a20 */    b.w thread_exit
.L_02a24:
/* 02a24 */    subs r7, #1
/* 02a26 */    beq .L_02a0c
/* 02a28 */    ldr.w r3, [sb, #0x14]
/* 02a2c */    eors r3, r5
/* 02a2e */    str.w r3, [sb, #0x14]
/* 02a32 */    mov r0, r8
/* 02a34 */    bl fn_0dee6
/* 02a38 */    b .L_02a02
/* 02a3a */    nop /* alignment */
pool_02a3c:
/* 02a3c */    .word 0x20000caa
pool_02a40:
/* 02a40 */    .word 0x000186a0
pool_02a44:
/* 02a44 */    .word 0x20001398
pool_02a48:
/* 02a48 */    .word 0x20003948

clear_effect:
/* 02a4c */    push {r4, r5, r6, lr}
/* 02a4e */    movs r4, #0
/* 02a50 */    ldr r6, pool_02a84
/* 02a52 */    mov r5, r4
.L_02a54:
/* 02a54 */    bl pixel_count
/* 02a58 */    uxtb r3, r4
/* 02a5a */    cmp r3, r0
/* 02a5c */    add.w r1, r4, #1
/* 02a60 */    blo .L_02a72
/* 02a62 */    bl pixel_count
/* 02a66 */    pop.w {r4, r5, r6, lr}
/* 02a6a */    mov r1, r0
/* 02a6c */    ldr r0, pool_02a84
/* 02a6e */    b.w push_pixel_frame
.L_02a72:
/* 02a72 */    add.w r3, r3, r3, lsl #1
/* 02a76 */    adds r2, r6, r3
/* 02a78 */    mov r4, r1
/* 02a7a */    strb r5, [r2, #1]
/* 02a7c */    strb r5, [r6, r3]
/* 02a7e */    strb r5, [r2, #2]
/* 02a80 */    b .L_02a54
/* 02a82 */    nop /* alignment */
pool_02a84:
/* 02a84 */    .word 0x200036b0
.L_02a88:
/* 02a88 */    push {r3, r4, r5, lr}
/* 02a8a */    mov r5, r0
/* 02a8c */    mov r4, r1
/* 02a8e */    bl clear_effect
/* 02a92 */    movs r0, #1
/* 02a94 */    bl light_gate
/* 02a98 */    ldr r3, pool_02ab8
/* 02a9a */    movs r2, #1
/* 02a9c */    strb r2, [r3]
/* 02a9e */    movs r2, #0x1e
/* 02aa0 */    strb r2, [r3, #3]
/* 02aa2 */    movs r2, #0x5a
/* 02aa4 */    strh r2, [r3, #4]
/* 02aa6 */    movs r2, #0
/* 02aa8 */    strh r2, [r3, #6]
/* 02aaa */    strb r2, [r3, #0xa]
/* 02aac */    strb r5, [r3, #1]
/* 02aae */    movs r2, #0x10
/* 02ab0 */    strb r4, [r3, #2]
/* 02ab2 */    strh r2, [r3, #8]
/* 02ab4 */    pop {r3, r4, r5, pc}
/* 02ab6 */    nop /* alignment */
pool_02ab8:
/* 02ab8 */    .word 0x2000375c

status_pixel:
/* 02abc */    push {r3, r4, r5, r6, r7, lr}
/* 02abe */    add r7, sp, #0
/* 02ac0 */    mov r5, r1
/* 02ac2 */    mov r4, r0
/* 02ac4 */    bl pixel_count
/* 02ac8 */    add.w r3, r0, r0, lsl #1
/* 02acc */    adds r3, #7
/* 02ace */    bic r3, r3, #7
/* 02ad2 */    sub.w sp, sp, r3
/* 02ad6 */    movs r3, #0
/* 02ad8 */    mov r1, r0
/* 02ada */    mov r6, r3
/* 02adc */    mov r0, sp
.L_02ade:
/* 02ade */    uxtb r2, r3
/* 02ae0 */    cmp r2, r1
/* 02ae2 */    add.w ip, r3, #1
/* 02ae6 */    blo .L_02b0c
/* 02ae8 */    cbnz r5, .L_02b1c
/* 02aea */    ldr r2, pool_02b5c
/* 02aec */    ldrh r3, [r2, #6]
/* 02aee */    ldrb r2, [r2, #3]
/* 02af0 */    udiv r5, r3, r2
/* 02af4 */    add.w r4, r4, r4, lsl #1
/* 02af8 */    mls r3, r2, r5, r3
/* 02afc */    ldr r2, pool_02b60
/* 02afe */    add r4, r0
/* 02b00 */    ldrb r3, [r2, r3]
/* 02b02 */    strb r3, [r4, #1]
.L_02b04:
/* 02b04 */    bl push_pixel_frame
/* 02b08 */    mov sp, r7
/* 02b0a */    pop {r3, r4, r5, r6, r7, pc}
.L_02b0c:
/* 02b0c */    add.w r2, r2, r2, lsl #1
/* 02b10 */    adds r3, r0, r2
/* 02b12 */    strb r6, [r3, #1]
/* 02b14 */    strb r6, [r0, r2]
/* 02b16 */    strb r6, [r3, #2]
/* 02b18 */    mov r3, ip
/* 02b1a */    b .L_02ade
.L_02b1c:
/* 02b1c */    cmp r5, #1
/* 02b1e */    bne .L_02b3a
/* 02b20 */    ldr r2, pool_02b5c
/* 02b22 */    ldrh r3, [r2, #6]
/* 02b24 */    ldrb r2, [r2, #3]
/* 02b26 */    udiv r5, r3, r2
/* 02b2a */    mls r3, r2, r5, r3
/* 02b2e */    ldr r2, pool_02b60
/* 02b30 */    add.w r4, r4, r4, lsl #1
/* 02b34 */    ldrb r3, [r2, r3]
/* 02b36 */    strb r3, [r0, r4]
/* 02b38 */    b .L_02b04
.L_02b3a:
/* 02b3a */    cmp r5, #2
/* 02b3c */    bne .L_02b04
/* 02b3e */    ldr r2, pool_02b5c
/* 02b40 */    ldrh r3, [r2, #6]
/* 02b42 */    ldrb r2, [r2, #3]
/* 02b44 */    udiv r5, r3, r2
/* 02b48 */    add.w r4, r4, r4, lsl #1
/* 02b4c */    mls r3, r2, r5, r3
/* 02b50 */    ldr r2, pool_02b60
/* 02b52 */    add r4, r0
/* 02b54 */    ldrb r3, [r2, r3]
/* 02b56 */    strb r3, [r4, #2]
/* 02b58 */    b .L_02b04
/* 02b5a */    nop /* alignment */
pool_02b5c:
/* 02b5c */    .word 0x2000375c
pool_02b60:
/* 02b60 */    .word 0x08020fe9

status_tick:
/* 02b64 */    push {r4, r5, r6, lr}
/* 02b66 */    ldr r4, pool_02bbc
/* 02b68 */    ldrb r3, [r4]
/* 02b6a */    cbz r3, .L_02b98
/* 02b6c */    ldr r6, pool_02bc0
/* 02b6e */    ldr r2, pool_02bc4
/* 02b70 */    ldr r3, [r6]
/* 02b72 */    adds r3, #1
/* 02b74 */    cmp r3, r2
/* 02b76 */    it hi
/* 02b78 */    movhi r3, #0
/* 02b7a */    str r3, [r6]
/* 02b7c */    ldrh r2, [r4, #6]
/* 02b7e */    ldrh r3, [r4, #4]
/* 02b80 */    cmp r2, r3
/* 02b82 */    blo .L_02b9a
/* 02b84 */    ldrb r5, [r4, #0xa]
/* 02b86 */    cbnz r5, .L_02b98
/* 02b88 */    str r5, [r6]
/* 02b8a */    bl clear_effect
/* 02b8e */    mov r0, r5
/* 02b90 */    bl light_gate
/* 02b94 */    strb r5, [r4]
/* 02b96 */    strh r5, [r4, #6]
.L_02b98:
/* 02b98 */    pop {r4, r5, r6, pc}
.L_02b9a:
/* 02b9a */    ldrb r1, [r4, #2]
/* 02b9c */    ldrb r0, [r4, #1]
/* 02b9e */    bl status_pixel
/* 02ba2 */    ldrh r2, [r4, #8]
/* 02ba4 */    ldr r3, [r6]
/* 02ba6 */    udiv r1, r3, r2
/* 02baa */    mls r3, r2, r1, r3
/* 02bae */    cmp r3, #0
/* 02bb0 */    bne .L_02b98
/* 02bb2 */    ldrh r3, [r4, #6]
/* 02bb4 */    adds r3, #1
/* 02bb6 */    strh r3, [r4, #6]
/* 02bb8 */    b .L_02b98
/* 02bba */    nop /* alignment */
pool_02bbc:
/* 02bbc */    .word 0x2000375c
pool_02bc0:
/* 02bc0 */    .word 0x200015c0
pool_02bc4:
/* 02bc4 */    .word 0x000186a0
.L_02bc8:
/* 02bc8 */    push {r0, r1, r2, r3, r4, lr}
/* 02bca */    adds r3, r0, #1
/* 02bcc */    beq .L_02bf8
/* 02bce */    movw r3, #0x5dc
/* 02bd2 */    strh.w r3, [sp, #0xc]
/* 02bd6 */    ldr r3, pool_02bfc
/* 02bd8 */    str r0, [sp, #8]
/* 02bda */    ldrb r3, [r3]
/* 02bdc */    cbz r3, .L_02bf8
/* 02bde */    ldr r4, pool_02c00
/* 02be0 */    ldr r3, [r4]
/* 02be2 */    cbnz r3, .L_02bf8
/* 02be4 */    add r3, sp, #8
/* 02be6 */    str r3, [sp]
/* 02be8 */    ldr r0, pool_02c04
/* 02bea */    ldr r3, pool_02c08
/* 02bec */    movs r2, #0xff
/* 02bee */    mov.w r1, #0x220
/* 02bf2 */    bl fn_0de80
/* 02bf6 */    str r0, [r4]
.L_02bf8:
/* 02bf8 */    add sp, #0x10
/* 02bfa */    pop {r4, pc}
pool_02bfc:
/* 02bfc */    .word 0x20000caa
pool_02c00:
/* 02c00 */    .word 0x20001398
pool_02c04:
/* 02c04 */    .word 0x200013a0
pool_02c08:
/* 02c08 */    .word fn_029c4 + 1

fn_02c0c:
/* 02c0c */    push {r0, r1, r2, r3, r4, lr}
/* 02c0e */    adds r3, r0, #1
/* 02c10 */    beq .L_02c38
/* 02c12 */    ldr r3, pool_02c3c
/* 02c14 */    str r0, [sp, #8]
/* 02c16 */    ldrb r3, [r3]
/* 02c18 */    strh.w r1, [sp, #0xc]
/* 02c1c */    cbz r3, .L_02c38
/* 02c1e */    ldr r4, pool_02c40
/* 02c20 */    ldr r3, [r4]
/* 02c22 */    cbnz r3, .L_02c38
/* 02c24 */    add r3, sp, #8
/* 02c26 */    str r3, [sp]
/* 02c28 */    ldr r0, pool_02c44
/* 02c2a */    ldr r3, pool_02c48
/* 02c2c */    movs r2, #0xff
/* 02c2e */    mov.w r1, #0x220
/* 02c32 */    bl fn_0de80
/* 02c36 */    str r0, [r4]
.L_02c38:
/* 02c38 */    add sp, #0x10
/* 02c3a */    pop {r4, pc}
pool_02c3c:
/* 02c3c */    .word 0x20000caa
pool_02c40:
/* 02c40 */    .word 0x20001398
pool_02c44:
/* 02c44 */    .word 0x200013a0
pool_02c48:
/* 02c48 */    .word fn_029c4 + 1

fn_02c4c:
/* 02c4c */    push {r4, lr}
/* 02c4e */    ldr r4, pool_02c70
/* 02c50 */    ldr r3, [r4]
/* 02c52 */    cbnz r3, .L_02c6c
/* 02c54 */    cmp r0, #2
/* 02c56 */    bls .L_02c6c
/* 02c58 */    bl fn_02860
/* 02c5c */    movs r3, #1
/* 02c5e */    str r3, [r4]
/* 02c60 */    bl fn_027c0
/* 02c64 */    pop.w {r4, lr}
/* 02c68 */    b.w fn_039b8
.L_02c6c:
/* 02c6c */    pop {r4, pc}
/* 02c6e */    nop /* alignment */
pool_02c70:
/* 02c70 */    .word 0x200015d0

fn_02c74:
/* 02c74 */    push {r4, lr}
/* 02c76 */    bl current_transport
/* 02c7a */    ldr r3, pool_02c90
/* 02c7c */    movs r4, #0
/* 02c7e */    cmp r0, #2
/* 02c80 */    str r4, [r3]
/* 02c82 */    bne .L_02c86
.L_02c84:
/* 02c84 */    pop {r4, pc}
.L_02c86:
/* 02c86 */    bl resume_board
/* 02c8a */    ldr r3, pool_02c94
/* 02c8c */    str r4, [r3]
/* 02c8e */    b .L_02c84
pool_02c90:
/* 02c90 */    .word 0x20000cb4
pool_02c94:
/* 02c94 */    .word 0x200015d0

prefer_usb:
/* 02c98 */    push {r3, lr}
/* 02c9a */    bl current_transport
/* 02c9e */    cmp r0, #2
/* 02ca0 */    beq .L_02cbc
/* 02ca2 */    bl release_all_keys
/* 02ca6 */    mov.w r0, #0x3e8
/* 02caa */    bl fn_0dee6
/* 02cae */    movs r0, #2
/* 02cb0 */    bl request_transport
/* 02cb4 */    pop.w {r3, lr}
/* 02cb8 */    b.w select_transport_line
.L_02cbc:
/* 02cbc */    pop.w {r3, lr}
/* 02cc0 */    b.w pb9_clear

prefer_radio:
/* 02cc4 */    push {r3, lr}
/* 02cc6 */    bl current_transport
/* 02cca */    cmp r0, #2
/* 02ccc */    bne .L_02cd8
/* 02cce */    pop.w {r3, lr}
/* 02cd2 */    movs r0, #3
/* 02cd4 */    b.w request_transport
.L_02cd8:
/* 02cd8 */    pop {r3, pc}
/* 02cda */    .space 2, 0

/* Poll serial, held keys, pending release, status LEDs, then idle state. */
wireless_task:
/* 02cdc */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 02ce0 */    ldr r7, pool_02e40
/* 02ce2 */    ldr.w r8, pool_02e68
/* 02ce6 */    bl poll_serial
/* 02cea */    bl long_press_tick
/* 02cee */    ldr r3, [r7]
/* 02cf0 */    cbz r3, .L_02d12
/* 02cf2 */    ldr r0, [r7]
/* 02cf4 */    bl elapsed32
/* 02cf8 */    mov r5, r0
/* 02cfa */    bl matrix_has_keys
/* 02cfe */    mov r4, r0
/* 02d00 */    cbnz r0, .L_02d12
/* 02d02 */    cmp r5, #0xc8
/* 02d04 */    bls .L_02d0c
/* 02d06 */    bl release_all_keys
/* 02d0a */    str r4, [r7]
.L_02d0c:
/* 02d0c */    movs r3, #0xc8
/* 02d0e */    str.w r3, [r8]
.L_02d12:
/* 02d12 */    ldr r4, pool_02e44
/* 02d14 */    ldr r6, pool_02e48
/* 02d16 */    bl status_tick
/* 02d1a */    bl battery_display_tick
/* 02d1e */    ldr r3, [r4]
/* 02d20 */    cbnz r3, .L_02d28
/* 02d22 */    bl timer_read32
/* 02d26 */    str r0, [r6]
.L_02d28:
/* 02d28 */    ldr r0, [r6]
/* 02d2a */    bl elapsed32
/* 02d2e */    mov.w sb, #0x3e8
/* 02d32 */    str r0, [sp, #4]
/* 02d34 */    udiv sb, r0, sb
/* 02d38 */    bl read_pb14
/* 02d3c */    mov r5, r0
/* 02d3e */    ldr r0, [r4]
/* 02d40 */    bl fn_02c4c
/* 02d44 */    ldr r3, [r4]
/* 02d46 */    adds r3, #1
/* 02d48 */    str r3, [r4]
/* 02d4a */    ldr r3, pool_02e4c
/* 02d4c */    ldrb r3, [r3]
/* 02d4e */    cmp r3, #1
/* 02d50 */    bne .L_02dc6
/* 02d52 */    cmp r5, #1
/* 02d54 */    bne .L_02dc6
/* 02d56 */    bl prefer_usb
.L_02d5a:
/* 02d5a */    bl idle_threshold_ms
/* 02d5e */    ldr.w fp, pool_02e6c
/* 02d62 */    str.w r0, [fp]
/* 02d66 */    bl fn_02524
/* 02d6a */    cbz r0, .L_02d80
/* 02d6c */    bl fn_089c4
/* 02d70 */    cbz r0, .L_02d80
/* 02d72 */    bl lit_idle_seconds
/* 02d76 */    mov.w r3, #0x3e8
/* 02d7a */    muls r0, r3, r0
/* 02d7c */    str.w r0, [fp]
.L_02d80:
/* 02d80 */    ldr.w sl, pool_02e70
/* 02d84 */    ldr.w r3, [sl]
/* 02d88 */    cmp r3, sb
/* 02d8a */    beq .L_02db2
/* 02d8c */    ldr r2, pool_02e50
/* 02d8e */    str.w sb, [sl]
/* 02d92 */    ldr r3, [r2]
/* 02d94 */    adds r3, #1
/* 02d96 */    str r3, [r2]
/* 02d98 */    ldr r2, pool_02e54
/* 02d9a */    muls r3, r2, r3
/* 02d9c */    cmp.w r3, #0x33333333
/* 02da0 */    bhi .L_02db2
/* 02da2 */    bl fn_0254a
/* 02da6 */    bl read_saved_light_state
/* 02daa */    bl fn_02764
/* 02dae */    bl fn_039b8
.L_02db2:
/* 02db2 */    bl matrix_has_keys
/* 02db6 */    cmp r0, #1
/* 02db8 */    bne .L_02dd0
/* 02dba */    movs r3, #5
.L_02dbc:
/* 02dbc */    str.w r3, [r8]
.L_02dc0:
/* 02dc0 */    add sp, #0xc
/* 02dc2 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_02dc6:
/* 02dc6 */    cmp r5, #0
/* 02dc8 */    bne .L_02d5a
/* 02dca */    bl prefer_radio
/* 02dce */    b .L_02d5a
.L_02dd0:
/* 02dd0 */    ldr.w r3, [r8]
/* 02dd4 */    cbz r3, .L_02dda
/* 02dd6 */    subs r3, #1
/* 02dd8 */    b .L_02dbc
.L_02dda:
/* 02dda */    cbnz r5, .L_02de0
/* 02ddc */    bl fn_039bc
.L_02de0:
/* 02de0 */    bl fn_0abc4
/* 02de4 */    mov r8, r0
/* 02de6 */    cbz r0, .L_02df0
.L_02de8:
/* 02de8 */    bl timer_read32
/* 02dec */    str r0, [r6]
/* 02dee */    b .L_02dc0
.L_02df0:
/* 02df0 */    ldr r3, [r4]
/* 02df2 */    cmp r3, #0
/* 02df4 */    beq .L_02dc0
/* 02df6 */    ldr.w r3, [fp]
/* 02dfa */    ldr r2, [sp, #4]
/* 02dfc */    cmp r3, r2
/* 02dfe */    bhi .L_02dc0
/* 02e00 */    ldr r3, pool_02e58
/* 02e02 */    ldr.w sb, pool_02e50
/* 02e06 */    ldrb r1, [r3]
/* 02e08 */    ldr.w r2, [sb]
/* 02e0c */    cmp r1, r2
/* 02e0e */    bhi .L_02dc0
/* 02e10 */    cmp r5, #1
/* 02e12 */    strb r0, [r3]
/* 02e14 */    beq .L_02dc0
/* 02e16 */    bl fn_02c74
/* 02e1a */    ldr r3, pool_02e5c
/* 02e1c */    str.w r8, [sb]
/* 02e20 */    str.w r8, [r3]
/* 02e24 */    ldr r3, pool_02e60
/* 02e26 */    str.w r8, [sl]
/* 02e2a */    strb.w r8, [r3]
/* 02e2e */    ldr r3, pool_02e64
/* 02e30 */    str.w r8, [r4]
/* 02e34 */    str.w r8, [r7]
/* 02e38 */    strb.w r8, [r3]
/* 02e3c */    b .L_02de8
/* 02e3e */    nop /* alignment */
pool_02e40:
/* 02e40 */    .word 0x200015ec
pool_02e44:
/* 02e44 */    .word 0x200015c4
pool_02e48:
/* 02e48 */    .word 0x200015d4
pool_02e4c:
/* 02e4c */    .word 0x20000cb0
pool_02e50:
/* 02e50 */    .word 0x20000cb4
pool_02e54:
/* 02e54 */    .word 0xcccccccd
pool_02e58:
/* 02e58 */    .word 0x200015dc
pool_02e5c:
/* 02e5c */    .word 0x200015d0
pool_02e60:
/* 02e60 */    .word 0x200015cd
pool_02e64:
/* 02e64 */    .word 0x200015cc
pool_02e68:
/* 02e68 */    .word 0x200015c8
pool_02e6c:
/* 02e6c */    .word 0x20000cac
pool_02e70:
/* 02e70 */    .word 0x200015d8
.L_02e74:
/* 02e74 */    push {r3, lr}
/* 02e76 */    bl fn_025bc
/* 02e7a */    bl fn_023bc
/* 02e7e */    pop.w {r3, lr}
/* 02e82 */    mov.w r0, #0x1c200
/* 02e86 */    b.w module_serial_start
/* 02e8a */    .space 2, 0

toggle_lighting:
/* 02e8c */    push {r3, lr}
/* 02e8e */    bl fn_02524
/* 02e92 */    cbz r0, .L_02ee0
/* 02e94 */    ldr r3, pool_02ee4
/* 02e96 */    ldrb r3, [r3]
/* 02e98 */    lsls r3, r3, #0x1e
/* 02e9a */    beq .L_02ebe
/* 02e9c */    movs r0, #0
/* 02e9e */    bl fn_03524
/* 02ea2 */    bl fn_089b4
/* 02ea6 */    movw r0, #0x1388
/* 02eaa */    bl fn_0dee6
/* 02eae */    movs r0, #0
/* 02eb0 */    bl light_gate
/* 02eb4 */    pop.w {r3, lr}
/* 02eb8 */    movs r0, #0
/* 02eba */    b.w fn_027a8
.L_02ebe:
/* 02ebe */    movs r0, #1
/* 02ec0 */    bl fn_03524
/* 02ec4 */    movs r0, #1
/* 02ec6 */    bl light_gate
/* 02eca */    bl fn_08984
/* 02ece */    movs r0, #1
/* 02ed0 */    bl fn_027a8
/* 02ed4 */    pop.w {r3, lr}
/* 02ed8 */    movw r0, #0x1388
/* 02edc */    b.w fn_0dee6
.L_02ee0:
/* 02ee0 */    pop {r3, pc}
/* 02ee2 */    nop /* alignment */
pool_02ee4:
/* 02ee4 */    .word 0x20003780

/* R5 keeps keycode, R4 points to record. Press flag at byte 5. */
custom_key_event:
/* 02ee8 */    push {r3, r4, r5, lr}
/* 02eea */    ldrb r3, [r1, #5]
/* 02eec */    mov r5, r0
/* 02eee */    mov r4, r1
/* 02ef0 */    cbz r3, .L_02f08
/* 02ef2 */    ldr r3, pool_02ff0
/* 02ef4 */    movs r2, #0
/* 02ef6 */    str r2, [r3]
/* 02ef8 */    bl timer_read32
/* 02efc */    ldr r3, pool_02ff4
/* 02efe */    ldr r2, pool_02ff8
/* 02f00 */    str r0, [r3]
/* 02f02 */    ldrh r3, [r2]
/* 02f04 */    adds r3, #1
/* 02f06 */    strh r3, [r2]
.L_02f08:
/* 02f08 */    movw r3, #0x7820
/* 02f0c */    cmp r5, r3
/* 02f0e */    beq .L_02fb6
/* 02f10 */    sub.w r3, r5, #0x7e00
/* 02f14 */    uxth r2, r3
/* 02f16 */    cmp r2, #0xa
/* 02f18 */    bhi .L_02fec
/* 02f1a */    subs r3, #3
/* 02f1c */    ldrb r0, [r4, #5]
/* 02f1e */    cmp r3, #7
/* 02f20 */    bhi .L_02f54
/* 02f22 */    tbb [pc, r3]
dispatch_02f26:
    .byte (.L_02f64 - dispatch_02f26) / 2
    .byte (.L_02f2e - dispatch_02f26) / 2
    .byte (.L_02f88 - dispatch_02f26) / 2
    .byte (.L_02f8e - dispatch_02f26) / 2
    .byte (.L_02f98 - dispatch_02f26) / 2
    .byte (.L_02fc2 - dispatch_02f26) / 2
    .byte (.L_02f9c - dispatch_02f26) / 2
    .byte (.L_02fe6 - dispatch_02f26) / 2
.L_02f2e:
/* 02f2e */    cbz r0, .L_02f60
/* 02f30 */    ldr r2, pool_02ffc
/* 02f32 */    movs r3, #1
/* 02f34 */    strb r3, [r2]
/* 02f36 */    msr faultmask, r3
/* 02f3a */    dsb sy
/* 02f3e */    ldr r1, pool_03000
/* 02f40 */    ldr r3, pool_03004
/* 02f42 */    ldr r2, [r1, #0xc]
/* 02f44 */    and r2, r2, #0x700
/* 02f48 */    orrs r3, r2
/* 02f4a */    str r3, [r1, #0xc]
/* 02f4c */    dsb sy
.L_02f50:
/* 02f50 */    nop
/* 02f52 */    b .L_02f50
.L_02f54:
/* 02f54 */    ldr r3, pool_03008
/* 02f56 */    ldr r2, pool_0300c
/* 02f58 */    ldr r1, pool_03010
/* 02f5a */    strh r5, [r3]
.L_02f5c:
/* 02f5c */    bl register_key_action
.L_02f60:
/* 02f60 */    movs r0, #0
.L_02f62:
/* 02f62 */    pop {r3, r4, r5, pc}
.L_02f64:
/* 02f64 */    cmp r0, #0
/* 02f66 */    beq .L_02f60
/* 02f68 */    movs r0, #0xa
/* 02f6a */    bl fn_02854
/* 02f6e */    bl read_pb14
/* 02f72 */    cmp r0, #1
/* 02f74 */    itt eq
/* 02f76 */    ldreq r3, pool_02ffc
/* 02f78 */    moveq r2, #0
/* 02f7a */    mov.w r0, #3
/* 02f7e */    it eq
/* 02f80 */    strbeq r2, [r3]
/* 02f82 */    bl request_transport
/* 02f86 */    b .L_02f60
.L_02f88:
/* 02f88 */    ldr r2, pool_03014
.L_02f8a:
/* 02f8a */    movs r1, #0
/* 02f8c */    b .L_02f5c
.L_02f8e:
/* 02f8e */    cmp r0, #0
/* 02f90 */    beq .L_02f60
/* 02f92 */    bl fn_0284e
/* 02f96 */    b .L_02f60
.L_02f98:
/* 02f98 */    ldr r2, pool_03018
/* 02f9a */    b .L_02f8a
.L_02f9c:
/* 02f9c */    cmp r0, #0
/* 02f9e */    beq .L_02f60
/* 02fa0 */    movs r0, #1
/* 02fa2 */    bl update_battery
/* 02fa6 */    ldr r3, pool_0301c
/* 02fa8 */    ldrb r0, [r3]
/* 02faa */    bl battery_display_begin
/* 02fae */    ldr r3, pool_03020
/* 02fb0 */    movs r2, #5
/* 02fb2 */    str r2, [r3]
/* 02fb4 */    b .L_02f60
.L_02fb6:
/* 02fb6 */    ldrb r3, [r4, #5]
/* 02fb8 */    cmp r3, #0
/* 02fba */    beq .L_02f60
/* 02fbc */    bl toggle_lighting
/* 02fc0 */    b .L_02f60
.L_02fc2:
/* 02fc2 */    cmp r0, #0
/* 02fc4 */    beq .L_02f60
/* 02fc6 */    bl fn_05a28
/* 02fca */    cmp r0, #1
/* 02fcc */    bne .L_02fdc
/* 02fce */    movs r0, #0
/* 02fd0 */    bl fn_05a2c
/* 02fd4 */    movs r0, #0
.L_02fd6:
/* 02fd6 */    bl fn_034f4
/* 02fda */    b .L_02f60
.L_02fdc:
/* 02fdc */    movs r0, #1
/* 02fde */    bl fn_05a2c
/* 02fe2 */    movs r0, #1
/* 02fe4 */    b .L_02fd6
.L_02fe6:
/* 02fe6 */    ldr r2, pool_03024
/* 02fe8 */    ldr r1, pool_03028
/* 02fea */    b .L_02f5c
.L_02fec:
/* 02fec */    movs r0, #1
/* 02fee */    b .L_02f62
pool_02ff0:
/* 02ff0 */    .word 0x20000cb4
pool_02ff4:
/* 02ff4 */    .word 0x200015d4
pool_02ff8:
/* 02ff8 */    .word 0x200015de
pool_02ffc:
/* 02ffc */    .word 0x20000cb0
pool_03000:
/* 03000 */    .word HW_SCB
pool_03004:
/* 03004 */    .word 0x05fa0004
pool_03008:
/* 03008 */    .word 0x20000ca8
pool_0300c:
/* 0300c */    .word channel_hold + 1
pool_03010:
/* 03010 */    .word channel_tap + 1
pool_03014:
/* 03014 */    .word fn_02858 + 1
pool_03018:
/* 03018 */    .word fn_02670 + 1
pool_0301c:
/* 0301c */    .word 0x200015ea
pool_03020:
/* 03020 */    .word 0x200015c8
pool_03024:
/* 03024 */    .word fn_02240 + 1
pool_03028:
/* 03028 */    .word request_reboot + 1

pin_to_adc:
/* 0302c */    ldr r3, pool_030e8
/* 0302e */    cmp r0, r3
/* 03030 */    sub sp, #8
/* 03032 */    beq .L_030d8
/* 03034 */    bhi .L_0307a
/* 03036 */    add.w r3, r0, #-0x41000000
/* 0303a */    add.w r3, r3, #0xfe0000
/* 0303e */    cmp r3, #7
/* 03040 */    bls .L_03062
.L_03042:
/* 03042 */    movs r3, #0
/* 03044 */    movs r2, #0xff
/* 03046 */    b .L_0304c
.L_03048:
/* 03048 */    movs r3, #0xb
.L_0304a:
/* 0304a */    movs r2, #0
.L_0304c:
/* 0304c */    strb.w r2, [sp, #6]
/* 03050 */    movs r0, #0
/* 03052 */    bfi r0, r3, #0, #0x10
/* 03056 */    ldrh.w r3, [sp, #6]
/* 0305a */    bfi r0, r3, #0x10, #0x10
/* 0305e */    add sp, #8
/* 03060 */    bx lr
.L_03062:
/* 03062 */    ldr r3, pool_030ec
/* 03064 */    add r3, r0
/* 03066 */    cmp r3, #6
/* 03068 */    bhi .L_030e0
/* 0306a */    tbb [pc, r3]
dispatch_0306e:
    .byte (.L_03076 - dispatch_0306e) / 2
    .byte (.L_030b0 - dispatch_0306e) / 2
    .byte (.L_030b4 - dispatch_0306e) / 2
    .byte (.L_030b8 - dispatch_0306e) / 2
    .byte (.L_030bc - dispatch_0306e) / 2
    .byte (.L_030c0 - dispatch_0306e) / 2
    .byte (.L_030c4 - dispatch_0306e) / 2
/* 03075 */    .space 1, 0
.L_03076:
/* 03076 */    movs r3, #1
/* 03078 */    b .L_0304a
.L_0307a:
/* 0307a */    ldr r3, pool_030f0
/* 0307c */    cmp r0, r3
/* 0307e */    beq .L_030e4
/* 03080 */    add.w r3, r0, #-0x40000000
/* 03084 */    sub.w r3, r3, #0x20800
/* 03088 */    cmp r3, #5
/* 0308a */    bhi .L_03042
/* 0308c */    ldr r3, pool_030f4
/* 0308e */    add r3, r0
/* 03090 */    cmp r3, #4
/* 03092 */    bhi .L_030dc
/* 03094 */    adr r2, #4
/* 03096 */    ldr.w pc, [r2, r3, lsl #2]
/* 0309a */    nop /* alignment */
dispatch_0309c:
    .word .L_03048 + 1
    .word .L_030c8 + 1
    .word .L_030cc + 1
    .word .L_030d0 + 1
    .word .L_030d4 + 1
.L_030b0:
/* 030b0 */    movs r3, #2
/* 030b2 */    b .L_0304a
.L_030b4:
/* 030b4 */    movs r3, #3
/* 030b6 */    b .L_0304a
.L_030b8:
/* 030b8 */    movs r3, #4
/* 030ba */    b .L_0304a
.L_030bc:
/* 030bc */    movs r3, #5
/* 030be */    b .L_0304a
.L_030c0:
/* 030c0 */    movs r3, #6
/* 030c2 */    b .L_0304a
.L_030c4:
/* 030c4 */    movs r3, #7
/* 030c6 */    b .L_0304a
.L_030c8:
/* 030c8 */    movs r3, #0xc
/* 030ca */    b .L_0304a
.L_030cc:
/* 030cc */    movs r3, #0xd
/* 030ce */    b .L_0304a
.L_030d0:
/* 030d0 */    movs r3, #0xe
/* 030d2 */    b .L_0304a
.L_030d4:
/* 030d4 */    movs r3, #0xf
/* 030d6 */    b .L_0304a
.L_030d8:
/* 030d8 */    movs r3, #8
/* 030da */    b .L_0304a
.L_030dc:
/* 030dc */    movs r3, #0xa
/* 030de */    b .L_0304a
.L_030e0:
/* 030e0 */    movs r3, #0
/* 030e2 */    b .L_0304a
.L_030e4:
/* 030e4 */    movs r3, #9
/* 030e6 */    b .L_0304a
pool_030e8:
/* 030e8 */    .word PORT_B + 0
pool_030ec:
/* 030ec */    .word 0xbffdffff
pool_030f0:
/* 030f0 */    .word PORT_B + 1
pool_030f4:
/* 030f4 */    .word 0xbffdf7ff
.L_030f8:
/* 030f8 */    push {r0, r1, r2, r4, r5, lr}
/* 030fa */    mov r2, r0
/* 030fc */    ldr r5, pool_03130
/* 030fe */    uxth r0, r0
/* 03100 */    tst.w r2, #0xff0000
/* 03104 */    str r0, [r5, #0x28]
/* 03106 */    beq .L_0310e
.L_03108:
/* 03108 */    movs r0, #0
.L_0310a:
/* 0310a */    add sp, #0xc
/* 0310c */    pop {r4, r5, pc}
.L_0310e:
/* 0310e */    ldr r4, pool_03134
/* 03110 */    ldr r1, pool_03138
/* 03112 */    ldr r0, pool_0313c
/* 03114 */    bl fn_0e6e2
/* 03118 */    ldr r0, pool_0313c
/* 0311a */    movs r3, #1
/* 0311c */    mov r2, r4
/* 0311e */    mov r1, r5
/* 03120 */    bl fn_0e71a
/* 03124 */    cmp r0, #0
/* 03126 */    bne .L_03108
/* 03128 */    ldrsh.w r0, [r4]
/* 0312c */    b .L_0310a
/* 0312e */    nop /* alignment */
pool_03130:
/* 03130 */    .word 0x20000ce4
pool_03134:
/* 03134 */    .word 0x200015e0
pool_03138:
/* 03138 */    .word 0x200015e4
pool_0313c:
/* 0313c */    .word 0x200039b0

/* R0 is a 12-bit ADC sample. Single-precision scale 330/420, then truncate. */
battery_percent:
/* 03140 */    push {r0, r1, r4, lr}
/* 03142 */    mov r4, r0
/* 03144 */    bl fn_025a0
/* 03148 */    vmov s15, r0
/* 0314c */    vldr s14, pool_031ac
/* 03150 */    vcvt.f32.s32 s13, s15
/* 03154 */    vdiv.f32 s15, s13, s14
/* 03158 */    vldr s14, pool_031b0
/* 0315c */    vmul.f32 s15, s15, s14
/* 03160 */    vcvt.u32.f32 s15, s15
/* 03164 */    vmov r3, s15
/* 03168 */    uxth r3, r3
/* 0316a */    cmp r3, r4
/* 0316c */    bhi .L_031a8
/* 0316e */    subs r0, r0, r3
/* 03170 */    uxth r0, r0
/* 03172 */    vmov s15, r0
/* 03176 */    vldr s13, pool_031b4
/* 0317a */    vcvt.f32.s32 s15, s15
/* 0317e */    subs r4, r4, r3
/* 03180 */    vdiv.f32 s14, s13, s15
/* 03184 */    uxth r4, r4
/* 03186 */    vmov s15, r4
/* 0318a */    vcvt.f32.u32 s15, s15
/* 0318e */    vmul.f32 s15, s14, s15
/* 03192 */    vcvt.u32.f32 s15, s15
/* 03196 */    vstr s15, [sp, #4]
/* 0319a */    ldrb.w r0, [sp, #4]
/* 0319e */    cmp r0, #0x64
/* 031a0 */    it hs
/* 031a2 */    movhs r0, #0x64
.L_031a4:
/* 031a4 */    add sp, #8
/* 031a6 */    pop {r4, pc}
.L_031a8:
/* 031a8 */    movs r0, #5
/* 031aa */    b .L_031a4
pool_031ac:
/* 031ac */    .word 0x43d20000
pool_031b0:
/* 031b0 */    .word 0x43a50000
pool_031b4:
/* 031b4 */    .word 0x42c80000
.L_031b8:
/* 031b8 */    push {r0, r1, r2, lr}
/* 031ba */    bl pin_to_adc
/* 031be */    ldr r3, pool_031e8
/* 031c0 */    uxth r2, r0
/* 031c2 */    tst.w r0, #0xff0000
/* 031c6 */    str r2, [r3, #0x28]
/* 031c8 */    bne .L_031e2
/* 031ca */    bl fn_02580
/* 031ce */    cmp r0, #1
/* 031d0 */    bne .L_031d6
/* 031d2 */    bl fn_0f784
.L_031d6:
/* 031d6 */    ldr r0, pool_031ec
/* 031d8 */    add sp, #0xc
/* 031da */    ldr lr, [sp], #4
/* 031de */    b.w .L_0e6fe
.L_031e2:
/* 031e2 */    add sp, #0xc
/* 031e4 */    ldr pc, [sp], #4
pool_031e8:
/* 031e8 */    .word 0x20000ce4
pool_031ec:
/* 031ec */    .word 0x200039b0
.L_031f0:
/* 031f0 */    push {r3, r4, r5, lr}
/* 031f2 */    ldr r5, pool_03220
/* 031f4 */    ldr r4, pool_03224
/* 031f6 */    ldr r0, pool_03228
/* 031f8 */    movs r3, #0x12
/* 031fa */    movs r1, #0
/* 031fc */    str r3, [r5, #0x28]
/* 031fe */    bl fn_0e6e2
/* 03202 */    bl fn_0f774
/* 03206 */    ldr r0, pool_03228
/* 03208 */    movs r3, #1
/* 0320a */    mov r2, r4
/* 0320c */    mov r1, r5
/* 0320e */    bl fn_0e71a
/* 03212 */    cbnz r0, .L_0321a
/* 03214 */    ldrsh.w r0, [r4]
.L_03218:
/* 03218 */    pop {r3, r4, r5, pc}
.L_0321a:
/* 0321a */    movs r0, #0
/* 0321c */    b .L_03218
/* 0321e */    nop /* alignment */
pool_03220:
/* 03220 */    .word 0x20000cb8
pool_03224:
/* 03224 */    .word 0x200015e0
pool_03228:
/* 03228 */    .word 0x200039b0

adc_sample:
/* 0322c */    push {r0, r1, r4, lr}
/* 0322e */    mov r4, r0
/* 03230 */    bl fn_02580
/* 03234 */    cmp r0, #1
/* 03236 */    bne .L_03242
/* 03238 */    add sp, #8
/* 0323a */    pop.w {r4, lr}
/* 0323e */    b.w .L_031f0
.L_03242:
/* 03242 */    and r3, r4, #0xf
/* 03246 */    movs r1, #1
/* 03248 */    movs r2, #3
/* 0324a */    lsls r1, r3
/* 0324c */    bic r0, r4, #0xf
/* 03250 */    bl set_gpio_mode
/* 03254 */    mov r0, r4
/* 03256 */    bl pin_to_adc
/* 0325a */    add sp, #8
/* 0325c */    pop.w {r4, lr}
/* 03260 */    b.w .L_030f8

adc_full_scale:
/* 03264 */    mov.w r0, #0xe10
/* 03268 */    bx lr
/* 0326a */    .space 2, 0

/* At or below 10 percent, compare the wrapped uint16 count with 3 before reporting. */
update_battery:
/* 0326c */    push {r3, lr}
/* 0326e */    bl battery_pin
/* 03272 */    bl adc_sample
/* 03276 */    movs r0, #0x64
/* 03278 */    bl fn_0dee6
/* 0327c */    bl battery_pin
/* 03280 */    bl adc_sample
/* 03284 */    uxth r0, r0
/* 03286 */    bl battery_percent
/* 0328a */    ldr r2, pool_032bc
/* 0328c */    ldrb r3, [r2]
/* 0328e */    cmp r3, r0
/* 03290 */    bls .L_03298
/* 03292 */    subs r3, r3, r0
/* 03294 */    cmp r3, #0x1e
/* 03296 */    bgt .L_032ac
.L_03298:
/* 03298 */    cmp r0, #0xa
/* 0329a */    strb r0, [r2]
/* 0329c */    ldr r2, pool_032c0
/* 0329e */    bhi .L_032ae
/* 032a0 */    ldrh r3, [r2]
/* 032a2 */    adds r3, #1
/* 032a4 */    uxth r3, r3
/* 032a6 */    cmp r3, #3
/* 032a8 */    strh r3, [r2]
/* 032aa */    bhi .L_032b2
.L_032ac:
/* 032ac */    pop {r3, pc}
.L_032ae:
/* 032ae */    movs r3, #0
/* 032b0 */    strh r3, [r2]
.L_032b2:
/* 032b2 */    pop.w {r3, lr}
/* 032b6 */    b.w send_battery_report
/* 032ba */    nop /* alignment */
pool_032bc:
/* 032bc */    .word 0x200015ea
pool_032c0:
/* 032c0 */    .word 0x200015e8

send_extra_report:
/* 032c4 */    push {r4, r5, r6, lr}
/* 032c6 */    mov r4, r0
/* 032c8 */    bl current_transport
/* 032cc */    cmp r0, #3
/* 032ce */    bne .L_0331a
/* 032d0 */    bl pb9_read
/* 032d4 */    cbnz r0, .L_032da
/* 032d6 */    bl pb9_set
.L_032da:
/* 032da */    ldrb r3, [r4, #2]
/* 032dc */    ldrb r0, [r4, #1]
/* 032de */    orr.w r0, r0, r3, lsl #8
/* 032e2 */    lsrs r6, r0, #8
/* 032e4 */    uxtb r5, r0
/* 032e6 */    movs r0, #0xfd
/* 032e8 */    bl module_put_byte
/* 032ec */    ldrb r3, [r4]
/* 032ee */    cmp r3, #4
/* 032f0 */    bne .L_032f8
/* 032f2 */    movs r0, #0xb
/* 032f4 */    bl module_put_byte
.L_032f8:
/* 032f8 */    ldrb r3, [r4]
/* 032fa */    cmp r3, #3
/* 032fc */    bne .L_03304
/* 032fe */    movs r0, #0xc
/* 03300 */    bl module_put_byte
.L_03304:
/* 03304 */    mov r0, r5
/* 03306 */    bl module_put_byte
/* 0330a */    mov r0, r6
/* 0330c */    bl module_put_byte
/* 03310 */    pop.w {r4, r5, r6, lr}
/* 03314 */    movs r0, #0xff
/* 03316 */    b.w module_put_byte
.L_0331a:
/* 0331a */    ldr r5, pool_0333c
/* 0331c */    ldrb r3, [r5]
/* 0331e */    cmp r3, #4
/* 03320 */    beq .L_03332
/* 03322 */    mov r0, r5
/* 03324 */    bl fn_0e9e4
/* 03328 */    mov r0, r5
/* 0332a */    pop.w {r4, r5, r6, lr}
/* 0332e */    b.w fn_0cf00
.L_03332:
/* 03332 */    mov r0, r4
/* 03334 */    pop.w {r4, r5, r6, lr}
/* 03338 */    b.w .L_0cfc2
pool_0333c:
/* 0333c */    .word 0x20003ae4

/* Check keyboard lock, select USB or encapsulate the six-key report. */
send_key_report:
/* 03340 */    push {r4, r5, r6, lr}
/* 03342 */    mov r4, r0
/* 03344 */    bl keyboard_lock_flag
/* 03348 */    cmp r0, #1
/* 0334a */    beq .L_033c0
/* 0334c */    bl current_transport
/* 03350 */    cmp r0, #3
/* 03352 */    bne .L_033c2
/* 03354 */    bl pb9_read
/* 03358 */    cbnz r0, .L_0335e
/* 0335a */    bl pb9_set
.L_0335e:
/* 0335e */    ldr r0, pool_033e8
/* 03360 */    ldrsb.w r3, [r0]
/* 03364 */    cmp r3, #0
/* 03366 */    bge .L_03374
/* 03368 */    ldrb r3, [r0]
/* 0336a */    bic r3, r3, #0x80
/* 0336e */    strb r3, [r0]
/* 03370 */    bl fn_05a1c
.L_03374:
/* 03374 */    movs r0, #0xfd
/* 03376 */    bl module_put_byte
/* 0337a */    movs r0, #0
/* 0337c */    bl module_put_byte
/* 03380 */    ldrb r0, [r4, #1]
/* 03382 */    ldr r5, pool_033ec
/* 03384 */    bl module_put_byte
/* 03388 */    adds r6, r4, #3
/* 0338a */    ldrb r0, [r4, #2]
/* 0338c */    bl module_put_byte
/* 03390 */    movs r1, #6
/* 03392 */    mov r0, r6
/* 03394 */    bl module_write
/* 03398 */    movs r0, #0xff
/* 0339a */    bl module_put_byte
/* 0339e */    ldrb r3, [r4, #3]
/* 033a0 */    cbz r3, .L_033aa
.L_033a2:
/* 033a2 */    bl timer_read32
/* 033a6 */    str r0, [r5]
/* 033a8 */    b .L_033c0
.L_033aa:
/* 033aa */    ldr r3, [r5]
/* 033ac */    cbz r3, .L_033c0
/* 033ae */    ldr r1, pool_033f0
/* 033b0 */    movs r2, #6
/* 033b2 */    mov r0, r6
/* 033b4 */    bl lib_memcmp
/* 033b8 */    cbnz r0, .L_033c0
/* 033ba */    ldrb r3, [r4, #1]
/* 033bc */    cmp r3, #0
/* 033be */    beq .L_033a2
.L_033c0:
/* 033c0 */    pop {r4, r5, r6, pc}
.L_033c2:
/* 033c2 */    ldr r5, pool_033f4
/* 033c4 */    ldrb r3, [r5]
/* 033c6 */    cmp r3, #4
/* 033c8 */    beq .L_033de
/* 033ca */    mov r0, r5
/* 033cc */    bl fn_0e9e4
/* 033d0 */    mov r0, r5
/* 033d2 */    bl fn_0cf00
/* 033d6 */    movw r0, #0x4e20
/* 033da */    bl fn_0dee6
.L_033de:
/* 033de */    mov r0, r4
/* 033e0 */    pop.w {r4, r5, r6, lr}
/* 033e4 */    b.w .L_0cf98
pool_033e8:
/* 033e8 */    .word 0x20003768
pool_033ec:
/* 033ec */    .word 0x200015ec
pool_033f0:
/* 033f0 */    .word 0x08020edc
pool_033f4:
/* 033f4 */    .word 0x20003ae4

release_all_keys:
/* 033f8 */    push {r0, r1, r2, r3, r4, lr}
/* 033fa */    movs r3, #0
/* 033fc */    add r0, sp, #4
/* 033fe */    str r3, [sp, #4]
/* 03400 */    str r3, [sp, #8]
/* 03402 */    strb.w r3, [sp, #0xc]
/* 03406 */    bl send_key_report
/* 0340a */    add sp, #0x14
/* 0340c */    ldr pc, [sp], #4

send_battery_report:
/* 03410 */    push {r4, lr}
/* 03412 */    mov r4, r0
/* 03414 */    bl current_transport
/* 03418 */    cmp r0, #3
/* 0341a */    bne .L_0343e
/* 0341c */    movs r0, #0xfd
/* 0341e */    bl module_put_byte
/* 03422 */    movs r0, #0xd
/* 03424 */    bl module_put_byte
/* 03428 */    mov r0, r4
/* 0342a */    bl module_put_byte
/* 0342e */    movs r0, #0
/* 03430 */    bl module_put_byte
/* 03434 */    pop.w {r4, lr}
/* 03438 */    movs r0, #0xff
/* 0343a */    b.w module_put_byte
.L_0343e:
/* 0343e */    pop {r4, pc}

send_mouse_frame:
/* 03440 */    push {r4, lr}
/* 03442 */    mov r4, r0
/* 03444 */    movs r0, #0xfd
/* 03446 */    bl module_put_byte
/* 0344a */    movs r0, #0x11
/* 0344c */    bl module_put_byte
/* 03450 */    movs r0, #0
/* 03452 */    bl module_put_byte
/* 03456 */    movs r0, #2
/* 03458 */    bl module_put_byte
/* 0345c */    movs r0, #2
/* 0345e */    bl module_put_byte
/* 03462 */    ldrb r0, [r4, #1]
/* 03464 */    bl module_put_byte
/* 03468 */    ldrb r0, [r4, #2]
/* 0346a */    bl module_put_byte
/* 0346e */    ldrb r0, [r4, #3]
/* 03470 */    bl module_put_byte
/* 03474 */    ldrb r0, [r4, #4]
/* 03476 */    bl module_put_byte
/* 0347a */    ldrb r0, [r4, #5]
/* 0347c */    bl module_put_byte
/* 03480 */    pop.w {r4, lr}
/* 03484 */    movs r0, #0xff
/* 03486 */    b.w module_put_byte
/* 0348a */    .space 2, 0

fn_0348c:
/* 0348c */    push {r4, lr}
/* 0348e */    ldr r4, pool_034cc
/* 03490 */    ldrb r3, [r4]
/* 03492 */    cmp r3, #5
/* 03494 */    beq .L_034c2
.L_03496:
/* 03496 */    ldrb r3, [r4]
/* 03498 */    cmp r3, #4
/* 0349a */    beq .L_034ca
/* 0349c */    ldr r0, pool_034cc
/* 0349e */    bl fn_0e9e4
/* 034a2 */    pop.w {r4, lr}
/* 034a6 */    ldr r0, pool_034cc
/* 034a8 */    b.w fn_0cf00
.L_034ac:
/* 034ac */    bl fn_0ca78
/* 034b0 */    bl fn_0ca2c
/* 034b4 */    cbz r0, .L_034c2
/* 034b6 */    ldr r0, pool_034cc
/* 034b8 */    bl fn_0e9e4
/* 034bc */    ldr r0, pool_034cc
/* 034be */    bl fn_0cf00
.L_034c2:
/* 034c2 */    ldrb r3, [r4]
/* 034c4 */    cmp r3, #5
/* 034c6 */    beq .L_034ac
/* 034c8 */    b .L_03496
.L_034ca:
/* 034ca */    pop {r4, pc}
pool_034cc:
/* 034cc */    .word 0x20003ae4

send_mouse_report:
/* 034d0 */    push {r4, lr}
/* 034d2 */    mov r4, r0
/* 034d4 */    bl current_transport
/* 034d8 */    cmp r0, #3
/* 034da */    bne .L_034e6
/* 034dc */    mov r0, r4
/* 034de */    pop.w {r4, lr}
/* 034e2 */    b.w send_mouse_frame
.L_034e6:
/* 034e6 */    bl fn_0348c
/* 034ea */    mov r0, r4
/* 034ec */    pop.w {r4, lr}
/* 034f0 */    b.w .L_0cfb8

fn_034f4:
/* 034f4 */    ldr r3, pool_034fc
/* 034f6 */    str r0, [r3]
/* 034f8 */    bx lr
/* 034fa */    nop /* alignment */
pool_034fc:
/* 034fc */    .word 0x20000d14

keyboard_lock_flag:
/* 03500 */    ldr r3, pool_03508
/* 03502 */    ldr r0, [r3]
/* 03504 */    bx lr
/* 03506 */    nop /* alignment */
pool_03508:
/* 03508 */    .word 0x20000d14
.L_0350c:
/* 0350c */    ldr r3, pool_03514
/* 0350e */    strb r0, [r3]
/* 03510 */    bx lr
/* 03512 */    nop /* alignment */
pool_03514:
/* 03514 */    .word 0x200015f0

fn_03518:
/* 03518 */    ldr r3, pool_03520
/* 0351a */    strb r0, [r3]
/* 0351c */    bx lr
/* 0351e */    nop /* alignment */
pool_03520:
/* 03520 */    .word 0x200015f1

fn_03524:
/* 03524 */    ldr r3, pool_0352c
/* 03526 */    strb r0, [r3]
/* 03528 */    bx lr
/* 0352a */    nop /* alignment */
pool_0352c:
/* 0352c */    .word 0x200015f2

fn_03530:
/* 03530 */    ldr r3, pool_03538
/* 03532 */    ldrb r0, [r3]
/* 03534 */    bx lr
/* 03536 */    nop /* alignment */
pool_03538:
/* 03538 */    .word 0x200015f2

fn_0353c:
/* 0353c */    ldr r3, pool_03548
/* 0353e */    strb r0, [r3]
/* 03540 */    ldr r3, pool_0354c
/* 03542 */    movs r2, #1
/* 03544 */    strb r2, [r3]
/* 03546 */    bx lr
pool_03548:
/* 03548 */    .word 0x20000d18
pool_0354c:
/* 0354c */    .word 0x200015f3

request_transport:
/* 03550 */    push {r3, lr}
/* 03552 */    bl fn_0353c
/* 03556 */    pop {r3, pc}

fn_03558:
/* 03558 */    ldr r3, pool_03560
/* 0355a */    ldrb r0, [r3]
/* 0355c */    bx lr
/* 0355e */    nop /* alignment */
pool_03560:
/* 03560 */    .word 0x20000d10

current_transport:
/* 03564 */    push {r3, r4, r5, lr}
/* 03566 */    ldr r3, pool_035a4
/* 03568 */    ldr r5, pool_035a8
/* 0356a */    ldrb r4, [r3]
/* 0356c */    ldrb r3, [r5]
/* 0356e */    cmp r3, r4
/* 03570 */    beq .L_03580
/* 03572 */    cmp r4, #3
/* 03574 */    bne .L_03584
/* 03576 */    bl pb9_set
/* 0357a */    bl fn_0253c
/* 0357e */    strb r4, [r5]
.L_03580:
/* 03580 */    mov r0, r4
/* 03582 */    pop {r3, r4, r5, pc}
.L_03584:
/* 03584 */    movs r3, #1
/* 03586 */    msr faultmask, r3
/* 0358a */    dsb sy
/* 0358e */    ldr r1, pool_035ac
/* 03590 */    ldr r3, pool_035b0
/* 03592 */    ldr r2, [r1, #0xc]
/* 03594 */    and r2, r2, #0x700
/* 03598 */    orrs r3, r2
/* 0359a */    str r3, [r1, #0xc]
/* 0359c */    dsb sy
.L_035a0:
/* 035a0 */    nop
/* 035a2 */    b .L_035a0
pool_035a4:
/* 035a4 */    .word 0x20000d18
pool_035a8:
/* 035a8 */    .word 0x20000d10
pool_035ac:
/* 035ac */    .word HW_SCB
pool_035b0:
/* 035b0 */    .word 0x05fa0004

/* Deep sleep with WFI. GPIO and clocks must be restored on exit. */
enter_sleep:
/* 035b4 */    push {r4, lr}
/* 035b6 */    mov.w r4, #-0x1fff2000
/* 035ba */    ldr r3, [r4, #0x10]
/* 035bc */    bic r3, r3, #2
/* 035c0 */    str r3, [r4, #0x10]
/* 035c2 */    ldr r3, pool_03610
/* 035c4 */    ldr r2, [r3]
/* 035c6 */    bic r2, r2, #3
/* 035ca */    str r2, [r3]
/* 035cc */    ldr r2, [r3]
/* 035ce */    orr r2, r2, #0xd
/* 035d2 */    str r2, [r3]
/* 035d4 */    ldr r2, pool_03614
/* 035d6 */    ldr r1, [r2, #0x10]
/* 035d8 */    orr r1, r1, #4
/* 035dc */    str r1, [r2, #0x10]
/* 035de */    dsb sy
/* 035e2 */    wfi
/* 035e4 */    movs r1, #0x30
/* 035e6 */    msr basepri, r1
/* 035ea */    ldr r1, [r2, #0x10]
/* 035ec */    bic r1, r1, #4
/* 035f0 */    str r1, [r2, #0x10]
/* 035f2 */    ldr r2, [r3]
/* 035f4 */    orr r2, r2, #4
/* 035f8 */    str r2, [r3]
/* 035fa */    ldr r2, [r3]
/* 035fc */    orr r2, r2, #8
/* 03600 */    str r2, [r3]
/* 03602 */    bl configure_clocks
/* 03606 */    ldr r3, [r4, #0x10]
/* 03608 */    orr r3, r3, #2
/* 0360c */    str r3, [r4, #0x10]
/* 0360e */    pop {r4, pc}
pool_03610:
/* 03610 */    .word HW_PWR
pool_03614:
/* 03614 */    .word HW_SCB

prepare_sleep:
/* 03618 */    push {r3, lr}
/* 0361a */    bl fn_02524
/* 0361e */    cbz r0, .L_03634
/* 03620 */    ldr r3, pool_03658
/* 03622 */    ldrb r3, [r3]
/* 03624 */    lsls r3, r3, #0x1e
/* 03626 */    beq .L_03634
/* 03628 */    bl fn_089b4
/* 0362c */    movw r0, #0x1388
/* 03630 */    bl fn_0dee6
.L_03634:
/* 03634 */    movs r0, #0
/* 03636 */    bl light_gate
/* 0363a */    bl pb9_clear
/* 0363e */    bl fn_0253c
/* 03642 */    bl fn_02548
/* 03646 */    bl fn_0254e
/* 0364a */    bl fn_0d8cc
/* 0364e */    pop.w {r3, lr}
/* 03652 */    b.w .L_02584
/* 03656 */    nop /* alignment */
pool_03658:
/* 03658 */    .word 0x20003780

configure_wake_pins:
/* 0365c */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 03660 */    bl fn_025cc
/* 03664 */    mov r4, r0
/* 03666 */    bl fn_025d4
/* 0366a */    mov r6, r0
/* 0366c */    bl fn_025dc
/* 03670 */    mov r7, r0
/* 03672 */    bl fn_025e0
/* 03676 */    mov r8, r0
/* 03678 */    bl fn_02598
/* 0367c */    mov r5, r0
/* 0367e */    bl fn_02500
/* 03682 */    cbz r0, .L_036ee
/* 03684 */    bl fn_02504
/* 03688 */    mov sb, r0
/* 0368a */    bl fn_0250c
/* 0368e */    ldr.w r3, [sb]
/* 03692 */    ldr.w sb, [r0]
/* 03696 */    and sl, r3, #0xf
/* 0369a */    bic r0, r3, #0xf
/* 0369e */    movs r3, #1
/* 036a0 */    movs r2, #0x20
/* 036a2 */    lsl.w r1, r3, sl
/* 036a6 */    str r0, [sp, #4]
/* 036a8 */    mov.w fp, #0x30
/* 036ac */    bl set_gpio_mode
/* 036b0 */    msr basepri, fp
/* 036b4 */    movs r2, #2
/* 036b6 */    mov r1, sl
/* 036b8 */    ldr r0, [sp, #4]
/* 036ba */    bl fn_0fc9c
/* 036be */    mov.w sl, #0
/* 036c2 */    msr basepri, sl
/* 036c6 */    movs r3, #1
/* 036c8 */    bic r0, sb, #0xf
/* 036cc */    and sb, sb, #0xf
/* 036d0 */    movs r2, #0x20
/* 036d2 */    lsl.w r1, r3, sb
/* 036d6 */    str r0, [sp, #4]
/* 036d8 */    bl set_gpio_mode
/* 036dc */    msr basepri, fp
/* 036e0 */    movs r2, #2
/* 036e2 */    ldr r0, [sp, #4]
/* 036e4 */    mov r1, sb
/* 036e6 */    bl fn_0fc9c
/* 036ea */    msr basepri, sl
.L_036ee:
/* 036ee */    bic sb, r5, #0xf
/* 036f2 */    mov.w sl, #1
/* 036f6 */    and r5, r5, #0xf
/* 036fa */    movs r2, #0x40
/* 036fc */    lsl.w r1, sl, r5
/* 03700 */    mov r0, sb
/* 03702 */    bl set_gpio_mode
/* 03706 */    movs r3, #0x30
/* 03708 */    msr basepri, r3
/* 0370c */    mov r1, r5
/* 0370e */    mov r2, sl
/* 03710 */    mov r0, sb
/* 03712 */    bl fn_0fc9c
/* 03716 */    movs r5, #0
/* 03718 */    msr basepri, r5
/* 0371c */    bl fn_02514
/* 03720 */    cmp r0, sl
/* 03722 */    mov sb, r0
/* 03724 */    bne .L_037b8
/* 03726 */    subs r6, #4
.L_03728:
/* 03728 */    cmp r8, r5
/* 0372a */    bhi .L_03740
/* 0372c */    subs r4, #4
/* 0372e */    movs r5, #0
/* 03730 */    movs r6, #1
/* 03732 */    mov.w r8, #0x30
.L_03736:
/* 03736 */    cmp r7, r5
/* 03738 */    bhi .L_0376c
.L_0373a:
/* 0373a */    add sp, #0xc
/* 0373c */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_03740:
/* 03740 */    ldr r0, [r6, #4]!
/* 03744 */    and r1, r0, #0xf
/* 03748 */    movs r2, #1
/* 0374a */    lsl.w r1, sb, r1
/* 0374e */    bic r0, r0, #0xf
/* 03752 */    bl set_gpio_mode
/* 03756 */    ldr r3, [r6]
/* 03758 */    bic r2, r3, #0xf
/* 0375c */    and r3, r3, #0xf
/* 03760 */    lsl.w r3, sb, r3
/* 03764 */    uxth r3, r3
/* 03766 */    strh r3, [r2, #0x1a]
/* 03768 */    adds r5, #1
/* 0376a */    b .L_03728
.L_0376c:
/* 0376c */    ldr r0, [r4, #4]!
/* 03770 */    and r1, r0, #0xf
/* 03774 */    movs r2, #0x20
/* 03776 */    lsl.w r1, r6, r1
/* 0377a */    bic r0, r0, #0xf
/* 0377e */    bl set_gpio_mode
/* 03782 */    msr basepri, r8
/* 03786 */    ldr r0, [r4]
/* 03788 */    movs r2, #2
/* 0378a */    and r1, r0, #0xf
/* 0378e */    bic r0, r0, #0xf
/* 03792 */    bl fn_0fc9c
/* 03796 */    movs r3, #0
/* 03798 */    msr basepri, r3
/* 0379c */    adds r5, #1
/* 0379e */    b .L_03736
.L_037a0:
/* 037a0 */    ldr.w r0, [r6, r5, lsl #2]
/* 037a4 */    and r1, r0, #0xf
/* 037a8 */    movs r2, #1
/* 037aa */    lsl.w r1, sl, r1
/* 037ae */    bic r0, r0, #0xf
/* 037b2 */    bl set_gpio_mode
/* 037b6 */    adds r5, #1
.L_037b8:
/* 037b8 */    cmp r8, r5
/* 037ba */    bhi .L_037a0
/* 037bc */    subs r4, #4
/* 037be */    movs r5, #0
/* 037c0 */    movs r6, #1
/* 037c2 */    mov.w r8, #0x30
.L_037c6:
/* 037c6 */    cmp r7, r5
/* 037c8 */    bls .L_0373a
/* 037ca */    ldr r0, [r4, #4]!
/* 037ce */    and r1, r0, #0xf
/* 037d2 */    movs r2, #0x40
/* 037d4 */    lsl.w r1, r6, r1
/* 037d8 */    bic r0, r0, #0xf
/* 037dc */    bl set_gpio_mode
/* 037e0 */    msr basepri, r8
/* 037e4 */    ldr r0, [r4]
/* 037e6 */    movs r2, #1
/* 037e8 */    and r1, r0, #0xf
/* 037ec */    bic r0, r0, #0xf
/* 037f0 */    bl fn_0fc9c
/* 037f4 */    movs r3, #0
/* 037f6 */    msr basepri, r3
/* 037fa */    adds r5, #1
/* 037fc */    b .L_037c6
/* 037fe */    .space 2, 0

resume_board:
/* 03800 */    push {r4, lr}
/* 03802 */    bl prepare_sleep
/* 03806 */    bl configure_wake_pins
/* 0380a */    bl rtc_start
/* 0380e */    bl fn_0393c
/* 03812 */    bl enter_sleep
/* 03816 */    movs r3, #0x30
/* 03818 */    msr basepri, r3
/* 0381c */    ldr r4, pool_03890
/* 0381e */    ldrb r3, [r4]
/* 03820 */    cmp r3, #2
/* 03822 */    bne .L_03828
/* 03824 */    bl early_init
.L_03828:
/* 03828 */    bl platform_init
/* 0382c */    bl pb9_set
/* 03830 */    bl fn_0d03a
/* 03834 */    bl keyboard_setup
/* 03838 */    bl keyboard_init
/* 0383c */    bl fn_023bc
/* 03840 */    mov.w r0, #0x1c200
/* 03844 */    bl module_serial_start
/* 03848 */    bl install_host_callbacks
/* 0384c */    bl pb9_set
/* 03850 */    bl fn_02524
/* 03854 */    cbz r0, .L_0386a
/* 03856 */    movs r0, #0
/* 03858 */    bl light_gate
/* 0385c */    bl fn_03530
/* 03860 */    cbnz r0, .L_03882
/* 03862 */    bl light_gate
/* 03866 */    bl fn_089b4
.L_0386a:
/* 0386a */    bl fn_0254a
/* 0386e */    ldrb r3, [r4]
/* 03870 */    cmp r3, #2
/* 03872 */    bne .L_0387a
/* 03874 */    ldr r0, pool_03894
/* 03876 */    bl fn_0cf00
.L_0387a:
/* 0387a */    movs r3, #0
/* 0387c */    msr basepri, r3
/* 03880 */    pop {r4, pc}
.L_03882:
/* 03882 */    movs r0, #1
/* 03884 */    bl light_gate
/* 03888 */    bl fn_08984
/* 0388c */    b .L_0386a
/* 0388e */    nop /* alignment */
pool_03890:
/* 03890 */    .word 0x20000d10
pool_03894:
/* 03894 */    .word 0x20003ae4

request_reboot:
/* 03898 */    ldr r3, pool_038bc
/* 0389a */    ldr r2, pool_038c0
/* 0389c */    str.w r2, [r3, #0xc00]
/* 038a0 */    dsb sy
/* 038a4 */    ldr r1, pool_038c4
/* 038a6 */    ldr r3, pool_038c8
/* 038a8 */    ldr r2, [r1, #0xc]
/* 038aa */    and r2, r2, #0x700
/* 038ae */    orrs r3, r2
/* 038b0 */    str r3, [r1, #0xc]
/* 038b2 */    dsb sy
.L_038b6:
/* 038b6 */    nop
/* 038b8 */    b .L_038b6
/* 038ba */    nop /* alignment */
pool_038bc:
/* 038bc */    .word 0x2000f000
pool_038c0:
/* 038c0 */    .word 0xc220b134
pool_038c4:
/* 038c4 */    .word HW_SCB
pool_038c8:
/* 038c8 */    .word 0x05fa0004

read_saved_light_state:
/* 038cc */    push {r4, lr}
/* 038ce */    ldr r4, pool_038ec
/* 038d0 */    ldrb r3, [r4]
/* 038d2 */    cmp r3, #9
/* 038d4 */    bne .L_038e6
/* 038d6 */    movs r0, #0x27
/* 038d8 */    bl read_setting_byte
/* 038dc */    cmp r0, #1
/* 038de */    itet hi
/* 038e0 */    movhi r3, #0
/* 038e2 */    strbls r0, [r4]
/* 038e4 */    strbhi r3, [r4]
.L_038e6:
/* 038e6 */    ldrb r0, [r4]
/* 038e8 */    pop {r4, pc}
/* 038ea */    nop /* alignment */
pool_038ec:
/* 038ec */    .word 0x20000d19

save_light_state:
/* 038f0 */    push {r3, lr}
/* 038f2 */    mov r1, r0
/* 038f4 */    movs r0, #0x27
/* 038f6 */    bl write_setting_byte
/* 038fa */    ldr r3, pool_03904
/* 038fc */    movs r2, #9
/* 038fe */    strb r2, [r3]
/* 03900 */    pop {r3, pc}
/* 03902 */    nop /* alignment */
pool_03904:
/* 03904 */    .word 0x20000d19

rtc_start:
/* 03908 */    ldr r3, pool_03934
/* 0390a */    ldr r2, [r3, #0x74]
/* 0390c */    orr r2, r2, #1
/* 03910 */    str r2, [r3, #0x74]
.L_03912:
/* 03912 */    ldr r2, [r3, #0x74]
/* 03914 */    lsls r2, r2, #0x1e
/* 03916 */    bpl .L_03912
/* 03918 */    ldr r2, [r3, #0x70]
/* 0391a */    orr r2, r2, #0x200
/* 0391e */    str r2, [r3, #0x70]
/* 03920 */    ldr r2, [r3, #0x70]
/* 03922 */    bic r2, r2, #0x100
/* 03926 */    str r2, [r3, #0x70]
/* 03928 */    ldr r2, [r3, #0x70]
/* 0392a */    orr r2, r2, #0x8000
/* 0392e */    str r2, [r3, #0x70]
/* 03930 */    bx lr
/* 03932 */    nop /* alignment */
pool_03934:
/* 03934 */    .word HW_RCC

fn_03938:
/* 03938 */    bx lr
/* 0393a */    .space 2, 0

fn_0393c:
/* 0393c */    ldr r3, pool_03968
/* 0393e */    movs r2, #0xca
/* 03940 */    str r2, [r3, #0x24]
/* 03942 */    movs r2, #0x53
/* 03944 */    str r2, [r3, #0x24]
/* 03946 */    ldr r2, [r3, #0xc]
/* 03948 */    orr r2, r2, #0x80
/* 0394c */    str r2, [r3, #0xc]
.L_0394e:
/* 0394e */    ldr r2, [r3, #0xc]
/* 03950 */    lsls r2, r2, #0x19
/* 03952 */    bpl .L_0394e
/* 03954 */    movs r2, #0
/* 03956 */    str r2, [r3]
/* 03958 */    ldr r2, [r3, #0xc]
/* 0395a */    bic r2, r2, #0x80
/* 0395e */    str r2, [r3, #0xc]
/* 03960 */    movs r2, #0xff
/* 03962 */    str r2, [r3, #0x24]
/* 03964 */    bx lr
/* 03966 */    nop /* alignment */
pool_03968:
/* 03968 */    .word HW_RTC

fn_0396c:
/* 0396c */    ldr r3, pool_039b4
/* 0396e */    ldr r3, [r3]
/* 03970 */    ubfx r2, r3, #0x14, #2
/* 03974 */    ubfx r1, r3, #0x10, #4
/* 03978 */    add.w r2, r2, r2, lsl #2
/* 0397c */    add.w r1, r1, r2, lsl #1
/* 03980 */    ubfx r2, r3, #0xc, #3
/* 03984 */    ubfx r0, r3, #8, #4
/* 03988 */    add.w r2, r2, r2, lsl #2
/* 0398c */    add.w r0, r0, r2, lsl #1
/* 03990 */    rsb r0, r0, r0, lsl #4
/* 03994 */    mov.w r2, #0xe10
/* 03998 */    lsls r0, r0, #2
/* 0399a */    mla r0, r2, r1, r0
/* 0399e */    ubfx r2, r3, #4, #3
/* 039a2 */    add.w r2, r2, r2, lsl #2
/* 039a6 */    and r3, r3, #0xf
/* 039aa */    add.w r3, r3, r2, lsl #1
/* 039ae */    add r0, r3
/* 039b0 */    bx lr
/* 039b2 */    nop /* alignment */
pool_039b4:
/* 039b4 */    .word HW_RTC

fn_039b8:
/* 039b8 */    bx lr
/* 039ba */    .space 2, 0

fn_039bc:
/* 039bc */    push {r4, lr}
/* 039be */    bl fn_0396c
/* 039c2 */    cbz r0, .L_039f0
/* 039c4 */    ldr r4, pool_039f4
/* 039c6 */    ldr r3, [r4]
/* 039c8 */    add r3, r0
/* 039ca */    str r3, [r4]
/* 039cc */    bl fn_0393c
/* 039d0 */    ldr r3, [r4]
/* 039d2 */    cmp.w r3, #0x258
/* 039d6 */    blo .L_039f0
/* 039d8 */    movs r0, #1
/* 039da */    bl update_battery
/* 039de */    ldr r3, pool_039f8
/* 039e0 */    movs r2, #5
/* 039e2 */    str r2, [r3]
/* 039e4 */    ldr r3, pool_039fc
/* 039e6 */    movs r1, #0
/* 039e8 */    str r1, [r3]
/* 039ea */    bl fn_0393c
/* 039ee */    str r1, [r4]
.L_039f0:
/* 039f0 */    pop {r4, pc}
/* 039f2 */    nop /* alignment */
pool_039f4:
/* 039f4 */    .word 0x200015f4
pool_039f8:
/* 039f8 */    .word 0x200015c8
pool_039fc:
/* 039fc */    .word 0x20000cb4

fn_03a00:
/* 03a00 */    bx lr

layer_indicators:
/* 03a02 */    push {r3, lr}
/* 03a04 */    bl fn_0c748
/* 03a08 */    lsls r3, r0, #0x1e
/* 03a0a */    bpl .L_03a18
/* 03a0c */    movs r3, #0
/* 03a0e */    movs r2, #0xd7
/* 03a10 */    movs r1, #0xff
/* 03a12 */    movs r0, #0x17
/* 03a14 */    bl set_pixel
.L_03a18:
/* 03a18 */    movs r0, #1
/* 03a1a */    bl layer_active
/* 03a1e */    cbz r0, .L_03a2c
/* 03a20 */    movs r3, #0
/* 03a22 */    movs r2, #0xff
/* 03a24 */    mov r1, r3
/* 03a26 */    movs r0, #0x24
/* 03a28 */    bl set_pixel
.L_03a2c:
/* 03a2c */    movs r0, #2
/* 03a2e */    bl layer_active
/* 03a32 */    cbz r0, .L_03a40
/* 03a34 */    movs r2, #0
/* 03a36 */    movs r3, #0xff
/* 03a38 */    mov r1, r2
/* 03a3a */    movs r0, #0x23
/* 03a3c */    bl set_pixel
.L_03a40:
/* 03a40 */    movs r0, #3
/* 03a42 */    bl layer_active
/* 03a46 */    cbz r0, .L_03a54
/* 03a48 */    movs r3, #0xff
/* 03a4a */    mov r2, r3
/* 03a4c */    mov r1, r3
/* 03a4e */    movs r0, #0x22
/* 03a50 */    bl set_pixel
.L_03a54:
/* 03a54 */    movs r0, #1
/* 03a56 */    pop {r3, pc}
