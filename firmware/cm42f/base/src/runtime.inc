/* CM42F Thumb code. Left column is the application-relative offset. */

/* Unsigned 64-bit division wrapper. R0:R1 dividend, R2:R3 divisor. */
aeabi_uldivmod:
/* 00338 */    cbnz r3, .L_00350
/* 0033a */    cbnz r2, .L_00350
/* 0033c */    cmp r1, #0
/* 0033e */    it eq
/* 00340 */    cmpeq r0, #0
/* 00342 */    itt ne
/* 00344 */    movne.w r1, #-1
/* 00348 */    movne.w r0, #-1
/* 0034c */    b.w .L_00368
.L_00350:
/* 00350 */    sub.w ip, sp, #8
/* 00354 */    strd ip, lr, [sp, #-0x10]!
/* 00358 */    bl unsigned_divide_remainder
/* 0035c */    ldr.w lr, [sp, #4]
/* 00360 */    ldrd r2, r3, [sp, #8]
/* 00364 */    add sp, #0x10
/* 00366 */    bx lr
.L_00368:
/* 00368 */    bx lr
/* 0036a */    nop /* alignment */

fn_0036c:
/* 0036c */    push {r3, lr}
/* 0036e */    movs r0, #6
/* 00370 */    bl fn_006a4
/* 00374 */    movs r0, #1
/* 00376 */    bl fn_10c14
/* 0037a */    nop
/* 0037c */    movs r0, r0
/* 0037e */    movs r0, r0
/* 00380 */    push {r3, r4, r5, lr}
/* 00382 */    ldr r3, pool_003cc
/* 00384 */    ldr r5, [r3]
/* 00386 */    ldr r2, [r5, #0x30]
/* 00388 */    mov r4, r0
/* 0038a */    cbz r2, .L_00394
/* 0038c */    movs r3, #0
/* 0038e */    strd r4, r3, [r2, #0x10]
/* 00392 */    pop {r3, r4, r5, pc}
.L_00394:
/* 00394 */    movs r0, #0x18
/* 00396 */    bl fn_0098c
/* 0039a */    mov r2, r0
/* 0039c */    str r0, [r5, #0x30]
/* 0039e */    cbz r0, .L_003c0
/* 003a0 */    movs r0, #1
/* 003a2 */    movs r1, #0
/* 003a4 */    strd r0, r1, [r2, #0x10]
/* 003a8 */    ldr r3, pool_003d0
/* 003aa */    ldr r0, pool_003d4
/* 003ac */    ldr r1, pool_003d8
/* 003ae */    str r1, [r2, #8]
/* 003b0 */    strd r0, r3, [r2]
/* 003b4 */    movs r3, #0xb
/* 003b6 */    strh r3, [r2, #0xc]
/* 003b8 */    movs r3, #0
/* 003ba */    strd r4, r3, [r2, #0x10]
/* 003be */    pop {r3, r4, r5, pc}
.L_003c0:
/* 003c0 */    ldr r3, pool_003dc
/* 003c2 */    ldr r0, pool_003e0
/* 003c4 */    movs r1, #0x46
/* 003c6 */    bl fn_00940
/* 003ca */    nop
pool_003cc:
/* 003cc */    .word 0x20000c00
pool_003d0:
/* 003d0 */    .word 0xe66d1234
pool_003d4:
/* 003d4 */    .word 0xabcd330e
pool_003d8:
/* 003d8 */    .word 0x0005deec
pool_003dc:
/* 003dc */    .word 0x08021c90
pool_003e0:
/* 003e0 */    .word 0x08021ca8

lib_rand:
/* 003e4 */    ldr r3, pool_00458
/* 003e6 */    push {r4, lr}
/* 003e8 */    ldr r4, [r3]
/* 003ea */    ldr r2, [r4, #0x30]
/* 003ec */    cbz r2, .L_00412
/* 003ee */    ldr r3, [r2, #0x10]
/* 003f0 */    ldr r1, pool_0045c
/* 003f2 */    ldr r4, [r2, #0x14]
/* 003f4 */    ldr r0, pool_00460
/* 003f6 */    mul r1, r3, r1
/* 003fa */    mla r1, r0, r4, r1
/* 003fe */    umull r3, r0, r3, r0
/* 00402 */    adds r3, #1
/* 00404 */    adc.w r1, r1, r0
/* 00408 */    strd r3, r1, [r2, #0x10]
/* 0040c */    bic r0, r1, #0x80000000
/* 00410 */    pop {r4, pc}
.L_00412:
/* 00412 */    movs r0, #0x18
/* 00414 */    bl fn_0098c
/* 00418 */    mov r2, r0
/* 0041a */    str r0, [r4, #0x30]
/* 0041c */    cbz r0, .L_00442
/* 0041e */    ldr r4, pool_00464
/* 00420 */    ldr r3, pool_00468
/* 00422 */    ldr r0, pool_0045c
/* 00424 */    ldr r1, pool_0046c
/* 00426 */    str r1, [r2, #8]
/* 00428 */    vldr d7, pool_00450
/* 0042c */    strd r4, r3, [r2]
/* 00430 */    movs r3, #0xb
/* 00432 */    strh r3, [r2, #0xc]
/* 00434 */    ldr r3, pool_00470
/* 00436 */    mov r1, r0
/* 00438 */    vstr d7, [r2, #0x10]
/* 0043c */    strd r3, r1, [r2, #0x10]
/* 00440 */    pop {r4, pc}
.L_00442:
/* 00442 */    ldr r3, pool_00474
/* 00444 */    ldr r0, pool_00478
/* 00446 */    movs r1, #0x52
/* 00448 */    bl fn_00940
/* 0044c */    nop.w
pool_00450:
/* 00450 */    .word 0x00000001
pool_00454:
/* 00454 */    .word 0x00000000
pool_00458:
/* 00458 */    .word 0x20000c00
pool_0045c:
/* 0045c */    .word 0x5851f42d
pool_00460:
/* 00460 */    .word 0x4c957f2d
pool_00464:
/* 00464 */    .word 0xabcd330e
pool_00468:
/* 00468 */    .word 0xe66d1234
pool_0046c:
/* 0046c */    .word 0x0005deec
pool_00470:
/* 00470 */    .word 0x4c957f2e
pool_00474:
/* 00474 */    .word 0x08021c90
pool_00478:
/* 00478 */    .word 0x08021ca8

lib_memcmp:
/* 0047c */    cmp r2, #3
/* 0047e */    push {r4, r5}
/* 00480 */    bls .L_004ae
/* 00482 */    orr.w r4, r1, r0
/* 00486 */    lsls r4, r4, #0x1e
/* 00488 */    mov ip, r0
/* 0048a */    mov r3, r1
/* 0048c */    beq .L_00498
.L_0048e:
/* 0048e */    subs r4, r2, #1
/* 00490 */    b .L_004b2
.L_00492:
/* 00492 */    subs r2, #4
/* 00494 */    cmp r2, #3
/* 00496 */    bls .L_004aa
.L_00498:
/* 00498 */    mov r1, r3
/* 0049a */    mov r0, ip
/* 0049c */    ldr r4, [r3], #4
/* 004a0 */    ldr r5, [ip], #4
/* 004a4 */    cmp r5, r4
/* 004a6 */    beq .L_00492
/* 004a8 */    b .L_0048e
.L_004aa:
/* 004aa */    mov r0, ip
/* 004ac */    mov r1, r3
.L_004ae:
/* 004ae */    subs r4, r2, #1
/* 004b0 */    cbz r2, .L_004d2
.L_004b2:
/* 004b2 */    subs r3, r0, #1
/* 004b4 */    subs r1, #1
/* 004b6 */    adds r2, r0, r4
/* 004b8 */    b .L_004be
.L_004ba:
/* 004ba */    cmp r2, r3
/* 004bc */    beq .L_004d2
.L_004be:
/* 004be */    ldrb r0, [r3, #1]!
/* 004c2 */    ldrb ip, [r1, #1]!
/* 004c6 */    cmp r0, ip
/* 004c8 */    beq .L_004ba
/* 004ca */    sub.w r0, r0, ip
/* 004ce */    pop {r4, r5}
/* 004d0 */    bx lr
.L_004d2:
/* 004d2 */    movs r0, #0
/* 004d4 */    pop {r4, r5}
/* 004d6 */    bx lr

lib_memset:
/* 004d8 */    lsls r3, r0, #0x1e
/* 004da */    push {r4, r5, lr}
/* 004dc */    beq .L_0056e
/* 004de */    subs r4, r2, #1
/* 004e0 */    cmp r2, #0
/* 004e2 */    beq .L_00562
/* 004e4 */    uxtb r2, r1
/* 004e6 */    mov r3, r0
/* 004e8 */    b .L_004ee
.L_004ea:
/* 004ea */    subs r4, #1
/* 004ec */    blo .L_00562
.L_004ee:
/* 004ee */    strb r2, [r3], #1
/* 004f2 */    lsls r5, r3, #0x1e
/* 004f4 */    bne .L_004ea
.L_004f6:
/* 004f6 */    cmp r4, #3
/* 004f8 */    bls .L_00554
/* 004fa */    uxtb r5, r1
/* 004fc */    add.w r5, r5, r5, lsl #8
/* 00500 */    cmp r4, #0xf
/* 00502 */    add.w r5, r5, r5, lsl #16
/* 00506 */    bls .L_00574
/* 00508 */    sub.w r2, r4, #0x10
/* 0050c */    bic ip, r2, #0xf
/* 00510 */    add.w lr, r3, #0x10
/* 00514 */    add lr, ip
/* 00516 */    lsr.w ip, r2, #4
/* 0051a */    mov r2, r3
.L_0051c:
/* 0051c */    strd r5, r5, [r2]
/* 00520 */    strd r5, r5, [r2, #8]
/* 00524 */    adds r2, #0x10
/* 00526 */    cmp r2, lr
/* 00528 */    bne .L_0051c
/* 0052a */    add.w r2, ip, #1
/* 0052e */    tst.w r4, #0xc
/* 00532 */    add.w r2, r3, r2, lsl #4
/* 00536 */    and ip, r4, #0xf
/* 0053a */    beq .L_00564
.L_0053c:
/* 0053c */    sub.w r3, ip, #4
/* 00540 */    bic r3, r3, #3
/* 00544 */    adds r3, #4
/* 00546 */    add r3, r2
.L_00548:
/* 00548 */    str r5, [r2], #4
/* 0054c */    cmp r3, r2
/* 0054e */    bne .L_00548
/* 00550 */    and r4, ip, #3
.L_00554:
/* 00554 */    cbz r4, .L_00562
.L_00556:
/* 00556 */    uxtb r1, r1
/* 00558 */    add r4, r3
.L_0055a:
/* 0055a */    strb r1, [r3], #1
/* 0055e */    cmp r3, r4
/* 00560 */    bne .L_0055a
.L_00562:
/* 00562 */    pop {r4, r5, pc}
.L_00564:
/* 00564 */    mov r4, ip
/* 00566 */    mov r3, r2
/* 00568 */    cmp r4, #0
/* 0056a */    bne .L_00556
/* 0056c */    b .L_00562
.L_0056e:
/* 0056e */    mov r3, r0
/* 00570 */    mov r4, r2
/* 00572 */    b .L_004f6
.L_00574:
/* 00574 */    mov r2, r3
/* 00576 */    mov ip, r4
/* 00578 */    b .L_0053c
/* 0057a */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_0057c:
/* 0057c */    push {r3, r4, r5, lr}
/* 0057e */    ldr r4, [r0, #0x3c]
/* 00580 */    cbz r4, .L_00586
.L_00582:
/* 00582 */    movs r0, #0
/* 00584 */    pop {r3, r4, r5, pc}
.L_00586:
/* 00586 */    movs r1, #0x80
/* 00588 */    mov r5, r0
/* 0058a */    bl fn_009f4
/* 0058e */    mov r2, r0
/* 00590 */    str r0, [r5, #0x3c]
/* 00592 */    cbz r0, .L_005a2
/* 00594 */    subs r3, r0, #4
/* 00596 */    adds r2, #0x7c
.L_00598:
/* 00598 */    str r4, [r3, #4]!
/* 0059c */    cmp r3, r2
/* 0059e */    bne .L_00598
/* 005a0 */    b .L_00582
.L_005a2:
/* 005a2 */    mov.w r0, #-1
/* 005a6 */    pop {r3, r4, r5, pc}

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_005a8:
/* 005a8 */    push {r4, r5, lr}
/* 005aa */    cmp r1, #0x1f
/* 005ac */    sub sp, #0xc
/* 005ae */    mov r5, r0
/* 005b0 */    bhi .L_005c4
/* 005b2 */    ldr r3, [r0, #0x3c]
/* 005b4 */    mov r4, r1
/* 005b6 */    cbz r3, .L_005ce
.L_005b8:
/* 005b8 */    ldr.w r0, [r3, r4, lsl #2]
/* 005bc */    str.w r2, [r3, r4, lsl #2]
.L_005c0:
/* 005c0 */    add sp, #0xc
/* 005c2 */    pop {r4, r5, pc}
.L_005c4:
/* 005c4 */    movs r3, #0x16
/* 005c6 */    str r3, [r0]
.L_005c8:
/* 005c8 */    mov.w r0, #-1
/* 005cc */    b .L_005c0
.L_005ce:
/* 005ce */    movs r1, #0x80
/* 005d0 */    str r2, [sp, #4]
/* 005d2 */    bl fn_009f4
/* 005d6 */    ldr r2, [sp, #4]
/* 005d8 */    str r0, [r5, #0x3c]
/* 005da */    mov r3, r0
/* 005dc */    cmp r0, #0
/* 005de */    beq .L_005c8
/* 005e0 */    subs r1, r0, #4
/* 005e2 */    add.w r5, r0, #0x7c
/* 005e6 */    movs r0, #0
.L_005e8:
/* 005e8 */    str r0, [r1, #4]!
/* 005ec */    cmp r1, r5
/* 005ee */    bne .L_005e8
/* 005f0 */    b .L_005b8
/* 005f2 */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_005f4:
/* 005f4 */    cmp r1, #0x1f
/* 005f6 */    push {r3, r4, r5, lr}
/* 005f8 */    mov r5, r0
/* 005fa */    bhi .L_0063a
/* 005fc */    ldr r2, [r0, #0x3c]
/* 005fe */    mov r4, r1
/* 00600 */    cbz r2, .L_0061e
/* 00602 */    ldr.w r3, [r2, r1, lsl #2]
/* 00606 */    cbz r3, .L_0061e
/* 00608 */    cmp r3, #1
/* 0060a */    beq .L_0061a
/* 0060c */    adds r1, r3, #1
/* 0060e */    beq .L_00632
/* 00610 */    movs r1, #0
/* 00612 */    str.w r1, [r2, r4, lsl #2]
/* 00616 */    mov r0, r4
/* 00618 */    blx r3
.L_0061a:
/* 0061a */    movs r0, #0
/* 0061c */    pop {r3, r4, r5, pc}
.L_0061e:
/* 0061e */    mov r0, r5
/* 00620 */    bl fn_00808
/* 00624 */    mov r2, r4
/* 00626 */    mov r1, r0
/* 00628 */    mov r0, r5
/* 0062a */    pop.w {r3, r4, r5, lr}
/* 0062e */    b.w .L_007dc
.L_00632:
/* 00632 */    movs r3, #0x16
/* 00634 */    str r3, [r0]
/* 00636 */    movs r0, #1
/* 00638 */    pop {r3, r4, r5, pc}
.L_0063a:
/* 0063a */    movs r3, #0x16
/* 0063c */    str r3, [r0]
/* 0063e */    mov.w r0, #-1
/* 00642 */    pop {r3, r4, r5, pc}

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00644:
/* 00644 */    cmp r1, #0x1f
/* 00646 */    bhi .L_0069e
/* 00648 */    push {r3, r4, r5, lr}
/* 0064a */    ldr r3, [r0, #0x3c]
/* 0064c */    mov r4, r1
/* 0064e */    mov r5, r0
/* 00650 */    cbz r3, .L_0067c
.L_00652:
/* 00652 */    ldr.w r2, [r3, r4, lsl #2]
/* 00656 */    add.w r3, r3, r4, lsl #2
/* 0065a */    cbz r2, .L_00670
/* 0065c */    adds r1, r2, #1
/* 0065e */    beq .L_00678
/* 00660 */    cmp r2, #1
/* 00662 */    beq .L_00674
/* 00664 */    movs r5, #0
/* 00666 */    mov r0, r4
/* 00668 */    str r5, [r3]
/* 0066a */    blx r2
/* 0066c */    mov r0, r5
/* 0066e */    pop {r3, r4, r5, pc}
.L_00670:
/* 00670 */    movs r0, #1
/* 00672 */    pop {r3, r4, r5, pc}
.L_00674:
/* 00674 */    movs r0, #3
/* 00676 */    pop {r3, r4, r5, pc}
.L_00678:
/* 00678 */    movs r0, #2
/* 0067a */    pop {r3, r4, r5, pc}
.L_0067c:
/* 0067c */    movs r1, #0x80
/* 0067e */    bl fn_009f4
/* 00682 */    mov r3, r0
/* 00684 */    str r0, [r5, #0x3c]
/* 00686 */    cbz r0, .L_00698
/* 00688 */    subs r2, r0, #4
/* 0068a */    movs r1, #0
/* 0068c */    adds r0, #0x7c
.L_0068e:
/* 0068e */    str r1, [r2, #4]!
/* 00692 */    cmp r2, r0
/* 00694 */    bne .L_0068e
/* 00696 */    b .L_00652
.L_00698:
/* 00698 */    mov.w r0, #-1
/* 0069c */    pop {r3, r4, r5, pc}
.L_0069e:
/* 0069e */    mov.w r0, #-1
/* 006a2 */    bx lr

fn_006a4:
/* 006a4 */    push {r3, r4, r5, lr}
/* 006a6 */    ldr r3, pool_006f4
/* 006a8 */    cmp r0, #0x1f
/* 006aa */    ldr r5, [r3]
/* 006ac */    bhi .L_006ea
/* 006ae */    ldr r2, [r5, #0x3c]
/* 006b0 */    mov r4, r0
/* 006b2 */    cbz r2, .L_006ce
/* 006b4 */    ldr.w r3, [r2, r0, lsl #2]
/* 006b8 */    cbz r3, .L_006ce
/* 006ba */    cmp r3, #1
/* 006bc */    beq .L_006ca
/* 006be */    adds r1, r3, #1
/* 006c0 */    beq .L_006e2
/* 006c2 */    movs r1, #0
/* 006c4 */    str.w r1, [r2, r0, lsl #2]
/* 006c8 */    blx r3
.L_006ca:
/* 006ca */    movs r0, #0
/* 006cc */    pop {r3, r4, r5, pc}
.L_006ce:
/* 006ce */    mov r0, r5
/* 006d0 */    bl fn_00808
/* 006d4 */    mov r2, r4
/* 006d6 */    mov r1, r0
/* 006d8 */    mov r0, r5
/* 006da */    pop.w {r3, r4, r5, lr}
/* 006de */    b.w .L_007dc
.L_006e2:
/* 006e2 */    movs r3, #0x16
/* 006e4 */    str r3, [r5]
/* 006e6 */    movs r0, #1
/* 006e8 */    pop {r3, r4, r5, pc}
.L_006ea:
/* 006ea */    movs r3, #0x16
/* 006ec */    str r3, [r5]
/* 006ee */    mov.w r0, #-1
/* 006f2 */    pop {r3, r4, r5, pc}
pool_006f4:
/* 006f4 */    .word 0x20000c00

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_006f8:
/* 006f8 */    ldr r3, pool_00740
/* 006fa */    cmp r0, #0x1f
/* 006fc */    push {r4, r5, r6, lr}
/* 006fe */    ldr r6, [r3]
/* 00700 */    bhi .L_00714
/* 00702 */    ldr r3, [r6, #0x3c]
/* 00704 */    mov r4, r0
/* 00706 */    mov r5, r1
/* 00708 */    cbz r3, .L_0071e
.L_0070a:
/* 0070a */    ldr.w r0, [r3, r4, lsl #2]
/* 0070e */    str.w r5, [r3, r4, lsl #2]
/* 00712 */    pop {r4, r5, r6, pc}
.L_00714:
/* 00714 */    movs r3, #0x16
/* 00716 */    str r3, [r6]
.L_00718:
/* 00718 */    mov.w r0, #-1
/* 0071c */    pop {r4, r5, r6, pc}
.L_0071e:
/* 0071e */    movs r1, #0x80
/* 00720 */    mov r0, r6
/* 00722 */    bl fn_009f4
/* 00726 */    mov r3, r0
/* 00728 */    str r0, [r6, #0x3c]
/* 0072a */    cmp r0, #0
/* 0072c */    beq .L_00718
/* 0072e */    subs r2, r0, #4
/* 00730 */    movs r1, #0
/* 00732 */    adds r0, #0x7c
.L_00734:
/* 00734 */    str r1, [r2, #4]!
/* 00738 */    cmp r2, r0
/* 0073a */    bne .L_00734
/* 0073c */    b .L_0070a
/* 0073e */    nop /* alignment */
pool_00740:
/* 00740 */    .word 0x20000c00

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00744:
/* 00744 */    push {r3, r4, r5, lr}
/* 00746 */    ldr r3, pool_00774
/* 00748 */    ldr r5, [r3]
/* 0074a */    ldr r4, [r5, #0x3c]
/* 0074c */    cbz r4, .L_00752
.L_0074e:
/* 0074e */    movs r0, #0
/* 00750 */    pop {r3, r4, r5, pc}
.L_00752:
/* 00752 */    movs r1, #0x80
/* 00754 */    mov r0, r5
/* 00756 */    bl fn_009f4
/* 0075a */    str r0, [r5, #0x3c]
/* 0075c */    cbz r0, .L_0076e
/* 0075e */    subs r3, r0, #4
/* 00760 */    add.w r2, r0, #0x7c
.L_00764:
/* 00764 */    str r4, [r3, #4]!
/* 00768 */    cmp r3, r2
/* 0076a */    bne .L_00764
/* 0076c */    b .L_0074e
.L_0076e:
/* 0076e */    mov.w r0, #-1
/* 00772 */    pop {r3, r4, r5, pc}
pool_00774:
/* 00774 */    .word 0x20000c00

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00778:
/* 00778 */    push {r3, r4, r5, lr}
/* 0077a */    ldr r3, pool_007d8
/* 0077c */    cmp r0, #0x1f
/* 0077e */    ldr r5, [r3]
/* 00780 */    bhi .L_007d0
/* 00782 */    mov r4, r0
/* 00784 */    ldr r0, [r5, #0x3c]
/* 00786 */    cbz r0, .L_007b2
.L_00788:
/* 00788 */    ldr.w r3, [r0, r4, lsl #2]
/* 0078c */    add.w r0, r0, r4, lsl #2
/* 00790 */    cbz r3, .L_007a6
/* 00792 */    adds r2, r3, #1
/* 00794 */    beq .L_007ae
/* 00796 */    cmp r3, #1
/* 00798 */    beq .L_007aa
/* 0079a */    movs r5, #0
/* 0079c */    str r5, [r0]
/* 0079e */    mov r0, r4
/* 007a0 */    blx r3
/* 007a2 */    mov r0, r5
/* 007a4 */    pop {r3, r4, r5, pc}
.L_007a6:
/* 007a6 */    movs r0, #1
/* 007a8 */    pop {r3, r4, r5, pc}
.L_007aa:
/* 007aa */    movs r0, #3
/* 007ac */    pop {r3, r4, r5, pc}
.L_007ae:
/* 007ae */    movs r0, #2
/* 007b0 */    pop {r3, r4, r5, pc}
.L_007b2:
/* 007b2 */    movs r1, #0x80
/* 007b4 */    mov r0, r5
/* 007b6 */    bl fn_009f4
/* 007ba */    str r0, [r5, #0x3c]
/* 007bc */    cbz r0, .L_007d0
/* 007be */    subs r3, r0, #4
/* 007c0 */    add.w r1, r0, #0x7c
/* 007c4 */    movs r2, #0
.L_007c6:
/* 007c6 */    str r2, [r3, #4]!
/* 007ca */    cmp r3, r1
/* 007cc */    bne .L_007c6
/* 007ce */    b .L_00788
.L_007d0:
/* 007d0 */    mov.w r0, #-1
/* 007d4 */    pop {r3, r4, r5, pc}
/* 007d6 */    nop /* alignment */
pool_007d8:
/* 007d8 */    .word 0x20000c00
.L_007dc:
/* 007dc */    push {r4, r5, r6, lr}
/* 007de */    mov r4, r1
/* 007e0 */    ldr r5, pool_00804
/* 007e2 */    mov r3, r0
/* 007e4 */    movs r6, #0
/* 007e6 */    mov r0, r4
/* 007e8 */    mov r1, r2
/* 007ea */    mov r4, r3
/* 007ec */    str r6, [r5]
/* 007ee */    bl fn_10c24
/* 007f2 */    adds r3, r0, #1
/* 007f4 */    beq .L_007f8
.L_007f6:
/* 007f6 */    pop {r4, r5, r6, pc}
.L_007f8:
/* 007f8 */    ldr r3, [r5]
/* 007fa */    cmp r3, #0
/* 007fc */    beq .L_007f6
/* 007fe */    str r3, [r4]
/* 00800 */    pop {r4, r5, r6, pc}
/* 00802 */    nop /* alignment */
pool_00804:
/* 00804 */    .word 0x20001200

fn_00808:
/* 00808 */    b.w .L_10c34

lib_memcpy:
/* 0080c */    mov ip, r0
/* 0080e */    orr.w r3, r1, r0
/* 00812 */    ands r3, r3, #3
/* 00816 */    bne .L_008f4
.L_00818:
/* 00818 */    subs r2, #0x40
/* 0081a */    blo .L_008a0
.L_0081c:
/* 0081c */    ldr r3, [r1], #4
/* 00820 */    str r3, [r0], #4
/* 00824 */    ldr r3, [r1], #4
/* 00828 */    str r3, [r0], #4
/* 0082c */    ldr r3, [r1], #4
/* 00830 */    str r3, [r0], #4
/* 00834 */    ldr r3, [r1], #4
/* 00838 */    str r3, [r0], #4
/* 0083c */    ldr r3, [r1], #4
/* 00840 */    str r3, [r0], #4
/* 00844 */    ldr r3, [r1], #4
/* 00848 */    str r3, [r0], #4
/* 0084c */    ldr r3, [r1], #4
/* 00850 */    str r3, [r0], #4
/* 00854 */    ldr r3, [r1], #4
/* 00858 */    str r3, [r0], #4
/* 0085c */    ldr r3, [r1], #4
/* 00860 */    str r3, [r0], #4
/* 00864 */    ldr r3, [r1], #4
/* 00868 */    str r3, [r0], #4
/* 0086c */    ldr r3, [r1], #4
/* 00870 */    str r3, [r0], #4
/* 00874 */    ldr r3, [r1], #4
/* 00878 */    str r3, [r0], #4
/* 0087c */    ldr r3, [r1], #4
/* 00880 */    str r3, [r0], #4
/* 00884 */    ldr r3, [r1], #4
/* 00888 */    str r3, [r0], #4
/* 0088c */    ldr r3, [r1], #4
/* 00890 */    str r3, [r0], #4
/* 00894 */    ldr r3, [r1], #4
/* 00898 */    str r3, [r0], #4
/* 0089c */    subs r2, #0x40
/* 0089e */    bhs .L_0081c
.L_008a0:
/* 008a0 */    adds r2, #0x30
/* 008a2 */    blo .L_008c8
.L_008a4:
/* 008a4 */    ldr r3, [r1], #4
/* 008a8 */    str r3, [r0], #4
/* 008ac */    ldr r3, [r1], #4
/* 008b0 */    str r3, [r0], #4
/* 008b4 */    ldr r3, [r1], #4
/* 008b8 */    str r3, [r0], #4
/* 008bc */    ldr r3, [r1], #4
/* 008c0 */    str r3, [r0], #4
/* 008c4 */    subs r2, #0x10
/* 008c6 */    bhs .L_008a4
.L_008c8:
/* 008c8 */    adds r2, #0xc
/* 008ca */    blo .L_008d8
.L_008cc:
/* 008cc */    ldr r3, [r1], #4
/* 008d0 */    str r3, [r0], #4
/* 008d4 */    subs r2, #4
/* 008d6 */    bhs .L_008cc
.L_008d8:
/* 008d8 */    adds r2, #4
/* 008da */    beq .L_008ee
/* 008dc */    lsls r2, r2, #0x1f
/* 008de */    itt ne
/* 008e0 */    ldrbne r3, [r1], #1
/* 008e4 */    strbne r3, [r0], #1
/* 008e8 */    blo .L_008ee
/* 008ea */    ldrh r3, [r1]
/* 008ec */    strh r3, [r0]
.L_008ee:
/* 008ee */    mov r0, ip
/* 008f0 */    bx lr
/* 008f2 */    nop /* alignment */
.L_008f4:
/* 008f4 */    cmp r2, #8
/* 008f6 */    blo .L_00920
/* 008f8 */    lsls r3, r1, #0x1e
/* 008fa */    beq .L_00818
/* 008fc */    ands r3, r0, #3
/* 00900 */    beq .L_00818
/* 00902 */    rsb.w r3, r3, #4
/* 00906 */    subs r2, r2, r3
/* 00908 */    lsls r3, r3, #0x1f
/* 0090a */    itt ne
/* 0090c */    ldrbne r3, [r1], #1
/* 00910 */    strbne r3, [r0], #1
/* 00914 */    blo .L_00818
/* 00916 */    ldrh r3, [r1], #2
/* 0091a */    strh r3, [r0], #2
/* 0091e */    b .L_00818
.L_00920:
/* 00920 */    subs r2, #4
/* 00922 */    blo .L_008d8
.L_00924:
/* 00924 */    subs r2, #1
/* 00926 */    ldrb r3, [r1], #1
/* 0092a */    strb r3, [r0], #1
/* 0092e */    bhs .L_00924
/* 00930 */    ldrb r3, [r1]
/* 00932 */    strb r3, [r0]
/* 00934 */    ldrb r3, [r1, #1]
/* 00936 */    strb r3, [r0, #1]
/* 00938 */    ldrb r3, [r1, #2]
/* 0093a */    strb r3, [r0, #2]
/* 0093c */    mov r0, ip
/* 0093e */    bx lr

fn_00940:
/* 00940 */    push {lr}
/* 00942 */    ldr r4, pool_00970
/* 00944 */    ldr r5, [r4]
/* 00946 */    mov r4, r2
/* 00948 */    ldr r6, [r5, #0xc]
/* 0094a */    mov r2, r3
/* 0094c */    sub sp, #0x14
/* 0094e */    mov r3, r0
/* 00950 */    mov r5, r1
/* 00952 */    cbz r4, .L_00968
/* 00954 */    ldr r1, pool_00974
.L_00956:
/* 00956 */    str r5, [sp]
/* 00958 */    strd r1, r4, [sp, #4]
/* 0095c */    mov r0, r6
/* 0095e */    ldr r1, pool_00978
/* 00960 */    bl fn_00b28
/* 00964 */    bl fn_0036c
.L_00968:
/* 00968 */    ldr r1, pool_0097c
/* 0096a */    mov r4, r1
/* 0096c */    b .L_00956
/* 0096e */    nop /* alignment */
pool_00970:
/* 00970 */    .word 0x20000c00
pool_00974:
/* 00974 */    .word 0x08021ce4
pool_00978:
/* 00978 */    .word 0x08021cf4
pool_0097c:
/* 0097c */    .word 0x08021cf0

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00980:
/* 00980 */    push {r3, lr}
/* 00982 */    mov r3, r2
/* 00984 */    movs r2, #0
/* 00986 */    bl fn_00940
/* 0098a */    nop

fn_0098c:
/* 0098c */    ldr r3, pool_00998
/* 0098e */    mov r1, r0
/* 00990 */    ldr r0, [r3]
/* 00992 */    b.w fn_009f4
/* 00996 */    nop /* alignment */
pool_00998:
/* 00998 */    .word 0x20000c00

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_0099c:
/* 0099c */    ldr r3, pool_009a8
/* 0099e */    mov r1, r0
/* 009a0 */    ldr r0, [r3]
/* 009a2 */    b.w fn_00b78
/* 009a6 */    nop /* alignment */
pool_009a8:
/* 009a8 */    .word 0x20000c00

fn_009ac:
/* 009ac */    push {r4, r5, r6, lr}
/* 009ae */    ldr r6, pool_009f0
/* 009b0 */    ldr r3, [r6]
/* 009b2 */    mov r5, r0
/* 009b4 */    mov r4, r1
/* 009b6 */    cbz r3, .L_009e6
.L_009b8:
/* 009b8 */    mov r1, r4
/* 009ba */    mov r0, r5
/* 009bc */    bl fn_10bdc
/* 009c0 */    adds r3, r0, #1
/* 009c2 */    beq .L_009de
/* 009c4 */    adds r4, r0, #3
/* 009c6 */    bic r4, r4, #3
/* 009ca */    cmp r0, r4
/* 009cc */    beq .L_009da
/* 009ce */    subs r1, r4, r0
/* 009d0 */    mov r0, r5
/* 009d2 */    bl fn_10bdc
/* 009d6 */    adds r0, #1
/* 009d8 */    beq .L_009de
.L_009da:
/* 009da */    mov r0, r4
/* 009dc */    pop {r4, r5, r6, pc}
.L_009de:
/* 009de */    mov.w r4, #-1
/* 009e2 */    mov r0, r4
/* 009e4 */    pop {r4, r5, r6, pc}
.L_009e6:
/* 009e6 */    mov r1, r3
/* 009e8 */    bl fn_10bdc
/* 009ec */    str r0, [r6]
/* 009ee */    b .L_009b8
pool_009f0:
/* 009f0 */    .word 0x200011f8

fn_009f4:
/* 009f4 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 009f8 */    adds r5, r1, #3
/* 009fa */    bic r5, r5, #3
/* 009fe */    adds r5, #8
/* 00a00 */    cmp r5, #0xc
/* 00a02 */    it lo
/* 00a04 */    movlo r5, #0xc
/* 00a06 */    cmp r5, #0
/* 00a08 */    mov r6, r0
/* 00a0a */    blt .L_00a3e
/* 00a0c */    cmp r1, r5
/* 00a0e */    bhi .L_00a3e
/* 00a10 */    ldr.w r8, pool_00af0
/* 00a14 */    bl fn_00af4
/* 00a18 */    ldr.w r2, [r8, #4]
/* 00a1c */    cbz r2, .L_00a48
/* 00a1e */    mov r4, r2
/* 00a20 */    b .L_00a2a
.L_00a22:
/* 00a22 */    ldr r3, [r4, #4]
/* 00a24 */    mov r2, r4
/* 00a26 */    cbz r3, .L_00a48
/* 00a28 */    mov r4, r3
.L_00a2a:
/* 00a2a */    ldr r3, [r4]
/* 00a2c */    subs r3, r3, r5
/* 00a2e */    bmi .L_00a22
/* 00a30 */    cmp r3, #0xb
/* 00a32 */    bhi .L_00a74
/* 00a34 */    cmp r4, r2
/* 00a36 */    ldr r3, [r4, #4]
/* 00a38 */    beq .L_00ae4
.L_00a3a:
/* 00a3a */    str r3, [r2, #4]
/* 00a3c */    b .L_00a58
.L_00a3e:
/* 00a3e */    movs r3, #0xc
/* 00a40 */    str r3, [r6]
.L_00a42:
/* 00a42 */    movs r0, #0
/* 00a44 */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_00a48:
/* 00a48 */    mov r1, r5
/* 00a4a */    mov r0, r6
/* 00a4c */    bl fn_009ac
/* 00a50 */    adds r3, r0, #1
/* 00a52 */    mov r4, r0
/* 00a54 */    beq .L_00a8a
/* 00a56 */    str r5, [r0]
.L_00a58:
/* 00a58 */    mov r0, r6
/* 00a5a */    bl fn_00b00
/* 00a5e */    add.w r0, r4, #0xb
/* 00a62 */    adds r3, r4, #4
/* 00a64 */    bic r0, r0, #7
/* 00a68 */    subs r2, r0, r3
/* 00a6a */    itt ne
/* 00a6c */    subne r3, r3, r0
/* 00a6e */    strne r3, [r4, r2]
/* 00a70 */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_00a74:
/* 00a74 */    adds r1, r4, r5
/* 00a76 */    cmp r4, r2
/* 00a78 */    str r5, [r4]
/* 00a7a */    ite ne
/* 00a7c */    strne r1, [r2, #4]
/* 00a7e */    streq.w r1, [r8, #4]
/* 00a82 */    str r3, [r4, r5]
/* 00a84 */    ldr r3, [r4, #4]
/* 00a86 */    str r3, [r1, #4]
/* 00a88 */    b .L_00a58
.L_00a8a:
/* 00a8a */    ldr.w r7, [r8, #4]
/* 00a8e */    cbz r7, .L_00ad8
.L_00a90:
/* 00a90 */    mov r4, r7
/* 00a92 */    ldr r7, [r7, #4]
/* 00a94 */    cmp r7, #0
/* 00a96 */    bne .L_00a90
/* 00a98 */    ldr r3, [r4]
/* 00a9a */    mov r1, r7
/* 00a9c */    mov r0, r6
/* 00a9e */    add.w sb, r4, r3
/* 00aa2 */    bl fn_10bdc
/* 00aa6 */    cmp sb, r0
/* 00aa8 */    bne .L_00ad8
/* 00aaa */    ldr r3, [r4]
/* 00aac */    subs r5, r5, r3
/* 00aae */    mov r1, r5
/* 00ab0 */    mov r0, r6
/* 00ab2 */    bl fn_009ac
/* 00ab6 */    adds r0, #1
/* 00ab8 */    beq .L_00ad8
/* 00aba */    ldr r3, [r4]
/* 00abc */    ldr.w r2, [r8, #4]
/* 00ac0 */    add r3, r5
/* 00ac2 */    str r3, [r4]
/* 00ac4 */    ldr r3, [r2, #4]
/* 00ac6 */    cbz r3, .L_00aea
/* 00ac8 */    cmp r3, r4
/* 00aca */    beq .L_00ad4
.L_00acc:
/* 00acc */    mov r2, r3
/* 00ace */    ldr r3, [r3, #4]
/* 00ad0 */    cmp r4, r3
/* 00ad2 */    bne .L_00acc
.L_00ad4:
/* 00ad4 */    movs r3, #0
/* 00ad6 */    b .L_00a3a
.L_00ad8:
/* 00ad8 */    movs r3, #0xc
/* 00ada */    str r3, [r6]
/* 00adc */    mov r0, r6
/* 00ade */    bl fn_00b00
/* 00ae2 */    b .L_00a42
.L_00ae4:
/* 00ae4 */    str.w r3, [r8, #4]
/* 00ae8 */    b .L_00a58
.L_00aea:
/* 00aea */    str.w r7, [r8, #4]
/* 00aee */    b .L_00a58
pool_00af0:
/* 00af0 */    .word 0x200011f8

fn_00af4:
/* 00af4 */    ldr r0, pool_00afc
/* 00af6 */    b.w fn_00b64
/* 00afa */    nop /* alignment */
pool_00afc:
/* 00afc */    .word 0x20001214

fn_00b00:
/* 00b00 */    ldr r0, pool_00b08
/* 00b02 */    b.w fn_00b74
/* 00b06 */    nop /* alignment */
pool_00b08:
/* 00b08 */    .word 0x20001214

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b0c:
/* 00b0c */    push {r2, r3}
/* 00b0e */    push {lr}
/* 00b10 */    sub sp, #0xc
/* 00b12 */    add r3, sp, #0x10
/* 00b14 */    ldr r2, [r3], #4
/* 00b18 */    str r3, [sp, #4]
/* 00b1a */    bl fn_00cc0
/* 00b1e */    add sp, #0xc
/* 00b20 */    ldr lr, [sp], #4
/* 00b24 */    add sp, #8
/* 00b26 */    bx lr

fn_00b28:
/* 00b28 */    push {r1, r2, r3}
/* 00b2a */    push {r4, lr}
/* 00b2c */    sub sp, #0xc
/* 00b2e */    add r3, sp, #0x14
/* 00b30 */    ldr r4, pool_00b4c
/* 00b32 */    ldr r2, [r3], #4
/* 00b36 */    str r3, [sp, #4]
/* 00b38 */    mov r1, r0
/* 00b3a */    ldr r0, [r4]
/* 00b3c */    bl fn_00cc0
/* 00b40 */    add sp, #0xc
/* 00b42 */    pop.w {r4, lr}
/* 00b46 */    add sp, #0xc
/* 00b48 */    bx lr
/* 00b4a */    nop /* alignment */
pool_00b4c:
/* 00b4c */    .word 0x20000c00

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b50:
/* 00b50 */    bx lr
/* 00b52 */    nop /* alignment */

fn_00b54:
/* 00b54 */    bx lr
/* 00b56 */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b58:
/* 00b58 */    bx lr
/* 00b5a */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b5c:
/* 00b5c */    bx lr
/* 00b5e */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b60:
/* 00b60 */    bx lr
/* 00b62 */    nop /* alignment */

fn_00b64:
/* 00b64 */    bx lr
/* 00b66 */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b68:
/* 00b68 */    movs r0, #1
/* 00b6a */    bx lr

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b6c:
/* 00b6c */    movs r0, #1
/* 00b6e */    bx lr

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00b70:
/* 00b70 */    bx lr
/* 00b72 */    nop /* alignment */

fn_00b74:
/* 00b74 */    bx lr
/* 00b76 */    nop /* alignment */

fn_00b78:
/* 00b78 */    cmp r1, #0
/* 00b7a */    beq .L_00c1e
/* 00b7c */    push {r3, r4, r5, lr}
/* 00b7e */    ldr r3, [r1, #-0x4]
/* 00b82 */    subs r4, r1, #4
/* 00b84 */    cmp r3, #0
/* 00b86 */    it lt
/* 00b88 */    addlt r4, r4, r3
/* 00b8a */    mov r5, r0
/* 00b8c */    bl fn_00af4
/* 00b90 */    ldr r2, pool_00c30
/* 00b92 */    ldr r3, [r2]
/* 00b94 */    cbz r3, .L_00ba2
/* 00b96 */    cmp r3, r4
/* 00b98 */    bls .L_00bb4
/* 00b9a */    ldr r1, [r4]
/* 00b9c */    adds r0, r4, r1
/* 00b9e */    cmp r3, r0
/* 00ba0 */    beq .L_00bfc
.L_00ba2:
/* 00ba2 */    str r3, [r4, #4]
/* 00ba4 */    mov r0, r5
/* 00ba6 */    str r4, [r2]
/* 00ba8 */    pop.w {r3, r4, r5, lr}
/* 00bac */    b.w fn_00b00
.L_00bb0:
/* 00bb0 */    cmp r3, r4
/* 00bb2 */    bhi .L_00bd4
.L_00bb4:
/* 00bb4 */    mov r2, r3
/* 00bb6 */    ldr r3, [r3, #4]
/* 00bb8 */    cmp r3, #0
/* 00bba */    bne .L_00bb0
/* 00bbc */    ldr r1, [r2]
/* 00bbe */    adds r0, r2, r1
/* 00bc0 */    cmp r4, r0
/* 00bc2 */    beq .L_00bf4
/* 00bc4 */    blo .L_00c20
.L_00bc6:
/* 00bc6 */    str r3, [r4, #4]
/* 00bc8 */    str r4, [r2, #4]
.L_00bca:
/* 00bca */    mov r0, r5
/* 00bcc */    pop.w {r3, r4, r5, lr}
/* 00bd0 */    b.w fn_00b00
.L_00bd4:
/* 00bd4 */    ldr r1, [r2]
/* 00bd6 */    adds r0, r2, r1
/* 00bd8 */    cmp r0, r4
/* 00bda */    beq .L_00c06
/* 00bdc */    bhi .L_00c20
/* 00bde */    ldr r1, [r4]
/* 00be0 */    adds r0, r4, r1
/* 00be2 */    cmp r3, r0
/* 00be4 */    bne .L_00bc6
/* 00be6 */    ldr r0, [r3]
/* 00be8 */    ldr r3, [r3, #4]
/* 00bea */    add r0, r1
/* 00bec */    strd r0, r3, [r4]
/* 00bf0 */    str r4, [r2, #4]
/* 00bf2 */    b .L_00bca
.L_00bf4:
/* 00bf4 */    ldr r3, [r4]
/* 00bf6 */    add r3, r1
/* 00bf8 */    str r3, [r2]
/* 00bfa */    b .L_00bca
.L_00bfc:
/* 00bfc */    ldr r0, [r3]
/* 00bfe */    ldr r3, [r3, #4]
/* 00c00 */    add r0, r1
/* 00c02 */    str r0, [r4]
/* 00c04 */    b .L_00ba2
.L_00c06:
/* 00c06 */    ldr r0, [r4]
/* 00c08 */    add r1, r0
/* 00c0a */    adds r0, r2, r1
/* 00c0c */    cmp r3, r0
/* 00c0e */    str r1, [r2]
/* 00c10 */    bne .L_00bca
/* 00c12 */    ldrd r0, r4, [r3]
/* 00c16 */    add r1, r0
/* 00c18 */    strd r1, r4, [r2]
/* 00c1c */    b .L_00bca
.L_00c1e:
/* 00c1e */    bx lr
.L_00c20:
/* 00c20 */    movs r3, #0xc
/* 00c22 */    str r3, [r5]
/* 00c24 */    mov r0, r5
/* 00c26 */    pop.w {r3, r4, r5, lr}
/* 00c2a */    b.w fn_00b00
/* 00c2e */    nop /* alignment */
pool_00c30:
/* 00c30 */    .word 0x200011fc

fn_00c34:
/* 00c34 */    ldr r3, [r2, #8]
/* 00c36 */    subs r3, #1
/* 00c38 */    cmp r3, #0
/* 00c3a */    str r3, [r2, #8]
/* 00c3c */    bge .L_00c62
/* 00c3e */    push {r4}
/* 00c40 */    ldr r4, [r2, #0x18]
/* 00c42 */    cmp r3, r4
/* 00c44 */    blt .L_00c5a
/* 00c46 */    cmp r1, #0xa
/* 00c48 */    beq .L_00c5a
/* 00c4a */    ldr r3, [r2]
/* 00c4c */    adds r0, r3, #1
/* 00c4e */    str r0, [r2]
/* 00c50 */    strb r1, [r3]
/* 00c52 */    mov r0, r1
/* 00c54 */    ldr r4, [sp], #4
/* 00c58 */    bx lr
.L_00c5a:
/* 00c5a */    ldr r4, [sp], #4
/* 00c5e */    b.w .L_019f8
.L_00c62:
/* 00c62 */    ldr r3, [r2]
/* 00c64 */    adds r0, r3, #1
/* 00c66 */    str r0, [r2]
/* 00c68 */    strb r1, [r3]
/* 00c6a */    mov r0, r1
/* 00c6c */    bx lr
/* 00c6e */    nop /* alignment */

fn_00c70:
/* 00c70 */    cbz r3, .L_00c9a
/* 00c72 */    push {r3, r4, r5, r6, r7, lr}
/* 00c74 */    add r3, r2
/* 00c76 */    mov r6, r0
/* 00c78 */    mov r7, r1
/* 00c7a */    subs r4, r2, #1
/* 00c7c */    subs r5, r3, #1
/* 00c7e */    b .L_00c84
.L_00c80:
/* 00c80 */    cmp r4, r5
/* 00c82 */    beq .L_00c96
.L_00c84:
/* 00c84 */    ldrb r1, [r4, #1]!
/* 00c88 */    mov r2, r7
/* 00c8a */    mov r0, r6
/* 00c8c */    bl fn_00c34
/* 00c90 */    adds r3, r0, #1
/* 00c92 */    bne .L_00c80
/* 00c94 */    pop {r3, r4, r5, r6, r7, pc}
.L_00c96:
/* 00c96 */    movs r0, #0
/* 00c98 */    pop {r3, r4, r5, r6, r7, pc}
.L_00c9a:
/* 00c9a */    movs r0, #0
/* 00c9c */    bx lr
/* 00c9e */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00ca0:
/* 00ca0 */    ldr r3, [r2, #8]
/* 00ca2 */    push {r4, lr}
/* 00ca4 */    mov r4, r2
/* 00ca6 */    cbnz r3, .L_00cb0
/* 00ca8 */    mov r0, r3
/* 00caa */    movs r3, #0
/* 00cac */    str r3, [r4, #4]
/* 00cae */    pop {r4, pc}
.L_00cb0:
/* 00cb0 */    bl fn_01620
/* 00cb4 */    movs r3, #0
/* 00cb6 */    str r3, [r4, #8]
/* 00cb8 */    movs r3, #0
/* 00cba */    str r3, [r4, #4]
/* 00cbc */    pop {r4, pc}
/* 00cbe */    nop /* alignment */

fn_00cc0:
/* 00cc0 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 00cc4 */    sub sp, #0x84
/* 00cc6 */    mov fp, r1
/* 00cc8 */    mov sb, r2
/* 00cca */    mov r4, r3
/* 00ccc */    str r0, [sp, #0x10]
/* 00cce */    cbz r0, .L_00cd8
/* 00cd0 */    ldr r3, [r0, #0x20]
/* 00cd2 */    cmp r3, #0
/* 00cd4 */    beq.w .L_00f66
.L_00cd8:
/* 00cd8 */    ldr.w r2, [fp, #0x64]
/* 00cdc */    ldrsh.w r3, [fp, #0xc]
/* 00ce0 */    lsls r2, r2, #0x1f
/* 00ce2 */    bmi .L_00cea
/* 00ce4 */    lsls r7, r3, #0x16
/* 00ce6 */    bpl.w .L_00f58
.L_00cea:
/* 00cea */    lsls r6, r3, #0x1c
/* 00cec */    bpl.w .L_00e2c
/* 00cf0 */    ldr.w r3, [fp, #0x10]
/* 00cf4 */    cmp r3, #0
/* 00cf6 */    beq.w .L_00e2c
.L_00cfa:
/* 00cfa */    movs r3, #0
/* 00cfc */    mov sl, sb
/* 00cfe */    str r3, [sp, #0x34]
/* 00d00 */    movw r3, #0x3020
/* 00d04 */    strh.w r3, [sp, #0x39]
/* 00d08 */    ldrb.w r3, [sl]
/* 00d0c */    ldr r6, pool_00f6c
/* 00d0e */    str r4, [sp, #0x1c]
/* 00d10 */    movs r7, #1
/* 00d12 */    cmp r3, #0
/* 00d14 */    beq .L_00e0c
.L_00d16:
/* 00d16 */    mov sb, sl
/* 00d18 */    b .L_00d24
.L_00d1a:
/* 00d1a */    ldrb r3, [sb, #1]!
/* 00d1e */    cmp r3, #0
/* 00d20 */    beq.w .L_00e58
.L_00d24:
/* 00d24 */    cmp r3, #0x25
/* 00d26 */    bne .L_00d1a
/* 00d28 */    subs.w r8, sb, sl
/* 00d2c */    bne.w .L_00e5e
/* 00d30 */    ldrb.w r3, [sb]
.L_00d34:
/* 00d34 */    cmp r3, #0
/* 00d36 */    beq .L_00e0c
/* 00d38 */    movs r3, #0
/* 00d3a */    mov.w r2, #-1
/* 00d3e */    strd r2, r3, [sp, #0x24]
/* 00d42 */    add.w sb, sb, #1
/* 00d46 */    str r3, [sp, #0x20]
/* 00d48 */    str r3, [sp, #0x2c]
/* 00d4a */    strb.w r3, [sp, #0x63]
/* 00d4e */    str r3, [sp, #0x78]
/* 00d50 */    b .L_00d5e
.L_00d52:
/* 00d52 */    ldr r2, [sp, #0x20]
/* 00d54 */    lsl.w r3, r7, r3
/* 00d58 */    orrs r2, r3
/* 00d5a */    str r2, [sp, #0x20]
/* 00d5c */    mov sb, r4
.L_00d5e:
/* 00d5e */    mov r4, sb
/* 00d60 */    movs r2, #5
/* 00d62 */    ldrb r1, [r4], #1
/* 00d66 */    mov r0, r6
/* 00d68 */    bl fn_01c60
/* 00d6c */    mov sl, r4
/* 00d6e */    subs r3, r0, r6
/* 00d70 */    cmp r0, #0
/* 00d72 */    bne .L_00d52
/* 00d74 */    ldr r3, [sp, #0x20]
/* 00d76 */    lsls r0, r3, #0x1b
/* 00d78 */    itt mi
/* 00d7a */    movmi r2, #0x20
/* 00d7c */    strbmi.w r2, [sp, #0x63]
/* 00d80 */    lsls r1, r3, #0x1c
/* 00d82 */    ldrb.w r1, [sb]
/* 00d86 */    itt mi
/* 00d88 */    movmi r2, #0x2b
/* 00d8a */    strbmi.w r2, [sp, #0x63]
/* 00d8e */    cmp r1, #0x2a
/* 00d90 */    bne .L_00e8a
/* 00d92 */    ldr r2, [sp, #0x1c]
/* 00d94 */    ldr r1, [r2]
/* 00d96 */    adds r2, #4
/* 00d98 */    cmp r1, #0
/* 00d9a */    str r2, [sp, #0x1c]
/* 00d9c */    blt.w .L_00f00
/* 00da0 */    str r1, [sp, #0x2c]
.L_00da2:
/* 00da2 */    ldrb.w r1, [sb, #1]
.L_00da6:
/* 00da6 */    cmp r1, #0x2e
/* 00da8 */    beq.w .L_00eb8
.L_00dac:
/* 00dac */    ldr r4, pool_00f70
/* 00dae */    movs r2, #3
/* 00db0 */    mov r0, r4
/* 00db2 */    bl fn_01c60
/* 00db6 */    cbz r0, .L_00dc8
/* 00db8 */    ldr r3, [sp, #0x20]
/* 00dba */    subs r0, r0, r4
/* 00dbc */    movs r2, #0x40
/* 00dbe */    lsls r2, r0
/* 00dc0 */    orrs r3, r2
/* 00dc2 */    add.w sl, sl, #1
/* 00dc6 */    str r3, [sp, #0x20]
.L_00dc8:
/* 00dc8 */    ldrb r1, [sl], #1
/* 00dcc */    ldr r0, pool_00f74
/* 00dce */    strb.w r1, [sp, #0x38]
/* 00dd2 */    movs r2, #6
/* 00dd4 */    bl fn_01c60
/* 00dd8 */    cmp r0, #0
/* 00dda */    beq.w .L_00f0c
/* 00dde */    ldr r3, pool_00f78
/* 00de0 */    cmp r3, #0
/* 00de2 */    beq .L_00ee2
/* 00de4 */    add r2, sp, #0x1c
/* 00de6 */    str r2, [sp]
/* 00de8 */    ldr r3, pool_00f7c
/* 00dea */    ldr r0, [sp, #0x10]
/* 00dec */    mov r2, fp
/* 00dee */    add r1, sp, #0x20
/* 00df0 */    nop.w
/* 00df4 */    str r0, [sp, #0xc]
.L_00df6:
/* 00df6 */    ldr r3, [sp, #0xc]
/* 00df8 */    adds r3, #1
/* 00dfa */    beq .L_00e0c
.L_00dfc:
/* 00dfc */    ldr r3, [sp, #0x34]
/* 00dfe */    ldr r2, [sp, #0xc]
/* 00e00 */    add r3, r2
/* 00e02 */    str r3, [sp, #0x34]
/* 00e04 */    ldrb.w r3, [sl]
/* 00e08 */    cmp r3, #0
/* 00e0a */    bne .L_00d16
.L_00e0c:
/* 00e0c */    ldr.w r3, [fp, #0x64]
/* 00e10 */    tst.w r3, #1
/* 00e14 */    ldrh.w r3, [fp, #0xc]
/* 00e18 */    bne .L_00e20
/* 00e1a */    lsls r2, r3, #0x16
/* 00e1c */    bpl.w .L_00f4a
.L_00e20:
/* 00e20 */    lsls r3, r3, #0x19
/* 00e22 */    bmi .L_00e52
/* 00e24 */    ldr r0, [sp, #0x34]
.L_00e26:
/* 00e26 */    add sp, #0x84
/* 00e28 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_00e2c:
/* 00e2c */    ldr r0, [sp, #0x10]
/* 00e2e */    mov r1, fp
/* 00e30 */    bl fn_01a98
/* 00e34 */    cmp r0, #0
/* 00e36 */    beq.w .L_00cfa
/* 00e3a */    ldr.w r3, [fp, #0x64]
/* 00e3e */    lsls r5, r3, #0x1f
/* 00e40 */    bmi .L_00e52
/* 00e42 */    ldrh.w r3, [fp, #0xc]
/* 00e46 */    lsls r4, r3, #0x16
/* 00e48 */    bmi .L_00e52
/* 00e4a */    ldr.w r0, [fp, #0x58]
/* 00e4e */    bl fn_00b74
.L_00e52:
/* 00e52 */    mov.w r0, #-1
/* 00e56 */    b .L_00e26
.L_00e58:
/* 00e58 */    subs.w r8, sb, sl
/* 00e5c */    beq .L_00e0c
.L_00e5e:
/* 00e5e */    add.w r5, sl, #-1
/* 00e62 */    str.w sb, [sp, #0x14]
/* 00e66 */    mov sb, r5
/* 00e68 */    ldr r5, [sp, #0x10]
/* 00e6a */    b .L_00e70
.L_00e6c:
/* 00e6c */    cmp r8, r4
/* 00e6e */    bls .L_00ef0
.L_00e70:
/* 00e70 */    mov r4, sb
/* 00e72 */    mov r2, fp
/* 00e74 */    ldrb r1, [sb, #1]!
/* 00e78 */    mov r0, r5
/* 00e7a */    bl fn_00c34
/* 00e7e */    adds r4, #2
/* 00e80 */    adds r0, #1
/* 00e82 */    sub.w r4, r4, sl
/* 00e86 */    bne .L_00e6c
/* 00e88 */    b .L_00e0c
.L_00e8a:
/* 00e8a */    sub.w r2, r1, #0x30
/* 00e8e */    cmp r2, #9
/* 00e90 */    it hi
/* 00e92 */    movhi sl, sb
/* 00e94 */    bhi .L_00da6
/* 00e96 */    ldr r3, [sp, #0x2c]
/* 00e98 */    b .L_00e9c
.L_00e9a:
/* 00e9a */    adds r4, #1
.L_00e9c:
/* 00e9c */    ldrb r1, [r4]
/* 00e9e */    add.w r3, r3, r3, lsl #2
/* 00ea2 */    add.w r3, r2, r3, lsl #1
/* 00ea6 */    sub.w r2, r1, #0x30
/* 00eaa */    cmp r2, #9
/* 00eac */    bls .L_00e9a
/* 00eae */    cmp r1, #0x2e
/* 00eb0 */    str r3, [sp, #0x2c]
/* 00eb2 */    mov sl, r4
/* 00eb4 */    bne.w .L_00dac
.L_00eb8:
/* 00eb8 */    ldrb.w r1, [sl, #1]
/* 00ebc */    cmp r1, #0x2a
/* 00ebe */    bne .L_00f20
/* 00ec0 */    ldr r3, [sp, #0x1c]
/* 00ec2 */    ldrb.w r1, [sl, #2]
/* 00ec6 */    ldr r2, [r3]
/* 00ec8 */    str r2, [sp, #0x24]
/* 00eca */    adds r3, #4
/* 00ecc */    cmp r2, #0
/* 00ece */    add.w r0, sl, #2
/* 00ed2 */    str r3, [sp, #0x1c]
/* 00ed4 */    it lt
/* 00ed6 */    movlt.w r3, #-1
/* 00eda */    mov sl, r0
/* 00edc */    it lt
/* 00ede */    strlt r3, [sp, #0x24]
/* 00ee0 */    b .L_00dac
.L_00ee2:
/* 00ee2 */    ldr r3, [sp, #0x1c]
/* 00ee4 */    adds r3, #7
/* 00ee6 */    bic r3, r3, #7
/* 00eea */    adds r3, #8
/* 00eec */    str r3, [sp, #0x1c]
/* 00eee */    b .L_00dfc
.L_00ef0:
/* 00ef0 */    ldr r1, [sp, #0x34]
/* 00ef2 */    ldr.w sb, [sp, #0x14]
/* 00ef6 */    add r1, r8
/* 00ef8 */    ldrb.w r3, [sb]
/* 00efc */    str r1, [sp, #0x34]
/* 00efe */    b .L_00d34
.L_00f00:
/* 00f00 */    rsbs r1, r1, #0
/* 00f02 */    orr r3, r3, #2
/* 00f06 */    str r1, [sp, #0x2c]
/* 00f08 */    str r3, [sp, #0x20]
/* 00f0a */    b .L_00da2
.L_00f0c:
/* 00f0c */    add r2, sp, #0x1c
/* 00f0e */    str r2, [sp]
/* 00f10 */    ldr r3, pool_00f7c
/* 00f12 */    ldr r0, [sp, #0x10]
/* 00f14 */    mov r2, fp
/* 00f16 */    add r1, sp, #0x20
/* 00f18 */    bl fn_010c0
/* 00f1c */    str r0, [sp, #0xc]
/* 00f1e */    b .L_00df6
.L_00f20:
/* 00f20 */    sub.w r2, r1, #0x30
/* 00f24 */    movs r3, #0
/* 00f26 */    cmp r2, #9
/* 00f28 */    str r3, [sp, #0x24]
/* 00f2a */    add.w sl, sl, #1
/* 00f2e */    bhi.w .L_00dac
.L_00f32:
/* 00f32 */    ldrb r1, [sl, #1]!
/* 00f36 */    add.w r3, r3, r3, lsl #2
/* 00f3a */    add.w r3, r2, r3, lsl #1
/* 00f3e */    sub.w r2, r1, #0x30
/* 00f42 */    cmp r2, #9
/* 00f44 */    bls .L_00f32
/* 00f46 */    str r3, [sp, #0x24]
/* 00f48 */    b .L_00dac
.L_00f4a:
/* 00f4a */    ldr.w r0, [fp, #0x58]
/* 00f4e */    bl fn_00b74
/* 00f52 */    ldrh.w r3, [fp, #0xc]
/* 00f56 */    b .L_00e20
.L_00f58:
/* 00f58 */    ldr.w r0, [fp, #0x58]
/* 00f5c */    bl fn_00b64
/* 00f60 */    ldrsh.w r3, [fp, #0xc]
/* 00f64 */    b .L_00cea
.L_00f66:
/* 00f66 */    bl fn_01580
/* 00f6a */    b .L_00cd8
pool_00f6c:
/* 00f6c */    .word 0x08021d24
pool_00f70:
/* 00f70 */    .word 0x08021d2c
pool_00f74:
/* 00f74 */    .word 0x08021d30
pool_00f78:
/* 00f78 */    .word 0x00000000
pool_00f7c:
/* 00f7c */    .word fn_00c70 + 1

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_00f80:
/* 00f80 */    push {r4}
/* 00f82 */    ldr r4, pool_00f98
/* 00f84 */    mov ip, r0
/* 00f86 */    mov r3, r2
/* 00f88 */    ldr r0, [r4]
/* 00f8a */    ldr r4, [sp], #4
/* 00f8e */    mov r2, r1
/* 00f90 */    mov r1, ip
/* 00f92 */    b.w fn_00cc0
/* 00f96 */    nop /* alignment */
pool_00f98:
/* 00f98 */    .word 0x20000c00

fn_00f9c:
/* 00f9c */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 00fa0 */    mov sl, r2
/* 00fa2 */    mov r7, r3
/* 00fa4 */    ldr r2, [r1, #0x10]
/* 00fa6 */    ldr r3, [r1, #8]
/* 00fa8 */    ldr.w sb, [sp, #0x28]
/* 00fac */    cmp r2, r3
/* 00fae */    it lt
/* 00fb0 */    movlt r2, r3
/* 00fb2 */    str.w r2, [sl]
/* 00fb6 */    ldrb.w r3, [r1, #0x43]
/* 00fba */    mov r4, r1
/* 00fbc */    mov r6, r0
/* 00fbe */    cbz r3, .L_00fc6
/* 00fc0 */    adds r2, #1
/* 00fc2 */    str.w r2, [sl]
.L_00fc6:
/* 00fc6 */    ldr r2, [r4]
/* 00fc8 */    lsls r1, r2, #0x1a
/* 00fca */    bpl .L_0108c
/* 00fcc */    ldr.w r3, [sl]
/* 00fd0 */    adds r3, #2
/* 00fd2 */    str.w r3, [sl]
/* 00fd6 */    ldr r2, [r4]
/* 00fd8 */    tst.w r2, #6
/* 00fdc */    mov r1, r2
/* 00fde */    bne .L_0101c
/* 00fe0 */    ldr r1, [r4, #0xc]
/* 00fe2 */    cmp r1, r3
/* 00fe4 */    it le
/* 00fe6 */    movle r1, r2
/* 00fe8 */    ble .L_0101c
.L_00fea:
/* 00fea */    mov.w r8, #0
/* 00fee */    add.w fp, r4, #0x19
/* 00ff2 */    b .L_01000
.L_00ff4:
/* 00ff4 */    ldr r5, [r4, #0xc]
/* 00ff6 */    ldr.w r3, [sl]
/* 00ffa */    subs r5, r5, r3
/* 00ffc */    cmp r5, r8
/* 00ffe */    ble .L_0101a
.L_01000:
/* 01000 */    movs r3, #1
/* 01002 */    mov r2, fp
/* 01004 */    mov r1, r7
/* 01006 */    mov r0, r6
/* 01008 */    blx sb
/* 0100a */    adds r0, #1
/* 0100c */    add.w r8, r8, #1
/* 01010 */    bne .L_00ff4
.L_01012:
/* 01012 */    mov.w r0, #-1
/* 01016 */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0101a:
/* 0101a */    ldr r1, [r4]
.L_0101c:
/* 0101c */    ldrb.w r3, [r4, #0x43]
/* 01020 */    subs r3, #0
/* 01022 */    it ne
/* 01024 */    movne r3, #1
/* 01026 */    lsls r2, r1, #0x1a
/* 01028 */    bpl .L_01040
/* 0102a */    adds r1, r4, r3
/* 0102c */    adds r2, r3, #1
/* 0102e */    movs r0, #0x30
/* 01030 */    strb.w r0, [r1, #0x43]
/* 01034 */    add r2, r4
/* 01036 */    ldrb.w r1, [r4, #0x45]
/* 0103a */    strb.w r1, [r2, #0x43]
/* 0103e */    adds r3, #2
.L_01040:
/* 01040 */    add.w r2, r4, #0x43
/* 01044 */    mov r1, r7
/* 01046 */    mov r0, r6
/* 01048 */    blx sb
/* 0104a */    adds r0, #1
/* 0104c */    beq .L_01012
/* 0104e */    ldr r3, [r4]
/* 01050 */    ldr.w r5, [sl]
/* 01054 */    ldr r1, [r4, #0x10]
/* 01056 */    and r3, r3, #6
/* 0105a */    cmp r3, #4
/* 0105c */    ldrd r2, r0, [r4, #8]
/* 01060 */    beq .L_0109a
/* 01062 */    cmp r2, r1
/* 01064 */    ble .L_010a8
/* 01066 */    mov.w r8, #0
.L_0106a:
/* 0106a */    subs r2, r2, r1
/* 0106c */    add r8, r2
.L_0106e:
/* 0106e */    adds r4, #0x1a
/* 01070 */    movs r5, #0
/* 01072 */    b .L_01078
.L_01074:
/* 01074 */    cmp r5, r8
/* 01076 */    bge .L_010a8
.L_01078:
/* 01078 */    movs r3, #1
/* 0107a */    mov r2, r4
/* 0107c */    mov r1, r7
/* 0107e */    mov r0, r6
/* 01080 */    blx sb
/* 01082 */    adds r0, #1
/* 01084 */    add.w r5, r5, #1
/* 01088 */    bne .L_01074
/* 0108a */    b .L_01012
.L_0108c:
/* 0108c */    tst.w r2, #6
/* 01090 */    beq .L_010ae
/* 01092 */    subs r3, #0
/* 01094 */    it ne
/* 01096 */    movne r3, #1
/* 01098 */    b .L_01040
.L_0109a:
/* 0109a */    subs r0, r0, r5
/* 0109c */    cmp r2, r1
/* 0109e */    bic.w r8, r0, r0, asr #31
/* 010a2 */    bgt .L_0106a
/* 010a4 */    cmp r0, #0
/* 010a6 */    bgt .L_0106e
.L_010a8:
/* 010a8 */    movs r0, #0
/* 010aa */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_010ae:
/* 010ae */    ldr r1, [r4, #0xc]
/* 010b0 */    ldr.w r3, [sl]
/* 010b4 */    cmp r1, r3
/* 010b6 */    it le
/* 010b8 */    movle r1, r2
/* 010ba */    bgt .L_00fea
/* 010bc */    b .L_0101c
/* 010be */    nop /* alignment */

fn_010c0:
/* 010c0 */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 010c4 */    mov r7, r2
/* 010c6 */    sub sp, #0x10
/* 010c8 */    ldrb r2, [r1, #0x18]
/* 010ca */    ldr r5, [sp, #0x30]
/* 010cc */    mov r4, r1
/* 010ce */    mov r6, r0
/* 010d0 */    mov r8, r3
/* 010d2 */    add.w ip, r1, #0x43
/* 010d6 */    cmp r2, #0
/* 010d8 */    beq .L_01146
/* 010da */    sub.w r3, r2, #0x58
/* 010de */    uxtb r1, r3
/* 010e0 */    cmp r1, #0x20
/* 010e2 */    bhi .L_011b8
/* 010e4 */    cmp r3, #0x20
/* 010e6 */    bhi .L_011b8
/* 010e8 */    tbh [pc, r3, lsl #1]
dispatch_010ec:
    .hword (.L_012b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_01244 - dispatch_010ec) / 2
    .hword (.L_011cc - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011cc - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_0112e - dispatch_010ec) / 2
    .hword (.L_011f2 - dispatch_010ec) / 2
    .hword (.L_01278 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_01258 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011f2 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_011b8 - dispatch_010ec) / 2
    .hword (.L_012c4 - dispatch_010ec) / 2
.L_0112e:
/* 0112e */    ldr r3, [r5]
/* 01130 */    ldr r2, [r4]
/* 01132 */    ldr r1, [r4, #0x14]
/* 01134 */    adds r0, r3, #4
/* 01136 */    str r0, [r5]
/* 01138 */    lsls r0, r2, #0x18
/* 0113a */    ldr r3, [r3]
/* 0113c */    bmi .L_01144
/* 0113e */    lsls r2, r2, #0x19
/* 01140 */    bmi.w .L_01304
.L_01144:
/* 01144 */    str r1, [r3]
.L_01146:
/* 01146 */    movs r3, #0
/* 01148 */    mov sb, ip
/* 0114a */    str r3, [r4, #0x10]
.L_0114c:
/* 0114c */    str.w r8, [sp]
/* 01150 */    mov r3, r7
/* 01152 */    add r2, sp, #0xc
/* 01154 */    mov r1, r4
/* 01156 */    mov r0, r6
/* 01158 */    bl fn_00f9c
/* 0115c */    adds r0, #1
/* 0115e */    beq .L_011a2
/* 01160 */    ldr r3, [r4, #0x10]
/* 01162 */    mov r2, sb
/* 01164 */    mov r1, r7
/* 01166 */    mov r0, r6
/* 01168 */    blx r8
/* 0116a */    adds r0, #1
/* 0116c */    beq .L_011a2
/* 0116e */    ldr r3, [r4]
/* 01170 */    ldr r0, [r4, #0xc]
/* 01172 */    ldr.w sb, [sp, #0xc]
/* 01176 */    lsls r3, r3, #0x1e
/* 01178 */    bpl .L_011ac
/* 0117a */    cmp r0, sb
/* 0117c */    ble .L_011ac
/* 0117e */    movs r5, #0
/* 01180 */    add.w sl, r4, #0x19
/* 01184 */    b .L_01190
.L_01186:
/* 01186 */    ldr r0, [r4, #0xc]
/* 01188 */    sub.w r3, r0, sb
/* 0118c */    cmp r3, r5
/* 0118e */    ble .L_011ac
.L_01190:
/* 01190 */    movs r3, #1
/* 01192 */    mov r2, sl
/* 01194 */    mov r1, r7
/* 01196 */    mov r0, r6
/* 01198 */    blx r8
/* 0119a */    adds r0, #1
/* 0119c */    add.w r5, r5, #1
/* 011a0 */    bne .L_01186
.L_011a2:
/* 011a2 */    mov.w r0, #-1
/* 011a6 */    add sp, #0x10
/* 011a8 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_011ac:
/* 011ac */    cmp r0, sb
/* 011ae */    it lt
/* 011b0 */    movlt r0, sb
/* 011b2 */    add sp, #0x10
/* 011b4 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
.L_011b8:
/* 011b8 */    strb.w r2, [r4, #0x42]
/* 011bc */    movs r0, #1
/* 011be */    add.w sb, r4, #0x42
.L_011c2:
/* 011c2 */    movs r3, #0
/* 011c4 */    str r0, [r4, #0x10]
/* 011c6 */    strb.w r3, [r4, #0x43]
/* 011ca */    b .L_0114c
.L_011cc:
/* 011cc */    ldr r2, [r5]
/* 011ce */    ldr r3, [r4]
/* 011d0 */    adds r1, r2, #4
/* 011d2 */    lsls r0, r3, #0x18
/* 011d4 */    str r1, [r5]
/* 011d6 */    bmi .L_011de
/* 011d8 */    lsls r1, r3, #0x19
/* 011da */    bmi.w .L_01308
.L_011de:
/* 011de */    ldr r0, [r2]
/* 011e0 */    mov r1, r0
.L_011e2:
/* 011e2 */    cmp r0, #0
/* 011e4 */    ldr r2, [r4, #4]
/* 011e6 */    blt.w .L_01310
/* 011ea */    ldr r0, pool_0133c
/* 011ec */    mov.w lr, #0xa
/* 011f0 */    b .L_0121e
.L_011f2:
/* 011f2 */    ldr r0, [r4]
/* 011f4 */    ldr r3, [r5]
/* 011f6 */    tst.w r0, #0x80
/* 011fa */    ldr r1, [r3], #4
/* 011fe */    bne .L_01206
/* 01200 */    lsls r0, r0, #0x19
/* 01202 */    it mi
/* 01204 */    uxthmi r1, r1
.L_01206:
/* 01206 */    cmp r2, #0x6f
/* 01208 */    ldr r0, pool_0133c
/* 0120a */    str r3, [r5]
/* 0120c */    ite ne
/* 0120e */    movne.w lr, #0xa
/* 01212 */    moveq.w lr, #8
.L_01216:
/* 01216 */    movs r3, #0
/* 01218 */    ldr r2, [r4, #4]
/* 0121a */    strb.w r3, [r4, #0x43]
.L_0121e:
/* 0121e */    cmp r2, #0
/* 01220 */    str r2, [r4, #8]
/* 01222 */    blt .L_012c8
/* 01224 */    ldr r3, [r4]
/* 01226 */    bic r3, r3, #4
/* 0122a */    str r3, [r4]
/* 0122c */    cmp r1, #0
/* 0122e */    bne .L_012c8
/* 01230 */    cmp r2, #0
/* 01232 */    bne .L_0132c
/* 01234 */    mov sb, ip
.L_01236:
/* 01236 */    cmp.w lr, #8
/* 0123a */    beq .L_012ea
.L_0123c:
/* 0123c */    sub.w r3, ip, sb
/* 01240 */    str r3, [r4, #0x10]
/* 01242 */    b .L_0114c
.L_01244:
/* 01244 */    ldr r3, [r5]
/* 01246 */    ldr r2, [r3]
/* 01248 */    adds r3, #4
/* 0124a */    str r3, [r5]
/* 0124c */    add.w sb, r4, #0x42
/* 01250 */    strb.w r2, [r4, #0x42]
/* 01254 */    movs r0, #1
/* 01256 */    b .L_011c2
.L_01258:
/* 01258 */    ldr r3, [r5]
/* 0125a */    ldr r2, [r4, #4]
/* 0125c */    adds r1, r3, #4
/* 0125e */    str r1, [r5]
/* 01260 */    ldr.w sb, [r3]
/* 01264 */    movs r1, #0
/* 01266 */    mov r0, sb
/* 01268 */    bl fn_01c60
/* 0126c */    cmp r0, #0
/* 0126e */    beq .L_01338
/* 01270 */    sub.w r0, r0, sb
/* 01274 */    str r0, [r4, #4]
/* 01276 */    b .L_011c2
.L_01278:
/* 01278 */    ldr r3, [r4]
/* 0127a */    orr r3, r3, #0x20
/* 0127e */    str r3, [r4]
.L_01280:
/* 01280 */    movs r2, #0x78
/* 01282 */    ldr r0, pool_01340
/* 01284 */    strb.w r2, [r4, #0x45]
.L_01288:
/* 01288 */    ldr r2, [r5]
/* 0128a */    tst.w r3, #0x80
/* 0128e */    ldr r1, [r2], #4
/* 01292 */    bne .L_0129c
/* 01294 */    tst.w r3, #0x40
/* 01298 */    it ne
/* 0129a */    uxthne r1, r1
.L_0129c:
/* 0129c */    str r2, [r5]
/* 0129e */    lsls r2, r3, #0x1f
/* 012a0 */    itt mi
/* 012a2 */    orrmi r3, r3, #0x20
/* 012a6 */    strmi r3, [r4]
/* 012a8 */    cbnz r1, .L_012b2
/* 012aa */    ldr r3, [r4]
/* 012ac */    bic r3, r3, #0x20
/* 012b0 */    str r3, [r4]
.L_012b2:
/* 012b2 */    mov.w lr, #0x10
/* 012b6 */    b .L_01216
.L_012b8:
/* 012b8 */    movs r3, #0x58
/* 012ba */    strb.w r3, [r4, #0x45]
/* 012be */    ldr r0, pool_0133c
/* 012c0 */    ldr r3, [r4]
/* 012c2 */    b .L_01288
.L_012c4:
/* 012c4 */    ldr r3, [r4]
/* 012c6 */    b .L_01280
.L_012c8:
/* 012c8 */    mov r5, lr
.L_012ca:
/* 012ca */    mov sb, ip
.L_012cc:
/* 012cc */    udiv r3, r1, r5
/* 012d0 */    mls sl, r5, r3, r1
/* 012d4 */    mov r2, r1
/* 012d6 */    cmp r2, r5
/* 012d8 */    ldrb.w r1, [r0, sl]
/* 012dc */    strb r1, [sb, #-0x1]!
/* 012e0 */    mov r1, r3
/* 012e2 */    bhs .L_012cc
/* 012e4 */    cmp.w lr, #8
/* 012e8 */    bne .L_0123c
.L_012ea:
/* 012ea */    ldr r3, [r4]
/* 012ec */    lsls r5, r3, #0x1f
/* 012ee */    bpl .L_0123c
/* 012f0 */    ldr r2, [r4, #4]
/* 012f2 */    ldr r3, [r4, #0x10]
/* 012f4 */    cmp r2, r3
/* 012f6 */    bgt .L_0123c
/* 012f8 */    movs r3, #0x30
/* 012fa */    strb r3, [sb, #-0x1]
/* 012fe */    add.w sb, sb, #-1
/* 01302 */    b .L_0123c
.L_01304:
/* 01304 */    strh r1, [r3]
/* 01306 */    b .L_01146
.L_01308:
/* 01308 */    ldrsh.w r1, [r2]
/* 0130c */    mov r0, r1
/* 0130e */    b .L_011e2
.L_01310:
/* 01310 */    movs r0, #0x2d
/* 01312 */    cmp r2, #0
/* 01314 */    str r2, [r4, #8]
/* 01316 */    strb.w r0, [r4, #0x43]
/* 0131a */    blt .L_01322
/* 0131c */    bic r3, r3, #4
/* 01320 */    str r3, [r4]
.L_01322:
/* 01322 */    movs r5, #0xa
/* 01324 */    ldr r0, pool_0133c
/* 01326 */    rsbs r1, r1, #0
/* 01328 */    mov lr, r5
/* 0132a */    b .L_012ca
.L_0132c:
/* 0132c */    ldrb r3, [r0]
/* 0132e */    strb.w r3, [r4, #0x42]
/* 01332 */    add.w sb, r4, #0x42
/* 01336 */    b .L_01236
.L_01338:
/* 01338 */    ldr r0, [r4, #4]
/* 0133a */    b .L_011c2
pool_0133c:
/* 0133c */    .word 0x08021d38
pool_01340:
/* 01340 */    .word 0x08021d4c

fn_01344:
/* 01344 */    ldr r2, pool_01350
/* 01346 */    ldr r1, pool_01354
/* 01348 */    ldr r0, pool_01358
/* 0134a */    b.w fn_01920
/* 0134e */    nop /* alignment */
pool_01350:
/* 01350 */    .word 0x20000c50
pool_01354:
/* 01354 */    .word fn_01e88 + 1
pool_01358:
/* 01358 */    .word 0x20000c04

fn_0135c:
/* 0135c */    ldr r3, pool_01390
/* 0135e */    ldr r1, [r0, #4]
/* 01360 */    cmp r1, r3
/* 01362 */    push {r4, lr}
/* 01364 */    mov r4, r0
/* 01366 */    beq .L_0136c
/* 01368 */    bl fn_01e88
.L_0136c:
/* 0136c */    ldr r1, [r4, #8]
/* 0136e */    ldr r3, pool_01394
/* 01370 */    cmp r1, r3
/* 01372 */    beq .L_0137a
/* 01374 */    mov r0, r4
/* 01376 */    bl fn_01e88
.L_0137a:
/* 0137a */    ldr r1, [r4, #0xc]
/* 0137c */    ldr r3, pool_01398
/* 0137e */    cmp r1, r3
/* 01380 */    beq .L_0138c
/* 01382 */    mov r0, r4
/* 01384 */    pop.w {r4, lr}
/* 01388 */    b.w fn_01e88
.L_0138c:
/* 0138c */    pop {r4, pc}
/* 0138e */    nop /* alignment */
pool_01390:
/* 01390 */    .word 0x20001224
pool_01394:
/* 01394 */    .word 0x2000128c
pool_01398:
/* 01398 */    .word 0x200012f4

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_0139c:
/* 0139c */    push {r3, lr}
/* 0139e */    ldr r3, [r1, #0x64]
/* 013a0 */    lsls r2, r3, #0x1f
/* 013a2 */    bmi .L_013aa
/* 013a4 */    ldrh r3, [r1, #0xc]
/* 013a6 */    lsls r3, r3, #0x16
/* 013a8 */    bpl .L_013ae
.L_013aa:
/* 013aa */    movs r0, #0
/* 013ac */    pop {r3, pc}
.L_013ae:
/* 013ae */    ldr r0, [r1, #0x58]
/* 013b0 */    bl fn_00b64
/* 013b4 */    movs r0, #0
/* 013b6 */    pop {r3, pc}

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_013b8:
/* 013b8 */    push {r3, lr}
/* 013ba */    ldr r3, [r1, #0x64]
/* 013bc */    lsls r2, r3, #0x1f
/* 013be */    bmi .L_013c6
/* 013c0 */    ldrh r3, [r1, #0xc]
/* 013c2 */    lsls r3, r3, #0x16
/* 013c4 */    bpl .L_013ca
.L_013c6:
/* 013c6 */    movs r0, #0
/* 013c8 */    pop {r3, pc}
.L_013ca:
/* 013ca */    ldr r0, [r1, #0x58]
/* 013cc */    bl fn_00b74
/* 013d0 */    movs r0, #0
/* 013d2 */    pop {r3, pc}

fn_013d4:
/* 013d4 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 013d8 */    ldr r4, pool_014a0
/* 013da */    ldr r1, pool_014a4
/* 013dc */    ldr.w sb, pool_014b8
/* 013e0 */    ldr.w r8, pool_014bc
/* 013e4 */    ldr r7, pool_014a8
/* 013e6 */    str.w r1, [r4, #0x138]
/* 013ea */    movs r5, #0
/* 013ec */    movs r3, #4
/* 013ee */    mov r1, r5
/* 013f0 */    movs r2, #8
/* 013f2 */    add.w r0, r4, #0x5c
/* 013f6 */    ldr r6, pool_014ac
/* 013f8 */    str r3, [r4, #0xc]
/* 013fa */    strd r5, r5, [r4]
/* 013fe */    strd r5, r5, [r4, #0x10]
/* 01402 */    str r5, [r4, #8]
/* 01404 */    str r5, [r4, #0x64]
/* 01406 */    str r5, [r4, #0x18]
/* 01408 */    bl lib_memset
/* 0140c */    add.w r0, r4, #0x58
/* 01410 */    strd r4, sb, [r4, #0x20]
/* 01414 */    strd r8, r7, [r4, #0x28]
/* 01418 */    str r6, [r4, #0x30]
/* 0141a */    bl fn_00b54
/* 0141e */    mov r1, r5
/* 01420 */    ldr r3, pool_014b0
/* 01422 */    str r3, [r4, #0x74]
/* 01424 */    movs r2, #8
/* 01426 */    add.w r0, r4, #0xc4
/* 0142a */    strd r5, r5, [r4, #0x68]
/* 0142e */    strd r5, r5, [r4, #0x78]
/* 01432 */    str r5, [r4, #0x70]
/* 01434 */    str.w r5, [r4, #0xcc]
/* 01438 */    str.w r5, [r4, #0x80]
/* 0143c */    bl lib_memset
/* 01440 */    add.w r3, r4, #0x68
/* 01444 */    add.w r0, r4, #0xc0
/* 01448 */    str.w r3, [r4, #0x88]
/* 0144c */    strd sb, r8, [r4, #0x8c]
/* 01450 */    strd r7, r6, [r4, #0x94]
/* 01454 */    bl fn_00b54
/* 01458 */    ldr r3, pool_014b4
/* 0145a */    str.w r3, [r4, #0xdc]
/* 0145e */    mov r1, r5
/* 01460 */    add.w r0, r4, #0x12c
/* 01464 */    movs r2, #8
/* 01466 */    strd r5, r5, [r4, #0xd0]
/* 0146a */    strd r5, r5, [r4, #0xe0]
/* 0146e */    str.w r5, [r4, #0xd8]
/* 01472 */    str.w r5, [r4, #0x134]
/* 01476 */    str.w r5, [r4, #0xe8]
/* 0147a */    bl lib_memset
/* 0147e */    add.w r3, r4, #0xd0
/* 01482 */    strd r8, r7, [r4, #0xf8]
/* 01486 */    str.w sb, [r4, #0xf4]
/* 0148a */    add.w r0, r4, #0x128
/* 0148e */    str.w r6, [r4, #0x100]
/* 01492 */    str.w r3, [r4, #0xf0]
/* 01496 */    pop.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0149a */    b.w fn_00b54
/* 0149e */    nop /* alignment */
pool_014a0:
/* 014a0 */    .word 0x20001224
pool_014a4:
/* 014a4 */    .word fn_01344 + 1
pool_014a8:
/* 014a8 */    .word fn_019cc + 1
pool_014ac:
/* 014ac */    .word fn_019f0 + 1
pool_014b0:
/* 014b0 */    .word 0x00010009
pool_014b4:
/* 014b4 */    .word 0x00020012
pool_014b8:
/* 014b8 */    .word fn_01964 + 1
pool_014bc:
/* 014bc */    .word fn_0198c + 1

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_014c0:
/* 014c0 */    push {r3, r4, r5, r6, r7, lr}
/* 014c2 */    mov r6, r0
/* 014c4 */    ldr r0, pool_01570
/* 014c6 */    bl fn_00b64
/* 014ca */    ldr r3, pool_01574
/* 014cc */    ldr.w r3, [r3, #0x138]
/* 014d0 */    cmp r3, #0
/* 014d2 */    beq .L_0155c
.L_014d4:
/* 014d4 */    ldr r7, pool_01578
.L_014d6:
/* 014d6 */    ldrd r3, r4, [r7, #4]
/* 014da */    subs r3, #1
/* 014dc */    bpl .L_014e8
/* 014de */    b .L_0152a
.L_014e0:
/* 014e0 */    adds r2, r3, #1
/* 014e2 */    add.w r4, r4, #0x68
/* 014e6 */    beq .L_0152a
.L_014e8:
/* 014e8 */    ldrsh.w r5, [r4, #0xc]
/* 014ec */    subs r3, #1
/* 014ee */    cmp r5, #0
/* 014f0 */    bne .L_014e0
/* 014f2 */    ldr r3, pool_0157c
/* 014f4 */    str r3, [r4, #0xc]
/* 014f6 */    add.w r0, r4, #0x58
/* 014fa */    str r5, [r4, #0x64]
/* 014fc */    bl fn_00b54
/* 01500 */    ldr r0, pool_01570
/* 01502 */    bl fn_00b74
/* 01506 */    strd r5, r5, [r4, #4]
/* 0150a */    strd r5, r5, [r4, #0x10]
/* 0150e */    movs r2, #8
/* 01510 */    str r5, [r4]
/* 01512 */    str r5, [r4, #0x18]
/* 01514 */    mov r1, r5
/* 01516 */    add.w r0, r4, #0x5c
/* 0151a */    bl lib_memset
/* 0151e */    strd r5, r5, [r4, #0x34]
/* 01522 */    strd r5, r5, [r4, #0x48]
.L_01526:
/* 01526 */    mov r0, r4
/* 01528 */    pop {r3, r4, r5, r6, r7, pc}
.L_0152a:
/* 0152a */    ldr r5, [r7]
/* 0152c */    cbz r5, .L_01532
/* 0152e */    mov r7, r5
/* 01530 */    b .L_014d6
.L_01532:
/* 01532 */    mov.w r1, #0x1ac
/* 01536 */    mov r0, r6
/* 01538 */    bl fn_009f4
/* 0153c */    mov r4, r0
/* 0153e */    cbz r0, .L_01562
/* 01540 */    movs r3, #4
/* 01542 */    strd r5, r3, [r0]
/* 01546 */    adds r0, #0xc
/* 01548 */    mov r1, r5
/* 0154a */    str r0, [r4, #8]
/* 0154c */    mov.w r2, #0x1a0
/* 01550 */    mov r5, r4
/* 01552 */    bl lib_memset
/* 01556 */    str r4, [r7]
/* 01558 */    mov r7, r5
/* 0155a */    b .L_014d6
.L_0155c:
/* 0155c */    bl fn_013d4
/* 01560 */    b .L_014d4
.L_01562:
/* 01562 */    ldr r0, pool_01570
/* 01564 */    str r4, [r7]
/* 01566 */    bl fn_00b74
/* 0156a */    movs r3, #0xc
/* 0156c */    str r3, [r6]
/* 0156e */    b .L_01526
pool_01570:
/* 01570 */    .word 0x20001220
pool_01574:
/* 01574 */    .word 0x20001224
pool_01578:
/* 01578 */    .word 0x20000c50
pool_0157c:
/* 0157c */    .word 0xffff0001

fn_01580:
/* 01580 */    push {r4, lr}
/* 01582 */    mov r4, r0
/* 01584 */    ldr r0, pool_015b4
/* 01586 */    bl fn_00b64
/* 0158a */    ldr r3, [r4, #0x20]
/* 0158c */    cbnz r3, .L_0159a
/* 0158e */    ldr r3, pool_015b8
/* 01590 */    ldr r2, pool_015bc
/* 01592 */    ldr.w r3, [r3, #0x138]
/* 01596 */    str r2, [r4, #0x20]
/* 01598 */    cbz r3, .L_015a4
.L_0159a:
/* 0159a */    pop.w {r4, lr}
/* 0159e */    ldr r0, pool_015b4
/* 015a0 */    b.w fn_00b74
.L_015a4:
/* 015a4 */    bl fn_013d4
/* 015a8 */    pop.w {r4, lr}
/* 015ac */    ldr r0, pool_015b4
/* 015ae */    b.w fn_00b74
/* 015b2 */    nop /* alignment */
pool_015b4:
/* 015b4 */    .word 0x20001220
pool_015b8:
/* 015b8 */    .word 0x20001224
pool_015bc:
/* 015bc */    .word fn_0135c + 1

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_015c0:
/* 015c0 */    ldr r0, pool_015c8
/* 015c2 */    b.w fn_00b64
/* 015c6 */    nop /* alignment */
pool_015c8:
/* 015c8 */    .word 0x20001220

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_015cc:
/* 015cc */    ldr r0, pool_015d4
/* 015ce */    b.w fn_00b74
/* 015d2 */    nop /* alignment */
pool_015d4:
/* 015d4 */    .word 0x20001220

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_015d8:
/* 015d8 */    push {r3, lr}
/* 015da */    ldr r0, pool_015f0
/* 015dc */    bl fn_00b64
/* 015e0 */    pop.w {r3, lr}
/* 015e4 */    ldr r2, pool_015f4
/* 015e6 */    ldr r1, pool_015f8
/* 015e8 */    movs r0, #0
/* 015ea */    b.w fn_01920
/* 015ee */    nop /* alignment */
pool_015f0:
/* 015f0 */    .word 0x20001220
pool_015f4:
/* 015f4 */    .word 0x20000c50
pool_015f8:
/* 015f8 */    .word fn_0139c + 1

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_015fc:
/* 015fc */    push {r3, lr}
/* 015fe */    ldr r2, pool_01614
/* 01600 */    ldr r1, pool_01618
/* 01602 */    movs r0, #0
/* 01604 */    bl fn_01920
/* 01608 */    pop.w {r3, lr}
/* 0160c */    ldr r0, pool_0161c
/* 0160e */    b.w fn_00b74
/* 01612 */    nop /* alignment */
pool_01614:
/* 01614 */    .word 0x20000c50
pool_01618:
/* 01618 */    .word fn_013b8 + 1
pool_0161c:
/* 0161c */    .word 0x20001220

fn_01620:
/* 01620 */    ldr r3, [r2, #8]
/* 01622 */    cmp r3, #0
/* 01624 */    beq.w .L_01818
/* 01628 */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0162c */    ldrsh.w ip, [r1, #0xc]
/* 01630 */    tst.w ip, #8
/* 01634 */    sub sp, #0xc
/* 01636 */    mov r8, r2
/* 01638 */    mov sb, r0
/* 0163a */    mov r4, r1
/* 0163c */    beq .L_016a2
/* 0163e */    ldr r3, [r1, #0x10]
/* 01640 */    cbz r3, .L_016a2
/* 01642 */    ands r7, ip, #2
/* 01646 */    ldr.w r6, [r8]
/* 0164a */    beq .L_016be
.L_0164c:
/* 0164c */    movs r7, #0
/* 0164e */    ldr.w fp, [r4, #0x28]
/* 01652 */    ldr r1, [r4, #0x20]
/* 01654 */    ldr.w sl, pool_0191c
/* 01658 */    mov r5, r7
.L_0165a:
/* 0165a */    cmp r5, sl
/* 0165c */    mov r3, r5
/* 0165e */    mov r2, r7
/* 01660 */    it hs
/* 01662 */    movhs r3, sl
/* 01664 */    mov r0, sb
/* 01666 */    cbz r5, .L_0169a
.L_01668:
/* 01668 */    blx fp
/* 0166a */    cmp r0, #0
/* 0166c */    ble.w .L_01804
/* 01670 */    ldr.w r3, [r8, #8]
/* 01674 */    subs r3, r3, r0
/* 01676 */    add r7, r0
/* 01678 */    subs r5, r5, r0
/* 0167a */    str.w r3, [r8, #8]
/* 0167e */    cmp r3, #0
/* 01680 */    beq.w .L_017f0
/* 01684 */    cmp r5, sl
/* 01686 */    mov r3, r5
/* 01688 */    ldr.w fp, [r4, #0x28]
/* 0168c */    ldr r1, [r4, #0x20]
/* 0168e */    it hs
/* 01690 */    movhs r3, sl
/* 01692 */    mov r2, r7
/* 01694 */    mov r0, sb
/* 01696 */    cmp r5, #0
/* 01698 */    bne .L_01668
.L_0169a:
/* 0169a */    ldrd r7, r5, [r6]
/* 0169e */    adds r6, #8
/* 016a0 */    b .L_0165a
.L_016a2:
/* 016a2 */    mov r1, r4
/* 016a4 */    mov r0, sb
/* 016a6 */    bl fn_01a98
/* 016aa */    cmp r0, #0
/* 016ac */    bne.w .L_0180e
/* 016b0 */    ldrsh.w ip, [r4, #0xc]
/* 016b4 */    ldr.w r6, [r8]
/* 016b8 */    ands r7, ip, #2
/* 016bc */    bne .L_0164c
.L_016be:
/* 016be */    ands sl, ip, #1
/* 016c2 */    bne .L_0178c
/* 016c4 */    ldr r3, [r4]
/* 016c6 */    ldr r1, [r4, #8]
/* 016c8 */    mov r7, sl
.L_016ca:
/* 016ca */    mov r0, r3
/* 016cc */    mov fp, r1
/* 016ce */    cmp r7, #0
/* 016d0 */    beq .L_01784
.L_016d2:
/* 016d2 */    tst.w ip, #0x200
/* 016d6 */    beq.w .L_01844
/* 016da */    cmp r1, r7
/* 016dc */    mov r2, r1
/* 016de */    bhi.w .L_018a4
/* 016e2 */    tst.w ip, #0x480
/* 016e6 */    beq .L_01748
/* 016e8 */    ldr r1, [r4, #0x10]
/* 016ea */    ldr r2, [r4, #0x14]
/* 016ec */    subs r5, r3, r1
/* 016ee */    add.w r2, r2, r2, lsl #1
/* 016f2 */    add.w r2, r2, r2, lsr #31
/* 016f6 */    adds r3, r5, #1
/* 016f8 */    asrs r2, r2, #1
/* 016fa */    add r3, r7
/* 016fc */    cmp r3, r2
/* 016fe */    itee ls
/* 01700 */    movls fp, r2
/* 01702 */    movhi fp, r3
/* 01704 */    movhi r2, r3
/* 01706 */    tst.w ip, #0x400
/* 0170a */    beq.w .L_018e2
/* 0170e */    mov r1, r2
/* 01710 */    mov r0, sb
/* 01712 */    bl fn_009f4
/* 01716 */    cmp r0, #0
/* 01718 */    beq.w .L_0190e
/* 0171c */    mov r2, r5
/* 0171e */    ldr r1, [r4, #0x10]
/* 01720 */    str r0, [sp]
/* 01722 */    bl lib_memcpy
/* 01726 */    ldrh r2, [r4, #0xc]
/* 01728 */    ldr r3, [sp]
/* 0172a */    bic r2, r2, #0x480
/* 0172e */    orr r2, r2, #0x80
/* 01732 */    strh r2, [r4, #0xc]
.L_01734:
/* 01734 */    adds r0, r3, r5
/* 01736 */    sub.w r5, fp, r5
/* 0173a */    str.w fp, [r4, #0x14]
/* 0173e */    str r3, [r4, #0x10]
/* 01740 */    str r5, [r4, #8]
/* 01742 */    str r0, [r4]
/* 01744 */    mov fp, r7
/* 01746 */    mov r2, r7
.L_01748:
/* 01748 */    mov r1, sl
/* 0174a */    str r2, [sp]
/* 0174c */    bl fn_01b5c
/* 01750 */    ldr r1, [r4, #8]
/* 01752 */    ldr r3, [r4]
/* 01754 */    ldr r2, [sp]
/* 01756 */    sub.w r1, r1, fp
/* 0175a */    add r2, r3
/* 0175c */    mov r5, r7
/* 0175e */    str r1, [r4, #8]
/* 01760 */    str r2, [r4]
/* 01762 */    movs r7, #0
.L_01764:
/* 01764 */    ldr.w r3, [r8, #8]
/* 01768 */    subs r3, r3, r5
/* 0176a */    add sl, r5
/* 0176c */    str.w r3, [r8, #8]
/* 01770 */    cmp r3, #0
/* 01772 */    beq .L_017f0
/* 01774 */    ldr r3, [r4]
/* 01776 */    ldr r1, [r4, #8]
/* 01778 */    ldrsh.w ip, [r4, #0xc]
/* 0177c */    mov r0, r3
/* 0177e */    mov fp, r1
/* 01780 */    cmp r7, #0
/* 01782 */    bne .L_016d2
.L_01784:
/* 01784 */    ldrd sl, r7, [r6]
/* 01788 */    adds r6, #8
/* 0178a */    b .L_016ca
.L_0178c:
/* 0178c */    mov r0, r7
/* 0178e */    mov fp, r7
/* 01790 */    mov r5, r7
/* 01792 */    str r7, [sp]
.L_01794:
/* 01794 */    cmp r5, #0
/* 01796 */    beq .L_0181c
/* 01798 */    cmp r0, #0
/* 0179a */    beq .L_0182a
/* 0179c */    ldr r2, [sp]
.L_0179e:
/* 0179e */    ldr r0, [r4]
/* 017a0 */    ldr r1, [r4, #8]
/* 017a2 */    ldrd r7, r3, [r4, #0x10]
/* 017a6 */    cmp r2, r5
/* 017a8 */    it hs
/* 017aa */    movhs r2, r5
/* 017ac */    cmp r0, r7
/* 017ae */    bls .L_017ba
/* 017b0 */    add.w sl, r1, r3
/* 017b4 */    cmp r2, sl
/* 017b6 */    bgt.w .L_018c4
.L_017ba:
/* 017ba */    cmp r3, r2
/* 017bc */    bgt .L_018aa
/* 017be */    ldr r1, [r4, #0x20]
/* 017c0 */    ldr r7, [r4, #0x28]
/* 017c2 */    mov r2, fp
/* 017c4 */    mov r0, sb
/* 017c6 */    blx r7
/* 017c8 */    subs.w sl, r0, #0
/* 017cc */    ble .L_01804
.L_017ce:
/* 017ce */    ldr r3, [sp]
/* 017d0 */    subs.w r3, r3, sl
/* 017d4 */    str r3, [sp]
/* 017d6 */    beq .L_017f8
/* 017d8 */    movs r0, #1
.L_017da:
/* 017da */    ldr.w r3, [r8, #8]
/* 017de */    sub.w r3, r3, sl
/* 017e2 */    add fp, sl
/* 017e4 */    sub.w r5, r5, sl
/* 017e8 */    str.w r3, [r8, #8]
/* 017ec */    cmp r3, #0
/* 017ee */    bne .L_01794
.L_017f0:
/* 017f0 */    movs r0, #0
/* 017f2 */    add sp, #0xc
/* 017f4 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_017f8:
/* 017f8 */    mov r1, r4
/* 017fa */    mov r0, sb
/* 017fc */    bl fn_01e88
/* 01800 */    cmp r0, #0
/* 01802 */    beq .L_017da
.L_01804:
/* 01804 */    ldrsh.w r3, [r4, #0xc]
.L_01808:
/* 01808 */    orr r3, r3, #0x40
/* 0180c */    strh r3, [r4, #0xc]
.L_0180e:
/* 0180e */    mov.w r0, #-1
/* 01812 */    add sp, #0xc
/* 01814 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_01818:
/* 01818 */    movs r0, #0
/* 0181a */    bx lr
.L_0181c:
/* 0181c */    ldr r5, [r6, #4]
/* 0181e */    mov r3, r6
/* 01820 */    adds r6, #8
/* 01822 */    cmp r5, #0
/* 01824 */    beq .L_0181c
/* 01826 */    ldr.w fp, [r3]
.L_0182a:
/* 0182a */    mov r2, r5
/* 0182c */    movs r1, #0xa
/* 0182e */    mov r0, fp
/* 01830 */    bl fn_01c60
/* 01834 */    cmp r0, #0
/* 01836 */    beq .L_01908
/* 01838 */    adds r0, #1
/* 0183a */    sub.w r3, r0, fp
/* 0183e */    str r3, [sp]
/* 01840 */    mov r2, r3
/* 01842 */    b .L_0179e
.L_01844:
/* 01844 */    ldr r2, [r4, #0x10]
/* 01846 */    cmp r2, r3
/* 01848 */    blo .L_01874
/* 0184a */    ldr r2, [r4, #0x14]
/* 0184c */    cmp r2, r7
/* 0184e */    bhi .L_01874
/* 01850 */    mvn r3, #0x80000000
/* 01854 */    cmp r3, r7
/* 01856 */    it hs
/* 01858 */    movhs r3, r7
/* 0185a */    ldr r5, [r4, #0x28]
/* 0185c */    sdiv r3, r3, r2
/* 01860 */    ldr r1, [r4, #0x20]
/* 01862 */    mul r3, r2, r3
/* 01866 */    mov r0, sb
/* 01868 */    mov r2, sl
/* 0186a */    blx r5
/* 0186c */    subs r5, r0, #0
/* 0186e */    ble .L_01804
.L_01870:
/* 01870 */    subs r7, r7, r5
/* 01872 */    b .L_01764
.L_01874:
/* 01874 */    cmp r1, r7
/* 01876 */    it hs
/* 01878 */    movhs r1, r7
/* 0187a */    mov r5, r1
/* 0187c */    mov r0, r3
/* 0187e */    mov r2, r1
/* 01880 */    mov r1, sl
/* 01882 */    bl fn_01b5c
/* 01886 */    ldr r1, [r4, #8]
/* 01888 */    ldr r3, [r4]
/* 0188a */    subs r1, r1, r5
/* 0188c */    add r3, r5
/* 0188e */    str r1, [r4, #8]
/* 01890 */    str r3, [r4]
/* 01892 */    cmp r1, #0
/* 01894 */    bne .L_01870
/* 01896 */    mov r1, r4
/* 01898 */    mov r0, sb
/* 0189a */    bl fn_01e88
/* 0189e */    cmp r0, #0
/* 018a0 */    beq .L_01870
/* 018a2 */    b .L_01804
.L_018a4:
/* 018a4 */    mov fp, r7
/* 018a6 */    mov r2, r7
/* 018a8 */    b .L_01748
.L_018aa:
/* 018aa */    mov r1, fp
/* 018ac */    str r2, [sp, #4]
/* 018ae */    bl fn_01b5c
/* 018b2 */    ldr r2, [sp, #4]
/* 018b4 */    ldr r3, [r4, #8]
/* 018b6 */    subs r3, r3, r2
/* 018b8 */    str r3, [r4, #8]
/* 018ba */    ldr r3, [r4]
/* 018bc */    add r3, r2
/* 018be */    str r3, [r4]
/* 018c0 */    mov sl, r2
/* 018c2 */    b .L_017ce
.L_018c4:
/* 018c4 */    mov r1, fp
/* 018c6 */    mov r2, sl
/* 018c8 */    bl fn_01b5c
/* 018cc */    ldr r3, [r4]
/* 018ce */    add r3, sl
/* 018d0 */    str r3, [r4]
/* 018d2 */    mov r1, r4
/* 018d4 */    mov r0, sb
/* 018d6 */    bl fn_01e88
/* 018da */    cmp r0, #0
/* 018dc */    beq.w .L_017ce
/* 018e0 */    b .L_01804
.L_018e2:
/* 018e2 */    mov r0, sb
/* 018e4 */    bl fn_01d00
/* 018e8 */    mov r3, r0
/* 018ea */    cmp r0, #0
/* 018ec */    bne.w .L_01734
/* 018f0 */    ldr r1, [r4, #0x10]
/* 018f2 */    mov r0, sb
/* 018f4 */    bl fn_00b78
/* 018f8 */    ldrsh.w r3, [r4, #0xc]
/* 018fc */    movs r2, #0xc
/* 018fe */    str.w r2, [sb]
/* 01902 */    bic r3, r3, #0x80
/* 01906 */    b .L_01808
.L_01908:
/* 01908 */    adds r2, r5, #1
/* 0190a */    str r2, [sp]
/* 0190c */    b .L_0179e
.L_0190e:
/* 0190e */    movs r2, #0xc
/* 01910 */    ldrsh.w r3, [r4, #0xc]
/* 01914 */    str.w r2, [sb]
/* 01918 */    b .L_01808
/* 0191a */    nop /* alignment */
pool_0191c:
/* 0191c */    .word 0x7ffffc00

fn_01920:
/* 01920 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 01924 */    mov r7, r0
/* 01926 */    mov r8, r1
/* 01928 */    mov r6, r2
/* 0192a */    mov.w sb, #0
.L_0192e:
/* 0192e */    ldrd r5, r4, [r6, #4]
/* 01932 */    subs r5, #1
/* 01934 */    bmi .L_01958
.L_01936:
/* 01936 */    ldrh r3, [r4, #0xc]
/* 01938 */    cmp r3, #1
/* 0193a */    bls .L_0194e
/* 0193c */    ldrsh.w r3, [r4, #0xe]
/* 01940 */    adds r3, #1
/* 01942 */    mov r1, r4
/* 01944 */    mov r0, r7
/* 01946 */    beq .L_0194e
/* 01948 */    blx r8
/* 0194a */    orr.w sb, sb, r0
.L_0194e:
/* 0194e */    subs r5, #1
/* 01950 */    adds r3, r5, #1
/* 01952 */    add.w r4, r4, #0x68
/* 01956 */    bne .L_01936
.L_01958:
/* 01958 */    ldr r6, [r6]
/* 0195a */    cmp r6, #0
/* 0195c */    bne .L_0192e
/* 0195e */    mov r0, sb
/* 01960 */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}

fn_01964:
/* 01964 */    push {r4, lr}
/* 01966 */    mov r4, r1
/* 01968 */    ldrsh.w r1, [r1, #0xe]
/* 0196c */    bl fn_10bc6
/* 01970 */    cmp r0, #0
/* 01972 */    blt .L_0197c
/* 01974 */    ldr r3, [r4, #0x54]
/* 01976 */    add r3, r0
/* 01978 */    str r3, [r4, #0x54]
/* 0197a */    pop {r4, pc}
.L_0197c:
/* 0197c */    ldrh r3, [r4, #0xc]
/* 0197e */    bic r3, r3, #0x1000
/* 01982 */    strh r3, [r4, #0xc]
/* 01984 */    pop {r4, pc}
/* 01986 */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_01988:
/* 01988 */    movs r0, #0
/* 0198a */    bx lr

fn_0198c:
/* 0198c */    push.w {r4, r5, r6, r7, r8, lr}
/* 01990 */    mov r4, r1
/* 01992 */    ldrsh.w r1, [r1, #0xc]
/* 01996 */    mov r7, r3
/* 01998 */    lsls r3, r1, #0x17
/* 0199a */    mov r5, r0
/* 0199c */    mov r6, r2
/* 0199e */    bmi .L_019b8
.L_019a0:
/* 019a0 */    bic r1, r1, #0x1000
/* 019a4 */    strh r1, [r4, #0xc]
/* 019a6 */    mov r3, r7
/* 019a8 */    ldrsh.w r1, [r4, #0xe]
/* 019ac */    mov r2, r6
/* 019ae */    mov r0, r5
/* 019b0 */    pop.w {r4, r5, r6, r7, r8, lr}
/* 019b4 */    b.w .L_10bd4
.L_019b8:
/* 019b8 */    ldrsh.w r1, [r4, #0xe]
/* 019bc */    movs r3, #2
/* 019be */    movs r2, #0
/* 019c0 */    bl fn_10bd0
/* 019c4 */    ldrsh.w r1, [r4, #0xc]
/* 019c8 */    b .L_019a0
/* 019ca */    nop /* alignment */

fn_019cc:
/* 019cc */    push {r4, lr}
/* 019ce */    mov r4, r1
/* 019d0 */    ldrsh.w r1, [r1, #0xe]
/* 019d4 */    bl fn_10bd0
/* 019d8 */    ldrsh.w r3, [r4, #0xc]
/* 019dc */    adds r2, r0, #1
/* 019de */    itee eq
/* 019e0 */    biceq r3, r3, #0x1000
/* 019e4 */    orrne r3, r3, #0x1000
/* 019e8 */    strne r0, [r4, #0x54]
/* 019ea */    strh r3, [r4, #0xc]
/* 019ec */    pop {r4, pc}
/* 019ee */    nop /* alignment */

fn_019f0:
/* 019f0 */    ldrsh.w r1, [r1, #0xe]
/* 019f4 */    b.w .L_10bd8
.L_019f8:
/* 019f8 */    push {r3, r4, r5, r6, r7, lr}
/* 019fa */    mov r5, r1
/* 019fc */    mov r4, r2
/* 019fe */    mov r6, r0
/* 01a00 */    cbz r0, .L_01a08
/* 01a02 */    ldr r3, [r0, #0x20]
/* 01a04 */    cmp r3, #0
/* 01a06 */    beq .L_01a78
.L_01a08:
/* 01a08 */    ldrh r3, [r4, #0xc]
/* 01a0a */    ldr r2, [r4, #0x18]
/* 01a0c */    str r2, [r4, #8]
/* 01a0e */    lsls r2, r3, #0x1c
/* 01a10 */    bpl .L_01a46
/* 01a12 */    ldr r3, [r4, #0x10]
/* 01a14 */    cbz r3, .L_01a46
.L_01a16:
/* 01a16 */    ldr r2, [r4]
/* 01a18 */    ldr r1, [r4, #0x14]
/* 01a1a */    subs r3, r2, r3
/* 01a1c */    uxtb r5, r5
/* 01a1e */    cmp r1, r3
/* 01a20 */    mov r7, r5
/* 01a22 */    ble .L_01a66
/* 01a24 */    adds r3, #1
.L_01a26:
/* 01a26 */    ldr r1, [r4, #8]
/* 01a28 */    subs r1, #1
/* 01a2a */    str r1, [r4, #8]
/* 01a2c */    adds r1, r2, #1
/* 01a2e */    str r1, [r4]
/* 01a30 */    strb r5, [r2]
/* 01a32 */    ldr r2, [r4, #0x14]
/* 01a34 */    cmp r2, r3
/* 01a36 */    beq .L_01a54
/* 01a38 */    ldrh r3, [r4, #0xc]
/* 01a3a */    lsls r3, r3, #0x1f
/* 01a3c */    bpl .L_01a42
/* 01a3e */    cmp r5, #0xa
/* 01a40 */    beq .L_01a54
.L_01a42:
/* 01a42 */    mov r0, r7
/* 01a44 */    pop {r3, r4, r5, r6, r7, pc}
.L_01a46:
/* 01a46 */    mov r1, r4
/* 01a48 */    mov r0, r6
/* 01a4a */    bl fn_01a98
/* 01a4e */    cbnz r0, .L_01a60
/* 01a50 */    ldr r3, [r4, #0x10]
/* 01a52 */    b .L_01a16
.L_01a54:
/* 01a54 */    mov r1, r4
/* 01a56 */    mov r0, r6
/* 01a58 */    bl fn_01e88
/* 01a5c */    cmp r0, #0
/* 01a5e */    beq .L_01a42
.L_01a60:
/* 01a60 */    mov.w r7, #-1
/* 01a64 */    b .L_01a42
.L_01a66:
/* 01a66 */    mov r1, r4
/* 01a68 */    mov r0, r6
/* 01a6a */    bl fn_01e88
/* 01a6e */    cmp r0, #0
/* 01a70 */    bne .L_01a60
/* 01a72 */    ldr r2, [r4]
/* 01a74 */    movs r3, #1
/* 01a76 */    b .L_01a26
.L_01a78:
/* 01a78 */    bl fn_01580
/* 01a7c */    b .L_01a08
/* 01a7e */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_01a80:
/* 01a80 */    push {r4}
/* 01a82 */    ldr r4, pool_01a94
/* 01a84 */    mov r3, r0
/* 01a86 */    mov r2, r1
/* 01a88 */    ldr r0, [r4]
/* 01a8a */    ldr r4, [sp], #4
/* 01a8e */    mov r1, r3
/* 01a90 */    b.w .L_019f8
pool_01a94:
/* 01a94 */    .word 0x20000c00

fn_01a98:
/* 01a98 */    push {r3, r4, r5, lr}
/* 01a9a */    ldr r3, pool_01b58
/* 01a9c */    ldr r3, [r3]
/* 01a9e */    mov r5, r0
/* 01aa0 */    mov r4, r1
/* 01aa2 */    cbz r3, .L_01aaa
/* 01aa4 */    ldr r2, [r3, #0x20]
/* 01aa6 */    cmp r2, #0
/* 01aa8 */    beq .L_01b42
.L_01aaa:
/* 01aaa */    ldrsh.w r3, [r4, #0xc]
/* 01aae */    lsls r0, r3, #0x1c
/* 01ab0 */    bpl .L_01aec
/* 01ab2 */    ldr r2, [r4, #0x10]
/* 01ab4 */    cbz r2, .L_01b00
.L_01ab6:
/* 01ab6 */    ands r1, r3, #1
/* 01aba */    beq .L_01acc
/* 01abc */    ldr r1, [r4, #0x14]
/* 01abe */    movs r0, #0
/* 01ac0 */    rsbs r1, r1, #0
/* 01ac2 */    str r0, [r4, #8]
/* 01ac4 */    str r1, [r4, #0x18]
/* 01ac6 */    cbz r2, .L_01ad8
.L_01ac8:
/* 01ac8 */    movs r0, #0
.L_01aca:
/* 01aca */    pop {r3, r4, r5, pc}
.L_01acc:
/* 01acc */    lsls r0, r3, #0x1e
/* 01ace */    it pl
/* 01ad0 */    ldrpl r1, [r4, #0x14]
/* 01ad2 */    str r1, [r4, #8]
/* 01ad4 */    cmp r2, #0
/* 01ad6 */    bne .L_01ac8
.L_01ad8:
/* 01ad8 */    lsls r1, r3, #0x18
/* 01ada */    it pl
/* 01adc */    movpl r0, r2
/* 01ade */    bpl .L_01aca
/* 01ae0 */    orr r3, r3, #0x40
/* 01ae4 */    strh r3, [r4, #0xc]
.L_01ae6:
/* 01ae6 */    mov.w r0, #-1
/* 01aea */    pop {r3, r4, r5, pc}
.L_01aec:
/* 01aec */    lsls r1, r3, #0x1b
/* 01aee */    bpl .L_01b4a
/* 01af0 */    lsls r2, r3, #0x1d
/* 01af2 */    bmi .L_01b1a
/* 01af4 */    ldr r2, [r4, #0x10]
.L_01af6:
/* 01af6 */    orr r3, r3, #8
/* 01afa */    strh r3, [r4, #0xc]
/* 01afc */    cmp r2, #0
/* 01afe */    bne .L_01ab6
.L_01b00:
/* 01b00 */    and r1, r3, #0x280
/* 01b04 */    cmp.w r1, #0x200
/* 01b08 */    beq .L_01ab6
/* 01b0a */    mov r1, r4
/* 01b0c */    mov r0, r5
/* 01b0e */    bl fn_01f08
/* 01b12 */    ldrsh.w r3, [r4, #0xc]
/* 01b16 */    ldr r2, [r4, #0x10]
/* 01b18 */    b .L_01ab6
.L_01b1a:
/* 01b1a */    ldr r1, [r4, #0x34]
/* 01b1c */    cbz r1, .L_01b34
/* 01b1e */    add.w r2, r4, #0x44
/* 01b22 */    cmp r1, r2
/* 01b24 */    beq .L_01b30
/* 01b26 */    mov r0, r5
/* 01b28 */    bl fn_00b78
/* 01b2c */    ldrsh.w r3, [r4, #0xc]
.L_01b30:
/* 01b30 */    movs r2, #0
/* 01b32 */    str r2, [r4, #0x34]
.L_01b34:
/* 01b34 */    ldr r2, [r4, #0x10]
/* 01b36 */    movs r1, #0
/* 01b38 */    strd r2, r1, [r4]
/* 01b3c */    bic r3, r3, #0x24
/* 01b40 */    b .L_01af6
.L_01b42:
/* 01b42 */    mov r0, r3
/* 01b44 */    bl fn_01580
/* 01b48 */    b .L_01aaa
.L_01b4a:
/* 01b4a */    movs r2, #9
/* 01b4c */    orr r3, r3, #0x40
/* 01b50 */    str r2, [r5]
/* 01b52 */    strh r3, [r4, #0xc]
/* 01b54 */    b .L_01ae6
/* 01b56 */    nop /* alignment */
pool_01b58:
/* 01b58 */    .word 0x20000c00

fn_01b5c:
/* 01b5c */    cmp r0, r1
/* 01b5e */    bls .L_01b7e
/* 01b60 */    adds r3, r1, r2
/* 01b62 */    cmp r3, r0
/* 01b64 */    bls .L_01b7e
/* 01b66 */    add.w ip, r0, r2
/* 01b6a */    cmp r2, #0
/* 01b6c */    beq .L_01c4c
/* 01b6e */    mov r2, ip
.L_01b70:
/* 01b70 */    ldrb ip, [r3, #-0x1]!
/* 01b74 */    strb ip, [r2, #-0x1]!
/* 01b78 */    cmp r1, r3
/* 01b7a */    bne .L_01b70
/* 01b7c */    bx lr
.L_01b7e:
/* 01b7e */    cmp r2, #0xf
/* 01b80 */    bhi .L_01ba2
/* 01b82 */    mov r3, r0
/* 01b84 */    add.w ip, r2, #-1
/* 01b88 */    cmp r2, #0
/* 01b8a */    beq .L_01c4c
.L_01b8c:
/* 01b8c */    add.w ip, ip, #1
/* 01b90 */    subs r3, #1
/* 01b92 */    add ip, r1
.L_01b94:
/* 01b94 */    ldrb r2, [r1], #1
/* 01b98 */    strb r2, [r3, #1]!
/* 01b9c */    cmp r1, ip
/* 01b9e */    bne .L_01b94
/* 01ba0 */    bx lr
.L_01ba2:
/* 01ba2 */    orr.w r3, r0, r1
/* 01ba6 */    lsls r3, r3, #0x1e
/* 01ba8 */    bne .L_01c4e
/* 01baa */    sub.w r3, r2, #0x10
/* 01bae */    push {r4, r5, r6, lr}
/* 01bb0 */    add.w ip, r1, #0x20
/* 01bb4 */    bic r5, r3, #0xf
/* 01bb8 */    add.w lr, r1, #0x10
/* 01bbc */    add.w r4, r0, #0x10
/* 01bc0 */    add ip, r5
/* 01bc2 */    lsrs r3, r3, #4
.L_01bc4:
/* 01bc4 */    ldr r5, [lr, #-0x10]
/* 01bc8 */    str r5, [r4, #-0x10]
/* 01bcc */    ldr r5, [lr, #-0xc]
/* 01bd0 */    str r5, [r4, #-0xc]
/* 01bd4 */    ldr r5, [lr, #-0x8]
/* 01bd8 */    str r5, [r4, #-0x8]
/* 01bdc */    ldr r5, [lr, #-0x4]
/* 01be0 */    str r5, [r4, #-0x4]
/* 01be4 */    add.w lr, lr, #0x10
/* 01be8 */    cmp lr, ip
/* 01bea */    add.w r4, r4, #0x10
/* 01bee */    bne .L_01bc4
/* 01bf0 */    adds r3, #1
/* 01bf2 */    tst.w r2, #0xc
/* 01bf6 */    add.w r1, r1, r3, lsl #4
/* 01bfa */    and r4, r2, #0xf
/* 01bfe */    add.w r3, r0, r3, lsl #4
/* 01c02 */    beq .L_01c56
/* 01c04 */    subs r4, #4
/* 01c06 */    bic r6, r4, #3
/* 01c0a */    lsr.w ip, r4, #2
/* 01c0e */    add r6, r3
/* 01c10 */    subs r4, r3, #4
/* 01c12 */    mov lr, r1
.L_01c14:
/* 01c14 */    ldr r5, [lr], #4
/* 01c18 */    str r5, [r4, #4]!
/* 01c1c */    cmp r4, r6
/* 01c1e */    bne .L_01c14
/* 01c20 */    add.w r4, ip, #1
/* 01c24 */    and r2, r2, #3
/* 01c28 */    add.w r3, r3, r4, lsl #2
/* 01c2c */    add.w r1, r1, r4, lsl #2
.L_01c30:
/* 01c30 */    add.w ip, r2, #-1
/* 01c34 */    cbz r2, .L_01c4a
/* 01c36 */    add.w ip, ip, #1
/* 01c3a */    subs r3, #1
/* 01c3c */    add ip, r1
.L_01c3e:
/* 01c3e */    ldrb r2, [r1], #1
/* 01c42 */    strb r2, [r3, #1]!
/* 01c46 */    cmp r1, ip
/* 01c48 */    bne .L_01c3e
.L_01c4a:
/* 01c4a */    pop {r4, r5, r6, pc}
.L_01c4c:
/* 01c4c */    bx lr
.L_01c4e:
/* 01c4e */    add.w ip, r2, #-1
/* 01c52 */    mov r3, r0
/* 01c54 */    b .L_01b8c
.L_01c56:
/* 01c56 */    mov r2, r4
/* 01c58 */    b .L_01c30
/* 01c5a */    nop /* alignment */
/* 01c5c */    .space 2, 0
/* 01c5e */    .space 2, 0

fn_01c60:
/* 01c60 */    and r1, r1, #0xff
/* 01c64 */    cmp r2, #0x10
/* 01c66 */    blt .L_01cc0
/* 01c68 */    tst.w r0, #7
/* 01c6c */    beq .L_01c80
.L_01c6e:
/* 01c6e */    ldrb r3, [r0], #1
/* 01c72 */    subs r2, #1
/* 01c74 */    cmp r3, r1
/* 01c76 */    beq .L_01cd4
/* 01c78 */    tst.w r0, #7
/* 01c7c */    cbz r2, .L_01cd0
/* 01c7e */    bne .L_01c6e
.L_01c80:
/* 01c80 */    push {r4, r5, r6, r7}
/* 01c82 */    orr.w r1, r1, r1, lsl #8
/* 01c86 */    orr.w r1, r1, r1, lsl #16
/* 01c8a */    bic r4, r2, #7
/* 01c8e */    mvns r7, #0
/* 01c92 */    movs r3, #0
.L_01c94:
/* 01c94 */    ldrd r5, r6, [r0], #8
/* 01c98 */    subs r4, #8
/* 01c9a */    eor.w r5, r5, r1
/* 01c9e */    eor.w r6, r6, r1
/* 01ca2 */    uadd8 r5, r5, r7
/* 01ca6 */    sel r5, r3, r7
/* 01caa */    uadd8 r6, r6, r7
/* 01cae */    sel r6, r5, r7
/* 01cb2 */    cbnz r6, .L_01cd8
/* 01cb4 */    bne .L_01c94
/* 01cb6 */    pop {r4, r5, r6, r7}
/* 01cb8 */    and r1, r1, #0xff
/* 01cbc */    and r2, r2, #7
.L_01cc0:
/* 01cc0 */    cbz r2, .L_01cd0
.L_01cc2:
/* 01cc2 */    ldrb r3, [r0], #1
/* 01cc6 */    subs r2, #1
/* 01cc8 */    eor.w r3, r3, r1
/* 01ccc */    cbz r3, .L_01cd4
/* 01cce */    bne .L_01cc2
.L_01cd0:
/* 01cd0 */    movs r0, #0
/* 01cd2 */    bx lr
.L_01cd4:
/* 01cd4 */    subs r0, #1
/* 01cd6 */    bx lr
.L_01cd8:
/* 01cd8 */    cmp r5, #0
/* 01cda */    itte eq
/* 01cdc */    moveq r5, r6
/* 01cde */    subeq r0, #3
/* 01ce0 */    subne r0, #7
/* 01ce2 */    tst.w r5, #1
/* 01ce6 */    bne .L_01cf8
/* 01ce8 */    adds r0, #1
/* 01cea */    tst.w r5, #0x100
/* 01cee */    ittt eq
/* 01cf0 */    addeq r0, #1
/* 01cf2 */    tsteq.w r5, #0x18000
/* 01cf6 */    addeq r0, #1
.L_01cf8:
/* 01cf8 */    pop {r4, r5, r6, r7}
/* 01cfa */    subs r0, #1
/* 01cfc */    bx lr
/* 01cfe */    nop /* alignment */

fn_01d00:
/* 01d00 */    push.w {r4, r5, r6, r7, r8, lr}
/* 01d04 */    mov r4, r2
/* 01d06 */    cbz r1, .L_01d5a
/* 01d08 */    cbz r2, .L_01d4e
/* 01d0a */    mov r6, r0
/* 01d0c */    mov r5, r1
/* 01d0e */    bl fn_0201c
/* 01d12 */    cmp r4, r0
/* 01d14 */    mov r7, r0
/* 01d16 */    bhi .L_01d1e
/* 01d18 */    cmp.w r4, r0, lsr #1
/* 01d1c */    bhi .L_01d46
.L_01d1e:
/* 01d1e */    mov r1, r4
/* 01d20 */    mov r0, r6
/* 01d22 */    bl fn_009f4
/* 01d26 */    mov r8, r0
/* 01d28 */    cbz r0, .L_01d40
/* 01d2a */    cmp r4, r7
/* 01d2c */    mov r2, r4
/* 01d2e */    mov r1, r5
/* 01d30 */    it hs
/* 01d32 */    movhs r2, r7
/* 01d34 */    bl lib_memcpy
/* 01d38 */    mov r1, r5
/* 01d3a */    mov r0, r6
/* 01d3c */    bl fn_00b78
.L_01d40:
/* 01d40 */    mov r0, r8
/* 01d42 */    pop.w {r4, r5, r6, r7, r8, pc}
.L_01d46:
/* 01d46 */    mov r8, r5
/* 01d48 */    mov r0, r8
/* 01d4a */    pop.w {r4, r5, r6, r7, r8, pc}
.L_01d4e:
/* 01d4e */    mov r8, r4
/* 01d50 */    bl fn_00b78
/* 01d54 */    mov r0, r8
/* 01d56 */    pop.w {r4, r5, r6, r7, r8, pc}
.L_01d5a:
/* 01d5a */    pop.w {r4, r5, r6, r7, r8, lr}
/* 01d5e */    mov r1, r2
/* 01d60 */    b.w fn_009f4

fn_01d64:
/* 01d64 */    ldrsh.w r3, [r1, #0xc]
/* 01d68 */    push.w {r4, r5, r6, r7, r8, lr}
/* 01d6c */    lsls r6, r3, #0x1c
/* 01d6e */    mov r4, r1
/* 01d70 */    mov r8, r0
/* 01d72 */    bmi .L_01df0
/* 01d74 */    ldr r2, [r1, #4]
/* 01d76 */    cmp r2, #0
/* 01d78 */    ble .L_01e28
.L_01d7a:
/* 01d7a */    ldr r5, [r4, #0x2c]
/* 01d7c */    cmp r5, #0
/* 01d7e */    beq .L_01dea
/* 01d80 */    movs r2, #0
/* 01d82 */    ldr.w r6, [r8]
/* 01d86 */    str.w r2, [r8]
/* 01d8a */    ands r2, r3, #0x1000
/* 01d8e */    ldr r1, [r4, #0x20]
/* 01d90 */    bne .L_01e42
/* 01d92 */    movs r3, #1
/* 01d94 */    mov r0, r8
/* 01d96 */    blx r5
/* 01d98 */    adds r5, r0, #1
/* 01d9a */    mov r2, r0
/* 01d9c */    beq .L_01e6c
.L_01d9e:
/* 01d9e */    ldrsh.w r3, [r4, #0xc]
/* 01da2 */    ldr r5, [r4, #0x2c]
/* 01da4 */    ldr r1, [r4, #0x20]
.L_01da6:
/* 01da6 */    lsls r0, r3, #0x1d
/* 01da8 */    bpl .L_01db6
/* 01daa */    ldr r3, [r4, #4]
/* 01dac */    subs r2, r2, r3
/* 01dae */    ldr r3, [r4, #0x34]
/* 01db0 */    cbz r3, .L_01db6
/* 01db2 */    ldr r3, [r4, #0x40]
/* 01db4 */    subs r2, r2, r3
.L_01db6:
/* 01db6 */    movs r3, #0
/* 01db8 */    mov r0, r8
/* 01dba */    blx r5
/* 01dbc */    adds r3, r0, #1
/* 01dbe */    beq .L_01e46
/* 01dc0 */    movs r3, #0
/* 01dc2 */    str r3, [r4, #4]
/* 01dc4 */    ldr r3, [r4, #0x10]
/* 01dc6 */    str r3, [r4]
/* 01dc8 */    ldrh r3, [r4, #0xc]
/* 01dca */    lsls r7, r3, #0x13
/* 01dcc */    bpl .L_01dd0
.L_01dce:
/* 01dce */    str r0, [r4, #0x54]
.L_01dd0:
/* 01dd0 */    ldr r1, [r4, #0x34]
/* 01dd2 */    str.w r6, [r8]
/* 01dd6 */    cbz r1, .L_01dea
/* 01dd8 */    add.w r3, r4, #0x44
/* 01ddc */    cmp r1, r3
/* 01dde */    beq .L_01de6
/* 01de0 */    mov r0, r8
/* 01de2 */    bl fn_00b78
.L_01de6:
/* 01de6 */    movs r3, #0
/* 01de8 */    str r3, [r4, #0x34]
.L_01dea:
/* 01dea */    movs r0, #0
/* 01dec */    pop.w {r4, r5, r6, r7, r8, pc}
.L_01df0:
/* 01df0 */    ldr r6, [r1, #0x10]
/* 01df2 */    cmp r6, #0
/* 01df4 */    beq .L_01dea
/* 01df6 */    lsls r3, r3, #0x1e
/* 01df8 */    ldr r5, [r1]
/* 01dfa */    it eq
/* 01dfc */    ldreq r3, [r1, #0x14]
/* 01dfe */    str r6, [r1]
/* 01e00 */    it ne
/* 01e02 */    movne r3, #0
/* 01e04 */    subs r5, r5, r6
/* 01e06 */    str r3, [r1, #8]
/* 01e08 */    b .L_01e22
.L_01e0a:
/* 01e0a */    mov r3, r5
/* 01e0c */    mov r2, r6
/* 01e0e */    ldr r1, [r4, #0x20]
/* 01e10 */    ldr r7, [r4, #0x28]
/* 01e12 */    mov r0, r8
/* 01e14 */    blx r7
/* 01e16 */    subs.w ip, r0, #0
/* 01e1a */    sub.w r5, r5, ip
/* 01e1e */    add r6, ip
/* 01e20 */    ble .L_01e30
.L_01e22:
/* 01e22 */    cmp r5, #0
/* 01e24 */    bgt .L_01e0a
/* 01e26 */    b .L_01dea
.L_01e28:
/* 01e28 */    ldr r2, [r1, #0x40]
/* 01e2a */    cmp r2, #0
/* 01e2c */    bgt .L_01d7a
/* 01e2e */    b .L_01dea
.L_01e30:
/* 01e30 */    ldrsh.w r3, [r4, #0xc]
.L_01e34:
/* 01e34 */    orr r3, r3, #0x40
/* 01e38 */    strh r3, [r4, #0xc]
/* 01e3a */    mov.w r0, #-1
/* 01e3e */    pop.w {r4, r5, r6, r7, r8, pc}
.L_01e42:
/* 01e42 */    ldr r2, [r4, #0x54]
/* 01e44 */    b .L_01da6
.L_01e46:
/* 01e46 */    ldr.w r1, [r8]
/* 01e4a */    ldrsh.w r3, [r4, #0xc]
/* 01e4e */    cmp r1, #0x1d
/* 01e50 */    bhi .L_01e34
/* 01e52 */    ldr r2, pool_01e84
/* 01e54 */    lsrs r2, r1
/* 01e56 */    lsls r5, r2, #0x1f
/* 01e58 */    bpl .L_01e34
/* 01e5a */    ldr r2, [r4, #0x10]
/* 01e5c */    str r2, [r4]
/* 01e5e */    movs r2, #0
/* 01e60 */    str r2, [r4, #4]
/* 01e62 */    lsls r2, r3, #0x13
/* 01e64 */    bpl .L_01dd0
/* 01e66 */    cmp r1, #0
/* 01e68 */    beq .L_01dce
/* 01e6a */    b .L_01dd0
.L_01e6c:
/* 01e6c */    ldr.w r3, [r8]
/* 01e70 */    cmp r3, #0
/* 01e72 */    beq .L_01d9e
/* 01e74 */    cmp r3, #0x1d
/* 01e76 */    beq .L_01e7c
/* 01e78 */    cmp r3, #0x16
/* 01e7a */    bne .L_01e30
.L_01e7c:
/* 01e7c */    str.w r6, [r8]
/* 01e80 */    b .L_01dea
/* 01e82 */    nop /* alignment */
pool_01e84:
/* 01e84 */    .word 0x20400001

fn_01e88:
/* 01e88 */    push {r3, r4, r5, lr}
/* 01e8a */    ldr r3, [r1, #0x10]
/* 01e8c */    cbz r3, .L_01ec2
/* 01e8e */    mov r4, r1
/* 01e90 */    mov r5, r0
/* 01e92 */    cbz r0, .L_01e98
/* 01e94 */    ldr r3, [r0, #0x20]
/* 01e96 */    cbz r3, .L_01ec8
.L_01e98:
/* 01e98 */    ldrsh.w r3, [r4, #0xc]
/* 01e9c */    cbz r3, .L_01ec2
/* 01e9e */    ldr r2, [r4, #0x64]
/* 01ea0 */    lsls r0, r2, #0x1f
/* 01ea2 */    bmi .L_01ea8
/* 01ea4 */    lsls r1, r3, #0x16
/* 01ea6 */    bpl .L_01ece
.L_01ea8:
/* 01ea8 */    mov r0, r5
/* 01eaa */    mov r1, r4
/* 01eac */    bl fn_01d64
/* 01eb0 */    ldr r3, [r4, #0x64]
/* 01eb2 */    lsls r2, r3, #0x1f
/* 01eb4 */    mov r5, r0
/* 01eb6 */    bmi .L_01ebe
/* 01eb8 */    ldrh r3, [r4, #0xc]
/* 01eba */    lsls r3, r3, #0x16
/* 01ebc */    bpl .L_01ed6
.L_01ebe:
/* 01ebe */    mov r0, r5
/* 01ec0 */    pop {r3, r4, r5, pc}
.L_01ec2:
/* 01ec2 */    movs r5, #0
/* 01ec4 */    mov r0, r5
/* 01ec6 */    pop {r3, r4, r5, pc}
.L_01ec8:
/* 01ec8 */    bl fn_01580
/* 01ecc */    b .L_01e98
.L_01ece:
/* 01ece */    ldr r0, [r4, #0x58]
/* 01ed0 */    bl fn_00b64
/* 01ed4 */    b .L_01ea8
.L_01ed6:
/* 01ed6 */    ldr r0, [r4, #0x58]
/* 01ed8 */    bl fn_00b74
/* 01edc */    b .L_01ebe
/* 01ede */    nop /* alignment */

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_01ee0:
/* 01ee0 */    mov r1, r0
/* 01ee2 */    cbz r0, .L_01eec
/* 01ee4 */    ldr r3, pool_01ef8
/* 01ee6 */    ldr r0, [r3]
/* 01ee8 */    b.w fn_01e88
.L_01eec:
/* 01eec */    ldr r2, pool_01efc
/* 01eee */    ldr r1, pool_01f00
/* 01ef0 */    ldr r0, pool_01f04
/* 01ef2 */    b.w fn_01920
/* 01ef6 */    nop /* alignment */
pool_01ef8:
/* 01ef8 */    .word 0x20000c00
pool_01efc:
/* 01efc */    .word 0x20000c50
pool_01f00:
/* 01f00 */    .word fn_01e88 + 1
pool_01f04:
/* 01f04 */    .word 0x20000c04

fn_01f08:
/* 01f08 */    push {r4, r5, r6, lr}
/* 01f0a */    ldrsh.w r3, [r1, #0xc]
/* 01f0e */    mov r4, r1
/* 01f10 */    lsls r1, r3, #0x1e
/* 01f12 */    sub sp, #0x58
/* 01f14 */    bpl .L_01f26
/* 01f16 */    add.w r3, r4, #0x47
/* 01f1a */    movs r2, #1
/* 01f1c */    strd r3, r2, [r4, #0x10]
/* 01f20 */    str r3, [r4]
.L_01f22:
/* 01f22 */    add sp, #0x58
/* 01f24 */    pop {r4, r5, r6, pc}
.L_01f26:
/* 01f26 */    ldrsh.w r1, [r4, #0xe]
/* 01f2a */    cmp r1, #0
/* 01f2c */    mov r5, r0
/* 01f2e */    blt .L_01f84
/* 01f30 */    mov r2, sp
/* 01f32 */    bl fn_10bf6
/* 01f36 */    cmp r0, #0
/* 01f38 */    blt .L_01f80
/* 01f3a */    mov.w r1, #0x400
/* 01f3e */    mov r0, r5
/* 01f40 */    ldr r6, [sp, #4]
/* 01f42 */    bl fn_009f4
/* 01f46 */    cbz r0, .L_01fac
/* 01f48 */    ldrh r3, [r4, #0xc]
/* 01f4a */    str r0, [r4]
/* 01f4c */    orr r3, r3, #0x80
/* 01f50 */    and r6, r6, #0xf000
/* 01f54 */    strh r3, [r4, #0xc]
/* 01f56 */    cmp.w r6, #0x2000
/* 01f5a */    mov.w r3, #0x400
/* 01f5e */    strd r0, r3, [r4, #0x10]
/* 01f62 */    bne .L_01f22
/* 01f64 */    ldrsh.w r1, [r4, #0xe]
/* 01f68 */    mov r0, r5
/* 01f6a */    bl fn_10c0e
/* 01f6e */    cmp r0, #0
/* 01f70 */    beq .L_01f22
/* 01f72 */    ldrh r3, [r4, #0xc]
/* 01f74 */    bic r3, r3, #3
/* 01f78 */    orr r3, r3, #1
/* 01f7c */    strh r3, [r4, #0xc]
/* 01f7e */    b .L_01f22
.L_01f80:
/* 01f80 */    ldrsh.w r3, [r4, #0xc]
.L_01f84:
/* 01f84 */    tst.w r3, #0x80
/* 01f88 */    ite ne
/* 01f8a */    movne r6, #0x40
/* 01f8c */    moveq.w r6, #0x400
/* 01f90 */    mov r1, r6
/* 01f92 */    mov r0, r5
/* 01f94 */    bl fn_009f4
/* 01f98 */    cbz r0, .L_01fac
/* 01f9a */    ldrh r3, [r4, #0xc]
/* 01f9c */    str r0, [r4]
/* 01f9e */    orr r3, r3, #0x80
/* 01fa2 */    strd r0, r6, [r4, #0x10]
/* 01fa6 */    strh r3, [r4, #0xc]
/* 01fa8 */    add sp, #0x58
/* 01faa */    pop {r4, r5, r6, pc}
.L_01fac:
/* 01fac */    ldrsh.w r3, [r4, #0xc]
/* 01fb0 */    lsls r2, r3, #0x16
/* 01fb2 */    bmi .L_01f22
/* 01fb4 */    bic r3, r3, #3
/* 01fb8 */    add.w r2, r4, #0x47
/* 01fbc */    orr r3, r3, #2
/* 01fc0 */    movs r1, #1
/* 01fc2 */    strd r2, r1, [r4, #0x10]
/* 01fc6 */    strh r3, [r4, #0xc]
/* 01fc8 */    str r2, [r4]
/* 01fca */    b .L_01f22

/* Inferred entry. Dispatch or reachability not confirmed. */
fn_01fcc:
/* 01fcc */    push {r4, r5, r6, lr}
/* 01fce */    mov r4, r1
/* 01fd0 */    ldrsh.w r1, [r1, #0xe]
/* 01fd4 */    cmp r1, #0
/* 01fd6 */    sub sp, #0x58
/* 01fd8 */    mov r5, r2
/* 01fda */    mov r6, r3
/* 01fdc */    blt .L_01ffe
/* 01fde */    mov r2, sp
/* 01fe0 */    bl fn_10bf6
/* 01fe4 */    cmp r0, #0
/* 01fe6 */    blt .L_01ffe
/* 01fe8 */    ldr r3, [sp, #4]
/* 01fea */    and r3, r3, #0xf000
/* 01fee */    sub.w r3, r3, #0x2000
/* 01ff2 */    clz r3, r3
/* 01ff6 */    mov.w r2, #0x400
/* 01ffa */    lsrs r3, r3, #5
/* 01ffc */    b .L_02010
.L_01ffe:
/* 01ffe */    ldrh r2, [r4, #0xc]
/* 02000 */    tst.w r2, #0x80
/* 02004 */    mov.w r3, #0
/* 02008 */    ite ne
/* 0200a */    movne r2, #0x40
/* 0200c */    moveq.w r2, #0x400
.L_02010:
/* 02010 */    movs r0, #0
/* 02012 */    str r3, [r6]
/* 02014 */    str r2, [r5]
/* 02016 */    add sp, #0x58
/* 02018 */    pop {r4, r5, r6, pc}
/* 0201a */    nop /* alignment */

fn_0201c:
/* 0201c */    ldr r3, [r1, #-0x4]
/* 02020 */    subs r0, r3, #4
/* 02022 */    cmp r3, #0
/* 02024 */    itt lt
/* 02026 */    ldrlt r3, [r1, r0]
/* 02028 */    addlt r0, r0, r3
/* 0202a */    bx lr
