/* CM42F Thumb code. Left column is the application-relative offset. */

register_host_driver:
/* 0c728 */    ldr r3, pool_0c730
/* 0c72a */    str r0, [r3]
/* 0c72c */    bx lr
/* 0c72e */    nop /* alignment */
pool_0c730:
/* 0c730 */    .word 0x200031bc

fn_0c734:
/* 0c734 */    ldr r3, pool_0c744
/* 0c736 */    ldr r3, [r3]
/* 0c738 */    cbz r3, .L_0c740
/* 0c73a */    ldr r3, [r3]
/* 0c73c */    cbz r3, .L_0c740
/* 0c73e */    bx r3
.L_0c740:
/* 0c740 */    movs r0, #0
/* 0c742 */    bx lr
pool_0c744:
/* 0c744 */    .word 0x200031bc

fn_0c748:
/* 0c748 */    push {r3, lr}
/* 0c74a */    bl fn_0c734
/* 0c74e */    pop {r3, pc}

host_keyboard:
/* 0c750 */    ldr r2, pool_0c764
/* 0c752 */    ldr r2, [r2]
/* 0c754 */    cbz r2, .L_0c760
/* 0c756 */    ldr r2, [r2, #4]
/* 0c758 */    cbz r2, .L_0c760
/* 0c75a */    movs r1, #1
/* 0c75c */    strb r1, [r0]
/* 0c75e */    bx r2
.L_0c760:
/* 0c760 */    bx lr
/* 0c762 */    nop /* alignment */
pool_0c764:
/* 0c764 */    .word 0x200031bc

host_mouse:
/* 0c768 */    ldr r2, pool_0c77c
/* 0c76a */    ldr r2, [r2]
/* 0c76c */    cbz r2, .L_0c778
/* 0c76e */    ldr r2, [r2, #0xc]
/* 0c770 */    cbz r2, .L_0c778
/* 0c772 */    movs r1, #2
/* 0c774 */    strb r1, [r0]
/* 0c776 */    bx r2
.L_0c778:
/* 0c778 */    bx lr
/* 0c77a */    nop /* alignment */
pool_0c77c:
/* 0c77c */    .word 0x200031bc

host_system:
/* 0c780 */    ldr r3, pool_0c7b0
/* 0c782 */    push {r0, r1, r2, lr}
/* 0c784 */    ldrh r2, [r3]
/* 0c786 */    cmp r2, r0
/* 0c788 */    beq .L_0c7aa
/* 0c78a */    strh r0, [r3]
/* 0c78c */    ldr r3, pool_0c7b4
/* 0c78e */    ldr r3, [r3]
/* 0c790 */    cbz r3, .L_0c7aa
/* 0c792 */    ldr r3, [r3, #0x10]
/* 0c794 */    cbz r3, .L_0c7aa
/* 0c796 */    movs r2, #3
/* 0c798 */    strb.w r0, [sp, #5]
/* 0c79c */    lsrs r0, r0, #8
/* 0c79e */    strb.w r0, [sp, #6]
/* 0c7a2 */    strb.w r2, [sp, #4]
/* 0c7a6 */    add r0, sp, #4
/* 0c7a8 */    blx r3
.L_0c7aa:
/* 0c7aa */    add sp, #0xc
/* 0c7ac */    ldr pc, [sp], #4
pool_0c7b0:
/* 0c7b0 */    .word 0x200031ba
pool_0c7b4:
/* 0c7b4 */    .word 0x200031bc

host_consumer:
/* 0c7b8 */    ldr r3, pool_0c7ec
/* 0c7ba */    push {r0, r1, r2, lr}
/* 0c7bc */    ldrh r2, [r3]
/* 0c7be */    cmp r2, r0
/* 0c7c0 */    beq .L_0c7e4
/* 0c7c2 */    strh r0, [r3]
/* 0c7c4 */    ldr r3, pool_0c7f0
/* 0c7c6 */    ldr r3, [r3]
/* 0c7c8 */    cbz r3, .L_0c7e4
/* 0c7ca */    ldr r3, [r3, #0x10]
/* 0c7cc */    cbz r3, .L_0c7e4
/* 0c7ce */    movs r2, #4
/* 0c7d0 */    strb.w r0, [sp, #5]
/* 0c7d4 */    lsrs r0, r0, #8
/* 0c7d6 */    strb.w r0, [sp, #6]
/* 0c7da */    strb.w r2, [sp, #4]
/* 0c7de */    add.w r0, sp, r2
/* 0c7e2 */    blx r3
.L_0c7e4:
/* 0c7e4 */    add sp, #0xc
/* 0c7e6 */    ldr pc, [sp], #4
/* 0c7ea */    nop /* alignment */
pool_0c7ec:
/* 0c7ec */    .word 0x200031b8
pool_0c7f0:
/* 0c7f0 */    .word 0x200031bc
.L_0c7f4:
/* 0c7f4 */    ldr r3, pool_0c804
/* 0c7f6 */    ldr r3, [r3]
/* 0c7f8 */    cbz r3, .L_0c800
/* 0c7fa */    ldr r3, [r3, #0x14]
/* 0c7fc */    cbz r3, .L_0c800
/* 0c7fe */    bx r3
.L_0c800:
/* 0c800 */    bx lr
/* 0c802 */    nop /* alignment */
pool_0c804:
/* 0c804 */    .word 0x200031bc

fn_0c808:
/* 0c808 */    ldr r3, pool_0c824
/* 0c80a */    ldr r3, [r3]
/* 0c80c */    movs r0, #0
/* 0c80e */    adds r2, r3, #3
/* 0c810 */    adds r3, #9
.L_0c812:
/* 0c812 */    ldrb r1, [r2], #1
/* 0c816 */    cbz r1, .L_0c81c
/* 0c818 */    adds r0, #1
/* 0c81a */    uxtb r0, r0
.L_0c81c:
/* 0c81c */    cmp r3, r2
/* 0c81e */    bne .L_0c812
/* 0c820 */    bx lr
/* 0c822 */    nop /* alignment */
pool_0c824:
/* 0c824 */    .word 0x20000df8

fn_0c828:
/* 0c828 */    cbz r0, .L_0c844
/* 0c82a */    ldr r3, pool_0c848
/* 0c82c */    ldr r3, [r3]
/* 0c82e */    adds r2, r3, #2
/* 0c830 */    adds r3, #8
.L_0c832:
/* 0c832 */    ldrb r1, [r2, #1]!
/* 0c836 */    cmp r1, r0
/* 0c838 */    beq .L_0c842
/* 0c83a */    cmp r2, r3
/* 0c83c */    bne .L_0c832
/* 0c83e */    movs r0, #0
/* 0c840 */    bx lr
.L_0c842:
/* 0c842 */    movs r0, #1
.L_0c844:
/* 0c844 */    bx lr
/* 0c846 */    nop /* alignment */
pool_0c848:
/* 0c848 */    .word 0x20000df8
.L_0c84c:
/* 0c84c */    push {r4, r5, lr}
/* 0c84e */    movs r2, #0
/* 0c850 */    adds r4, r0, #2
/* 0c852 */    mov.w r3, #-1
.L_0c856:
/* 0c856 */    ldrb r5, [r4, #1]!
/* 0c85a */    cmp r5, r1
/* 0c85c */    beq .L_0c876
/* 0c85e */    cmp.w r3, #-1
/* 0c862 */    bne .L_0c868
/* 0c864 */    cbnz r5, .L_0c868
/* 0c866 */    sxtb r3, r2
.L_0c868:
/* 0c868 */    adds r2, #1
/* 0c86a */    cmp r2, #6
/* 0c86c */    bne .L_0c856
/* 0c86e */    adds r2, r3, #1
/* 0c870 */    beq .L_0c876
/* 0c872 */    add r0, r3
/* 0c874 */    strb r1, [r0, #3]
.L_0c876:
/* 0c876 */    pop {r4, r5, pc}
.L_0c878:
/* 0c878 */    push {r4, lr}
/* 0c87a */    adds r3, r0, #2
/* 0c87c */    movs r2, #0
/* 0c87e */    adds r0, #8
.L_0c880:
/* 0c880 */    ldrb r4, [r3, #1]!
/* 0c884 */    cmp r4, r1
/* 0c886 */    it eq
/* 0c888 */    strbeq r2, [r3]
/* 0c88a */    cmp r3, r0
/* 0c88c */    bne .L_0c880
/* 0c88e */    pop {r4, pc}

fn_0c890:
/* 0c890 */    ldr r3, pool_0c89c
/* 0c892 */    mov r1, r0
/* 0c894 */    ldr r0, [r3]
/* 0c896 */    b.w .L_0c84c
/* 0c89a */    nop /* alignment */
pool_0c89c:
/* 0c89c */    .word 0x20000df8

fn_0c8a0:
/* 0c8a0 */    ldr r3, pool_0c8ac
/* 0c8a2 */    mov r1, r0
/* 0c8a4 */    ldr r0, [r3]
/* 0c8a6 */    b.w .L_0c878
/* 0c8aa */    nop /* alignment */
pool_0c8ac:
/* 0c8ac */    .word 0x20000df8

fn_0c8b0:
/* 0c8b0 */    ldr r3, pool_0c8c0
/* 0c8b2 */    ldr r0, [r3]
/* 0c8b4 */    movs r2, #6
/* 0c8b6 */    movs r1, #0
/* 0c8b8 */    adds r0, #3
/* 0c8ba */    b.w lib_memset
/* 0c8be */    nop /* alignment */
pool_0c8c0:
/* 0c8c0 */    .word 0x20000df8

fn_0c8c4:
/* 0c8c4 */    ldrb r2, [r0, #1]
/* 0c8c6 */    ldrb r3, [r1, #1]
/* 0c8c8 */    cmp r2, r3
/* 0c8ca */    bne .L_0c908
/* 0c8cc */    ldrsb.w r3, [r0, #2]
/* 0c8d0 */    cbz r3, .L_0c8da
/* 0c8d2 */    ldrsb.w r2, [r1, #2]
/* 0c8d6 */    cmp r2, r3
/* 0c8d8 */    bne .L_0c908
.L_0c8da:
/* 0c8da */    ldrsb.w r3, [r0, #3]
/* 0c8de */    cbz r3, .L_0c8e8
/* 0c8e0 */    ldrsb.w r2, [r1, #3]
/* 0c8e4 */    cmp r2, r3
/* 0c8e6 */    bne .L_0c908
.L_0c8e8:
/* 0c8e8 */    ldrsb.w r3, [r0, #5]
/* 0c8ec */    cbz r3, .L_0c8f6
/* 0c8ee */    ldrsb.w r2, [r1, #5]
/* 0c8f2 */    cmp r2, r3
/* 0c8f4 */    bne .L_0c908
.L_0c8f6:
/* 0c8f6 */    ldrsb.w r0, [r0, #4]
/* 0c8fa */    cbz r0, .L_0c90a
/* 0c8fc */    ldrsb.w r3, [r1, #4]
/* 0c900 */    subs r0, r3, r0
/* 0c902 */    it ne
/* 0c904 */    movne r0, #1
/* 0c906 */    bx lr
.L_0c908:
/* 0c908 */    movs r0, #1
.L_0c90a:
/* 0c90a */    bx lr

fn_0c90c:
/* 0c90c */    sub sp, #8
/* 0c90e */    add sp, #8
/* 0c910 */    bx lr

fn_0c912:
/* 0c912 */    push {r0, r1, r2, lr}
/* 0c914 */    bl fn_0c90c
/* 0c918 */    add sp, #0xc
/* 0c91a */    ldr pc, [sp], #4
/* 0c91e */    .space 2, 0

fn_0c920:
/* 0c920 */    push {r0, r1, r2, lr}
/* 0c922 */    ldr r1, pool_0c940
/* 0c924 */    movs r2, #4
/* 0c926 */    adds r0, #1
/* 0c928 */    strb r0, [r1, #3]
/* 0c92a */    add.w r0, sp, r2
/* 0c92e */    bl lib_memcpy
/* 0c932 */    ldr r0, [sp, #4]
/* 0c934 */    bl fn_0c912
/* 0c938 */    add sp, #0xc
/* 0c93a */    ldr pc, [sp], #4
/* 0c93e */    nop /* alignment */
pool_0c940:
/* 0c940 */    .word 0x20000e1d

fn_0c944:
/* 0c944 */    push {r0, r1, r2, lr}
/* 0c946 */    ldr r1, pool_0c964
/* 0c948 */    movs r2, #4
/* 0c94a */    movs r3, #3
/* 0c94c */    add.w r0, sp, r2
/* 0c950 */    strb r3, [r1, #3]
/* 0c952 */    bl lib_memcpy
/* 0c956 */    ldr r0, [sp, #4]
/* 0c958 */    bl fn_0c912
/* 0c95c */    add sp, #0xc
/* 0c95e */    ldr pc, [sp], #4
/* 0c962 */    nop /* alignment */
pool_0c964:
/* 0c964 */    .word 0x20000e1d

fn_0c968:
/* 0c968 */    b.w fn_0c920

fn_0c96c:
/* 0c96c */    push {r0, r1, r2, lr}
/* 0c96e */    ldr r1, pool_0c98c
/* 0c970 */    movs r2, #4
/* 0c972 */    movs r3, #1
/* 0c974 */    add.w r0, sp, r2
/* 0c978 */    strb r3, [r1, #3]
/* 0c97a */    bl lib_memcpy
/* 0c97e */    ldr r0, [sp, #4]
/* 0c980 */    bl fn_0c912
/* 0c984 */    add sp, #0xc
/* 0c986 */    ldr pc, [sp], #4
/* 0c98a */    nop /* alignment */
pool_0c98c:
/* 0c98c */    .word 0x20000e1d
.L_0c990:
/* 0c990 */    b.w fn_0c96c

fn_0c994:
/* 0c994 */    push {r0, r1, r2, lr}
/* 0c996 */    subs r0, #0
/* 0c998 */    ldr r1, pool_0c9b8
/* 0c99a */    it ne
/* 0c99c */    movne r0, #1
/* 0c99e */    movs r2, #4
/* 0c9a0 */    strb r0, [r1, #2]
/* 0c9a2 */    add.w r0, sp, r2
/* 0c9a6 */    bl lib_memcpy
/* 0c9aa */    ldr r0, [sp, #4]
/* 0c9ac */    bl fn_0c912
/* 0c9b0 */    add sp, #0xc
/* 0c9b2 */    ldr pc, [sp], #4
/* 0c9b6 */    nop /* alignment */
pool_0c9b8:
/* 0c9b8 */    .word 0x20000e1d

fn_0c9bc:
/* 0c9bc */    ldr r3, pool_0c9c4
/* 0c9be */    ldrb r0, [r3, #2]
/* 0c9c0 */    bx lr
/* 0c9c2 */    nop /* alignment */
pool_0c9c4:
/* 0c9c4 */    .word 0x20000e1d
.L_0c9c8:
/* 0c9c8 */    push {r0, r1, r2, lr}
/* 0c9ca */    ldr r1, pool_0c9e4
/* 0c9cc */    movs r2, #4
/* 0c9ce */    strb r0, [r1, #1]
/* 0c9d0 */    add.w r0, sp, r2
/* 0c9d4 */    bl lib_memcpy
/* 0c9d8 */    ldr r0, [sp, #4]
/* 0c9da */    bl fn_0c912
/* 0c9de */    add sp, #0xc
/* 0c9e0 */    ldr pc, [sp], #4
pool_0c9e4:
/* 0c9e4 */    .word 0x20000e1d

fn_0c9e8:
/* 0c9e8 */    ldr r3, pool_0c9f0
/* 0c9ea */    ldrb r0, [r3, #1]
/* 0c9ec */    bx lr
/* 0c9ee */    nop /* alignment */
pool_0c9f0:
/* 0c9f0 */    .word 0x20000e1d

fn_0c9f4:
/* 0c9f4 */    push {r0, r1, r2, lr}
/* 0c9f6 */    ldr r1, pool_0ca10
/* 0c9f8 */    movs r2, #4
/* 0c9fa */    strb r0, [r1]
/* 0c9fc */    add.w r0, sp, r2
/* 0ca00 */    bl lib_memcpy
/* 0ca04 */    ldr r0, [sp, #4]
/* 0ca06 */    bl fn_0c912
/* 0ca0a */    add sp, #0xc
/* 0ca0c */    ldr pc, [sp], #4
pool_0ca10:
/* 0ca10 */    .word 0x20000e1d

fn_0ca14:
/* 0ca14 */    bx lr

fn_0ca16:
/* 0ca16 */    bx lr

fn_0ca18:
/* 0ca18 */    bx lr

fn_0ca1a:
/* 0ca1a */    push {r3, lr}
/* 0ca1c */    bl fn_0ca18
/* 0ca20 */    pop {r3, pc}

fn_0ca22:
/* 0ca22 */    bx lr
.L_0ca24:
/* 0ca24 */    push {r3, lr}
/* 0ca26 */    bl fn_0ca22
/* 0ca2a */    pop {r3, pc}

fn_0ca2c:
/* 0ca2c */    push {r4, lr}
/* 0ca2e */    bl fn_0ca14
/* 0ca32 */    bl scan_matrix
/* 0ca36 */    bl fn_0ca16
/* 0ca3a */    movs r4, #0
.L_0ca3c:
/* 0ca3c */    uxtb r0, r4
/* 0ca3e */    bl matrix_get_row
/* 0ca42 */    cbnz r0, .L_0ca4c
/* 0ca44 */    adds r4, #1
/* 0ca46 */    cmp r4, #4
/* 0ca48 */    bne .L_0ca3c
.L_0ca4a:
/* 0ca4a */    pop {r4, pc}
.L_0ca4c:
/* 0ca4c */    movs r0, #1
/* 0ca4e */    b .L_0ca4a

elapsed16:
/* 0ca50 */    push {r4, lr}
/* 0ca52 */    mov r4, r0
/* 0ca54 */    bl timer_read16
/* 0ca58 */    subs r0, r0, r4
/* 0ca5a */    uxth r0, r0
/* 0ca5c */    pop {r4, pc}

elapsed32:
/* 0ca5e */    push {r4, lr}
/* 0ca60 */    mov r4, r0
/* 0ca62 */    bl timer_read32
/* 0ca66 */    subs r0, r0, r4
/* 0ca68 */    pop {r4, pc}

platform_init:
/* 0ca6a */    push {r3, lr}
/* 0ca6c */    bl hal_init
/* 0ca70 */    pop.w {r3, lr}
/* 0ca74 */    b.w .L_0d934

fn_0ca78:
/* 0ca78 */    push {r3, lr}
/* 0ca7a */    bl fn_03df0
/* 0ca7e */    pop.w {r3, lr}
/* 0ca82 */    movw r0, #0x6a4
/* 0ca86 */    b.w fn_0dee6

fn_0ca8a:
/* 0ca8a */    push {r3, lr}
/* 0ca8c */    bl fn_056ec
/* 0ca90 */    bl fn_05730
/* 0ca94 */    bl fn_0c8b0
/* 0ca98 */    bl fn_0b970
/* 0ca9c */    movs r0, #0
/* 0ca9e */    bl host_system
/* 0caa2 */    movs r0, #0
/* 0caa4 */    bl host_consumer
/* 0caa8 */    pop.w {r3, lr}
/* 0caac */    b.w .L_03e0c
.L_0cab0:
/* 0cab0 */    push {r3, lr}
/* 0cab2 */    movs r3, #0x30
/* 0cab4 */    msr basepri, r3
/* 0cab8 */    bl fn_0e11a
/* 0cabc */    ldr r3, pool_0cad0
/* 0cabe */    ldr r2, pool_0cad4
/* 0cac0 */    str r0, [r3]
/* 0cac2 */    movs r3, #0
/* 0cac4 */    str r3, [r2]
/* 0cac6 */    ldr r2, pool_0cad8
/* 0cac8 */    str r3, [r2]
/* 0caca */    msr basepri, r3
/* 0cace */    pop {r3, pc}
pool_0cad0:
/* 0cad0 */    .word 0x200031c8
pool_0cad4:
/* 0cad4 */    .word 0x200031c4
pool_0cad8:
/* 0cad8 */    .word 0x200031c0

fn_0cadc:
/* 0cadc */    b.w .L_0cab0

timer_read32:
/* 0cae0 */    push {r4, r5, r6, lr}
/* 0cae2 */    bl fn_0d980
/* 0cae6 */    ldr r6, pool_0cb34
/* 0cae8 */    mov r5, r0
/* 0caea */    bl fn_0e11a
/* 0caee */    ldr r1, pool_0cb38
/* 0caf0 */    ldr r3, [r6]
/* 0caf2 */    ldr r2, [r1]
/* 0caf4 */    subs r4, r0, r3
/* 0caf6 */    cmp r2, r4
/* 0caf8 */    ldr r2, pool_0cb3c
/* 0cafa */    bls .L_0cb12
/* 0cafc */    sub.w r3, r3, #0x10600
/* 0cb00 */    subs r3, #0xe0
/* 0cb02 */    ldr r0, [r2]
/* 0cb04 */    str r3, [r6]
/* 0cb06 */    ldr r3, pool_0cb40
/* 0cb08 */    add.w r4, r4, #0x10600
/* 0cb0c */    add r3, r0
/* 0cb0e */    adds r4, #0xe0
/* 0cb10 */    str r3, [r2]
.L_0cb12:
/* 0cb12 */    mov r0, r5
/* 0cb14 */    ldr r6, [r2]
/* 0cb16 */    str r4, [r1]
/* 0cb18 */    bl fn_0d992
/* 0cb1c */    ldr r0, pool_0cb44
/* 0cb1e */    ldr r2, pool_0cb48
/* 0cb20 */    mov.w r5, #0x3e8
/* 0cb24 */    movs r1, #0
/* 0cb26 */    movs r3, #0
/* 0cb28 */    umlal r0, r1, r4, r5
/* 0cb2c */    bl aeabi_uldivmod
/* 0cb30 */    add r0, r6
/* 0cb32 */    pop {r4, r5, r6, pc}
pool_0cb34:
/* 0cb34 */    .word 0x200031c8
pool_0cb38:
/* 0cb38 */    .word 0x200031c4
pool_0cb3c:
/* 0cb3c */    .word 0x200031c0
pool_0cb40:
/* 0cb40 */    .word 0x028f5988
pool_0cb44:
/* 0cb44 */    .word 0x0001869f
pool_0cb48:
/* 0cb48 */    .word 0x000186a0

timer_read16:
/* 0cb4c */    push {r3, lr}
/* 0cb4e */    bl timer_read32
/* 0cb52 */    uxth r0, r0
/* 0cb54 */    pop {r3, pc}
.L_0cb56:
/* 0cb56 */    bx lr
.L_0cb58:
/* 0cb58 */    bx lr
/* 0cb5a */    .space 2, 0

fn_0cb5c:
/* 0cb5c */    push {r4, r5, r6, lr}
/* 0cb5e */    ldrb.w r2, [r0, #0x44]
/* 0cb62 */    and r3, r2, #0x7f
/* 0cb66 */    cmp r3, #0x21
/* 0cb68 */    mov r4, r0
/* 0cb6a */    bne .L_0cc0c
/* 0cb6c */    tst.w r2, #0x80
/* 0cb70 */    ldrb.w r3, [r0, #0x45]
/* 0cb74 */    beq .L_0cbb4
/* 0cb76 */    cmp r3, #2
/* 0cb78 */    beq .L_0cbac
/* 0cb7a */    cmp r3, #3
/* 0cb7c */    beq .L_0cb8a
/* 0cb7e */    cmp r3, #1
/* 0cb80 */    bne .L_0cbb4
/* 0cb82 */    pop.w {r4, r5, r6, lr}
/* 0cb86 */    b.w .L_0d5cc
.L_0cb8a:
/* 0cb8a */    ldrb.w r3, [r0, #0x48]
/* 0cb8e */    ldrb.w r1, [r0, #0x49]
/* 0cb92 */    orrs.w r5, r3, r1, lsl #8
/* 0cb96 */    bne .L_0cc0c
/* 0cb98 */    bl fn_0c9bc
/* 0cb9c */    ldr r3, pool_0cc6c
/* 0cb9e */    str r3, [r4, #0x38]
/* 0cba0 */    strb r0, [r3]
/* 0cba2 */    movs r3, #1
/* 0cba4 */    str r3, [r4, #0x3c]
/* 0cba6 */    str r5, [r4, #0x40]
.L_0cba8:
/* 0cba8 */    movs r0, #1
.L_0cbaa:
/* 0cbaa */    pop {r4, r5, r6, pc}
.L_0cbac:
/* 0cbac */    pop.w {r4, r5, r6, lr}
/* 0cbb0 */    b.w .L_0d830
.L_0cbb4:
/* 0cbb4 */    cmp r3, #0xa
/* 0cbb6 */    beq .L_0cbfa
/* 0cbb8 */    cmp r3, #0xb
/* 0cbba */    beq .L_0cbdc
/* 0cbbc */    cmp r3, #9
/* 0cbbe */    bne .L_0cc0c
/* 0cbc0 */    ldrb.w r3, [r4, #0x48]
/* 0cbc4 */    ldrb.w r1, [r4, #0x49]
/* 0cbc8 */    orrs.w r3, r3, r1, lsl #8
/* 0cbcc */    bne .L_0cc0c
/* 0cbce */    ldr r3, pool_0cc70
/* 0cbd0 */    str r3, [r4, #0x38]
/* 0cbd2 */    movs r3, #2
/* 0cbd4 */    str r3, [r4, #0x3c]
/* 0cbd6 */    ldr r3, pool_0cc74
.L_0cbd8:
/* 0cbd8 */    str r3, [r4, #0x40]
/* 0cbda */    b .L_0cba8
.L_0cbdc:
/* 0cbdc */    ldrb.w r3, [r4, #0x48]
/* 0cbe0 */    ldrb.w r2, [r4, #0x49]
/* 0cbe4 */    orrs.w r3, r3, r2, lsl #8
/* 0cbe8 */    bne .L_0cbf2
/* 0cbea */    ldrb.w r0, [r4, #0x46]
/* 0cbee */    bl fn_0c994
.L_0cbf2:
/* 0cbf2 */    movs r3, #0
/* 0cbf4 */    str r3, [r4, #0x38]
/* 0cbf6 */    str r3, [r4, #0x3c]
/* 0cbf8 */    b .L_0cbd8
.L_0cbfa:
/* 0cbfa */    ldrb.w r0, [r4, #0x47]
/* 0cbfe */    bl fn_0c9f4
/* 0cc02 */    mov r0, r4
/* 0cc04 */    pop.w {r4, r5, r6, lr}
/* 0cc08 */    b.w .L_0d880
.L_0cc0c:
/* 0cc0c */    and r2, r2, #0x9f
/* 0cc10 */    cmp r2, #0x81
/* 0cc12 */    bne .L_0cc1c
/* 0cc14 */    ldrb.w r3, [r4, #0x45]
/* 0cc18 */    cmp r3, #6
/* 0cc1a */    beq .L_0cc40
.L_0cc1c:
/* 0cc1c */    ldr r5, pool_0cc78
/* 0cc1e */    ldr.w r3, [r5, #0x9c]
/* 0cc22 */    cbnz r3, .L_0cc2e
.L_0cc24:
/* 0cc24 */    ldr.w r3, [r5, #0x144]
/* 0cc28 */    cbnz r3, .L_0cc38
.L_0cc2a:
/* 0cc2a */    movs r0, #0
/* 0cc2c */    b .L_0cbaa
.L_0cc2e:
/* 0cc2e */    mov r0, r4
/* 0cc30 */    blx r3
/* 0cc32 */    cmp r0, #0
/* 0cc34 */    beq .L_0cc24
/* 0cc36 */    b .L_0cba8
.L_0cc38:
/* 0cc38 */    mov r0, r4
/* 0cc3a */    pop.w {r4, r5, r6, lr}
/* 0cc3e */    bx r3
.L_0cc40:
/* 0cc40 */    ldrb.w r2, [r4, #0x49]
/* 0cc44 */    ldr r1, [r4, #4]
/* 0cc46 */    ldrb.w r3, [r4, #0x48]
/* 0cc4a */    ldr r5, [r1, #4]
/* 0cc4c */    ldrb.w r1, [r4, #0x46]
/* 0cc50 */    orr.w r3, r3, r2, lsl #8
/* 0cc54 */    mov r0, r4
/* 0cc56 */    ldrb.w r2, [r4, #0x47]
/* 0cc5a */    blx r5
/* 0cc5c */    cmp r0, #0
/* 0cc5e */    beq .L_0cc2a
/* 0cc60 */    ldr r3, [r0, #4]
/* 0cc62 */    str r3, [r4, #0x38]
/* 0cc64 */    ldr r3, [r0]
/* 0cc66 */    str r3, [r4, #0x3c]
/* 0cc68 */    movs r3, #0
/* 0cc6a */    b .L_0cbd8
pool_0cc6c:
/* 0cc6c */    .word 0x200031d4
pool_0cc70:
/* 0cc70 */    .word 0x200031d8
pool_0cc74:
/* 0cc74 */    .word fn_0ccc0 + 1
pool_0cc78:
/* 0cc78 */    .word 0x20000ec8

fn_0cc7c:
/* 0cc7c */    push {r3, r4, r5, r6, r7, lr}
/* 0cc7e */    ldr r4, pool_0ccbc
/* 0cc80 */    mov r3, r4
/* 0cc82 */    movs r2, #0
/* 0cc84 */    str r2, [r3, #4]!
/* 0cc88 */    ldrb.w r7, [r0, #0x4b]
/* 0cc8c */    ldrb.w r6, [r0, #0x49]
/* 0cc90 */    ldrb.w r5, [r0, #0x46]
/* 0cc94 */    ldrb.w r2, [r0, #0x4a]
/* 0cc98 */    ldrb.w r1, [r0, #0x48]
/* 0cc9c */    ldrb.w r0, [r0, #0x47]
/* 0cca0 */    orr.w r2, r2, r7, lsl #8
/* 0cca4 */    orr.w r1, r1, r6, lsl #8
/* 0cca8 */    orr.w r0, r5, r0, lsl #8
/* 0ccac */    bl fn_0d070
/* 0ccb0 */    str r0, [r4]
/* 0ccb2 */    ldr r0, [r4, #4]
/* 0ccb4 */    cmp r0, #0
/* 0ccb6 */    it ne
/* 0ccb8 */    movne r0, r4
/* 0ccba */    pop {r3, r4, r5, r6, r7, pc}
pool_0ccbc:
/* 0ccbc */    .word 0x200031cc

fn_0ccc0:
/* 0ccc0 */    mov r3, r0
/* 0ccc2 */    ldr r1, pool_0cce8
/* 0ccc4 */    ldrb.w r2, [r3, #0x4a]
/* 0ccc8 */    ldrb.w r3, [r3, #0x4b]
/* 0cccc */    ldrb r0, [r1]
/* 0ccce */    orr.w r3, r2, r3, lsl #8
/* 0ccd2 */    cmp r3, #2
/* 0ccd4 */    bne .L_0cce0
/* 0ccd6 */    cmp r0, #1
/* 0ccd8 */    beq .L_0ccde
/* 0ccda */    cmp r0, #6
/* 0ccdc */    bne .L_0cce4
.L_0ccde:
/* 0ccde */    ldrb r0, [r1, #1]
.L_0cce0:
/* 0cce0 */    b.w .L_0c9c8
.L_0cce4:
/* 0cce4 */    bx lr
/* 0cce6 */    nop /* alignment */
pool_0cce8:
/* 0cce8 */    .word 0x200031d8

fn_0ccec:
/* 0ccec */    push {r4, lr}
/* 0ccee */    ldr r2, pool_0cd08
/* 0ccf0 */    ldr r4, pool_0cd0c
/* 0ccf2 */    ldrb r1, [r2]
/* 0ccf4 */    ldrb r4, [r4]
/* 0ccf6 */    adds r3, r1, #1
/* 0ccf8 */    and r3, r3, #0xf
/* 0ccfc */    cmp r4, r3
/* 0ccfe */    ittt ne
/* 0cd00 */    ldrne r4, pool_0cd10
/* 0cd02 */    strbne r3, [r2]
/* 0cd04 */    strbne r0, [r4, r1]
/* 0cd06 */    pop {r4, pc}
pool_0cd08:
/* 0cd08 */    .word 0x2000393b
pool_0cd0c:
/* 0cd0c */    .word 0x2000393c
pool_0cd10:
/* 0cd10 */    .word 0x2000392b

fn_0cd14:
/* 0cd14 */    push {r3, lr}
/* 0cd16 */    mov r0, r1
/* 0cd18 */    cmp r1, #5
/* 0cd1a */    bhi .L_0cd84
/* 0cd1c */    tbb [pc, r1]
dispatch_0cd20:
    .byte (.L_0cd5a - dispatch_0cd20) / 2
    .byte (.L_0cd84 - dispatch_0cd20) / 2
    .byte (.L_0cd26 - dispatch_0cd20) / 2
    .byte (.L_0cd5a - dispatch_0cd20) / 2
    .byte (.L_0cd5a - dispatch_0cd20) / 2
    .byte (.L_0cd86 - dispatch_0cd20) / 2
.L_0cd26:
/* 0cd26 */    movs r3, #0x30
/* 0cd28 */    msr basepri, r3
/* 0cd2c */    ldr r0, pool_0cda8
/* 0cd2e */    bl fn_0d2c6
/* 0cd32 */    ldr r0, pool_0cdac
/* 0cd34 */    bl fn_0d2c6
/* 0cd38 */    ldr r0, pool_0cdb0
/* 0cd3a */    bl fn_0d2e6
/* 0cd3e */    movs r3, #0
/* 0cd40 */    msr basepri, r3
/* 0cd44 */    ldr r3, pool_0cdb4
/* 0cd46 */    ldrb r3, [r3]
/* 0cd48 */    cbz r3, .L_0cd50
/* 0cd4a */    movs r0, #5
/* 0cd4c */    bl fn_0ccec
.L_0cd50:
/* 0cd50 */    movs r0, #2
.L_0cd52:
/* 0cd52 */    pop.w {r3, lr}
/* 0cd56 */    b.w fn_0ccec
.L_0cd5a:
/* 0cd5a */    bl fn_0ccec
/* 0cd5e */    movs r3, #0x30
/* 0cd60 */    msr basepri, r3
/* 0cd64 */    cbnz r0, .L_0cd6c
/* 0cd66 */    movs r0, #1
/* 0cd68 */    bl fn_0c994
.L_0cd6c:
/* 0cd6c */    ldr r0, pool_0cda8
/* 0cd6e */    bl fn_0d278
/* 0cd72 */    ldr r0, pool_0cdac
/* 0cd74 */    bl fn_0d278
/* 0cd78 */    ldr r0, pool_0cdb0
/* 0cd7a */    bl fn_0d2a0
/* 0cd7e */    movs r3, #0
/* 0cd80 */    msr basepri, r3
.L_0cd84:
/* 0cd84 */    pop {r3, pc}
.L_0cd86:
/* 0cd86 */    movs r3, #0x30
/* 0cd88 */    msr basepri, r3
/* 0cd8c */    ldr r0, pool_0cda8
/* 0cd8e */    bl fn_0d2ba
/* 0cd92 */    ldr r0, pool_0cdac
/* 0cd94 */    bl fn_0d2ba
/* 0cd98 */    ldr r0, pool_0cdb0
/* 0cd9a */    bl fn_0d2c0
/* 0cd9e */    movs r3, #0
/* 0cda0 */    msr basepri, r3
/* 0cda4 */    movs r0, #5
/* 0cda6 */    b .L_0cd52
pool_0cda8:
/* 0cda8 */    .word 0x20000ec8
pool_0cdac:
/* 0cdac */    .word 0x20000f70
pool_0cdb0:
/* 0cdb0 */    .word 0x20000e3c
pool_0cdb4:
/* 0cdb4 */    .word 0x200031da

fn_0cdb8:
/* 0cdb8 */    push {r3, lr}
/* 0cdba */    movs r2, #0x10
/* 0cdbc */    ldr r0, pool_0cdd0
/* 0cdbe */    movs r1, #0
/* 0cdc0 */    bl lib_memset
/* 0cdc4 */    ldr r2, pool_0cdd4
/* 0cdc6 */    movs r3, #0
/* 0cdc8 */    strb r3, [r2]
/* 0cdca */    ldr r2, pool_0cdd8
/* 0cdcc */    strb r3, [r2]
/* 0cdce */    pop {r3, pc}
pool_0cdd0:
/* 0cdd0 */    .word 0x2000392b
pool_0cdd4:
/* 0cdd4 */    .word 0x2000393b
pool_0cdd8:
/* 0cdd8 */    .word 0x2000393c
.L_0cddc:
/* 0cddc */    push {r3, r4, r5, r6, r7, lr}
/* 0cdde */    ldr r5, pool_0ce84
/* 0cde0 */    ldr r4, pool_0ce88
.L_0cde2:
/* 0cde2 */    ldrb r6, [r5]
/* 0cde4 */    ldrb r3, [r4]
/* 0cde6 */    movs r2, #0
.L_0cde8:
/* 0cde8 */    cmp r3, r6
/* 0cdea */    bne .L_0ce52
/* 0cdec */    cbz r2, .L_0cdf0
/* 0cdee */    strb r3, [r4]
.L_0cdf0:
/* 0cdf0 */    pop {r3, r4, r5, r6, r7, pc}
.L_0cdf2:
/* 0cdf2 */    strb r3, [r4]
/* 0cdf4 */    ldr r3, pool_0ce8c
/* 0cdf6 */    strb r0, [r3]
/* 0cdf8 */    ldr r3, pool_0ce90
/* 0cdfa */    ldrb.w r1, [r3, #0x4f]
/* 0cdfe */    subs r0, r1, #0
/* 0ce00 */    it ne
/* 0ce02 */    movne r0, #1
/* 0ce04 */    bl fn_0c944
/* 0ce08 */    b .L_0cde2
.L_0ce0a:
/* 0ce0a */    strb r3, [r4]
/* 0ce0c */    ldr r3, pool_0ce8c
/* 0ce0e */    movs r2, #0
/* 0ce10 */    strb r2, [r3]
/* 0ce12 */    bl fn_0ca8a
/* 0ce16 */    ldr r3, pool_0ce90
/* 0ce18 */    ldrb.w r1, [r3, #0x4f]
/* 0ce1c */    subs r0, r1, #0
/* 0ce1e */    it ne
/* 0ce20 */    movne r0, #1
/* 0ce22 */    bl fn_0c968
/* 0ce26 */    b .L_0cde2
.L_0ce28:
/* 0ce28 */    strb r3, [r4]
/* 0ce2a */    ldr r3, pool_0ce90
/* 0ce2c */    ldrb.w r1, [r3, #0x4f]
/* 0ce30 */    subs r0, r1, #0
/* 0ce32 */    it ne
/* 0ce34 */    movne r0, #1
.L_0ce36:
/* 0ce36 */    bl fn_0c920
/* 0ce3a */    b .L_0cde2
.L_0ce3c:
/* 0ce3c */    movs r1, #0
/* 0ce3e */    strb r3, [r4]
/* 0ce40 */    mov r0, r1
/* 0ce42 */    b .L_0ce36
.L_0ce44:
/* 0ce44 */    strb r3, [r4]
/* 0ce46 */    bl fn_0c96c
/* 0ce4a */    movs r0, #1
/* 0ce4c */    bl fn_0c994
/* 0ce50 */    b .L_0cde2
.L_0ce52:
/* 0ce52 */    ldr r0, pool_0ce94
/* 0ce54 */    mov r1, r3
/* 0ce56 */    movs r2, #1
/* 0ce58 */    ldrb r1, [r0, r1]
/* 0ce5a */    adds r3, #1
/* 0ce5c */    and r3, r3, #0xf
/* 0ce60 */    mov r0, r2
/* 0ce62 */    cmp r1, #5
/* 0ce64 */    bhi .L_0cde8
/* 0ce66 */    adr r7, #4
/* 0ce68 */    ldr.w pc, [r7, r1, lsl #2]
dispatch_0ce6c:
    .word .L_0ce44 + 1
    .word .L_0cde8 + 1
    .word .L_0ce28 + 1
    .word .L_0ce3c + 1
    .word .L_0cdf2 + 1
    .word .L_0ce0a + 1
pool_0ce84:
/* 0ce84 */    .word 0x2000393b
pool_0ce88:
/* 0ce88 */    .word 0x2000393c
pool_0ce8c:
/* 0ce8c */    .word 0x200031da
pool_0ce90:
/* 0ce90 */    .word 0x20003ae4
pool_0ce94:
/* 0ce94 */    .word 0x2000392b

fn_0ce98:
/* 0ce98 */    push {r3, r4, r5, lr}
/* 0ce9a */    ldr r5, pool_0cef4
/* 0ce9c */    mov r4, r0
/* 0ce9e */    mov r0, r5
/* 0cea0 */    bl fn_0d16c
/* 0cea4 */    mov r0, r5
/* 0cea6 */    adds r5, #0xa8
/* 0cea8 */    bl fn_0d1cc
/* 0ceac */    mov r0, r5
/* 0ceae */    bl fn_0d16c
/* 0ceb2 */    mov r0, r5
/* 0ceb4 */    ldr r5, pool_0cef8
/* 0ceb6 */    bl fn_0d1cc
/* 0ceba */    mov r0, r5
/* 0cebc */    bl fn_0d1a4
/* 0cec0 */    mov r0, r5
/* 0cec2 */    bl fn_0d1ec
/* 0cec6 */    ldr r2, [r4, #0x54]
/* 0cec8 */    ldr r3, [r2, #0x38]
/* 0ceca */    bic r3, r3, #0x80000
/* 0cece */    str r3, [r2, #0x38]
/* 0ced0 */    mov r0, r4
/* 0ced2 */    bl fn_0e8ce
/* 0ced6 */    movw r0, #0x1388
/* 0ceda */    bl fn_0dee6
/* 0cede */    ldr r1, pool_0cefc
/* 0cee0 */    mov r0, r4
/* 0cee2 */    bl fn_0e8a8
/* 0cee6 */    ldr r2, [r4, #0x54]
/* 0cee8 */    ldr r3, [r2, #0x38]
/* 0ceea */    orr r3, r3, #0x80000
/* 0ceee */    str r3, [r2, #0x38]
/* 0cef0 */    pop {r3, r4, r5, pc}
/* 0cef2 */    nop /* alignment */
pool_0cef4:
/* 0cef4 */    .word 0x20000ec8
pool_0cef8:
/* 0cef8 */    .word 0x20000e3c
pool_0cefc:
/* 0cefc */    .word 0x08021890

fn_0cf00:
/* 0cf00 */    ldr r2, [r0, #0x54]
/* 0cf02 */    push {r3, r4, r5, r6, r7, lr}
/* 0cf04 */    ldr r3, [r2, #0x38]
/* 0cf06 */    ldr r5, pool_0cf6c
/* 0cf08 */    ldr r6, pool_0cf70
/* 0cf0a */    bic r3, r3, #0x80000
/* 0cf0e */    str r3, [r2, #0x38]
/* 0cf10 */    mov r4, r0
/* 0cf12 */    add.w r7, r5, #0xa8
/* 0cf16 */    bl fn_0e8ce
/* 0cf1a */    mov r0, r5
/* 0cf1c */    bl fn_0d20a
/* 0cf20 */    mov r0, r7
/* 0cf22 */    bl fn_0d20a
/* 0cf26 */    mov r0, r6
/* 0cf28 */    bl fn_0d250
/* 0cf2c */    movw r0, #0x1388
/* 0cf30 */    bl fn_0dee6
/* 0cf34 */    mov r0, r5
/* 0cf36 */    bl fn_0d16c
/* 0cf3a */    mov r0, r5
/* 0cf3c */    bl fn_0d1cc
/* 0cf40 */    mov r0, r7
/* 0cf42 */    bl fn_0d16c
/* 0cf46 */    mov r0, r7
/* 0cf48 */    bl fn_0d1cc
/* 0cf4c */    mov r0, r6
/* 0cf4e */    bl fn_0d1a4
/* 0cf52 */    mov r0, r6
/* 0cf54 */    bl fn_0d1ec
/* 0cf58 */    ldr r1, pool_0cf74
/* 0cf5a */    mov r0, r4
/* 0cf5c */    bl fn_0e8a8
/* 0cf60 */    ldr r2, [r4, #0x54]
/* 0cf62 */    ldr r3, [r2, #0x38]
/* 0cf64 */    orr r3, r3, #0x80000
/* 0cf68 */    str r3, [r2, #0x38]
/* 0cf6a */    pop {r3, r4, r5, r6, r7, pc}
pool_0cf6c:
/* 0cf6c */    .word 0x20000ec8
pool_0cf70:
/* 0cf70 */    .word 0x20000e3c
pool_0cf74:
/* 0cf74 */    .word 0x08021890

fn_0cf78:
/* 0cf78 */    push {r0, r1, r2, r4, r5, lr}
/* 0cf7a */    ldr r4, pool_0cf94
/* 0cf7c */    movs r3, #0
/* 0cf7e */    movs r5, #0xa8
/* 0cf80 */    str r3, [sp]
/* 0cf82 */    mla r0, r5, r0, r4
/* 0cf86 */    movw r3, #0x2710
/* 0cf8a */    bl fn_0d3d4
/* 0cf8e */    add sp, #0xc
/* 0cf90 */    pop {r4, r5, pc}
/* 0cf92 */    nop /* alignment */
pool_0cf94:
/* 0cf94 */    .word 0x20000ec8
.L_0cf98:
/* 0cf98 */    push {r4, lr}
/* 0cf9a */    mov r4, r0
/* 0cf9c */    bl fn_0c9bc
/* 0cfa0 */    cbnz r0, .L_0cfae
/* 0cfa2 */    movs r2, #8
/* 0cfa4 */    adds r1, r4, #1
.L_0cfa6:
/* 0cfa6 */    pop.w {r4, lr}
/* 0cfaa */    b.w fn_0cf78
.L_0cfae:
/* 0cfae */    movs r2, #9
/* 0cfb0 */    mov r1, r4
/* 0cfb2 */    movs r0, #0
/* 0cfb4 */    b .L_0cfa6

fn_0cfb6:
/* 0cfb6 */    bx lr
.L_0cfb8:
/* 0cfb8 */    mov r1, r0
/* 0cfba */    movs r2, #6
/* 0cfbc */    movs r0, #0
/* 0cfbe */    b.w fn_0cf78
.L_0cfc2:
/* 0cfc2 */    mov r1, r0
/* 0cfc4 */    movs r2, #3
/* 0cfc6 */    movs r0, #0
/* 0cfc8 */    b.w fn_0cf78

/* Route 32-byte replies to the UART while 0x200031d5 is set, otherwise use USB. */
fn_0cfcc:
/* 0cfcc */    cmp r1, #0x20
/* 0cfce */    push {r4, lr}
/* 0cfd0 */    mov r2, r1
/* 0cfd2 */    bne .L_0cfde
/* 0cfd4 */    ldr r4, pool_0cfec
/* 0cfd6 */    ldrb r4, [r4]
/* 0cfd8 */    cbz r4, .L_0cfe0
/* 0cfda */    bl fn_02308
.L_0cfde:
/* 0cfde */    pop {r4, pc}
.L_0cfe0:
/* 0cfe0 */    mov r1, r0
/* 0cfe2 */    pop.w {r4, lr}
/* 0cfe6 */    movs r0, #1
/* 0cfe8 */    b.w fn_0cf78
pool_0cfec:
/* 0cfec */    .word 0x200031d5

/* Drain 32-byte Raw HID reports without waiting for the next frame. */
raw_hid_poll:
/* 0cff0 */    push {r4, lr}
/* 0cff2 */    ldr r4, pool_0d014
/* 0cff4 */    sub sp, #0x20
.L_0cff6:
/* 0cff6 */    movs r3, #0
/* 0cff8 */    movs r2, #0x20
/* 0cffa */    mov r1, sp
/* 0cffc */    mov r0, r4
/* 0cffe */    bl fn_0d4aa
/* 0d002 */    cbnz r0, .L_0d008
/* 0d004 */    add sp, #0x20
/* 0d006 */    pop {r4, pc}
.L_0d008:
/* 0d008 */    movs r1, #0x20
/* 0d00a */    mov r0, sp
/* 0d00c */    bl via_dispatch
/* 0d010 */    b .L_0cff6
/* 0d012 */    nop /* alignment */
pool_0d014:
/* 0d014 */    .word 0x20000e3c

fn_0d018:
/* 0d018 */    b.w .L_0cb58

fn_0d01c:
/* 0d01c */    bx lr

.thumb_func
early_init:
/* 0d01e */    push {r3, lr}
/* 0d020 */    bl fn_0d018
/* 0d024 */    bl init_gpio_and_clocks
/* 0d028 */    bl fn_0d01c
/* 0d02c */    pop {r3, pc}

fn_0d02e:
/* 0d02e */    push {r3, lr}
/* 0d030 */    bl fn_10bc4
/* 0d034 */    bl fn_025e8
/* 0d038 */    pop {r3, pc}

fn_0d03a:
/* 0d03a */    b.w .L_0c990
/* 0d03e */    .space 2, 0

usb_start:
/* 0d040 */    push {r3, lr}
/* 0d042 */    bl fn_0cdb8
/* 0d046 */    ldr r0, pool_0d058
/* 0d048 */    bl fn_0ce98
/* 0d04c */    pop.w {r3, lr}
/* 0d050 */    movw r0, #0x1388
/* 0d054 */    b.w fn_0dee6
pool_0d058:
/* 0d058 */    .word 0x20003ae4

install_host_callbacks:
/* 0d05c */    ldr r0, pool_0d064
/* 0d05e */    b.w register_host_driver
/* 0d062 */    nop /* alignment */
pool_0d064:
/* 0d064 */    .word 0x20000e24

fn_0d068:
/* 0d068 */    b.w .L_0cddc

usb_service:
/* 0d06c */    b.w .L_0d734

fn_0d070:
/* 0d070 */    mov r2, r0
/* 0d072 */    lsrs r0, r0, #8
/* 0d074 */    cmp r0, #3
/* 0d076 */    beq .L_0d098
/* 0d078 */    bhi .L_0d08a
/* 0d07a */    cmp r0, #1
/* 0d07c */    beq .L_0d0c0
/* 0d07e */    cmp r0, #2
/* 0d080 */    bne .L_0d092
/* 0d082 */    ldr r2, pool_0d0d4
/* 0d084 */    movs r0, #0x42
.L_0d086:
/* 0d086 */    str r2, [r3]
/* 0d088 */    bx lr
.L_0d08a:
/* 0d08a */    cmp r0, #0x21
/* 0d08c */    beq .L_0d0aa
/* 0d08e */    cmp r0, #0x22
/* 0d090 */    beq .L_0d0b6
.L_0d092:
/* 0d092 */    movs r0, #0
/* 0d094 */    mov r2, r0
/* 0d096 */    b .L_0d086
.L_0d098:
/* 0d098 */    uxtb r0, r2
/* 0d09a */    cmp r0, #3
/* 0d09c */    bhi .L_0d092
/* 0d09e */    ldr r2, pool_0d0d8
/* 0d0a0 */    ldr r1, pool_0d0dc
/* 0d0a2 */    ldr.w r2, [r2, r0, lsl #2]
/* 0d0a6 */    ldrb r0, [r1, r0]
/* 0d0a8 */    b .L_0d086
.L_0d0aa:
/* 0d0aa */    cbz r1, .L_0d0c6
/* 0d0ac */    cmp r1, #1
/* 0d0ae */    bne .L_0d092
/* 0d0b0 */    ldr r2, pool_0d0e0
/* 0d0b2 */    movs r0, #9
/* 0d0b4 */    b .L_0d086
.L_0d0b6:
/* 0d0b6 */    cbz r1, .L_0d0cc
/* 0d0b8 */    cmp r1, #1
/* 0d0ba */    bne .L_0d092
/* 0d0bc */    ldr r2, pool_0d0e4
/* 0d0be */    b .L_0d086
.L_0d0c0:
/* 0d0c0 */    ldr r2, pool_0d0e8
/* 0d0c2 */    movs r0, #0x12
/* 0d0c4 */    b .L_0d086
.L_0d0c6:
/* 0d0c6 */    ldr r2, pool_0d0ec
/* 0d0c8 */    movs r0, #9
/* 0d0ca */    b .L_0d086
.L_0d0cc:
/* 0d0cc */    ldr r2, pool_0d0f0
/* 0d0ce */    movs r0, #0xc1
/* 0d0d0 */    b .L_0d086
/* 0d0d2 */    nop /* alignment */
pool_0d0d4:
/* 0d0d4 */    .word 0x080218f6
pool_0d0d8:
/* 0d0d8 */    .word 0x080218a4
pool_0d0dc:
/* 0d0dc */    .word 0x080218a0
pool_0d0e0:
/* 0d0e0 */    .word 0x08021921
pool_0d0e4:
/* 0d0e4 */    .word 0x0802194a
pool_0d0e8:
/* 0d0e8 */    .word 0x08021938
pool_0d0ec:
/* 0d0ec */    .word 0x08021908
pool_0d0f0:
/* 0d0f0 */    .word 0x0802196c

fn_0d0f4:
/* 0d0f4 */    push {r0, r1, r4, lr}
/* 0d0f6 */    ldr r4, [r0, #0x34]
/* 0d0f8 */    ldr.w r2, [r4, #0x88]
/* 0d0fc */    ldrb r3, [r2]
/* 0d0fe */    cmp r3, #4
/* 0d100 */    bne .L_0d12a
/* 0d102 */    ldrb.w r1, [r4, #0x8c]
/* 0d106 */    ldrh r2, [r2, #8]
/* 0d108 */    movs r3, #1
/* 0d10a */    lsls r3, r1
/* 0d10c */    tst r3, r2
/* 0d10e */    bne .L_0d12a
/* 0d110 */    add r1, sp, #4
/* 0d112 */    mov r0, r4
/* 0d114 */    bl fn_0e2da
/* 0d118 */    mov r2, r0
/* 0d11a */    cbz r0, .L_0d12a
/* 0d11c */    ldr r3, [sp, #4]
/* 0d11e */    ldrb.w r1, [r4, #0x8c]
/* 0d122 */    ldr.w r0, [r4, #0x88]
/* 0d126 */    bl fn_0e9c0
.L_0d12a:
/* 0d12a */    add sp, #8
/* 0d12c */    pop {r4, pc}

fn_0d12e:
/* 0d12e */    push {r4, lr}
/* 0d130 */    ldr r2, [r0, #0x70]
/* 0d132 */    ldrb r3, [r2]
/* 0d134 */    cmp r3, #4
/* 0d136 */    mov r4, r0
/* 0d138 */    bne .L_0d162
/* 0d13a */    ldrb.w r1, [r0, #0x74]
/* 0d13e */    ldrh r2, [r2, #0xa]
/* 0d140 */    movs r3, #1
/* 0d142 */    lsls r3, r1
/* 0d144 */    tst r3, r2
/* 0d146 */    bne .L_0d162
/* 0d148 */    bl fn_0e188
/* 0d14c */    mov r2, r0
/* 0d14e */    cbz r0, .L_0d162
/* 0d150 */    ldr r3, [r4, #0x1c]
/* 0d152 */    ldrb.w r1, [r4, #0x74]
/* 0d156 */    ldr r0, [r4, #0x70]
/* 0d158 */    subs r3, #4
/* 0d15a */    pop.w {r4, lr}
/* 0d15e */    b.w fn_0e99c
.L_0d162:
/* 0d162 */    pop {r4, pc}

fn_0d164:
/* 0d164 */    ldr r0, [r0, #0x34]
/* 0d166 */    b.w fn_0d12e
/* 0d16a */    .space 2, 0

fn_0d16c:
/* 0d16c */    push {r0, r1, r2, r3, r4, lr}
/* 0d16e */    add.w r3, r0, #0x5c
/* 0d172 */    str r3, [r0, #0x4c]
/* 0d174 */    ldrb.w r3, [r0, #0x84]
/* 0d178 */    cbz r3, .L_0d180
/* 0d17a */    add.w r3, r0, #0x70
/* 0d17e */    str r3, [r0, #0x50]
.L_0d180:
/* 0d180 */    ldr r3, pool_0d1a0
/* 0d182 */    str r3, [sp, #4]
/* 0d184 */    ldr.w r3, [r0, #0x90]
/* 0d188 */    str r3, [sp]
/* 0d18a */    ldr.w r2, [r0, #0x98]
/* 0d18e */    ldr.w r3, [r0, #0x94]
/* 0d192 */    str r0, [sp, #8]
/* 0d194 */    movs r1, #1
/* 0d196 */    bl fn_0e294
/* 0d19a */    add sp, #0x14
/* 0d19c */    ldr pc, [sp], #4
pool_0d1a0:
/* 0d1a0 */    .word fn_0d0f4 + 1

fn_0d1a4:
/* 0d1a4 */    push {r0, r1, r2, r3, r4, lr}
/* 0d1a6 */    add.w r3, r0, #0x5c
/* 0d1aa */    str r3, [r0, #0x50]
/* 0d1ac */    ldr r3, pool_0d1c8
/* 0d1ae */    str r3, [sp, #4]
/* 0d1b0 */    ldr r3, [r0, #0x78]
/* 0d1b2 */    str r3, [sp]
/* 0d1b4 */    ldr.w r2, [r0, #0x80]
/* 0d1b8 */    ldr r3, [r0, #0x7c]
/* 0d1ba */    str r0, [sp, #8]
/* 0d1bc */    movs r1, #1
/* 0d1be */    bl fn_0e144
/* 0d1c2 */    add sp, #0x14
/* 0d1c4 */    ldr pc, [sp], #4
pool_0d1c8:
/* 0d1c8 */    .word fn_0d164 + 1

fn_0d1cc:
/* 0d1cc */    movs r3, #0x30
/* 0d1ce */    msr basepri, r3
/* 0d1d2 */    ldr.w r3, [r0, #0x88]
/* 0d1d6 */    ldrb.w r2, [r0, #0x8c]
/* 0d1da */    add.w r3, r3, r2, lsl #2
/* 0d1de */    str r0, [r3, #0x18]
/* 0d1e0 */    movs r3, #0
/* 0d1e2 */    strb.w r3, [r0, #0xa0]
/* 0d1e6 */    msr basepri, r3
/* 0d1ea */    bx lr

fn_0d1ec:
/* 0d1ec */    movs r3, #0x30
/* 0d1ee */    msr basepri, r3
/* 0d1f2 */    ldrb.w r3, [r0, #0x74]
/* 0d1f6 */    ldr r2, [r0, #0x70]
/* 0d1f8 */    adds r3, #9
/* 0d1fa */    str.w r0, [r2, r3, lsl #2]
/* 0d1fe */    movs r3, #0
/* 0d200 */    strb.w r3, [r0, #0x84]
/* 0d204 */    msr basepri, r3
/* 0d208 */    bx lr

fn_0d20a:
/* 0d20a */    push {r4, lr}
/* 0d20c */    movs r3, #0x30
/* 0d20e */    mov r4, r0
/* 0d210 */    msr basepri, r3
/* 0d214 */    ldrb.w r2, [r0, #0x8c]
/* 0d218 */    ldr.w r3, [r0, #0x88]
/* 0d21c */    adds r2, #5
/* 0d21e */    add.w r3, r3, r2, lsl #2
/* 0d222 */    movs r2, #0
/* 0d224 */    str r2, [r3, #4]
/* 0d226 */    movs r3, #1
/* 0d228 */    strb r3, [r0, #8]
/* 0d22a */    mvn r1, #1
/* 0d22e */    bl fn_0df66
/* 0d232 */    mov r0, r4
/* 0d234 */    bl fn_0e2c2
/* 0d238 */    ldr.w r3, [r4, #0xa4]
/* 0d23c */    cbz r3, .L_0d244
/* 0d23e */    ldr r2, [r3, #0xc]
/* 0d240 */    ldr r0, [r3]
/* 0d242 */    blx r2
.L_0d244:
/* 0d244 */    bl fn_0dd70
/* 0d248 */    movs r3, #0
/* 0d24a */    msr basepri, r3
/* 0d24e */    pop {r4, pc}

fn_0d250:
/* 0d250 */    push {r4, lr}
/* 0d252 */    movs r3, #0x30
/* 0d254 */    mov r4, r0
/* 0d256 */    msr basepri, r3
/* 0d25a */    movs r3, #1
/* 0d25c */    strb r3, [r0, #8]
/* 0d25e */    mvn r1, #1
/* 0d262 */    bl fn_0df66
/* 0d266 */    mov r0, r4
/* 0d268 */    bl fn_0e172
/* 0d26c */    bl fn_0dd70
/* 0d270 */    movs r3, #0
/* 0d272 */    msr basepri, r3
/* 0d276 */    pop {r4, pc}

fn_0d278:
/* 0d278 */    movs r3, #1
/* 0d27a */    push {r4, lr}
/* 0d27c */    mvn r1, #1
/* 0d280 */    strb r3, [r0, #8]
/* 0d282 */    mov r4, r0
/* 0d284 */    bl fn_0df66
/* 0d288 */    mov r0, r4
/* 0d28a */    bl fn_0e2c2
/* 0d28e */    ldr.w r3, [r4, #0xa4]
/* 0d292 */    cbz r3, .L_0d29e
/* 0d294 */    pop.w {r4, lr}
/* 0d298 */    ldr r2, [r3, #0xc]
/* 0d29a */    ldr r0, [r3]
/* 0d29c */    bx r2
.L_0d29e:
/* 0d29e */    pop {r4, pc}

fn_0d2a0:
/* 0d2a0 */    push {r4, lr}
/* 0d2a2 */    movs r3, #1
/* 0d2a4 */    mov r4, r0
/* 0d2a6 */    strb r3, [r0, #8]
/* 0d2a8 */    mvn r1, #1
/* 0d2ac */    bl fn_0df66
/* 0d2b0 */    mov r0, r4
/* 0d2b2 */    pop.w {r4, lr}
/* 0d2b6 */    b.w fn_0e172

fn_0d2ba:
/* 0d2ba */    movs r3, #0
/* 0d2bc */    strb r3, [r0, #8]
/* 0d2be */    bx lr

fn_0d2c0:
/* 0d2c0 */    movs r3, #0
/* 0d2c2 */    strb r3, [r0, #8]
/* 0d2c4 */    bx lr

fn_0d2c6:
/* 0d2c6 */    push {r4, lr}
/* 0d2c8 */    add.w r2, r0, #0x38
/* 0d2cc */    ldrb.w r1, [r0, #0x8c]
/* 0d2d0 */    mov r4, r0
/* 0d2d2 */    ldr.w r0, [r0, #0x88]
/* 0d2d6 */    bl fn_0e920
/* 0d2da */    mov r0, r4
/* 0d2dc */    bl fn_0e2c2
/* 0d2e0 */    movs r3, #0
/* 0d2e2 */    strb r3, [r4, #8]
/* 0d2e4 */    pop {r4, pc}

fn_0d2e6:
/* 0d2e6 */    push {r4, lr}
/* 0d2e8 */    mov r4, r0
/* 0d2ea */    bl fn_0e172
/* 0d2ee */    movs r3, #0
/* 0d2f0 */    strb r3, [r4, #8]
/* 0d2f2 */    mov r0, r4
/* 0d2f4 */    pop.w {r4, lr}
/* 0d2f8 */    b.w fn_0d12e

fn_0d2fc:
/* 0d2fc */    add.w r3, r0, r1, lsl #2
/* 0d300 */    push {r0, r1, r2, r4, r5, r6, r7, lr}
/* 0d302 */    ldr r4, [r3, #0x18]
/* 0d304 */    mov r5, r0
/* 0d306 */    mov r6, r1
/* 0d308 */    cbz r4, .L_0d36c
/* 0d30a */    movs r3, #0x30
/* 0d30c */    msr basepri, r3
/* 0d310 */    movs r3, #0
/* 0d312 */    ldr r2, [r4, #0x10]
/* 0d314 */    strb.w r3, [r4, #0xa0]
/* 0d318 */    ldr r3, [r4, #0x14]
/* 0d31a */    cmp r2, r3
/* 0d31c */    bne .L_0d322
/* 0d31e */    ldr r3, [r4, #0xc]
/* 0d320 */    cbnz r3, .L_0d350
.L_0d322:
/* 0d322 */    add.w r3, r5, r6, lsl #2
/* 0d326 */    ldr r3, [r3, #0xc]
/* 0d328 */    ldr r3, [r3, #0x14]
/* 0d32a */    ldr r3, [r3]
/* 0d32c */    cbz r3, .L_0d350
/* 0d32e */    ldr.w r3, [r4, #0xa4]
/* 0d332 */    cbz r3, .L_0d34a
/* 0d334 */    add r1, sp, #4
/* 0d336 */    mov r0, r4
/* 0d338 */    bl fn_0e2da
/* 0d33c */    ldr.w r3, [r4, #0xa4]
/* 0d340 */    ldr r2, [sp, #4]
/* 0d342 */    ldr r7, [r3, #8]
/* 0d344 */    mov r1, r0
/* 0d346 */    ldr r0, [r3]
/* 0d348 */    blx r7
.L_0d34a:
/* 0d34a */    mov r0, r4
/* 0d34c */    bl fn_0e2f6
.L_0d350:
/* 0d350 */    add r1, sp, #4
/* 0d352 */    mov r0, r4
/* 0d354 */    bl fn_0e2da
/* 0d358 */    mov r2, r0
/* 0d35a */    cbz r0, .L_0d370
/* 0d35c */    ldr r3, [sp, #4]
.L_0d35e:
/* 0d35e */    mov r1, r6
/* 0d360 */    mov r0, r5
/* 0d362 */    bl fn_0e9c0
.L_0d366:
/* 0d366 */    movs r3, #0
/* 0d368 */    msr basepri, r3
.L_0d36c:
/* 0d36c */    add sp, #0xc
/* 0d36e */    pop {r4, r5, r6, r7, pc}
.L_0d370:
/* 0d370 */    add.w r3, r5, r6, lsl #2
/* 0d374 */    ldr r3, [r3, #0xc]
/* 0d376 */    ldr r2, [r3]
/* 0d378 */    cmp r2, #2
/* 0d37a */    bne .L_0d366
/* 0d37c */    ldr r2, [r3, #0x14]
/* 0d37e */    ldr r2, [r2]
/* 0d380 */    cmp r2, #0
/* 0d382 */    beq .L_0d366
/* 0d384 */    ldrh r3, [r3, #0x10]
/* 0d386 */    subs r3, #1
/* 0d388 */    ands r3, r2
/* 0d38a */    bne .L_0d366
/* 0d38c */    add.w r2, r5, #0x44
/* 0d390 */    b .L_0d35e

fn_0d392:
/* 0d392 */    add.w r2, r1, #9
/* 0d396 */    push {r4, lr}
/* 0d398 */    ldr.w r4, [r0, r2, lsl #2]
/* 0d39c */    cbz r4, .L_0d3d2
/* 0d39e */    movs r2, #0x30
/* 0d3a0 */    msr basepri, r2
/* 0d3a4 */    add.w r3, r0, r1, lsl #2
/* 0d3a8 */    ldr r3, [r3, #0xc]
/* 0d3aa */    ldr r3, [r3, #0x18]
/* 0d3ac */    ldr r3, [r3, #4]
/* 0d3ae */    cbz r3, .L_0d3c6
/* 0d3b0 */    ldr r3, [r4, #0x70]
/* 0d3b2 */    ldrb.w r2, [r4, #0x74]
/* 0d3b6 */    add.w r3, r3, r2, lsl #2
/* 0d3ba */    mov r0, r4
/* 0d3bc */    ldr r3, [r3, #0xc]
/* 0d3be */    ldr r3, [r3, #0x18]
/* 0d3c0 */    ldr r1, [r3, #4]
/* 0d3c2 */    bl fn_0e19c
.L_0d3c6:
/* 0d3c6 */    mov r0, r4
/* 0d3c8 */    bl fn_0d12e
/* 0d3cc */    movs r3, #0
/* 0d3ce */    msr basepri, r3
.L_0d3d2:
/* 0d3d2 */    pop {r4, pc}

fn_0d3d4:
/* 0d3d4 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0d3d8 */    mov r5, r3
/* 0d3da */    ldrb.w r8, [sp, #0x20]
/* 0d3de */    mov r4, r0
/* 0d3e0 */    mov r7, r1
/* 0d3e2 */    mov r6, r2
/* 0d3e4 */    movs r3, #0x30
/* 0d3e6 */    msr basepri, r3
/* 0d3ea */    ldr.w r3, [r0, #0x88]
/* 0d3ee */    ldrb r3, [r3]
/* 0d3f0 */    cmp r3, #4
/* 0d3f2 */    mov.w r0, #0
/* 0d3f6 */    beq .L_0d400
/* 0d3f8 */    msr basepri, r0
.L_0d3fc:
/* 0d3fc */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_0d400:
/* 0d400 */    ldrb.w r3, [r4, #0xa0]
/* 0d404 */    cbz r3, .L_0d410
/* 0d406 */    adds r5, #1
/* 0d408 */    mov.w r5, #-1
/* 0d40c */    it ne
/* 0d40e */    movne r5, #0
.L_0d410:
/* 0d410 */    msr basepri, r0
.L_0d414:
/* 0d414 */    mov r3, r5
/* 0d416 */    mov r2, r6
/* 0d418 */    mov r1, r7
/* 0d41a */    mov r0, r4
/* 0d41c */    bl fn_0e36c
/* 0d420 */    cmp r6, r0
/* 0d422 */    bls .L_0d460
/* 0d424 */    movs r3, #0x30
/* 0d426 */    msr basepri, r3
/* 0d42a */    ldrb.w r3, [r4, #0xa0]
/* 0d42e */    cmp r0, #0
/* 0d430 */    it eq
/* 0d432 */    orreq r3, r3, #1
/* 0d436 */    strb.w r3, [r4, #0xa0]
/* 0d43a */    movs r3, #1
/* 0d43c */    strb r3, [r4, #8]
/* 0d43e */    mvn r1, #1
/* 0d442 */    mov r0, r4
/* 0d444 */    bl fn_0df66
/* 0d448 */    mov.w sb, #0
/* 0d44c */    mov r0, r4
/* 0d44e */    bl fn_0e2c2
/* 0d452 */    strb.w sb, [r4, #8]
/* 0d456 */    bl fn_0dd70
/* 0d45a */    msr basepri, sb
/* 0d45e */    b .L_0d414
.L_0d460:
/* 0d460 */    cmp.w r8, #0
/* 0d464 */    beq .L_0d46a
.L_0d466:
/* 0d466 */    movs r0, #1
/* 0d468 */    b .L_0d3fc
.L_0d46a:
/* 0d46a */    mov r0, r4
/* 0d46c */    bl fn_0e3f2
/* 0d470 */    b .L_0d466

fn_0d472:
/* 0d472 */    movs r3, #0x30
/* 0d474 */    msr basepri, r3
/* 0d478 */    ldr r2, [r0, #0x10]
/* 0d47a */    ldr r3, [r0, #0x14]
/* 0d47c */    cmp r2, r3
/* 0d47e */    bne .L_0d4a2
/* 0d480 */    ldr r3, [r0, #0xc]
/* 0d482 */    cbz r3, .L_0d4a6
/* 0d484 */    ldr.w r2, [r0, #0x88]
/* 0d488 */    ldrb.w r1, [r0, #0x8c]
/* 0d48c */    ldrh r2, [r2, #8]
/* 0d48e */    movs r3, #1
/* 0d490 */    lsls r3, r1
/* 0d492 */    tst r3, r2
/* 0d494 */    ite eq
/* 0d496 */    moveq r0, #1
/* 0d498 */    movne r0, #0
.L_0d49a:
/* 0d49a */    movs r3, #0
/* 0d49c */    msr basepri, r3
/* 0d4a0 */    bx lr
.L_0d4a2:
/* 0d4a2 */    movs r0, #0
/* 0d4a4 */    b .L_0d49a
.L_0d4a6:
/* 0d4a6 */    mov r0, r3
/* 0d4a8 */    b .L_0d49a

fn_0d4aa:
/* 0d4aa */    push {r3, r4, r5, lr}
/* 0d4ac */    mov r5, r2
/* 0d4ae */    mov r4, r0
/* 0d4b0 */    movs r2, #0x30
/* 0d4b2 */    msr basepri, r2
/* 0d4b6 */    ldr r2, [r0, #0x70]
/* 0d4b8 */    ldrb r2, [r2]
/* 0d4ba */    cmp r2, #4
/* 0d4bc */    mov.w r0, #0
/* 0d4c0 */    beq .L_0d4c8
/* 0d4c2 */    msr basepri, r0
.L_0d4c6:
/* 0d4c6 */    pop {r3, r4, r5, pc}
.L_0d4c8:
/* 0d4c8 */    ldrb.w r2, [r4, #0x84]
/* 0d4cc */    cbz r2, .L_0d4d8
/* 0d4ce */    adds r3, #1
/* 0d4d0 */    mov.w r3, #-1
/* 0d4d4 */    it ne
/* 0d4d6 */    movne r3, #0
.L_0d4d8:
/* 0d4d8 */    msr basepri, r0
/* 0d4dc */    mov r2, r5
/* 0d4de */    mov r0, r4
/* 0d4e0 */    bl fn_0e212
/* 0d4e4 */    clz r3, r0
/* 0d4e8 */    lsrs r3, r3, #5
/* 0d4ea */    strb.w r3, [r4, #0x84]
/* 0d4ee */    subs r3, r5, r0
/* 0d4f0 */    rsbs r0, r3, #0
/* 0d4f2 */    adcs r0, r3
/* 0d4f4 */    b .L_0d4c6

fn_0d4f6:
/* 0d4f6 */    push {r3, r4, r5, r6, r7, lr}
/* 0d4f8 */    ldr r7, [r0]
/* 0d4fa */    mov r5, r0
/* 0d4fc */    mov r6, r1
/* 0d4fe */    mov r4, r2
/* 0d500 */    cbz r7, .L_0d51a
/* 0d502 */    bl fn_0e11a
/* 0d506 */    str r0, [r7, #4]
/* 0d508 */    ldr r0, [r5]
/* 0d50a */    mov r2, r4
/* 0d50c */    str r4, [r0, #0x48]
/* 0d50e */    mov r1, r6
/* 0d510 */    adds r0, #8
/* 0d512 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0d516 */    b.w lib_memcpy
.L_0d51a:
/* 0d51a */    pop {r3, r4, r5, r6, r7, pc}

fn_0d51c:
/* 0d51c */    ldr r1, [r0]
/* 0d51e */    mov r3, r2
/* 0d520 */    cbz r1, .L_0d530
/* 0d522 */    ldr r2, [r1, #0x48]
/* 0d524 */    str r2, [r3, #0x48]
/* 0d526 */    adds r1, #8
/* 0d528 */    add.w r0, r3, #8
/* 0d52c */    b.w lib_memcpy
.L_0d530:
/* 0d530 */    bx lr

fn_0d532:
/* 0d532 */    push {r4, lr}
/* 0d534 */    mov r4, r0
/* 0d536 */    ldr r0, [r0]
/* 0d538 */    cbz r0, .L_0d54c
/* 0d53a */    ldr r2, [r0, #0x48]
/* 0d53c */    movs r1, #0
/* 0d53e */    adds r0, #8
/* 0d540 */    bl lib_memset
/* 0d544 */    ldr r3, [r4]
/* 0d546 */    movs r2, #0
/* 0d548 */    str r2, [r3]
/* 0d54a */    str r2, [r3, #4]
.L_0d54c:
/* 0d54c */    pop {r4, pc}

fn_0d54e:
/* 0d54e */    push.w {r4, r5, r6, r7, r8, lr}
/* 0d552 */    ldrb r4, [r1]
/* 0d554 */    cmp r4, #8
/* 0d556 */    mov r7, r0
/* 0d558 */    mov r5, r1
/* 0d55a */    mov r6, r2
/* 0d55c */    bhi .L_0d586
/* 0d55e */    sxth r4, r4
/* 0d560 */    ldr.w r8, [r0, r4, lsl #2]
/* 0d564 */    cmp.w r8, #0
/* 0d568 */    beq .L_0d586
/* 0d56a */    bl fn_0e11a
/* 0d56e */    str.w r0, [r8, #4]
/* 0d572 */    ldr.w r0, [r7, r4, lsl #2]
/* 0d576 */    mov r2, r6
/* 0d578 */    str r6, [r0, #0x48]
/* 0d57a */    mov r1, r5
/* 0d57c */    adds r0, #8
/* 0d57e */    pop.w {r4, r5, r6, r7, r8, lr}
/* 0d582 */    b.w lib_memcpy
.L_0d586:
/* 0d586 */    pop.w {r4, r5, r6, r7, r8, pc}

fn_0d58a:
/* 0d58a */    cmp r1, #8
/* 0d58c */    mov r3, r2
/* 0d58e */    bhi .L_0d5a4
/* 0d590 */    ldr.w r1, [r0, r1, lsl #2]
/* 0d594 */    cbz r1, .L_0d5a4
/* 0d596 */    ldr r2, [r1, #0x48]
/* 0d598 */    str r2, [r3, #0x48]
/* 0d59a */    adds r1, #8
/* 0d59c */    add.w r0, r3, #8
/* 0d5a0 */    b.w lib_memcpy
.L_0d5a4:
/* 0d5a4 */    bx lr

fn_0d5a6:
/* 0d5a6 */    push {r4, r5, r6, lr}
/* 0d5a8 */    subs r5, r0, #4
/* 0d5aa */    add.w r4, r0, #0x20
/* 0d5ae */    movs r6, #0
.L_0d5b0:
/* 0d5b0 */    ldr r0, [r5, #4]!
/* 0d5b4 */    cbz r0, .L_0d5c6
/* 0d5b6 */    ldr r2, [r0, #0x48]
/* 0d5b8 */    movs r1, #0
/* 0d5ba */    adds r0, #8
/* 0d5bc */    bl lib_memset
/* 0d5c0 */    ldr r3, [r5]
/* 0d5c2 */    str r6, [r3]
/* 0d5c4 */    str r6, [r3, #4]
.L_0d5c6:
/* 0d5c6 */    cmp r5, r4
/* 0d5c8 */    bne .L_0d5b0
/* 0d5ca */    pop {r4, r5, r6, pc}
.L_0d5cc:
/* 0d5cc */    push {r3, r4, r5, lr}
/* 0d5ce */    ldrb.w r3, [r0, #0x48]
/* 0d5d2 */    cmp r3, #1
/* 0d5d4 */    mov r4, r0
/* 0d5d6 */    bhi .L_0d612
/* 0d5d8 */    ldrb.w r1, [r0, #0x46]
/* 0d5dc */    cmp r1, #8
/* 0d5de */    bhi .L_0d612
/* 0d5e0 */    ldr r2, pool_0d618
/* 0d5e2 */    ldrb r2, [r2, r3]
/* 0d5e4 */    cmp r2, #1
/* 0d5e6 */    bhi .L_0d612
/* 0d5e8 */    ldr r3, pool_0d61c
/* 0d5ea */    movs r0, #0xa8
/* 0d5ec */    mla r3, r0, r2, r3
/* 0d5f0 */    ldr.w r0, [r3, #0xa4]
/* 0d5f4 */    cbz r0, .L_0d610
/* 0d5f6 */    ldr r5, pool_0d620
/* 0d5f8 */    ldr r3, [r0, #4]
/* 0d5fa */    ldr r0, [r0]
/* 0d5fc */    mov r2, r5
/* 0d5fe */    blx r3
/* 0d600 */    add.w r3, r5, #8
/* 0d604 */    str r3, [r4, #0x38]
/* 0d606 */    ldr r3, [r5, #0x48]
/* 0d608 */    str r3, [r4, #0x3c]
/* 0d60a */    movs r3, #0
/* 0d60c */    str r3, [r4, #0x40]
/* 0d60e */    movs r0, #1
.L_0d610:
/* 0d610 */    pop {r3, r4, r5, pc}
.L_0d612:
/* 0d612 */    movs r0, #0
/* 0d614 */    b .L_0d610
/* 0d616 */    nop /* alignment */
pool_0d618:
/* 0d618 */    .word 0x20000ec4
pool_0d61c:
/* 0d61c */    .word 0x20000ec8
pool_0d620:
/* 0d620 */    .word 0x200033dc

fn_0d624:
/* 0d624 */    ldr r3, [r0]
/* 0d626 */    cbz r3, .L_0d63a
/* 0d628 */    lsls r1, r2, #2
/* 0d62a */    str r1, [r3]
/* 0d62c */    ldr r1, pool_0d63c
/* 0d62e */    ldrb r3, [r1]
/* 0d630 */    cmp r2, #0
/* 0d632 */    it ne
/* 0d634 */    orrne r3, r3, #1
/* 0d638 */    strb r3, [r1]
.L_0d63a:
/* 0d63a */    bx lr
pool_0d63c:
/* 0d63c */    .word 0x20003428

fn_0d640:
/* 0d640 */    ldr r0, [r0]
/* 0d642 */    cbz r0, .L_0d64a
/* 0d644 */    ldr r0, [r0]
/* 0d646 */    ubfx r0, r0, #2, #8
.L_0d64a:
/* 0d64a */    bx lr

fn_0d64c:
/* 0d64c */    ldr r3, [r0]
/* 0d64e */    push {r4, r5, r6, lr}
/* 0d650 */    cbnz r3, .L_0d656
.L_0d652:
/* 0d652 */    movs r0, #0
.L_0d654:
/* 0d654 */    pop {r4, r5, r6, pc}
.L_0d656:
/* 0d656 */    movs r3, #0x30
/* 0d658 */    msr basepri, r3
/* 0d65c */    ldr r3, [r0]
/* 0d65e */    movs r5, #0
/* 0d660 */    ldrd r4, r6, [r3]
/* 0d664 */    msr basepri, r5
/* 0d668 */    cmp r4, #0
/* 0d66a */    beq .L_0d652
/* 0d66c */    bl fn_0e11a
/* 0d670 */    ldr r1, pool_0d694
/* 0d672 */    ldr r2, pool_0d698
/* 0d674 */    subs r6, r0, r6
/* 0d676 */    mov ip, r1
/* 0d678 */    mov.w r0, #0x3e8
/* 0d67c */    mov r1, r5
/* 0d67e */    umlal ip, r1, r6, r0
/* 0d682 */    movs r3, #0
/* 0d684 */    mov r0, ip
/* 0d686 */    bl aeabi_uldivmod
/* 0d68a */    cmp r4, r0
/* 0d68c */    ite hi
/* 0d68e */    movhi r0, #0
/* 0d690 */    movls r0, #1
/* 0d692 */    b .L_0d654
pool_0d694:
/* 0d694 */    .word 0x0001869f
pool_0d698:
/* 0d698 */    .word 0x000186a0

fn_0d69c:
/* 0d69c */    subs r3, r1, #1
/* 0d69e */    cmp r3, #7
/* 0d6a0 */    bhi .L_0d6ba
/* 0d6a2 */    ldr.w r3, [r0, r1, lsl #2]
/* 0d6a6 */    cbz r3, .L_0d6ba
/* 0d6a8 */    lsls r1, r2, #2
/* 0d6aa */    str r1, [r3]
/* 0d6ac */    ldr r1, pool_0d6bc
/* 0d6ae */    ldrb r3, [r1]
/* 0d6b0 */    cmp r2, #0
/* 0d6b2 */    it ne
/* 0d6b4 */    orrne r3, r3, #1
/* 0d6b8 */    strb r3, [r1]
.L_0d6ba:
/* 0d6ba */    bx lr
pool_0d6bc:
/* 0d6bc */    .word 0x20003428

fn_0d6c0:
/* 0d6c0 */    cmp r1, #8
/* 0d6c2 */    bhi .L_0d6d2
/* 0d6c4 */    ldr.w r0, [r0, r1, lsl #2]
/* 0d6c8 */    cbz r0, .L_0d6d4
/* 0d6ca */    ldr r0, [r0]
/* 0d6cc */    ubfx r0, r0, #2, #8
/* 0d6d0 */    bx lr
.L_0d6d2:
/* 0d6d2 */    movs r0, #0
.L_0d6d4:
/* 0d6d4 */    bx lr
/* 0d6d6 */    .space 2, 0

fn_0d6d8:
/* 0d6d8 */    cmp r1, #8
/* 0d6da */    push {r4, r5, r6, lr}
/* 0d6dc */    bls .L_0d6e2
.L_0d6de:
/* 0d6de */    movs r0, #0
.L_0d6e0:
/* 0d6e0 */    pop {r4, r5, r6, pc}
.L_0d6e2:
/* 0d6e2 */    sxth r1, r1
/* 0d6e4 */    ldr.w r3, [r0, r1, lsl #2]
/* 0d6e8 */    cmp r3, #0
/* 0d6ea */    beq .L_0d6de
/* 0d6ec */    movs r3, #0x30
/* 0d6ee */    msr basepri, r3
/* 0d6f2 */    ldr.w r3, [r0, r1, lsl #2]
/* 0d6f6 */    movs r5, #0
/* 0d6f8 */    ldrd r4, r6, [r3]
/* 0d6fc */    msr basepri, r5
/* 0d700 */    cmp r4, #0
/* 0d702 */    beq .L_0d6de
/* 0d704 */    bl fn_0e11a
/* 0d708 */    ldr r1, pool_0d72c
/* 0d70a */    ldr r2, pool_0d730
/* 0d70c */    subs r6, r0, r6
/* 0d70e */    mov ip, r1
/* 0d710 */    mov.w r0, #0x3e8
/* 0d714 */    mov r1, r5
/* 0d716 */    umlal ip, r1, r6, r0
/* 0d71a */    movs r3, #0
/* 0d71c */    mov r0, ip
/* 0d71e */    bl aeabi_uldivmod
/* 0d722 */    cmp r4, r0
/* 0d724 */    ite hi
/* 0d726 */    movhi r0, #0
/* 0d728 */    movls r0, #1
/* 0d72a */    b .L_0d6e0
pool_0d72c:
/* 0d72c */    .word 0x0001869f
pool_0d730:
/* 0d730 */    .word 0x000186a0
.L_0d734:
/* 0d734 */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0d738 */    ldr r3, pool_0d820
/* 0d73a */    ldrb r3, [r3]
/* 0d73c */    cmp r3, #0
/* 0d73e */    beq .L_0d7c0
/* 0d740 */    movs r6, #0
/* 0d742 */    ldr.w fp, pool_0d824
/* 0d746 */    mov r5, r6
/* 0d748 */    mov.w sl, #0x30
/* 0d74c */    mov r7, r6
.L_0d74e:
/* 0d74e */    ldr.w r4, [fp, #0xa4]
/* 0d752 */    cmp r4, #0
/* 0d754 */    beq .L_0d7b6
/* 0d756 */    cmp r6, #0
/* 0d758 */    bne .L_0d7c8
/* 0d75a */    mov.w r8, #1
.L_0d75e:
/* 0d75e */    msr basepri, sl
/* 0d762 */    uxtb.w sb, r8
/* 0d766 */    ldr r3, [r4, #0x14]
/* 0d768 */    ldr r0, [r4]
/* 0d76a */    mov r1, sb
/* 0d76c */    blx r3
/* 0d76e */    cmp r0, #0
/* 0d770 */    it ne
/* 0d772 */    orrne r5, r5, #1
/* 0d776 */    msr basepri, r7
/* 0d77a */    ldr r0, pool_0d824
/* 0d77c */    bl fn_0d472
/* 0d780 */    cbz r0, .L_0d7ac
/* 0d782 */    ldr r3, [r4, #0x18]
/* 0d784 */    ldr r0, [r4]
/* 0d786 */    mov r1, sb
/* 0d788 */    blx r3
/* 0d78a */    cbz r0, .L_0d7ac
/* 0d78c */    msr basepri, sl
/* 0d790 */    ldr r2, pool_0d828
/* 0d792 */    ldr r3, [r4, #4]
/* 0d794 */    ldr r0, [r4]
/* 0d796 */    mov r1, sb
/* 0d798 */    blx r3
/* 0d79a */    msr basepri, r7
/* 0d79e */    ldr r3, pool_0d828
/* 0d7a0 */    movs r0, #0
/* 0d7a2 */    ldr r2, [r3, #0x48]
/* 0d7a4 */    add.w r1, r3, #8
/* 0d7a8 */    bl fn_0cf78
.L_0d7ac:
/* 0d7ac */    add.w r8, r8, #1
/* 0d7b0 */    cmp.w r8, #9
/* 0d7b4 */    bne .L_0d75e
.L_0d7b6:
/* 0d7b6 */    add.w fp, fp, #0xa8
/* 0d7ba */    cbz r6, .L_0d7c4
/* 0d7bc */    ldr r3, pool_0d820
/* 0d7be */    strb r5, [r3]
.L_0d7c0:
/* 0d7c0 */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0d7c4:
/* 0d7c4 */    movs r6, #1
/* 0d7c6 */    b .L_0d74e
.L_0d7c8:
/* 0d7c8 */    msr basepri, sl
/* 0d7cc */    movs r1, #0
/* 0d7ce */    ldr r3, [r4, #0x14]
/* 0d7d0 */    ldr r0, [r4]
/* 0d7d2 */    blx r3
/* 0d7d4 */    mov sb, r0
/* 0d7d6 */    msr basepri, r7
/* 0d7da */    ldr r0, pool_0d82c
/* 0d7dc */    bl fn_0d472
/* 0d7e0 */    cbz r0, .L_0d7ec
/* 0d7e2 */    ldr r3, [r4, #0x18]
/* 0d7e4 */    ldr r0, [r4]
/* 0d7e6 */    movs r1, #0
/* 0d7e8 */    blx r3
/* 0d7ea */    cbnz r0, .L_0d7f8
.L_0d7ec:
/* 0d7ec */    cmp.w sb, #0
/* 0d7f0 */    it ne
/* 0d7f2 */    orrne r5, r5, #1
/* 0d7f6 */    b .L_0d7b6
.L_0d7f8:
/* 0d7f8 */    msr basepri, sl
/* 0d7fc */    ldr.w r8, pool_0d828
/* 0d800 */    ldr r3, [r4, #4]
/* 0d802 */    ldr r0, [r4]
/* 0d804 */    mov r2, r8
/* 0d806 */    movs r1, #0
/* 0d808 */    blx r3
/* 0d80a */    msr basepri, r7
/* 0d80e */    movs r0, #1
/* 0d810 */    ldr.w r2, [r8, #0x48]
/* 0d814 */    add.w r1, r8, #8
/* 0d818 */    bl fn_0cf78
/* 0d81c */    b .L_0d7ec
/* 0d81e */    nop /* alignment */
pool_0d820:
/* 0d820 */    .word 0x20003428
pool_0d824:
/* 0d824 */    .word 0x20000ec8
pool_0d828:
/* 0d828 */    .word 0x20003390
pool_0d82c:
/* 0d82c */    .word 0x20000f70
.L_0d830:
/* 0d830 */    push {r4, lr}
/* 0d832 */    ldrb.w r3, [r0, #0x48]
/* 0d836 */    cmp r3, #1
/* 0d838 */    mov r4, r0
/* 0d83a */    bhi .L_0d870
/* 0d83c */    ldrb.w r1, [r0, #0x46]
/* 0d840 */    cmp r1, #8
/* 0d842 */    bhi .L_0d870
/* 0d844 */    ldr r2, pool_0d874
/* 0d846 */    ldrb r2, [r2, r3]
/* 0d848 */    cmp r2, #1
/* 0d84a */    bhi .L_0d870
/* 0d84c */    ldr r3, pool_0d878
/* 0d84e */    movs r0, #0xa8
/* 0d850 */    mla r3, r0, r2, r3
/* 0d854 */    ldr.w r0, [r3, #0xa4]
/* 0d858 */    cbz r0, .L_0d86e
/* 0d85a */    ldr r3, [r0, #0x14]
/* 0d85c */    ldr r0, [r0]
/* 0d85e */    blx r3
/* 0d860 */    ldr r3, pool_0d87c
/* 0d862 */    str r3, [r4, #0x38]
/* 0d864 */    strb r0, [r3]
/* 0d866 */    movs r0, #1
/* 0d868 */    movs r3, #0
/* 0d86a */    str r0, [r4, #0x3c]
/* 0d86c */    str r3, [r4, #0x40]
.L_0d86e:
/* 0d86e */    pop {r4, pc}
.L_0d870:
/* 0d870 */    movs r0, #0
/* 0d872 */    b .L_0d86e
pool_0d874:
/* 0d874 */    .word 0x20000ec4
pool_0d878:
/* 0d878 */    .word 0x20000ec8
pool_0d87c:
/* 0d87c */    .word 0x2000338c
.L_0d880:
/* 0d880 */    push {r4, lr}
/* 0d882 */    ldrb.w r3, [r0, #0x48]
/* 0d886 */    cmp r3, #1
/* 0d888 */    mov r4, r0
/* 0d88a */    bhi .L_0d8c0
/* 0d88c */    ldrb.w r1, [r0, #0x46]
/* 0d890 */    cmp r1, #8
/* 0d892 */    bhi .L_0d8c0
/* 0d894 */    ldr r2, pool_0d8c4
/* 0d896 */    ldrb r2, [r2, r3]
/* 0d898 */    cmp r2, #1
/* 0d89a */    bhi .L_0d8c0
/* 0d89c */    ldr r3, pool_0d8c8
/* 0d89e */    movs r0, #0xa8
/* 0d8a0 */    mla r3, r0, r2, r3
/* 0d8a4 */    ldr.w r0, [r3, #0xa4]
/* 0d8a8 */    cbz r0, .L_0d8be
/* 0d8aa */    ldr r3, [r0, #0x10]
/* 0d8ac */    ldrb.w r2, [r4, #0x47]
/* 0d8b0 */    ldr r0, [r0]
/* 0d8b2 */    blx r3
/* 0d8b4 */    movs r3, #0
/* 0d8b6 */    str r3, [r4, #0x38]
/* 0d8b8 */    str r3, [r4, #0x3c]
/* 0d8ba */    str r3, [r4, #0x40]
/* 0d8bc */    movs r0, #1
.L_0d8be:
/* 0d8be */    pop {r4, pc}
.L_0d8c0:
/* 0d8c0 */    movs r0, #0
/* 0d8c2 */    b .L_0d8be
pool_0d8c4:
/* 0d8c4 */    .word 0x20000ec4
pool_0d8c8:
/* 0d8c8 */    .word 0x20000ec8

fn_0d8cc:
/* 0d8cc */    ldr r0, pool_0d8dc
/* 0d8ce */    ldr r2, [r0, #0x54]
/* 0d8d0 */    ldr r3, [r2, #0x38]
/* 0d8d2 */    bic r3, r3, #0x80000
/* 0d8d6 */    str r3, [r2, #0x38]
/* 0d8d8 */    b.w fn_0e8ce
pool_0d8dc:
/* 0d8dc */    .word 0x20003ae4
