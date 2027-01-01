/* CM42F Thumb code. Left column is the application-relative offset. */

matrix_get_row:
/* 061ac */    ldr r3, pool_061b4
/* 061ae */    ldrh.w r0, [r3, r0, lsl #1]
/* 061b2 */    bx lr
pool_061b4:
/* 061b4 */    .word 0x20003772

fn_061b8:
/* 061b8 */    bx lr

fn_061ba:
/* 061ba */    mov.w r0, #0x708
/* 061be */    b.w fn_0d9b0

fn_061c2:
/* 061c2 */    nop
/* 061c4 */    nop
/* 061c6 */    nop
/* 061c8 */    nop
/* 061ca */    nop
/* 061cc */    nop
/* 061ce */    nop
/* 061d0 */    nop
/* 061d2 */    nop
/* 061d4 */    nop
/* 061d6 */    nop
/* 061d8 */    nop
/* 061da */    nop
/* 061dc */    nop
/* 061de */    nop
/* 061e0 */    bx lr

fn_061e2:
/* 061e2 */    push {r3, lr}
/* 061e4 */    bl fn_061ba
/* 061e8 */    pop {r3, pc}

fn_061ea:
/* 061ea */    push {r3, lr}
/* 061ec */    movs r3, #0x30
/* 061ee */    msr basepri, r3
/* 061f2 */    movs r1, #1
/* 061f4 */    and r3, r0, #0xf
/* 061f8 */    lsls r1, r3
/* 061fa */    movs r2, #0x20
/* 061fc */    bic r0, r0, #0xf
/* 06200 */    bl set_gpio_mode
/* 06204 */    movs r3, #0
/* 06206 */    msr basepri, r3
/* 0620a */    pop {r3, pc}

matrix_pin_init:
/* 0620c */    push {r3, r4, r5, lr}
/* 0620e */    ldr r0, pool_06240
/* 06210 */    ldr r5, pool_06244
/* 06212 */    bl fn_061ea
/* 06216 */    ldr r0, pool_06248
/* 06218 */    bl fn_061ea
/* 0621c */    ldr r0, pool_0624c
/* 0621e */    bl fn_061ea
/* 06222 */    ldr r0, pool_06250
/* 06224 */    bl fn_061ea
/* 06228 */    movs r4, #0xc
.L_0622a:
/* 0622a */    ldr r0, [r5], #4
/* 0622e */    adds r3, r0, #1
/* 06230 */    beq .L_06236
/* 06232 */    bl fn_061ea
.L_06236:
/* 06236 */    subs r4, #1
/* 06238 */    ands r4, r4, #0xff
/* 0623c */    bne .L_0622a
/* 0623e */    pop {r3, r4, r5, pc}
pool_06240:
/* 06240 */    .word PORT_C + 5
pool_06244:
/* 06244 */    .word 0x08021224
pool_06248:
/* 06248 */    .word PORT_B + 0
pool_0624c:
/* 0624c */    .word PORT_B + 12
pool_06250:
/* 06250 */    .word PORT_B + 2

/* Drive selected row low. Read 12 column inputs, restore pull-up, store bit mask. */
read_matrix_row:
/* 06254 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 06258 */    ldr r7, pool_062f4
/* 0625a */    ldr.w r3, [r7, r1, lsl #2]
/* 0625e */    adds r4, r3, #1
/* 06260 */    mov r6, r0
/* 06262 */    mov r5, r1
/* 06264 */    beq .L_062ea
/* 06266 */    movs r2, #0x30
/* 06268 */    msr basepri, r2
/* 0626c */    mov.w r8, #1
/* 06270 */    bic sb, r3, #0xf
/* 06274 */    and r3, r3, #0xf
/* 06278 */    lsl.w r4, r8, r3
/* 0627c */    mov r1, r4
/* 0627e */    mov r2, r8
/* 06280 */    mov r0, sb
/* 06282 */    uxth r4, r4
/* 06284 */    bl set_gpio_mode
/* 06288 */    strh.w r4, [sb, #0x1a]
/* 0628c */    movs r4, #0
/* 0628e */    msr basepri, r4
/* 06292 */    bl fn_061c2
/* 06296 */    ldr r2, pool_062f8
/* 06298 */    movs r3, #0xc
.L_0629a:
/* 0629a */    ldr r1, [r2], #4
/* 0629e */    adds r0, r1, #1
/* 062a0 */    beq .L_062ee
/* 062a2 */    bic r0, r1, #0xf
/* 062a6 */    and r1, r1, #0xf
/* 062aa */    ldr r0, [r0, #0x10]
/* 062ac */    lsr.w r1, r0, r1
/* 062b0 */    tst.w r1, #1
/* 062b4 */    ite eq
/* 062b6 */    moveq r1, r8
/* 062b8 */    movne r1, #0
.L_062ba:
/* 062ba */    subs r3, #1
/* 062bc */    orrs r1, r4
/* 062be */    lsl.w r8, r8, #1
/* 062c2 */    ands r3, r3, #0xff
/* 062c6 */    uxth r4, r1
/* 062c8 */    uxth.w r8, r8
/* 062cc */    bne .L_0629a
/* 062ce */    ldr.w r0, [r7, r5, lsl #2]
/* 062d2 */    adds r3, r0, #1
/* 062d4 */    beq .L_062da
/* 062d6 */    bl fn_061ea
.L_062da:
/* 062da */    subs r1, r4, #0
/* 062dc */    it ne
/* 062de */    movne r1, #1
/* 062e0 */    mov r0, r5
/* 062e2 */    bl fn_061e2
/* 062e6 */    strh.w r4, [r6, r5, lsl #1]
.L_062ea:
/* 062ea */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_062ee:
/* 062ee */    movs r1, #0
/* 062f0 */    b .L_062ba
/* 062f2 */    nop /* alignment */
pool_062f4:
/* 062f4 */    .word 0x08021254
pool_062f8:
/* 062f8 */    .word 0x08021224

matrix_init:
/* 062fc */    push {r4, lr}
/* 062fe */    movs r4, #8
/* 06300 */    bl matrix_pin_init
/* 06304 */    mov r2, r4
/* 06306 */    movs r1, #0
/* 06308 */    ldr r0, pool_06328
/* 0630a */    bl lib_memset
/* 0630e */    mov r2, r4
/* 06310 */    movs r1, #0
/* 06312 */    ldr r0, pool_0632c
/* 06314 */    bl lib_memset
/* 06318 */    movs r0, #4
/* 0631a */    bl fn_06384
/* 0631e */    pop.w {r4, lr}
/* 06322 */    b.w .L_0619a
/* 06326 */    nop /* alignment */
pool_06328:
/* 06328 */    .word 0x20003772
pool_0632c:
/* 0632c */    .word 0x2000376a

scan_matrix:
/* 06330 */    push {r0, r1, r4, lr}
/* 06332 */    movs r4, #0
/* 06334 */    strd r4, r4, [sp]
.L_06338:
/* 06338 */    uxtb r1, r4
/* 0633a */    mov r0, sp
/* 0633c */    adds r4, #1
/* 0633e */    bl read_matrix_row
/* 06342 */    cmp r4, #4
/* 06344 */    bne .L_06338
/* 06346 */    ldr r0, pool_0637c
/* 06348 */    movs r2, #8
/* 0634a */    mov r1, sp
/* 0634c */    bl lib_memcmp
/* 06350 */    cmp r0, #0
/* 06352 */    ite ne
/* 06354 */    movne r4, #1
/* 06356 */    moveq r4, #0
/* 06358 */    beq .L_06364
/* 0635a */    ldr r0, pool_0637c
/* 0635c */    movs r2, #8
/* 0635e */    mov r1, sp
/* 06360 */    bl lib_memcpy
.L_06364:
/* 06364 */    mov r3, r4
/* 06366 */    ldr r1, pool_06380
/* 06368 */    ldr r0, pool_0637c
/* 0636a */    movs r2, #4
/* 0636c */    bl debounce_global
/* 06370 */    mov r4, r0
/* 06372 */    bl fn_061a2
/* 06376 */    mov r0, r4
/* 06378 */    add sp, #8
/* 0637a */    pop {r4, pc}
pool_0637c:
/* 0637c */    .word 0x2000376a
pool_06380:
/* 06380 */    .word 0x20003772

fn_06384:
/* 06384 */    bx lr
/* 06386 */    .space 2, 0

/* Any transition restarts the shared five millisecond stability interval. */
debounce_global:
/* 06388 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0638c */    ldr.w r8, pool_063ec
/* 06390 */    mov r7, r0
/* 06392 */    mov r6, r1
/* 06394 */    mov r5, r2
/* 06396 */    mov r4, r3
/* 06398 */    cbz r3, .L_063ae
/* 0639a */    movs r3, #1
/* 0639c */    strb.w r3, [r8]
/* 063a0 */    bl timer_read32
/* 063a4 */    ldr r3, pool_063e8
/* 063a6 */    str r0, [r3]
.L_063a8:
/* 063a8 */    movs r0, #0
.L_063aa:
/* 063aa */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_063ae:
/* 063ae */    ldrb.w sb, [r8]
/* 063b2 */    cmp.w sb, #0
/* 063b6 */    beq .L_063a8
/* 063b8 */    ldr r3, pool_063e8
/* 063ba */    ldr r0, [r3]
/* 063bc */    bl elapsed32
/* 063c0 */    cmp r0, #4
/* 063c2 */    bls .L_063a8
/* 063c4 */    lsls r5, r5, #1
/* 063c6 */    mov r2, r5
/* 063c8 */    mov r1, r7
/* 063ca */    mov r0, r6
/* 063cc */    bl lib_memcmp
/* 063d0 */    cbz r0, .L_063de
/* 063d2 */    mov r2, r5
/* 063d4 */    mov r1, r7
/* 063d6 */    mov r0, r6
/* 063d8 */    bl lib_memcpy
/* 063dc */    mov r4, sb
.L_063de:
/* 063de */    movs r3, #0
/* 063e0 */    strb.w r3, [r8]
/* 063e4 */    mov r0, r4
/* 063e6 */    b .L_063aa
pool_063e8:
/* 063e8 */    .word 0x200016c4
pool_063ec:
/* 063ec */    .word 0x200016c8

fn_063f0:
/* 063f0 */    b.w keyboard_task

/* Application entry. The recurring loop starts at offset 0640e. */
.thumb_func
app_main:
/* 063f4 */    push {r3, lr}
/* 063f6 */    bl platform_init
/* 063fa */    bl fn_0d03a
/* 063fe */    bl keyboard_setup
/* 06402 */    bl usb_start
/* 06406 */    bl keyboard_init
/* 0640a */    bl install_host_callbacks
.L_0640e:
/* 0640e */    bl fn_0d068
/* 06412 */    bl fn_063f0
/* 06416 */    bl usb_service
/* 0641a */    bl raw_hid_poll
/* 0641e */    bl housekeeping
/* 06422 */    b .L_0640e

read_setting_byte:
/* 06424 */    push {r0, r1, r2, lr}
/* 06426 */    movs r3, #0
/* 06428 */    mov r1, r0
/* 0642a */    movs r2, #1
/* 0642c */    add.w r0, sp, #7
/* 06430 */    strb.w r3, [sp, #7]
/* 06434 */    bl fn_06550
/* 06438 */    ldrb.w r0, [sp, #7]
/* 0643c */    add sp, #0xc
/* 0643e */    ldr pc, [sp], #4

fn_06442:
/* 06442 */    push {r0, r1, r2, lr}
/* 06444 */    movs r3, #0
/* 06446 */    mov r1, r0
/* 06448 */    movs r2, #2
/* 0644a */    add.w r0, sp, #6
/* 0644e */    strh.w r3, [sp, #6]
/* 06452 */    bl fn_06550
/* 06456 */    ldrh.w r0, [sp, #6]
/* 0645a */    add sp, #0xc
/* 0645c */    ldr pc, [sp], #4

fn_06460:
/* 06460 */    push {r0, r1, r2, lr}
/* 06462 */    movs r2, #4
/* 06464 */    mov r1, r0
/* 06466 */    movs r3, #0
/* 06468 */    add.w r0, sp, r2
/* 0646c */    str r3, [sp, #4]
/* 0646e */    bl fn_06550
/* 06472 */    ldr r0, [sp, #4]
/* 06474 */    add sp, #0xc
/* 06476 */    ldr pc, [sp], #4

write_setting_byte:
/* 0647a */    push {r0, r1, r2, lr}
/* 0647c */    movs r2, #1
/* 0647e */    strb.w r1, [sp, #7]
/* 06482 */    mov r1, r0
/* 06484 */    add.w r0, sp, #7
/* 06488 */    bl fn_0655a
/* 0648c */    add sp, #0xc
/* 0648e */    ldr pc, [sp], #4
.L_06492:
/* 06492 */    push {r0, r1, r2, lr}
/* 06494 */    movs r2, #2
/* 06496 */    strh.w r1, [sp, #6]
/* 0649a */    mov r1, r0
/* 0649c */    add.w r0, sp, #6
/* 064a0 */    bl fn_0655a
/* 064a4 */    add sp, #0xc
/* 064a6 */    ldr pc, [sp], #4
.L_064aa:
/* 064aa */    push {r0, r1, r2, lr}
/* 064ac */    movs r2, #4
/* 064ae */    str r1, [sp, #4]
/* 064b0 */    mov r1, r0
/* 064b2 */    add.w r0, sp, r2
/* 064b6 */    bl fn_0655a
/* 064ba */    add sp, #0xc
/* 064bc */    ldr pc, [sp], #4

fn_064c0:
/* 064c0 */    push {r3, r4, r5, r6, r7, lr}
/* 064c2 */    adds r3, r2, #7
/* 064c4 */    bic r3, r3, #7
/* 064c8 */    add r7, sp, #0
/* 064ca */    sub.w sp, sp, r3
/* 064ce */    mov r5, r0
/* 064d0 */    mov r4, r2
/* 064d2 */    mov r0, sp
/* 064d4 */    mov r6, r1
/* 064d6 */    bl fn_06550
/* 064da */    mov r2, r4
/* 064dc */    mov r1, sp
/* 064de */    mov r0, r5
/* 064e0 */    bl lib_memcmp
/* 064e4 */    cbz r0, .L_064f0
/* 064e6 */    mov r2, r4
/* 064e8 */    mov r1, r6
/* 064ea */    mov r0, r5
/* 064ec */    bl fn_0655a
.L_064f0:
/* 064f0 */    mov sp, r7
/* 064f2 */    pop {r3, r4, r5, r6, r7, pc}

fn_064f4:
/* 064f4 */    push {r3, r4, r5, lr}
/* 064f6 */    mov r4, r1
/* 064f8 */    mov r5, r0
/* 064fa */    bl read_setting_byte
/* 064fe */    cmp r0, r4
/* 06500 */    beq .L_0650e
/* 06502 */    mov r1, r4
/* 06504 */    mov r0, r5
/* 06506 */    pop.w {r3, r4, r5, lr}
/* 0650a */    b.w write_setting_byte
.L_0650e:
/* 0650e */    pop {r3, r4, r5, pc}
.L_06510:
/* 06510 */    push {r3, r4, r5, lr}
/* 06512 */    mov r4, r1
/* 06514 */    mov r5, r0
/* 06516 */    bl fn_06442
/* 0651a */    cmp r0, r4
/* 0651c */    beq .L_0652a
/* 0651e */    mov r1, r4
/* 06520 */    mov r0, r5
/* 06522 */    pop.w {r3, r4, r5, lr}
/* 06526 */    b.w .L_06492
.L_0652a:
/* 0652a */    pop {r3, r4, r5, pc}

fn_0652c:
/* 0652c */    push {r3, r4, r5, lr}
/* 0652e */    mov r4, r1
/* 06530 */    mov r5, r0
/* 06532 */    bl fn_06460
/* 06536 */    cmp r0, r4
/* 06538 */    beq .L_06546
/* 0653a */    mov r1, r4
/* 0653c */    mov r0, r5
/* 0653e */    pop.w {r3, r4, r5, lr}
/* 06542 */    b.w .L_064aa
.L_06546:
/* 06546 */    pop {r3, r4, r5, pc}

storage_init:
/* 06548 */    b.w load_wear_levelled_state

fn_0654c:
/* 0654c */    b.w .L_065c8

fn_06550:
/* 06550 */    mov r3, r1
/* 06552 */    mov r1, r0
/* 06554 */    mov r0, r3
/* 06556 */    b.w read_logical_range

fn_0655a:
/* 0655a */    mov r3, r1
/* 0655c */    mov r1, r0
/* 0655e */    mov r0, r3
/* 06560 */    b.w .L_0671c

fn_06564:
/* 06564 */    push {r3, lr}
/* 06566 */    ldr r3, pool_06580
/* 06568 */    mov.w r2, #0x800
/* 0656c */    movs r1, #0
/* 0656e */    mov r0, r3
/* 06570 */    bl lib_memset
/* 06574 */    movw r2, #0x808
/* 06578 */    str.w r2, [r0, #0x800]
/* 0657c */    pop {r3, pc}
/* 0657e */    nop /* alignment */
pool_06580:
/* 06580 */    .word 0x200016cc

fn_06584:
/* 06584 */    push {r4, lr}
/* 06586 */    ldr r4, pool_065a0
/* 06588 */    ldrb.w r3, [r4, #0x804]
/* 0658c */    cbnz r3, .L_0659c
/* 0658e */    bl fn_06b7c
/* 06592 */    cbz r0, .L_0659a
/* 06594 */    movs r0, #1
/* 06596 */    strb.w r0, [r4, #0x804]
.L_0659a:
/* 0659a */    pop {r4, pc}
.L_0659c:
/* 0659c */    movs r0, #2
/* 0659e */    b .L_0659a
pool_065a0:
/* 065a0 */    .word 0x200016cc

fn_065a4:
/* 065a4 */    push {r4, lr}
/* 065a6 */    ldr r4, pool_065c4
/* 065a8 */    ldrb.w r3, [r4, #0x804]
/* 065ac */    cbz r3, .L_065be
/* 065ae */    bl fn_06bb6
/* 065b2 */    cbz r0, .L_065bc
/* 065b4 */    movs r3, #0
/* 065b6 */    strb.w r3, [r4, #0x804]
/* 065ba */    movs r0, #1
.L_065bc:
/* 065bc */    pop {r4, pc}
.L_065be:
/* 065be */    movs r0, #2
/* 065c0 */    b .L_065bc
/* 065c2 */    nop /* alignment */
pool_065c4:
/* 065c4 */    .word 0x200016cc
.L_065c8:
/* 065c8 */    push {r3, r4, r5, lr}
/* 065ca */    bl fn_06584
/* 065ce */    mov r4, r0
/* 065d0 */    cbnz r0, .L_065da
/* 065d2 */    bl fn_065a4
.L_065d6:
/* 065d6 */    mov r0, r4
/* 065d8 */    pop {r3, r4, r5, pc}
.L_065da:
/* 065da */    bl erase_config_sector
/* 065de */    mov r5, r0
/* 065e0 */    bl fn_06564
/* 065e4 */    cmp r4, #1
/* 065e6 */    bne .L_065f6
/* 065e8 */    bl fn_065a4
/* 065ec */    cmp r0, #0
/* 065ee */    ite eq
/* 065f0 */    moveq r5, #0
/* 065f2 */    andne r5, r5, #1
.L_065f6:
/* 065f6 */    mov r4, r5
/* 065f8 */    b .L_065d6
/* 065fa */    .space 2, 0

read_logical_range:
/* 065fc */    push {r3, lr}
/* 065fe */    mov r3, r0
/* 06600 */    mov r0, r1
/* 06602 */    adds r1, r3, r2
/* 06604 */    cmp.w r1, #0x800
/* 06608 */    bhi .L_06616
/* 0660a */    ldr r1, pool_0661c
/* 0660c */    add r1, r3
/* 0660e */    bl lib_memcpy
/* 06612 */    movs r0, #1
.L_06614:
/* 06614 */    pop {r3, pc}
.L_06616:
/* 06616 */    movs r0, #0
/* 06618 */    b .L_06614
/* 0661a */    nop /* alignment */
pool_0661c:
/* 0661c */    .word 0x200016cc

fn_06620:
/* 06620 */    push {r3, r4, r5, r6, r7, lr}
/* 06622 */    mov r6, r0
/* 06624 */    mov r7, r1
/* 06626 */    mov r5, r2
/* 06628 */    movs r4, #0
.L_0662a:
/* 0662a */    cmp r4, r5
/* 0662c */    bne .L_06632
/* 0662e */    movs r0, #1
.L_06630:
/* 06630 */    pop {r3, r4, r5, r6, r7, pc}
.L_06632:
/* 06632 */    add.w r1, r7, r4, lsl #1
/* 06636 */    add.w r0, r6, r4, lsl #1
/* 0663a */    bl load_inverted_half
/* 0663e */    cmp r0, #0
/* 06640 */    beq .L_06630
/* 06642 */    adds r4, #1
/* 06644 */    b .L_0662a

fn_06646:
/* 06646 */    push {r3, r4, r5, r6, r7, lr}
/* 06648 */    mov r6, r0
/* 0664a */    mov r7, r1
/* 0664c */    mov r5, r2
/* 0664e */    movs r4, #0
.L_06650:
/* 06650 */    cmp r4, r5
/* 06652 */    bne .L_06658
/* 06654 */    movs r0, #1
.L_06656:
/* 06656 */    pop {r3, r4, r5, r6, r7, pc}
.L_06658:
/* 06658 */    ldrh.w r1, [r7, r4, lsl #1]
/* 0665c */    add.w r0, r6, r4, lsl #1
/* 06660 */    bl store_inverted_half
/* 06664 */    cmp r0, #0
/* 06666 */    beq .L_06656
/* 06668 */    adds r4, #1
/* 0666a */    b .L_06650
/* 0666c */    .space 2, 0
/* 0666e */    .space 2, 0

fn_06670:
/* 06670 */    push {r0, r1, r4, r5, r6, lr}
/* 06672 */    bl erase_config_sector
/* 06676 */    mov r4, r0
/* 06678 */    cbz r0, .L_066c6
/* 0667a */    bl fn_06584
/* 0667e */    ldr r1, pool_066d8
/* 06680 */    ldr r6, pool_066d8
/* 06682 */    mov r5, r0
/* 06684 */    mov.w r2, #0x400
/* 06688 */    movs r0, #0
/* 0668a */    bl fn_06646
/* 0668e */    mov r4, r0
/* 06690 */    cbz r0, .L_066b6
/* 06692 */    adr r3, #0x3c
/* 06694 */    ldrd r2, r3, [r3]
/* 06698 */    mov.w r1, #0x800
/* 0669c */    mov r0, r6
/* 0669e */    bl fn_098b0
/* 066a2 */    movs r2, #4
/* 066a4 */    strd r0, r1, [sp]
/* 066a8 */    mov r1, sp
/* 066aa */    mov.w r0, #0x800
/* 066ae */    bl fn_06646
/* 066b2 */    lsls r4, r0, #1
/* 066b4 */    uxtb r4, r4
.L_066b6:
/* 066b6 */    cmp r5, #1
/* 066b8 */    bne .L_066be
/* 066ba */    bl fn_065a4
.L_066be:
/* 066be */    movw r3, #0x808
/* 066c2 */    str.w r3, [r6, #0x800]
.L_066c6:
/* 066c6 */    mov r0, r4
/* 066c8 */    add sp, #8
/* 066ca */    pop {r4, r5, r6, pc}
/* 066cc */    nop.w /* alignment */
pool_066d0:
/* 066d0 */    .word 0x84222325
pool_066d4:
/* 066d4 */    .word 0xcbf29ce4
pool_066d8:
/* 066d8 */    .word 0x200016cc

fn_066dc:
/* 066dc */    ldr r3, pool_066f0
/* 066de */    ldr.w r3, [r3, #0x800]
/* 066e2 */    cmp.w r3, #0x1000
/* 066e6 */    blo .L_066ec
/* 066e8 */    b.w fn_06670
.L_066ec:
/* 066ec */    movs r0, #1
/* 066ee */    bx lr
pool_066f0:
/* 066f0 */    .word 0x200016cc

fn_066f4:
/* 066f4 */    push {r4, lr}
/* 066f6 */    ldr r4, pool_06718
/* 066f8 */    mov r1, r0
/* 066fa */    ldr.w r0, [r4, #0x800]
/* 066fe */    bl store_inverted_half
/* 06702 */    cbz r0, .L_06716
/* 06704 */    ldr.w r3, [r4, #0x800]
/* 06708 */    adds r3, #2
/* 0670a */    str.w r3, [r4, #0x800]
/* 0670e */    pop.w {r4, lr}
/* 06712 */    b.w fn_066dc
.L_06716:
/* 06716 */    pop {r4, pc}
pool_06718:
/* 06718 */    .word 0x200016cc
.L_0671c:
/* 0671c */    adds r3, r0, r2
/* 0671e */    cmp.w r3, #0x800
/* 06722 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 06726 */    mov sb, r0
/* 06728 */    mov r6, r1
/* 0672a */    mov r5, r2
/* 0672c */    bhi .L_06772
/* 0672e */    ldr r4, pool_0687c
/* 06730 */    add r4, r0
/* 06732 */    mov r1, r4
/* 06734 */    mov r0, r6
/* 06736 */    bl lib_memcmp
/* 0673a */    cmp r0, #0
/* 0673c */    beq.w .L_06876
/* 06740 */    mov r2, r5
/* 06742 */    mov r1, r6
/* 06744 */    mov r0, r4
/* 06746 */    bl lib_memcpy
/* 0674a */    bl fn_06584
/* 0674e */    mov r7, r0
/* 06750 */    cbz r0, .L_0676e
/* 06752 */    mov.w sl, #0
/* 06756 */    mov.w fp, #0
.L_0675a:
/* 0675a */    cbnz r5, .L_0677c
/* 0675c */    bl fn_066dc
/* 06760 */    mov r4, r0
.L_06762:
/* 06762 */    cmp r7, #1
/* 06764 */    bne .L_06774
/* 06766 */    bl fn_065a4
/* 0676a */    cbz r0, .L_06772
/* 0676c */    b .L_06774
.L_0676e:
/* 0676e */    bl fn_065a4
.L_06772:
/* 06772 */    movs r4, #0
.L_06774:
/* 06774 */    mov r0, r4
/* 06776 */    add sp, #0xc
/* 06778 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0677c:
/* 0677c */    cmp r5, #1
/* 0677e */    ldrb r0, [r6]
/* 06780 */    beq .L_067cc
/* 06782 */    tst.w sb, #1
/* 06786 */    bne .L_067cc
/* 06788 */    cmp.w sb, #0x4000
/* 0678c */    bhs .L_067f0
/* 0678e */    ldrb r3, [r6, #1]
/* 06790 */    orr.w r3, r0, r3, lsl #8
/* 06794 */    cmp r3, #1
/* 06796 */    bhi .L_067cc
/* 06798 */    cmp r3, #0
/* 0679a */    ite eq
/* 0679c */    mvneq r3, #0x7f
/* 067a0 */    mvnne r3, #0x5f
/* 067a4 */    orr.w r3, r3, sb, lsr #9
/* 067a8 */    movs r0, #0
/* 067aa */    bfi r0, r3, #0, #8
/* 067ae */    lsr.w r3, sb, #1
/* 067b2 */    bfi r0, r3, #8, #8
/* 067b6 */    uxth r0, r0
/* 067b8 */    bl fn_066f4
/* 067bc */    cmp r0, #1
/* 067be */    mov r4, r0
/* 067c0 */    bne .L_0686c
/* 067c2 */    subs r5, #2
/* 067c4 */    add.w sb, sb, #2
/* 067c8 */    adds r6, #2
/* 067ca */    b .L_0675a
.L_067cc:
/* 067cc */    cmp.w sb, #0x3f
/* 067d0 */    bhi .L_067f0
/* 067d2 */    orr r3, sb, #0x40
/* 067d6 */    uxtb r3, r3
/* 067d8 */    orr.w r0, r3, r0, lsl #8
/* 067dc */    bl fn_066f4
/* 067e0 */    cmp r0, #1
/* 067e2 */    mov r4, r0
/* 067e4 */    bne .L_0686c
/* 067e6 */    subs r5, #1
/* 067e8 */    add.w sb, sb, #1
/* 067ec */    adds r6, #1
/* 067ee */    b .L_0675a
.L_067f0:
/* 067f0 */    cmp r5, #5
/* 067f2 */    mov r8, r5
/* 067f4 */    ubfx r3, sb, #0x10, #3
/* 067f8 */    it hs
/* 067fa */    movhs.w r8, #5
/* 067fe */    orr.w r3, r3, r8, lsl #3
/* 06802 */    strd sl, fp, [sp]
/* 06806 */    mov r2, r8
/* 06808 */    strb.w r3, [sp]
/* 0680c */    mov r1, r6
/* 0680e */    lsr.w r3, sb, #8
/* 06812 */    add.w r0, sp, #3
/* 06816 */    strb.w r3, [sp, #1]
/* 0681a */    strb.w sb, [sp, #2]
/* 0681e */    bl lib_memcpy
/* 06822 */    ldrh.w r0, [sp]
/* 06826 */    bl fn_066f4
/* 0682a */    cmp r0, #1
/* 0682c */    mov r4, r0
/* 0682e */    bne .L_0686c
/* 06830 */    ldrh.w r0, [sp, #2]
/* 06834 */    bl fn_066f4
/* 06838 */    cmp r0, #1
/* 0683a */    mov r4, r0
/* 0683c */    bne .L_0686c
/* 0683e */    cmp r5, #1
/* 06840 */    beq .L_06862
/* 06842 */    ldrh.w r0, [sp, #4]
/* 06846 */    bl fn_066f4
/* 0684a */    cmp r0, #1
/* 0684c */    mov r4, r0
/* 0684e */    bne .L_0686c
/* 06850 */    cmp r5, #3
/* 06852 */    bls .L_06862
/* 06854 */    ldrh.w r0, [sp, #6]
/* 06858 */    bl fn_066f4
/* 0685c */    cmp r0, #1
/* 0685e */    mov r4, r0
/* 06860 */    bne .L_0686c
.L_06862:
/* 06862 */    sub.w r5, r5, r8
/* 06866 */    add sb, r8
/* 06868 */    add r6, r8
/* 0686a */    b .L_0675a
.L_0686c:
/* 0686c */    tst.w r4, #0xfd
/* 06870 */    it ne
/* 06872 */    movne r4, #0
/* 06874 */    b .L_06762
.L_06876:
/* 06876 */    movs r4, #1
/* 06878 */    b .L_06774
/* 0687a */    nop /* alignment */
pool_0687c:
/* 0687c */    .word 0x200016cc

load_wear_levelled_state:
/* 06880 */    push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}
/* 06884 */    bl fn_06564
/* 06888 */    bl fn_06b78
/* 0688c */    cbnz r0, .L_0689c
.L_0688e:
/* 0688e */    bl fn_06564
/* 06892 */    movs r4, #0
.L_06894:
/* 06894 */    mov r0, r4
/* 06896 */    add sp, #0x10
/* 06898 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_0689c:
/* 0689c */    ldr r1, pool_069f8
/* 0689e */    ldr r5, pool_069f8
/* 068a0 */    mov.w r2, #0x400
/* 068a4 */    movs r0, #0
/* 068a6 */    bl fn_06620
/* 068aa */    cmp r0, #0
/* 068ac */    beq .L_069ae
/* 068ae */    adr r3, #0x140
/* 068b0 */    ldrd r2, r3, [r3]
/* 068b4 */    mov.w r1, #0x800
/* 068b8 */    mov r0, r5
/* 068ba */    bl fn_098b0
/* 068be */    movs r2, #4
/* 068c0 */    mov r6, r0
/* 068c2 */    mov r4, r1
/* 068c4 */    mov.w r0, #0x800
/* 068c8 */    add r1, sp, #8
/* 068ca */    bl fn_06620
/* 068ce */    ldrd r2, r3, [sp, #8]
/* 068d2 */    cmp r4, r3
/* 068d4 */    it eq
/* 068d6 */    cmpeq r6, r2
/* 068d8 */    beq replay_log_begin
/* 068da */    bl fn_06564

/* Replay journal from offset 0x808, total backing window 0x1000. */
replay_log_begin:
/* 068de */    movw r7, #0x808
/* 068e2 */    movs r6, #0
.L_068e4:
/* 068e4 */    add.w r1, sp, #6
/* 068e8 */    mov r0, r7
/* 068ea */    bl load_inverted_half
/* 068ee */    cmp r0, #0
/* 068f0 */    beq .L_06996
/* 068f2 */    ldrh.w r3, [sp, #6]
/* 068f6 */    cmp r3, #0
/* 068f8 */    beq .L_06994
/* 068fa */    ubfx r1, r3, #6, #2
/* 068fe */    cmp r1, #1
/* 06900 */    add.w r4, r7, #2
/* 06904 */    strh.w r3, [sp, #8]
/* 06908 */    uxtb r2, r3
/* 0690a */    beq .L_069b4
/* 0690c */    cmp r1, #2
/* 0690e */    beq .L_069c0
/* 06910 */    cmp r1, #0
/* 06912 */    bne .L_069e4
/* 06914 */    add.w r1, sp, #0xa
/* 06918 */    mov r0, r4
/* 0691a */    bl load_inverted_half
/* 0691e */    cmp r0, #0
/* 06920 */    beq .L_069e4
/* 06922 */    ldrb.w r3, [sp, #9]
/* 06926 */    ldrb.w r1, [sp, #0xa]
/* 0692a */    ldrb.w r2, [sp, #8]
/* 0692e */    orr.w r3, r3, r1, lsl #8
/* 06932 */    lsl.w r8, r2, #0x10
/* 06936 */    rev16 r3, r3
/* 06938 */    uxth r3, r3
/* 0693a */    and r8, r8, #0x70000
/* 0693e */    orr.w r8, r8, r3
/* 06942 */    ubfx sb, r2, #3, #3
/* 06946 */    add.w r3, r8, sb
/* 0694a */    cmp.w r3, #0x800
/* 0694e */    add.w r4, r7, #4
/* 06952 */    lsr.w sl, r2, #3
/* 06956 */    bhi .L_069e4
/* 06958 */    tst.w r2, #0x30
/* 0695c */    beq .L_0696a
/* 0695e */    add r1, sp, #0xc
/* 06960 */    mov r0, r4
/* 06962 */    bl load_inverted_half
/* 06966 */    cbz r0, .L_069e4
/* 06968 */    adds r4, r7, #6
.L_0696a:
/* 0696a */    tst.w sl, #4
/* 0696e */    beq .L_0697e
/* 06970 */    add.w r1, sp, #0xe
/* 06974 */    mov r0, r4
/* 06976 */    bl load_inverted_half
/* 0697a */    cbz r0, .L_069e4
/* 0697c */    adds r4, #2
.L_0697e:
/* 0697e */    mov r2, sb
/* 06980 */    add.w r1, sp, #0xb
/* 06984 */    add.w r0, r5, r8
/* 06988 */    bl lib_memcpy
.L_0698c:
/* 0698c */    cmp.w r4, #0x1000
/* 06990 */    mov r7, r4
/* 06992 */    blo .L_068e4
.L_06994:
/* 06994 */    movs r0, #1
.L_06996:
/* 06996 */    str.w r7, [r5, #0x800]
/* 0699a */    cbnz r0, .L_069de
/* 0699c */    bl fn_06670
.L_069a0:
/* 069a0 */    mov r4, r0
/* 069a2 */    cmp r0, #0
/* 069a4 */    bne.w .L_06894
/* 069a8 */    bl fn_06564
/* 069ac */    b .L_06894
.L_069ae:
/* 069ae */    bl fn_06564
/* 069b2 */    b .L_0688e
.L_069b4:
/* 069b4 */    and r2, r2, #0x3f
/* 069b8 */    ubfx r3, r3, #8, #8
/* 069bc */    strb r3, [r5, r2]
/* 069be */    b .L_0698c
.L_069c0:
/* 069c0 */    lsls r1, r2, #9
/* 069c2 */    and r1, r1, #0x3e00
/* 069c6 */    lsrs r3, r3, #8
/* 069c8 */    orr.w r3, r1, r3, lsl #1
/* 069cc */    adds r1, r3, #1
/* 069ce */    cmp.w r1, #0x800
/* 069d2 */    bhs .L_069e4
/* 069d4 */    ubfx r2, r2, #5, #1
/* 069d8 */    strb r2, [r5, r3]
/* 069da */    strb r6, [r5, r1]
/* 069dc */    b .L_0698c
.L_069de:
/* 069de */    bl fn_066dc
/* 069e2 */    b .L_069a0
.L_069e4:
/* 069e4 */    mov r7, r4
/* 069e6 */    movs r0, #0
/* 069e8 */    b .L_06996
/* 069ea */    nop /* alignment */
/* 069ec */    nop.w /* alignment */
pool_069f0:
/* 069f0 */    .word 0x84222325
pool_069f4:
/* 069f4 */    .word 0xcbf29ce4
pool_069f8:
/* 069f8 */    .word 0x200016cc

fn_069fc:
/* 069fc */    ldr r3, pool_06a24
/* 069fe */    ldr r2, [r3, #0xc]
/* 06a00 */    lsls r2, r2, #0xf
/* 06a02 */    bmi .L_06a1a
/* 06a04 */    ldr r2, [r3, #0xc]
/* 06a06 */    tst.w r2, #0xe0
/* 06a0a */    bne .L_06a1e
/* 06a0c */    ldr r3, [r3, #0xc]
/* 06a0e */    tst.w r3, #0x10
/* 06a12 */    ite ne
/* 06a14 */    movne r0, #3
/* 06a16 */    moveq r0, #5
/* 06a18 */    bx lr
.L_06a1a:
/* 06a1a */    movs r0, #1
/* 06a1c */    bx lr
.L_06a1e:
/* 06a1e */    movs r0, #2
/* 06a20 */    bx lr
/* 06a22 */    nop /* alignment */
pool_06a24:
/* 06a24 */    .word HW_FLASH_REGS

fn_06a28:
/* 06a28 */    push {r0, r1, r2, r4, r5, lr}
/* 06a2a */    mov r1, r0
/* 06a2c */    bl fn_069fc
/* 06a30 */    movs r4, #0
/* 06a32 */    movs r5, #0xff
.L_06a34:
/* 06a34 */    cmp r0, #1
/* 06a36 */    bne .L_06a58
/* 06a38 */    cbnz r1, .L_06a40
/* 06a3a */    movs r0, #6
.L_06a3c:
/* 06a3c */    add sp, #0xc
/* 06a3e */    pop {r4, r5, pc}
.L_06a40:
/* 06a40 */    str r4, [sp, #4]
/* 06a42 */    str r5, [sp, #4]
.L_06a44:
/* 06a44 */    ldr r3, [sp, #4]
/* 06a46 */    cbnz r3, .L_06a50
/* 06a48 */    bl fn_069fc
/* 06a4c */    subs r1, #1
/* 06a4e */    b .L_06a34
.L_06a50:
/* 06a50 */    ldr r3, [sp, #4]
/* 06a52 */    subs r3, #1
/* 06a54 */    str r3, [sp, #4]
/* 06a56 */    b .L_06a44
.L_06a58:
/* 06a58 */    cmp r1, #0
/* 06a5a */    it eq
/* 06a5c */    moveq r0, #6
/* 06a5e */    b .L_06a3c

erase_flash:
/* 06a60 */    push {r4, lr}
/* 06a62 */    mov r4, r0
/* 06a64 */    movw r0, #0xfff
/* 06a68 */    bl fn_06a28
/* 06a6c */    cmp r0, #5
/* 06a6e */    bne .L_06ac8
/* 06a70 */    ldr r2, pool_06ae8
/* 06a72 */    ldr r3, [r2, #0x10]
/* 06a74 */    bic r3, r3, #0xf8
/* 06a78 */    str r3, [r2, #0x10]
/* 06a7a */    ldr r3, pool_06aec
/* 06a7c */    cmp r4, r3
/* 06a7e */    bhs .L_06aca
/* 06a80 */    sub.w r3, r3, #0x4000
/* 06a84 */    cmp r4, r3
/* 06a86 */    bhs .L_06ade
/* 06a88 */    sub.w r3, r3, #0x4000
/* 06a8c */    cmp r4, r3
/* 06a8e */    bhs .L_06ae2
/* 06a90 */    cmp.w r4, #0x8000000
/* 06a94 */    ite lo
/* 06a96 */    movlo r2, #7
/* 06a98 */    movhs r2, #0
.L_06a9a:
/* 06a9a */    ldr r4, pool_06ae8
/* 06a9c */    ldr r3, [r4, #0x10]
/* 06a9e */    orr.w r3, r3, r2, lsl #3
/* 06aa2 */    orr r3, r3, #2
/* 06aa6 */    str r3, [r4, #0x10]
/* 06aa8 */    ldr r3, [r4, #0x10]
/* 06aaa */    orr r3, r3, #0x10000
/* 06aae */    str r3, [r4, #0x10]
/* 06ab0 */    movw r0, #0xfff
/* 06ab4 */    bl fn_06a28
/* 06ab8 */    cmp r0, #6
/* 06aba */    ittt ne
/* 06abc */    ldrne r3, [r4, #0x10]
/* 06abe */    bicne r3, r3, #0xfa
/* 06ac2 */    strne r3, [r4, #0x10]
/* 06ac4 */    movs r3, #0xf1
/* 06ac6 */    str r3, [r4, #0xc]
.L_06ac8:
/* 06ac8 */    pop {r4, pc}
.L_06aca:
/* 06aca */    add.w r4, r4, #-0x8000000
/* 06ace */    sub.w r4, r4, #0xc000
/* 06ad2 */    cmp.w r4, #0x4000
/* 06ad6 */    ite lo
/* 06ad8 */    movlo r2, #3
/* 06ada */    movhs r2, #7
/* 06adc */    b .L_06a9a
.L_06ade:
/* 06ade */    movs r2, #2
/* 06ae0 */    b .L_06a9a
.L_06ae2:
/* 06ae2 */    movs r2, #1
/* 06ae4 */    b .L_06a9a
/* 06ae6 */    nop /* alignment */
pool_06ae8:
/* 06ae8 */    .word HW_FLASH_REGS
pool_06aec:
/* 06aec */    .word HW_CONFIG_FLASH

program_halfword:
/* 06af0 */    ldr r3, pool_06b44
/* 06af2 */    add.w r2, r0, #-0x8000000
/* 06af6 */    cmp r2, r3
/* 06af8 */    push {r4, r5, r6, lr}
/* 06afa */    mov r5, r0
/* 06afc */    mov r6, r1
/* 06afe */    bhi .L_06b3e
/* 06b00 */    movs r0, #0x1f
/* 06b02 */    bl fn_06a28
/* 06b06 */    cmp r0, #5
/* 06b08 */    bne .L_06b3c
/* 06b0a */    ldr r4, pool_06b48
/* 06b0c */    ldr r3, [r4, #0x10]
/* 06b0e */    bic r3, r3, #0x300
/* 06b12 */    str r3, [r4, #0x10]
/* 06b14 */    ldr r3, [r4, #0x10]
/* 06b16 */    orr r3, r3, #0x100
/* 06b1a */    str r3, [r4, #0x10]
/* 06b1c */    ldr r3, [r4, #0x10]
/* 06b1e */    orr r3, r3, #1
/* 06b22 */    str r3, [r4, #0x10]
/* 06b24 */    movs r0, #0x1f
/* 06b26 */    strh r6, [r5]
/* 06b28 */    bl fn_06a28
/* 06b2c */    cmp r0, #6
/* 06b2e */    ittt ne
/* 06b30 */    ldrne r3, [r4, #0x10]
/* 06b32 */    bicne r3, r3, #1
/* 06b36 */    strne r3, [r4, #0x10]
/* 06b38 */    movs r3, #0xf1
/* 06b3a */    str r3, [r4, #0xc]
.L_06b3c:
/* 06b3c */    pop {r4, r5, r6, pc}
.L_06b3e:
/* 06b3e */    movs r0, #7
/* 06b40 */    b .L_06b3c
/* 06b42 */    nop /* alignment */
pool_06b44:
/* 06b44 */    .word 0x0007fffe
pool_06b48:
/* 06b48 */    .word HW_FLASH_REGS

fn_06b4c:
/* 06b4c */    ldr r3, pool_06b60
/* 06b4e */    ldr r2, [r3, #0x10]
/* 06b50 */    cmp r2, #0
/* 06b52 */    itttt lt
/* 06b54 */    ldrlt r2, pool_06b64
/* 06b56 */    strlt r2, [r3, #4]
/* 06b58 */    addlt.w r2, r2, #-0x77777778
/* 06b5c */    strlt r2, [r3, #4]
/* 06b5e */    bx lr
pool_06b60:
/* 06b60 */    .word HW_FLASH_REGS
pool_06b64:
/* 06b64 */    .word 0x45670123

fn_06b68:
/* 06b68 */    ldr r2, pool_06b74
/* 06b6a */    ldr r3, [r2, #0x10]
/* 06b6c */    orr r3, r3, #0x80000000
/* 06b70 */    str r3, [r2, #0x10]
/* 06b72 */    bx lr
pool_06b74:
/* 06b74 */    .word HW_FLASH_REGS

fn_06b78:
/* 06b78 */    movs r0, #1
/* 06b7a */    bx lr

fn_06b7c:
/* 06b7c */    push {r3, lr}
/* 06b7e */    bl fn_06b4c
/* 06b82 */    movs r0, #1
/* 06b84 */    pop {r3, pc}
/* 06b86 */    .space 2, 0

erase_config_sector:
/* 06b88 */    push {r3, lr}
/* 06b8a */    ldr r0, pool_06b98
/* 06b8c */    bl erase_flash
/* 06b90 */    subs r3, r0, #5
/* 06b92 */    rsbs r0, r3, #0
/* 06b94 */    adcs r0, r3
/* 06b96 */    pop {r3, pc}
pool_06b98:
/* 06b98 */    .word HW_CONFIG_FLASH

store_inverted_half:
/* 06b9c */    mvns r1, r1
/* 06b9e */    add.w r0, r0, #0x8000000
/* 06ba2 */    push {r3, lr}
/* 06ba4 */    uxth r1, r1
/* 06ba6 */    add.w r0, r0, #0xc000
/* 06baa */    bl program_halfword
/* 06bae */    subs r3, r0, #5
/* 06bb0 */    rsbs r0, r3, #0
/* 06bb2 */    adcs r0, r3
/* 06bb4 */    pop {r3, pc}

fn_06bb6:
/* 06bb6 */    push {r3, lr}
/* 06bb8 */    bl fn_06b68
/* 06bbc */    movs r0, #1
/* 06bbe */    pop {r3, pc}

load_inverted_half:
/* 06bc0 */    add.w r0, r0, #0x8000000
/* 06bc4 */    add.w r0, r0, #0xc000
/* 06bc8 */    ldrh r3, [r0]
/* 06bca */    mvns r3, r3
/* 06bcc */    strh r3, [r1]
/* 06bce */    movs r0, #1
/* 06bd0 */    bx lr
