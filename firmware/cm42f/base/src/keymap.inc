/* CM42F Thumb code. Left column is the application-relative offset. */

layer_count:
/* 0a7e8 */    movs r0, #4
/* 0a7ea */    bx lr

fn_0a7ec:
/* 0a7ec */    b.w get_dynamic_key

fn_0a7f0:
/* 0a7f0 */    b.w set_dynamic_key

fn_0a7f4:
/* 0a7f4 */    b.w .L_0ad5e

fn_0a7f8:
/* 0a7f8 */    b.w .L_0ad6e

fn_0a7fc:
/* 0a7fc */    b.w .L_0ad7c

fn_0a800:
/* 0a800 */    b.w .L_0ad9e

fn_0a804:
/* 0a804 */    b.w .L_0adc0

fn_0a808:
/* 0a808 */    b.w .L_0ade2

fn_0a80c:
/* 0a80c */    b.w .L_0ae04

fn_0a810:
/* 0a810 */    b.w .L_0ae26

fn_0a814:
/* 0a814 */    b.w .L_0ae48

fn_0a818:
/* 0a818 */    b.w .L_0ae6a

restore_defaults:
/* 0a81c */    push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0a820 */    ldr r5, pool_0a8ec
/* 0a822 */    sub sp, #0x14
/* 0a824 */    movs r3, #1
/* 0a826 */    ldr r6, [r5]
/* 0a828 */    str r3, [r5]
/* 0a82a */    bl fn_0abd0
/* 0a82e */    movs r4, #0
.L_0a830:
/* 0a830 */    movs r7, #0
/* 0a832 */    uxtb.w sb, r4
/* 0a836 */    b .L_0a862
.L_0a838:
/* 0a838 */    uxtb.w fp, r8
/* 0a83c */    mov r2, fp
/* 0a83e */    mov r1, sl
/* 0a840 */    mov r0, sb
/* 0a842 */    bl default_keycode
/* 0a846 */    add.w r8, r8, #1
/* 0a84a */    mov r3, r0
/* 0a84c */    mov r2, fp
/* 0a84e */    mov r1, sl
/* 0a850 */    mov r0, sb
/* 0a852 */    bl set_dynamic_key
/* 0a856 */    cmp.w r8, #0xc
/* 0a85a */    bne .L_0a838
/* 0a85c */    adds r7, #1
/* 0a85e */    cmp r7, #4
/* 0a860 */    beq .L_0a86c
.L_0a862:
/* 0a862 */    mov.w r8, #0
/* 0a866 */    uxtb.w sl, r7
/* 0a86a */    b .L_0a838
.L_0a86c:
/* 0a86c */    adds r4, #1
/* 0a86e */    cmp r4, #4
/* 0a870 */    bne .L_0a830
/* 0a872 */    bl fn_09678
/* 0a876 */    movs r4, #0
/* 0a878 */    movs r3, #0xc8
/* 0a87a */    str r4, [sp, #4]
/* 0a87c */    str r4, [sp, #8]
/* 0a87e */    strh.w r3, [sp, #0xc]
.L_0a882:
/* 0a882 */    uxtb r0, r4
/* 0a884 */    add r1, sp, #4
/* 0a886 */    adds r4, #1
/* 0a888 */    bl fn_0a800
/* 0a88c */    cmp r4, #0x10
/* 0a88e */    bne .L_0a882
/* 0a890 */    movs r4, #0
/* 0a892 */    str r4, [sp, #4]
/* 0a894 */    str r4, [sp, #8]
/* 0a896 */    strh.w r4, [sp, #0xc]
.L_0a89a:
/* 0a89a */    uxtb r0, r4
/* 0a89c */    add r1, sp, #4
/* 0a89e */    adds r4, #1
/* 0a8a0 */    bl fn_0a808
/* 0a8a4 */    cmp r4, #0x10
/* 0a8a6 */    bne .L_0a89a
/* 0a8a8 */    movs r4, #0
/* 0a8aa */    movw r3, #0xffff
/* 0a8ae */    str r4, [sp, #8]
/* 0a8b0 */    strh.w r3, [sp, #8]
/* 0a8b4 */    movs r3, #7
/* 0a8b6 */    str r4, [sp, #4]
/* 0a8b8 */    strb.w r4, [sp, #0xc]
/* 0a8bc */    strb.w r3, [sp, #0xd]
.L_0a8c0:
/* 0a8c0 */    uxtb r0, r4
/* 0a8c2 */    add r1, sp, #4
/* 0a8c4 */    adds r4, #1
/* 0a8c6 */    bl fn_0a810
/* 0a8ca */    cmp r4, #0x10
/* 0a8cc */    bne .L_0a8c0
/* 0a8ce */    movs r4, #0
/* 0a8d0 */    str r4, [sp, #4]
/* 0a8d2 */    strh.w r4, [sp, #8]
.L_0a8d6:
/* 0a8d6 */    uxtb r0, r4
/* 0a8d8 */    add r1, sp, #4
/* 0a8da */    adds r4, #1
/* 0a8dc */    bl fn_0a818
/* 0a8e0 */    cmp r4, #0x10
/* 0a8e2 */    bne .L_0a8d6
/* 0a8e4 */    str r6, [r5]
/* 0a8e6 */    add sp, #0x14
/* 0a8e8 */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
pool_0a8ec:
/* 0a8ec */    .word 0x20000e08

fn_0a8f0:
/* 0a8f0 */    b.w read_keymap_range

fn_0a8f4:
/* 0a8f4 */    b.w write_keymap_range
.L_0a8f8:
/* 0a8f8 */    push {r4}
/* 0a8fa */    orr.w r4, r0, r1
/* 0a8fe */    cmp r4, #3
/* 0a900 */    bhi .L_0a90e
/* 0a902 */    cmp r2, #0xb
/* 0a904 */    bhi .L_0a90e
/* 0a906 */    ldr r4, [sp], #4
/* 0a90a */    b.w get_dynamic_key
.L_0a90e:
/* 0a90e */    movs r0, #0
/* 0a910 */    ldr r4, [sp], #4
/* 0a914 */    bx lr

macro_count:
/* 0a916 */    movs r0, #0x20
/* 0a918 */    bx lr

fn_0a91a:
/* 0a91a */    push {r3, lr}
/* 0a91c */    bl macro_capacity
/* 0a920 */    uxth r0, r0
/* 0a922 */    pop {r3, pc}

fn_0a924:
/* 0a924 */    b.w read_macro_range

fn_0a928:
/* 0a928 */    b.w .L_0acf2

fn_0a92c:
/* 0a92c */    push {r3, lr}
/* 0a92e */    bl fn_0abd2
/* 0a932 */    pop.w {r3, lr}
/* 0a936 */    b.w clear_macro_store
/* 0a93a */    .space 2, 0

fn_0a93c:
/* 0a93c */    push {r4, r5, r6, lr}
/* 0a93e */    ldr r4, pool_0a968
/* 0a940 */    movs r3, #0
/* 0a942 */    strh r3, [r4]
/* 0a944 */    ldrb r3, [r4, #2]
/* 0a946 */    cbnz r3, .L_0a95c
/* 0a948 */    ldr r5, pool_0a96c
/* 0a94a */    ldr r6, pool_0a970
.L_0a94c:
/* 0a94c */    ldrb r3, [r5]
/* 0a94e */    cbz r3, .L_0a960
/* 0a950 */    subs r3, #1
/* 0a952 */    ldrh.w r0, [r6, r3, lsl #1]
/* 0a956 */    bl fn_0a748
/* 0a95a */    b .L_0a94c
.L_0a95c:
/* 0a95c */    bl fn_04218
.L_0a960:
/* 0a960 */    movs r3, #0
/* 0a962 */    strb r3, [r4, #2]
/* 0a964 */    pop {r4, r5, r6, pc}
/* 0a966 */    nop /* alignment */
pool_0a968:
/* 0a968 */    .word 0x2000314c
pool_0a96c:
/* 0a96c */    .word 0x20003108
pool_0a970:
/* 0a970 */    .word 0x2000310a

fn_0a974:
/* 0a974 */    push.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0a978 */    ldr r5, pool_0aa68
/* 0a97a */    mov r8, r0
/* 0a97c */    ldrb r3, [r5]
/* 0a97e */    cbnz r1, .L_0a998
/* 0a980 */    cmp r3, #0
/* 0a982 */    beq .L_0aa40
/* 0a984 */    ldrb r3, [r5, #3]
/* 0a986 */    cmp r3, r0
/* 0a988 */    bne .L_0aa40
/* 0a98a */    ldrb r3, [r5, #4]
/* 0a98c */    cmp r3, #1
/* 0a98e */    bne .L_0aa40
.L_0a990:
/* 0a990 */    pop.w {r3, r4, r5, r6, r7, r8, sb, lr}
/* 0a994 */    b.w fn_0a93c
.L_0a998:
/* 0a998 */    cbz r3, .L_0a9b0
/* 0a99a */    ldrb r3, [r5, #3]
/* 0a99c */    cmp r3, r0
/* 0a99e */    bne .L_0a9ac
/* 0a9a0 */    ldrb r3, [r5, #4]
/* 0a9a2 */    subs r2, r3, #2
/* 0a9a4 */    cmp r2, #1
/* 0a9a6 */    bls .L_0a990
/* 0a9a8 */    cmp r3, #1
/* 0a9aa */    beq .L_0aa40
.L_0a9ac:
/* 0a9ac */    bl fn_0a93c
.L_0a9b0:
/* 0a9b0 */    cmp.w r8, #0x1f
/* 0a9b4 */    bhi .L_0aa40
/* 0a9b6 */    bl macro_capacity
/* 0a9ba */    mov sb, r0
/* 0a9bc */    cmp r0, #0
/* 0a9be */    beq .L_0aa40
/* 0a9c0 */    subs r0, #1
/* 0a9c2 */    bl fn_0a730
/* 0a9c6 */    mov r4, r0
/* 0a9c8 */    cmp r0, #0
/* 0a9ca */    bne .L_0aa40
/* 0a9cc */    mov r7, r8
.L_0a9ce:
/* 0a9ce */    cmp r7, #0
/* 0a9d0 */    bne .L_0aa46
/* 0a9d2 */    mov r6, r4
.L_0a9d4:
/* 0a9d4 */    cmp sb, r6
/* 0a9d6 */    bls .L_0a9e2
/* 0a9d8 */    mov r0, r6
/* 0a9da */    bl fn_0a730
/* 0a9de */    cmp r0, #0
/* 0a9e0 */    bne .L_0aa5e
.L_0a9e2:
/* 0a9e2 */    cmp r4, r6
/* 0a9e4 */    beq .L_0aa40
/* 0a9e6 */    subs r3, r6, r4
/* 0a9e8 */    cmp r3, #3
/* 0a9ea */    bls .L_0aa62
/* 0a9ec */    mov r0, r4
/* 0a9ee */    bl fn_0a730
/* 0a9f2 */    cmp r0, #1
/* 0a9f4 */    bne .L_0aa62
/* 0a9f6 */    adds r0, r4, #1
/* 0a9f8 */    bl fn_0a730
/* 0a9fc */    cmp r0, #8
/* 0a9fe */    bne .L_0aa62
/* 0aa00 */    adds r0, r4, #2
/* 0aa02 */    bl fn_0a730
/* 0aa06 */    mov sb, r0
/* 0aa08 */    adds r0, r4, #3
/* 0aa0a */    bl fn_0a730
/* 0aa0e */    adds r4, #4
/* 0aa10 */    cmp.w sb, #3
/* 0aa14 */    it ls
/* 0aa16 */    movls r7, sb
/* 0aa18 */    cmp r4, r6
/* 0aa1a */    mov r3, r0
/* 0aa1c */    beq .L_0aa40
/* 0aa1e */    cmp r0, #1
/* 0aa20 */    it lo
/* 0aa22 */    movlo r3, #1
/* 0aa24 */    uxtb r3, r3
.L_0aa26:
/* 0aa26 */    movs r2, #0
/* 0aa28 */    str r2, [r5]
/* 0aa2a */    str r2, [r5, #4]
/* 0aa2c */    str r2, [r5, #8]
/* 0aa2e */    movs r2, #1
/* 0aa30 */    strb r2, [r5]
/* 0aa32 */    strb.w r8, [r5, #3]
/* 0aa36 */    strb r7, [r5, #4]
/* 0aa38 */    strb r3, [r5, #5]
/* 0aa3a */    str r4, [r5, #0xc]
/* 0aa3c */    str r4, [r5, #0x10]
/* 0aa3e */    str r6, [r5, #0x14]
.L_0aa40:
/* 0aa40 */    pop.w {r3, r4, r5, r6, r7, r8, sb, pc}
.L_0aa44:
/* 0aa44 */    mov r4, r6
.L_0aa46:
/* 0aa46 */    cmp sb, r4
/* 0aa48 */    beq .L_0aa40
/* 0aa4a */    mov r0, r4
/* 0aa4c */    adds r6, r4, #1
/* 0aa4e */    bl fn_0a730
/* 0aa52 */    cmp r0, #0
/* 0aa54 */    bne .L_0aa44
/* 0aa56 */    subs r7, #1
/* 0aa58 */    uxtb r7, r7
/* 0aa5a */    mov r4, r6
/* 0aa5c */    b .L_0a9ce
.L_0aa5e:
/* 0aa5e */    adds r6, #1
/* 0aa60 */    b .L_0a9d4
.L_0aa62:
/* 0aa62 */    movs r3, #1
/* 0aa64 */    b .L_0aa26
/* 0aa66 */    nop /* alignment */
pool_0aa68:
/* 0aa68 */    .word 0x2000314c

fn_0aa6c:
/* 0aa6c */    push {r0, r1, r4, r5, r6, lr}
/* 0aa6e */    ldr r4, pool_0abc0
/* 0aa70 */    ldrb r3, [r4]
/* 0aa72 */    cbz r3, .L_0aab2
/* 0aa74 */    ldrb r3, [r4, #1]
/* 0aa76 */    cbz r3, .L_0aa88
/* 0aa78 */    ldr r0, [r4, #8]
/* 0aa7a */    bl elapsed32
/* 0aa7e */    ldrh r3, [r4, #6]
/* 0aa80 */    cmp r0, r3
/* 0aa82 */    blo .L_0aab2
/* 0aa84 */    movs r3, #0
/* 0aa86 */    strb r3, [r4, #1]
.L_0aa88:
/* 0aa88 */    ldr r0, [r4, #0x10]
/* 0aa8a */    ldr r3, [r4, #0x14]
/* 0aa8c */    cmp r0, r3
/* 0aa8e */    blo .L_0aab6
/* 0aa90 */    ldrb r3, [r4, #4]
/* 0aa92 */    subs r2, r3, #1
/* 0aa94 */    cmp r2, #1
/* 0aa96 */    bhi .L_0aa9e
.L_0aa98:
/* 0aa98 */    ldr r3, [r4, #0xc]
.L_0aa9a:
/* 0aa9a */    str r3, [r4, #0x10]
/* 0aa9c */    b .L_0aab2
.L_0aa9e:
/* 0aa9e */    cmp r3, #3
/* 0aaa0 */    bne .L_0aaae
/* 0aaa2 */    ldrb r3, [r4, #5]
/* 0aaa4 */    subs r3, #1
/* 0aaa6 */    uxtb r3, r3
/* 0aaa8 */    strb r3, [r4, #5]
/* 0aaaa */    cmp r3, #0
/* 0aaac */    bne .L_0aa98
.L_0aaae:
/* 0aaae */    movs r3, #0
/* 0aab0 */    strb r3, [r4]
.L_0aab2:
/* 0aab2 */    add sp, #8
/* 0aab4 */    pop {r4, r5, r6, pc}
.L_0aab6:
/* 0aab6 */    adds r3, r0, #1
/* 0aab8 */    str r3, [r4, #0x10]
/* 0aaba */    bl fn_0a730
/* 0aabe */    cmp r0, #1
/* 0aac0 */    beq .L_0aad6
/* 0aac2 */    strb.w r0, [sp, #4]
/* 0aac6 */    movs r3, #0
/* 0aac8 */    movs r1, #0xa
/* 0aaca */    add r0, sp, #4
/* 0aacc */    strb.w r3, [sp, #5]
/* 0aad0 */    bl fn_0c02c
/* 0aad4 */    b .L_0aab2
.L_0aad6:
/* 0aad6 */    ldr r0, [r4, #0x10]
/* 0aad8 */    ldr r3, [r4, #0x14]
/* 0aada */    cmp r0, r3
/* 0aadc */    blo .L_0aae8
.L_0aade:
/* 0aade */    add sp, #8
/* 0aae0 */    pop.w {r4, r5, r6, lr}
/* 0aae4 */    b.w fn_0a93c
.L_0aae8:
/* 0aae8 */    adds r3, r0, #1
/* 0aaea */    str r3, [r4, #0x10]
/* 0aaec */    bl fn_0a730
/* 0aaf0 */    subs r3, r0, #1
/* 0aaf2 */    mov r6, r0
/* 0aaf4 */    cmp r3, #7
/* 0aaf6 */    bhi .L_0aab2
/* 0aaf8 */    tbb [pc, r3]
dispatch_0aafc:
    .byte (.L_0ab04 - dispatch_0aafc) / 2
    .byte (.L_0ab04 - dispatch_0aafc) / 2
    .byte (.L_0ab04 - dispatch_0aafc) / 2
    .byte (.L_0ab7e - dispatch_0aafc) / 2
    .byte (.L_0ab30 - dispatch_0aafc) / 2
    .byte (.L_0ab30 - dispatch_0aafc) / 2
    .byte (.L_0ab30 - dispatch_0aafc) / 2
    .byte (.L_0abb8 - dispatch_0aafc) / 2
.L_0ab04:
/* 0ab04 */    ldr r0, [r4, #0x10]
/* 0ab06 */    ldr r3, [r4, #0x14]
/* 0ab08 */    cmp r0, r3
/* 0ab0a */    bhs .L_0aade
/* 0ab0c */    adds r3, r0, #1
/* 0ab0e */    str r3, [r4, #0x10]
/* 0ab10 */    bl fn_0a730
/* 0ab14 */    cmp r6, #1
/* 0ab16 */    bne .L_0ab22
/* 0ab18 */    add sp, #8
/* 0ab1a */    pop.w {r4, r5, r6, lr}
/* 0ab1e */    b.w fn_04188
.L_0ab22:
/* 0ab22 */    cmp r6, #2
.L_0ab24:
/* 0ab24 */    bne .L_0ab74
/* 0ab26 */    add sp, #8
/* 0ab28 */    pop.w {r4, r5, r6, lr}
/* 0ab2c */    b.w .L_0a794
.L_0ab30:
/* 0ab30 */    ldr r0, [r4, #0x10]
/* 0ab32 */    ldr r3, [r4, #0x14]
/* 0ab34 */    adds r2, r0, #1
/* 0ab36 */    cmp r2, r3
/* 0ab38 */    bhs .L_0aade
/* 0ab3a */    bl fn_0a730
/* 0ab3e */    mov r5, r0
/* 0ab40 */    ldr r0, [r4, #0x10]
/* 0ab42 */    adds r0, #1
/* 0ab44 */    bl fn_0a730
/* 0ab48 */    orr.w r5, r5, r0, lsl #8
/* 0ab4c */    uxth r0, r5
/* 0ab4e */    cmp.w r0, #0xff00
/* 0ab52 */    ldr r3, [r4, #0x10]
/* 0ab54 */    it hi
/* 0ab56 */    lslhi r0, r0, #8
/* 0ab58 */    add.w r3, r3, #2
/* 0ab5c */    it hi
/* 0ab5e */    uxthhi r0, r0
/* 0ab60 */    cmp r6, #5
/* 0ab62 */    str r3, [r4, #0x10]
/* 0ab64 */    bne .L_0ab70
/* 0ab66 */    add sp, #8
/* 0ab68 */    pop.w {r4, r5, r6, lr}
/* 0ab6c */    b.w fn_091e0
.L_0ab70:
/* 0ab70 */    cmp r6, #6
/* 0ab72 */    b .L_0ab24
.L_0ab74:
/* 0ab74 */    add sp, #8
/* 0ab76 */    pop.w {r4, r5, r6, lr}
/* 0ab7a */    b.w fn_0a748
.L_0ab7e:
/* 0ab7e */    ldr r0, [r4, #0x10]
/* 0ab80 */    ldr r2, [r4, #0x14]
/* 0ab82 */    adds r3, r0, #1
/* 0ab84 */    cmp r3, r2
/* 0ab86 */    bhs .L_0aade
/* 0ab88 */    str r3, [r4, #0x10]
/* 0ab8a */    bl fn_0a730
/* 0ab8e */    mov r5, r0
/* 0ab90 */    ldr r0, [r4, #0x10]
/* 0ab92 */    adds r3, r0, #1
/* 0ab94 */    str r3, [r4, #0x10]
/* 0ab96 */    bl fn_0a730
/* 0ab9a */    subs r3, r0, #1
/* 0ab9c */    rsb r3, r3, r3, lsl #8
/* 0aba0 */    subs r5, #1
/* 0aba2 */    add r3, r5
/* 0aba4 */    strh r3, [r4, #6]
/* 0aba6 */    bl timer_read32
/* 0abaa */    ldrh r3, [r4, #6]
/* 0abac */    str r0, [r4, #8]
/* 0abae */    subs r3, #0
/* 0abb0 */    it ne
/* 0abb2 */    movne r3, #1
/* 0abb4 */    strb r3, [r4, #1]
/* 0abb6 */    b .L_0aab2
.L_0abb8:
/* 0abb8 */    ldr r3, [r4, #0x10]
/* 0abba */    adds r3, #2
/* 0abbc */    b .L_0aa9a
/* 0abbe */    nop /* alignment */
pool_0abc0:
/* 0abc0 */    .word 0x2000314c

fn_0abc4:
/* 0abc4 */    ldr r3, pool_0abcc
/* 0abc6 */    ldrb r0, [r3]
/* 0abc8 */    bx lr
/* 0abca */    nop /* alignment */
pool_0abcc:
/* 0abcc */    .word 0x2000314c

fn_0abd0:
/* 0abd0 */    bx lr

fn_0abd2:
/* 0abd2 */    bx lr

/* Dynamic EEPROM keycodes are high byte first, at 51 + 96*L + 24*R + 2*C. */
get_dynamic_key:
/* 0abd4 */    push {r3, r4, r5, lr}
/* 0abd6 */    orr.w r3, r0, r1
/* 0abda */    cmp r3, #3
/* 0abdc */    bhi .L_0ac0a
/* 0abde */    cmp r2, #0xb
/* 0abe0 */    bhi .L_0ac0a
/* 0abe2 */    lsls r2, r2, #1
/* 0abe4 */    movs r3, #0x18
/* 0abe6 */    smlabb r3, r3, r1, r2
/* 0abea */    movs r5, #0x60
/* 0abec */    smlabb r5, r5, r0, r3
/* 0abf0 */    add.w r0, r5, #0x33
/* 0abf4 */    bl read_setting_byte
/* 0abf8 */    lsls r4, r0, #8
/* 0abfa */    add.w r0, r5, #0x34
/* 0abfe */    bl read_setting_byte
/* 0ac02 */    uxth r4, r4
/* 0ac04 */    orrs r0, r4
/* 0ac06 */    uxth r0, r0
.L_0ac08:
/* 0ac08 */    pop {r3, r4, r5, pc}
.L_0ac0a:
/* 0ac0a */    movs r0, #0
/* 0ac0c */    b .L_0ac08

set_dynamic_key:
/* 0ac0e */    push {r3, r4, r5, lr}
/* 0ac10 */    mov r5, r3
/* 0ac12 */    orr.w r3, r0, r1
/* 0ac16 */    cmp r3, #3
/* 0ac18 */    bhi .L_0ac44
/* 0ac1a */    cmp r2, #0xb
/* 0ac1c */    bhi .L_0ac44
/* 0ac1e */    lsls r2, r2, #1
/* 0ac20 */    movs r3, #0x18
/* 0ac22 */    smlabb r3, r3, r1, r2
/* 0ac26 */    movs r4, #0x60
/* 0ac28 */    smlabb r4, r4, r0, r3
/* 0ac2c */    lsrs r1, r5, #8
/* 0ac2e */    add.w r0, r4, #0x33
/* 0ac32 */    bl fn_064f4
/* 0ac36 */    uxtb r1, r5
/* 0ac38 */    add.w r0, r4, #0x34
/* 0ac3c */    pop.w {r3, r4, r5, lr}
/* 0ac40 */    b.w fn_064f4
.L_0ac44:
/* 0ac44 */    pop {r3, r4, r5, pc}

read_keymap_range:
/* 0ac46 */    push {r4, r5, r6, lr}
/* 0ac48 */    mov r4, r2
/* 0ac4a */    add.w r5, r0, #0x33
/* 0ac4e */    adds r6, r2, r1
.L_0ac50:
/* 0ac50 */    cmp r4, r6
/* 0ac52 */    bne .L_0ac56
/* 0ac54 */    pop {r4, r5, r6, pc}
.L_0ac56:
/* 0ac56 */    sub.w r3, r5, #0x33
/* 0ac5a */    cmp.w r3, #0x180
/* 0ac5e */    bhs .L_0ac6e
/* 0ac60 */    mov r0, r5
/* 0ac62 */    bl read_setting_byte
.L_0ac66:
/* 0ac66 */    strb r0, [r4], #1
/* 0ac6a */    adds r5, #1
/* 0ac6c */    b .L_0ac50
.L_0ac6e:
/* 0ac6e */    movs r0, #0
/* 0ac70 */    b .L_0ac66

write_keymap_range:
/* 0ac72 */    cmp.w r0, #0x180
/* 0ac76 */    push.w {r4, r5, r6, r7, r8, lr}
/* 0ac7a */    mov r4, r0
/* 0ac7c */    mov r6, r1
/* 0ac7e */    mov r5, r2
/* 0ac80 */    bhs .L_0ac9a
/* 0ac82 */    rsb.w r3, r0, #0x180
/* 0ac86 */    cmp r3, r1
/* 0ac88 */    blo .L_0ac9a
/* 0ac8a */    add.w r8, r0, #0x33
/* 0ac8e */    mov r7, r8
.L_0ac90:
/* 0ac90 */    sub.w r3, r7, r8
/* 0ac94 */    uxth r3, r3
/* 0ac96 */    cmp r3, r6
/* 0ac98 */    blo .L_0ac9e
.L_0ac9a:
/* 0ac9a */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0ac9e:
/* 0ac9e */    add r3, r4
/* 0aca0 */    cmp.w r3, #0x180
/* 0aca4 */    bhs .L_0acae
/* 0aca6 */    ldrb r1, [r5]
/* 0aca8 */    mov r0, r7
/* 0acaa */    bl fn_064f4
.L_0acae:
/* 0acae */    adds r5, #1
/* 0acb0 */    adds r7, #1
/* 0acb2 */    b .L_0ac90

macro_capacity:
/* 0acb4 */    movw r0, #0x3e5
/* 0acb8 */    bx lr

read_macro_range:
/* 0acba */    push.w {r4, r5, r6, r7, r8, lr}
/* 0acbe */    addw r8, r0, #0x41b
/* 0acc2 */    mov r5, r0
/* 0acc4 */    mov r7, r1
/* 0acc6 */    mov r6, r2
/* 0acc8 */    mov r4, r8
.L_0acca:
/* 0acca */    sub.w r3, r4, r8
/* 0acce */    uxth r3, r3
/* 0acd0 */    cmp r3, r7
/* 0acd2 */    blo .L_0acd8
/* 0acd4 */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0acd8:
/* 0acd8 */    add r3, r5
/* 0acda */    cmp.w r3, #0x3e4
/* 0acde */    bhi .L_0acee
/* 0ace0 */    mov r0, r4
/* 0ace2 */    bl read_setting_byte
.L_0ace6:
/* 0ace6 */    strb r0, [r6], #1
/* 0acea */    adds r4, #1
/* 0acec */    b .L_0acca
.L_0acee:
/* 0acee */    movs r0, #0
/* 0acf0 */    b .L_0ace6
.L_0acf2:
/* 0acf2 */    push.w {r4, r5, r6, r7, r8, lr}
/* 0acf6 */    addw r8, r0, #0x41b
/* 0acfa */    mov r6, r0
/* 0acfc */    mov r7, r1
/* 0acfe */    mov r4, r2
/* 0ad00 */    mov r5, r8
.L_0ad02:
/* 0ad02 */    sub.w r3, r5, r8
/* 0ad06 */    uxth r3, r3
/* 0ad08 */    cmp r3, r7
/* 0ad0a */    blo .L_0ad10
/* 0ad0c */    pop.w {r4, r5, r6, r7, r8, pc}
.L_0ad10:
/* 0ad10 */    add r3, r6
/* 0ad12 */    cmp.w r3, #0x3e4
/* 0ad16 */    bhi .L_0ad20
/* 0ad18 */    ldrb r1, [r4]
/* 0ad1a */    mov r0, r5
/* 0ad1c */    bl fn_064f4
.L_0ad20:
/* 0ad20 */    adds r4, #1
/* 0ad22 */    adds r5, #1
/* 0ad24 */    b .L_0ad02

clear_macro_store:
/* 0ad26 */    push {r4, r5, r6, r7, lr}
/* 0ad28 */    sub sp, #0x14
/* 0ad2a */    movs r2, #0x10
/* 0ad2c */    movs r1, #0
/* 0ad2e */    mov r0, sp
/* 0ad30 */    bl lib_memset
/* 0ad34 */    movs r4, #0x3f
/* 0ad36 */    movw r5, #0x3e5
/* 0ad3a */    movw r7, #0x41b
.L_0ad3e:
/* 0ad3e */    cmp r5, #0x10
/* 0ad40 */    mov r6, r5
/* 0ad42 */    it hs
/* 0ad44 */    movhs r6, #0x10
/* 0ad46 */    mov r1, r7
/* 0ad48 */    mov r2, r6
/* 0ad4a */    mov r0, sp
/* 0ad4c */    bl fn_064c0
/* 0ad50 */    subs r4, #1
/* 0ad52 */    add r7, r6
/* 0ad54 */    sub.w r5, r5, r6
/* 0ad58 */    bne .L_0ad3e
/* 0ad5a */    add sp, #0x14
/* 0ad5c */    pop {r4, r5, r6, r7, pc}
.L_0ad5e:
/* 0ad5e */    cmp r0, #0x27
/* 0ad60 */    bhi .L_0ad6a
/* 0ad62 */    addw r0, r0, #0x1b3
/* 0ad66 */    b.w read_setting_byte
.L_0ad6a:
/* 0ad6a */    movs r0, #0
/* 0ad6c */    bx lr
.L_0ad6e:
/* 0ad6e */    cmp r0, #0x27
/* 0ad70 */    bhi .L_0ad7a
/* 0ad72 */    addw r0, r0, #0x1b3
/* 0ad76 */    b.w fn_064f4
.L_0ad7a:
/* 0ad7a */    bx lr
.L_0ad7c:
/* 0ad7c */    push {r3, lr}
/* 0ad7e */    mov r3, r0
/* 0ad80 */    cmp r3, #0xf
/* 0ad82 */    mov r0, r1
/* 0ad84 */    bhi .L_0ad98
/* 0ad86 */    movs r2, #0xa
/* 0ad88 */    movw r1, #0x1db
/* 0ad8c */    mla r1, r2, r3, r1
/* 0ad90 */    bl fn_06550
/* 0ad94 */    movs r0, #0
.L_0ad96:
/* 0ad96 */    pop {r3, pc}
.L_0ad98:
/* 0ad98 */    mov.w r0, #-1
/* 0ad9c */    b .L_0ad96
.L_0ad9e:
/* 0ad9e */    push {r3, lr}
/* 0ada0 */    mov r3, r0
/* 0ada2 */    cmp r3, #0xf
/* 0ada4 */    mov r0, r1
/* 0ada6 */    bhi .L_0adba
/* 0ada8 */    movs r2, #0xa
/* 0adaa */    movw r1, #0x1db
/* 0adae */    mla r1, r2, r3, r1
/* 0adb2 */    bl fn_0655a
/* 0adb6 */    movs r0, #0
.L_0adb8:
/* 0adb8 */    pop {r3, pc}
.L_0adba:
/* 0adba */    mov.w r0, #-1
/* 0adbe */    b .L_0adb8
.L_0adc0:
/* 0adc0 */    push {r3, lr}
/* 0adc2 */    mov r3, r0
/* 0adc4 */    cmp r3, #0xf
/* 0adc6 */    mov r0, r1
/* 0adc8 */    bhi .L_0addc
/* 0adca */    movs r2, #0xa
/* 0adcc */    movw r1, #0x27b
/* 0add0 */    mla r1, r2, r3, r1
/* 0add4 */    bl fn_06550
/* 0add8 */    movs r0, #0
.L_0adda:
/* 0adda */    pop {r3, pc}
.L_0addc:
/* 0addc */    mov.w r0, #-1
/* 0ade0 */    b .L_0adda
.L_0ade2:
/* 0ade2 */    push {r3, lr}
/* 0ade4 */    mov r3, r0
/* 0ade6 */    cmp r3, #0xf
/* 0ade8 */    mov r0, r1
/* 0adea */    bhi .L_0adfe
/* 0adec */    movs r2, #0xa
/* 0adee */    movw r1, #0x27b
/* 0adf2 */    mla r1, r2, r3, r1
/* 0adf6 */    bl fn_0655a
/* 0adfa */    movs r0, #0
.L_0adfc:
/* 0adfc */    pop {r3, pc}
.L_0adfe:
/* 0adfe */    mov.w r0, #-1
/* 0ae02 */    b .L_0adfc
.L_0ae04:
/* 0ae04 */    push {r3, lr}
/* 0ae06 */    mov r3, r0
/* 0ae08 */    cmp r3, #0xf
/* 0ae0a */    mov r0, r1
/* 0ae0c */    bhi .L_0ae20
/* 0ae0e */    movs r2, #0xa
/* 0ae10 */    movw r1, #0x31b
/* 0ae14 */    mla r1, r2, r3, r1
/* 0ae18 */    bl fn_06550
/* 0ae1c */    movs r0, #0
.L_0ae1e:
/* 0ae1e */    pop {r3, pc}
.L_0ae20:
/* 0ae20 */    mov.w r0, #-1
/* 0ae24 */    b .L_0ae1e
.L_0ae26:
/* 0ae26 */    push {r3, lr}
/* 0ae28 */    mov r3, r0
/* 0ae2a */    cmp r3, #0xf
/* 0ae2c */    mov r0, r1
/* 0ae2e */    bhi .L_0ae42
/* 0ae30 */    movs r2, #0xa
/* 0ae32 */    movw r1, #0x31b
/* 0ae36 */    mla r1, r2, r3, r1
/* 0ae3a */    bl fn_0655a
/* 0ae3e */    movs r0, #0
.L_0ae40:
/* 0ae40 */    pop {r3, pc}
.L_0ae42:
/* 0ae42 */    mov.w r0, #-1
/* 0ae46 */    b .L_0ae40
.L_0ae48:
/* 0ae48 */    push {r3, lr}
/* 0ae4a */    mov r3, r0
/* 0ae4c */    cmp r3, #0xf
/* 0ae4e */    mov r0, r1
/* 0ae50 */    bhi .L_0ae64
/* 0ae52 */    movs r2, #6
/* 0ae54 */    movw r1, #0x3bb
/* 0ae58 */    mla r1, r2, r3, r1
/* 0ae5c */    bl fn_06550
/* 0ae60 */    movs r0, #0
.L_0ae62:
/* 0ae62 */    pop {r3, pc}
.L_0ae64:
/* 0ae64 */    mov.w r0, #-1
/* 0ae68 */    b .L_0ae62
.L_0ae6a:
/* 0ae6a */    push {r3, lr}
/* 0ae6c */    mov r3, r0
/* 0ae6e */    cmp r3, #0xf
/* 0ae70 */    mov r0, r1
/* 0ae72 */    bhi .L_0ae86
/* 0ae74 */    movs r2, #6
/* 0ae76 */    movw r1, #0x3bb
/* 0ae7a */    mla r1, r2, r3, r1
/* 0ae7e */    bl fn_0655a
/* 0ae82 */    movs r0, #0
.L_0ae84:
/* 0ae84 */    pop {r3, pc}
.L_0ae86:
/* 0ae86 */    mov.w r0, #-1
/* 0ae8a */    b .L_0ae84

fn_0ae8c:
/* 0ae8c */    movw r3, #0x7c16
/* 0ae90 */    cmp r0, r3
/* 0ae92 */    push {r4, lr}
/* 0ae94 */    mov r4, r1
/* 0ae96 */    bne .L_0af04
/* 0ae98 */    bl fn_056c0
/* 0ae9c */    ldr r2, pool_0af08
/* 0ae9e */    ldrb r2, [r2, #0x1a]
/* 0aea0 */    lsls r1, r2, #0x1f
/* 0aea2 */    and r3, r0, #0xaa
/* 0aea6 */    bpl .L_0aeb0
/* 0aea8 */    tst.w r0, #0x44
/* 0aeac */    it ne
/* 0aeae */    movne r3, #0
.L_0aeb0:
/* 0aeb0 */    lsls r1, r2, #0x1e
/* 0aeb2 */    bpl .L_0aebc
/* 0aeb4 */    tst.w r0, #0x11
/* 0aeb8 */    it ne
/* 0aeba */    movne r3, #0
.L_0aebc:
/* 0aebc */    lsls r1, r2, #0x1d
/* 0aebe */    bpl .L_0aec8
/* 0aec0 */    tst.w r0, #0x88
/* 0aec4 */    it ne
/* 0aec6 */    movne r3, #0
.L_0aec8:
/* 0aec8 */    lsls r2, r2, #0x1c
/* 0aeca */    bpl .L_0aed4
/* 0aecc */    tst.w r0, #0x22
/* 0aed0 */    it ne
/* 0aed2 */    movne r3, #0
.L_0aed4:
/* 0aed4 */    ldrb r1, [r4, #5]
/* 0aed6 */    ldr r2, pool_0af0c
/* 0aed8 */    cbz r1, .L_0aef4
/* 0aeda */    cmp r3, #0
/* 0aedc */    iteet ne
/* 0aede */    movne r3, #1
/* 0aee0 */    moveq r3, #0
/* 0aee2 */    moveq r0, #0x29
/* 0aee4 */    movne r0, #0x35
/* 0aee6 */    strb r3, [r2]
/* 0aee8 */    bl fn_0c890
.L_0aeec:
/* 0aeec */    bl fn_058fc
/* 0aef0 */    movs r0, #0
.L_0aef2:
/* 0aef2 */    pop {r4, pc}
.L_0aef4:
/* 0aef4 */    ldrb r3, [r2]
/* 0aef6 */    cmp r3, #0
/* 0aef8 */    ite eq
/* 0aefa */    moveq r0, #0x29
/* 0aefc */    movne r0, #0x35
/* 0aefe */    bl fn_0c8a0
/* 0af02 */    b .L_0aeec
.L_0af04:
/* 0af04 */    movs r0, #1
/* 0af06 */    b .L_0aef2
pool_0af08:
/* 0af08 */    .word 0x20003858
pool_0af0c:
/* 0af0c */    .word 0x20003164

fn_0af10:
/* 0af10 */    push {r3, r4, r5, lr}
/* 0af12 */    ldr r5, pool_0af40
/* 0af14 */    mov r4, r0
/* 0af16 */    ldr r0, [r5]
/* 0af18 */    bl elapsed32
/* 0af1c */    cmp.w r0, #0x1f4
/* 0af20 */    bhs .L_0af36
/* 0af22 */    ldr r0, [r5]
/* 0af24 */    mov.w r3, #0x1f4
.L_0af28:
/* 0af28 */    ldr r2, pool_0af44
/* 0af2a */    str r0, [r2]
/* 0af2c */    ldr r2, pool_0af48
/* 0af2e */    str r3, [r2]
/* 0af30 */    ldr r3, pool_0af4c
/* 0af32 */    strh r4, [r3]
/* 0af34 */    pop {r3, r4, r5, pc}
.L_0af36:
/* 0af36 */    bl timer_read32
/* 0af3a */    movs r3, #0x32
/* 0af3c */    b .L_0af28
/* 0af3e */    nop /* alignment */
pool_0af40:
/* 0af40 */    .word 0x20003170
pool_0af44:
/* 0af44 */    .word 0x2000316c
pool_0af48:
/* 0af48 */    .word 0x20003168
pool_0af4c:
/* 0af4c */    .word 0x20003166

fn_0af50:
/* 0af50 */    ldrb r3, [r0, #4]
/* 0af52 */    tst r1, r3
/* 0af54 */    bne .L_0af84
/* 0af56 */    ldrb r3, [r0, #2]
/* 0af58 */    cbz r3, .L_0af88
/* 0af5a */    ldrb r2, [r0, #8]
/* 0af5c */    lsls r2, r2, #0x1c
/* 0af5e */    and.w r1, r1, r3
/* 0af62 */    bpl .L_0af6c
/* 0af64 */    subs r0, r1, #0
/* 0af66 */    it ne
/* 0af68 */    movne r0, #1
/* 0af6a */    bx lr
.L_0af6c:
/* 0af6c */    and r0, r3, #0xf
/* 0af70 */    and r2, r1, #0xf
/* 0af74 */    orr.w r0, r0, r3, lsr #4
/* 0af78 */    orr.w r3, r2, r1, lsr #4
/* 0af7c */    subs r3, r0, r3
/* 0af7e */    rsbs r0, r3, #0
/* 0af80 */    adcs r0, r3
/* 0af82 */    bx lr
.L_0af84:
/* 0af84 */    movs r0, #0
/* 0af86 */    bx lr
.L_0af88:
/* 0af88 */    movs r0, #1
/* 0af8a */    bx lr

fn_0af8c:
/* 0af8c */    push {r3, r4, r5, r6, r7, lr}
/* 0af8e */    ldr r5, pool_0b01c
/* 0af90 */    ldr r3, [r5]
/* 0af92 */    mov r6, r0
/* 0af94 */    cmp r3, #0
/* 0af96 */    beq .L_0b00c
/* 0af98 */    ldr r3, pool_0b020
/* 0af9a */    movs r2, #0
/* 0af9c */    strh r2, [r3]
/* 0af9e */    bl fn_05760
/* 0afa2 */    bl fn_05748
/* 0afa6 */    ldr r2, [r5]
/* 0afa8 */    ldrh r3, [r2, #6]
/* 0afaa */    sub.w r1, r3, #0x100
/* 0afae */    cmp.w r1, #0x1f00
/* 0afb2 */    itt lo
/* 0afb4 */    biclo r3, r3, #0x1f00
/* 0afb8 */    uxthlo r3, r3
/* 0afba */    ands r4, r3, #0xff
/* 0afbe */    ldr r3, [r2, #0xc]
/* 0afc0 */    ite ne
/* 0afc2 */    movne r7, #1
/* 0afc4 */    moveq r7, #0
/* 0afc6 */    cbz r3, .L_0afd0
/* 0afc8 */    ldr r1, [r2, #0x10]
/* 0afca */    movs r0, #0
/* 0afcc */    blx r3
/* 0afce */    ands r7, r0
.L_0afd0:
/* 0afd0 */    cbz r7, .L_0afe0
/* 0afd2 */    subs r3, r4, #4
/* 0afd4 */    uxtb r3, r3
/* 0afd6 */    cmp r3, #0xa0
/* 0afd8 */    bhi .L_0b00e
/* 0afda */    mov r0, r4
/* 0afdc */    bl fn_0c8a0
.L_0afe0:
/* 0afe0 */    ldr r4, pool_0b024
/* 0afe2 */    cbz r6, .L_0b002
/* 0afe4 */    ldr r3, [r5]
/* 0afe6 */    ldrb r2, [r3, #8]
/* 0afe8 */    lsls r2, r2, #0x1b
/* 0afea */    bmi .L_0b002
/* 0afec */    ldrb r2, [r4]
/* 0afee */    cbz r2, .L_0b002
/* 0aff0 */    ldrh r0, [r3]
/* 0aff2 */    subs r3, r0, #1
/* 0aff4 */    uxth r3, r3
/* 0aff6 */    movw r2, #0x7e3e
/* 0affa */    cmp r3, r2
/* 0affc */    bhi .L_0b002
/* 0affe */    bl fn_0af10
.L_0b002:
/* 0b002 */    bl fn_058fc
/* 0b006 */    movs r3, #0
/* 0b008 */    str r3, [r5]
/* 0b00a */    strb r3, [r4]
.L_0b00c:
/* 0b00c */    pop {r3, r4, r5, r6, r7, pc}
.L_0b00e:
/* 0b00e */    bl fn_058fc
/* 0b012 */    mov r0, r4
/* 0b014 */    bl fn_0408c
/* 0b018 */    b .L_0afe0
/* 0b01a */    nop /* alignment */
pool_0b01c:
/* 0b01c */    .word 0x20003178
pool_0b020:
/* 0b020 */    .word 0x20003166
pool_0b024:
/* 0b024 */    .word 0x20003176

fn_0b028:
/* 0b028 */    ldr r3, pool_0b034
/* 0b02a */    movs r0, #0
/* 0b02c */    strb r0, [r3]
/* 0b02e */    b.w fn_0af8c
/* 0b032 */    nop /* alignment */
pool_0b034:
/* 0b034 */    .word 0x20000e11

fn_0b038:
/* 0b038 */    ldr r3, pool_0b048
/* 0b03a */    ldrb r2, [r3]
/* 0b03c */    cbz r2, .L_0b042
/* 0b03e */    b.w fn_0b028
.L_0b042:
/* 0b042 */    movs r2, #1
/* 0b044 */    strb r2, [r3]
/* 0b046 */    bx lr
pool_0b048:
/* 0b048 */    .word 0x20000e11

fn_0b04c:
/* 0b04c */    push {r4, r5, r6, lr}
/* 0b04e */    ldr r4, pool_0b074
/* 0b050 */    ldrh r3, [r4]
/* 0b052 */    cbz r3, .L_0b072
/* 0b054 */    ldr r6, pool_0b078
/* 0b056 */    ldr r5, pool_0b07c
/* 0b058 */    ldr r0, [r6]
/* 0b05a */    bl elapsed32
/* 0b05e */    ldr r3, [r5]
/* 0b060 */    cmp r0, r3
/* 0b062 */    blo .L_0b072
/* 0b064 */    ldrh r0, [r4]
/* 0b066 */    bl fn_03ae0
/* 0b06a */    movs r3, #0
/* 0b06c */    strh r3, [r4]
/* 0b06e */    str r3, [r6]
/* 0b070 */    str r3, [r5]
.L_0b072:
/* 0b072 */    pop {r4, r5, r6, pc}
pool_0b074:
/* 0b074 */    .word 0x20003166
pool_0b078:
/* 0b078 */    .word 0x2000316c
pool_0b07c:
/* 0b07c */    .word 0x20003168

fn_0b080:
/* 0b080 */    push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0b084 */    ldrb.w sl, [r1, #5]
/* 0b088 */    mov r6, r0
/* 0b08a */    mov r4, r1
/* 0b08c */    cmp.w sl, #0
/* 0b090 */    beq .L_0b0c0
/* 0b092 */    movw r2, #0x7c5e
/* 0b096 */    cmp r0, r2
/* 0b098 */    beq .L_0b0b2
/* 0b09a */    movw r2, #0x7c5f
/* 0b09e */    cmp r0, r2
/* 0b0a0 */    beq .L_0b0ba
/* 0b0a2 */    movw r2, #0x7c5d
/* 0b0a6 */    cmp r0, r2
/* 0b0a8 */    bne .L_0b0c0
/* 0b0aa */    bl fn_0b038
.L_0b0ae:
/* 0b0ae */    movs r0, #0
/* 0b0b0 */    b .L_0b0c8
.L_0b0b2:
/* 0b0b2 */    ldr r3, pool_0b2f4
/* 0b0b4 */    movs r2, #1
/* 0b0b6 */    strb r2, [r3]
/* 0b0b8 */    b .L_0b0ae
.L_0b0ba:
/* 0b0ba */    bl fn_0b028
/* 0b0be */    b .L_0b0ae
.L_0b0c0:
/* 0b0c0 */    ldr r2, pool_0b2f4
/* 0b0c2 */    ldrb r2, [r2]
/* 0b0c4 */    cbnz r2, .L_0b0ce
.L_0b0c6:
/* 0b0c6 */    movs r0, #1
.L_0b0c8:
/* 0b0c8 */    add sp, #0xc
/* 0b0ca */    pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0b0ce:
/* 0b0ce */    bl fn_056c0
/* 0b0d2 */    mov r5, r0
/* 0b0d4 */    bl fn_05628
/* 0b0d8 */    mov r8, r0
/* 0b0da */    bl fn_0576c
/* 0b0de */    sub.w r7, r6, #0xe0
/* 0b0e2 */    uxth r7, r7
/* 0b0e4 */    orr.w r8, r8, r5
/* 0b0e8 */    orr.w r5, r0, r8
/* 0b0ec */    cmp r7, #7
/* 0b0ee */    uxtb r5, r5
/* 0b0f0 */    bhi .L_0b176
/* 0b0f2 */    and r1, r6, #7
/* 0b0f6 */    movs r2, #1
/* 0b0f8 */    lsls r2, r1
/* 0b0fa */    sxtb r5, r5
/* 0b0fc */    sxtb r2, r2
/* 0b0fe */    cmp.w sl, #0
/* 0b102 */    beq .L_0b170
/* 0b104 */    orrs r5, r2
.L_0b106:
/* 0b106 */    uxtb r5, r5
.L_0b108:
/* 0b108 */    ldrh r0, [r4]
/* 0b10a */    bl fn_04a2c
/* 0b10e */    mov r4, r0
/* 0b110 */    bl fn_093a4
/* 0b114 */    cmp r0, #0
/* 0b116 */    beq .L_0b194
/* 0b118 */    mov.w sb, #1
/* 0b11c */    lsl.w r3, sb, r4
/* 0b120 */    ldr.w fp, pool_0b304
/* 0b124 */    str r3, [sp, #4]
/* 0b126 */    mov.w r8, #0
.L_0b12a:
/* 0b12a */    bl fn_093a4
/* 0b12e */    uxtb.w r4, r8
/* 0b132 */    cmp r4, r0
/* 0b134 */    bhs .L_0b194
/* 0b136 */    mov r0, r4
/* 0b138 */    bl fn_093a8
/* 0b13c */    mov r4, r0
/* 0b13e */    cbz r0, .L_0b194
/* 0b140 */    cbnz r5, .L_0b146
/* 0b142 */    ldrb r2, [r0, #2]
/* 0b144 */    cbnz r2, .L_0b16a
.L_0b146:
/* 0b146 */    ldrb r2, [r4, #3]
/* 0b148 */    ldr r3, [sp, #4]
/* 0b14a */    tst r2, r3
/* 0b14c */    beq .L_0b16a
/* 0b14e */    ldrb r2, [r4, #8]
/* 0b150 */    tst.w r2, #7
/* 0b154 */    it eq
/* 0b156 */    moveq r2, #7
/* 0b158 */    cmp r7, #7
/* 0b15a */    bhi .L_0b1cc
/* 0b15c */    cmp.w sl, #0
/* 0b160 */    beq .L_0b1c6
/* 0b162 */    ubfx r2, r2, #1, #1
.L_0b166:
/* 0b166 */    cmp r2, #0
/* 0b168 */    bne .L_0b1d6
.L_0b16a:
/* 0b16a */    add.w r8, r8, #1
/* 0b16e */    b .L_0b12a
.L_0b170:
/* 0b170 */    bic.w r5, r5, r2
/* 0b174 */    b .L_0b106
.L_0b176:
/* 0b176 */    ldr r2, pool_0b2f8
/* 0b178 */    cmp.w sl, #0
/* 0b17c */    bne .L_0b1b4
/* 0b17e */    ldrh r1, [r2]
/* 0b180 */    cmp r1, r6
/* 0b182 */    bne .L_0b194
/* 0b184 */    strh.w sl, [r2]
/* 0b188 */    ldr r2, pool_0b2fc
/* 0b18a */    str.w sl, [r2]
/* 0b18e */    ldr r2, pool_0b300
/* 0b190 */    strh.w sl, [r2]
.L_0b194:
/* 0b194 */    ldr r2, pool_0b304
/* 0b196 */    ldr r0, [r2]
/* 0b198 */    cmp r0, #0
/* 0b19a */    beq .L_0b0c6
/* 0b19c */    cmp r7, #7
/* 0b19e */    bhi.w .L_0b2ca
/* 0b1a2 */    mov r1, r5
/* 0b1a4 */    bl fn_0af50
/* 0b1a8 */    cmp r0, #0
/* 0b1aa */    bne .L_0b0c6
/* 0b1ac */    movs r0, #1
.L_0b1ae:
/* 0b1ae */    bl fn_0af8c
/* 0b1b2 */    b .L_0b0c6
.L_0b1b4:
/* 0b1b4 */    strh r6, [r2]
/* 0b1b6 */    bl timer_read32
/* 0b1ba */    ldr r2, pool_0b2fc
/* 0b1bc */    str r0, [r2]
/* 0b1be */    ldr r2, pool_0b300
/* 0b1c0 */    movs r1, #0
/* 0b1c2 */    strh r1, [r2]
/* 0b1c4 */    b .L_0b108
.L_0b1c6:
/* 0b1c6 */    ubfx r2, r2, #2, #1
/* 0b1ca */    b .L_0b166
.L_0b1cc:
/* 0b1cc */    cmp.w sl, #0
/* 0b1d0 */    beq .L_0b16a
/* 0b1d2 */    lsls r2, r2, #0x1f
/* 0b1d4 */    bpl .L_0b16a
.L_0b1d6:
/* 0b1d6 */    ldrh.w sb, [r4]
/* 0b1da */    cmp r6, sb
/* 0b1dc */    bne .L_0b1e4
/* 0b1de */    cmp.w sl, #0
/* 0b1e2 */    beq .L_0b16a
.L_0b1e4:
/* 0b1e4 */    ldr.w r1, [fp]
/* 0b1e8 */    cmp r4, r1
/* 0b1ea */    beq .L_0b16a
/* 0b1ec */    ldr r1, [r4, #0x14]
/* 0b1ee */    cbz r1, .L_0b1f6
/* 0b1f0 */    ldrb r1, [r1]
/* 0b1f2 */    cmp r1, #0
/* 0b1f4 */    beq .L_0b16a
.L_0b1f6:
/* 0b1f6 */    mov r1, r5
/* 0b1f8 */    mov r0, r4
/* 0b1fa */    bl fn_0af50
/* 0b1fe */    cmp r0, #0
/* 0b200 */    beq .L_0b16a
/* 0b202 */    cmp r6, sb
/* 0b204 */    ite eq
/* 0b206 */    moveq r3, sl
/* 0b208 */    movne r3, #0
/* 0b20a */    str r3, [sp]
/* 0b20c */    cmp.w sb, #0
/* 0b210 */    beq .L_0b21c
/* 0b212 */    cbnz r3, .L_0b21c
/* 0b214 */    ldr r1, pool_0b2f8
/* 0b216 */    ldrh r1, [r1]
/* 0b218 */    cmp r1, sb
/* 0b21a */    bne .L_0b16a
.L_0b21c:
/* 0b21c */    movs r0, #0
/* 0b21e */    bl fn_0af8c
/* 0b222 */    ldr r3, pool_0b308
/* 0b224 */    ldrb r0, [r4, #5]
/* 0b226 */    str.w r4, [fp]
/* 0b22a */    movs r1, #1
/* 0b22c */    strb r1, [r3]
/* 0b22e */    bl fn_05754
/* 0b232 */    ldr r3, [sp]
/* 0b234 */    cbnz r3, .L_0b24a
/* 0b236 */    cmp.w sb, #0
/* 0b23a */    beq .L_0b24a
/* 0b23c */    ldrh r3, [r4]
/* 0b23e */    ldrb r0, [r4]
/* 0b240 */    subs r3, #4
/* 0b242 */    cmp r3, #0xa0
/* 0b244 */    bhi .L_0b294
/* 0b246 */    bl fn_0c8a0
.L_0b24a:
/* 0b24a */    ldrh r5, [r4, #6]
/* 0b24c */    sub.w r3, r5, #0x100
/* 0b250 */    cmp.w r3, #0x1f00
/* 0b254 */    itt lo
/* 0b256 */    biclo r5, r5, #0x1f00
/* 0b25a */    uxthlo r5, r5
/* 0b25c */    subs r6, r5, #1
/* 0b25e */    uxth r6, r6
/* 0b260 */    movw r3, #0x7e3e
/* 0b264 */    cmp r6, r3
/* 0b266 */    ldr r3, [r4, #0xc]
/* 0b268 */    ite hi
/* 0b26a */    movhi r6, #0
/* 0b26c */    movls r6, #1
/* 0b26e */    cbz r3, .L_0b278
/* 0b270 */    ldr r1, [r4, #0x10]
/* 0b272 */    movs r0, #1
/* 0b274 */    blx r3
/* 0b276 */    ands r6, r0
.L_0b278:
/* 0b278 */    cbz r6, .L_0b28e
/* 0b27a */    ldrh r0, [r4, #6]
/* 0b27c */    bl fn_03a80
/* 0b280 */    bl fn_0573c
/* 0b284 */    cmp r7, #7
/* 0b286 */    bhi .L_0b29a
/* 0b288 */    mov r0, r5
/* 0b28a */    bl fn_0af10
.L_0b28e:
/* 0b28e */    bl fn_058fc
/* 0b292 */    b .L_0b2a8
.L_0b294:
/* 0b294 */    bl fn_0408c
/* 0b298 */    b .L_0b24a
.L_0b29a:
/* 0b29a */    uxtb r4, r5
/* 0b29c */    subs r5, #4
/* 0b29e */    cmp r5, #0xa0
/* 0b2a0 */    bhi .L_0b2b6
/* 0b2a2 */    mov r0, r4
/* 0b2a4 */    bl fn_0c890
.L_0b2a8:
/* 0b2a8 */    ldr r3, [sp]
/* 0b2aa */    cmp r3, #0
/* 0b2ac */    beq.w .L_0b0c6
/* 0b2b0 */    bl fn_058fc
/* 0b2b4 */    b .L_0b0ae
.L_0b2b6:
/* 0b2b6 */    bl fn_058fc
/* 0b2ba */    mov.w r0, #0x3e8
/* 0b2be */    bl fn_0dee6
/* 0b2c2 */    mov r0, r4
/* 0b2c4 */    bl fn_03f90
/* 0b2c8 */    b .L_0b2a8
.L_0b2ca:
/* 0b2ca */    ldrh r2, [r0]
/* 0b2cc */    cmp r2, r6
/* 0b2ce */    bne .L_0b2e0
/* 0b2d0 */    cmp.w sl, #0
/* 0b2d4 */    bne .L_0b2e8
/* 0b2d6 */    ldr r2, pool_0b308
/* 0b2d8 */    strb.w sl, [r2]
.L_0b2dc:
/* 0b2dc */    movs r0, #0
/* 0b2de */    b .L_0b1ae
.L_0b2e0:
/* 0b2e0 */    cmp.w sl, #0
/* 0b2e4 */    beq.w .L_0b0c6
.L_0b2e8:
/* 0b2e8 */    ldrb r3, [r0, #8]
/* 0b2ea */    lsls r3, r3, #0x1a
/* 0b2ec */    bmi.w .L_0b0c6
/* 0b2f0 */    b .L_0b2dc
/* 0b2f2 */    nop /* alignment */
pool_0b2f4:
/* 0b2f4 */    .word 0x20000e11
pool_0b2f8:
/* 0b2f8 */    .word 0x20003174
pool_0b2fc:
/* 0b2fc */    .word 0x20003170
pool_0b300:
/* 0b300 */    .word 0x20003166
pool_0b304:
/* 0b304 */    .word 0x20003178
pool_0b308:
/* 0b308 */    .word 0x20003176

fn_0b30c:
/* 0b30c */    push {r4, r5, r6, lr}
/* 0b30e */    mov r4, r0
/* 0b310 */    mov r5, r1
/* 0b312 */    ldr r6, pool_0b3cc
/* 0b314 */    bl fn_0b3d4
/* 0b318 */    ldr r3, pool_0b3d0
/* 0b31a */    ldrb r2, [r6]
/* 0b31c */    ldrb r0, [r3]
/* 0b31e */    bics.w r1, r0, r2
/* 0b322 */    beq .L_0b32c
/* 0b324 */    ands r0, r2
/* 0b326 */    strb r0, [r3]
/* 0b328 */    bl fn_0b3f4
.L_0b32c:
/* 0b32c */    movw r3, #0x7c7b
/* 0b330 */    cmp r4, r3
/* 0b332 */    bne .L_0b346
/* 0b334 */    ldrb r3, [r5, #5]
/* 0b336 */    cbz r3, .L_0b342
/* 0b338 */    ldrb r0, [r6]
/* 0b33a */    bl highest_layer
.L_0b33e:
/* 0b33e */    bl fn_0b3fc
.L_0b342:
/* 0b342 */    movs r0, #0
/* 0b344 */    b .L_0b364
.L_0b346:
/* 0b346 */    movw r3, #0x523f
/* 0b34a */    cmp r4, r3
/* 0b34c */    bhi .L_0b38c
/* 0b34e */    movw r3, #0x521f
/* 0b352 */    cmp r4, r3
/* 0b354 */    bhi .L_0b396
/* 0b356 */    cmp.w r4, #0x5000
/* 0b35a */    bhs .L_0b366
/* 0b35c */    cmp.w r4, #0x4000
/* 0b360 */    bhs .L_0b3ae
.L_0b362:
/* 0b362 */    movs r0, #1
.L_0b364:
/* 0b364 */    pop {r4, r5, r6, pc}
.L_0b366:
/* 0b366 */    sub.w r3, r4, #0x5000
/* 0b36a */    cmp.w r3, #0x200
/* 0b36e */    bhs .L_0b362
/* 0b370 */    ubfx r4, r4, #5, #4
/* 0b374 */    mov r0, r4
/* 0b376 */    bl fn_0b3d8
/* 0b37a */    cmp r0, #0
/* 0b37c */    beq .L_0b362
/* 0b37e */    ldrb r3, [r5, #5]
/* 0b380 */    cbnz r3, .L_0b3aa
/* 0b382 */    bl fn_056ec
/* 0b386 */    bl fn_058fc
/* 0b38a */    b .L_0b342
.L_0b38c:
/* 0b38c */    sub.w r3, r4, #0x5280
/* 0b390 */    subs r3, #0x40
/* 0b392 */    cmp r3, #0x1f
/* 0b394 */    bhi .L_0b362
.L_0b396:
/* 0b396 */    and r4, r4, #0x1f
/* 0b39a */    mov r0, r4
/* 0b39c */    bl fn_0b3d8
/* 0b3a0 */    cmp r0, #0
/* 0b3a2 */    beq .L_0b362
/* 0b3a4 */    ldrb r3, [r5, #5]
/* 0b3a6 */    cmp r3, #0
/* 0b3a8 */    beq .L_0b342
.L_0b3aa:
/* 0b3aa */    mov r0, r4
/* 0b3ac */    b .L_0b33e
.L_0b3ae:
/* 0b3ae */    ldrb r3, [r5, #6]
/* 0b3b0 */    cmp r3, #0xf
/* 0b3b2 */    bhi .L_0b362
/* 0b3b4 */    ldrb r3, [r5, #5]
/* 0b3b6 */    cmp r3, #0
/* 0b3b8 */    bne .L_0b362
/* 0b3ba */    ubfx r0, r4, #8, #4
/* 0b3be */    bl fn_0b3d8
/* 0b3c2 */    eor r0, r0, #1
/* 0b3c6 */    uxtb r0, r0
/* 0b3c8 */    b .L_0b364
/* 0b3ca */    nop /* alignment */
pool_0b3cc:
/* 0b3cc */    .word 0x20001619
pool_0b3d0:
/* 0b3d0 */    .word 0x2000317c

fn_0b3d4:
/* 0b3d4 */    bx lr
/* 0b3d6 */    .space 2, 0

fn_0b3d8:
/* 0b3d8 */    ldr r3, pool_0b3ec
/* 0b3da */    ldrb r2, [r3]
/* 0b3dc */    movs r3, #1
/* 0b3de */    lsls r3, r0
/* 0b3e0 */    tst r2, r3
/* 0b3e2 */    ite ne
/* 0b3e4 */    movne r0, #1
/* 0b3e6 */    moveq r0, #0
/* 0b3e8 */    bx lr
/* 0b3ea */    nop /* alignment */
pool_0b3ec:
/* 0b3ec */    .word 0x2000317c

fn_0b3f0:
/* 0b3f0 */    movs r0, #1
/* 0b3f2 */    bx lr

fn_0b3f4:
/* 0b3f4 */    push {r3, lr}
/* 0b3f6 */    bl fn_0b3f0
/* 0b3fa */    pop {r3, pc}

fn_0b3fc:
/* 0b3fc */    push {r4, r5, r6, lr}
/* 0b3fe */    ldr r6, pool_0b434
/* 0b400 */    movs r3, #1
/* 0b402 */    ldrb r2, [r6]
/* 0b404 */    lsls r3, r0
/* 0b406 */    tst r3, r2
/* 0b408 */    mov r4, r0
/* 0b40a */    uxtb r5, r3
/* 0b40c */    bne .L_0b42e
/* 0b40e */    bl fn_0565c
/* 0b412 */    cmp r0, r4
/* 0b414 */    bne .L_0b41a
/* 0b416 */    bl fn_05948
.L_0b41a:
/* 0b41a */    mov r0, r4
/* 0b41c */    bl fn_0492c
.L_0b420:
/* 0b420 */    ldrb r3, [r6]
/* 0b422 */    eor.w r0, r5, r3
/* 0b426 */    strb r0, [r6]
/* 0b428 */    bl fn_0b3f4
/* 0b42c */    pop {r4, r5, r6, pc}
.L_0b42e:
/* 0b42e */    bl fn_04940
/* 0b432 */    b .L_0b420
pool_0b434:
/* 0b434 */    .word 0x2000317c
.L_0b438:
/* 0b438 */    bx lr
/* 0b43a */    .space 2, 0

fn_0b43c:
/* 0b43c */    push {r4, lr}
/* 0b43e */    mov r4, r0
/* 0b440 */    ldrb r0, [r1, #5]
/* 0b442 */    cmp r0, #0
/* 0b444 */    beq.w .L_0b664
/* 0b448 */    sub.w r4, r4, #0x7000
/* 0b44c */    uxth r3, r4
/* 0b44e */    cmp r3, #0x22
/* 0b450 */    bhi .L_0b4bc
/* 0b452 */    ldr r0, pool_0b668
/* 0b454 */    subs r4, #1
/* 0b456 */    bl fn_05a18
/* 0b45a */    cmp r4, #0x21
/* 0b45c */    bhi .L_0b4a6
/* 0b45e */    tbh [pc, r4, lsl #1]
dispatch_0b462:
    .hword (.L_0b544 - dispatch_0b462) / 2
    .hword (.L_0b640 - dispatch_0b462) / 2
    .hword (.L_0b558 - dispatch_0b462) / 2
    .hword (.L_0b4ca - dispatch_0b462) / 2
    .hword (.L_0b4d4 - dispatch_0b462) / 2
    .hword (.L_0b562 - dispatch_0b462) / 2
    .hword (.L_0b4de - dispatch_0b462) / 2
    .hword (.L_0b56c - dispatch_0b462) / 2
    .hword (.L_0b58a - dispatch_0b462) / 2
    .hword (.L_0b4fc - dispatch_0b462) / 2
    .hword (.L_0b62e - dispatch_0b462) / 2
    .hword (.L_0b506 - dispatch_0b462) / 2
    .hword (.L_0b594 - dispatch_0b462) / 2
    .hword (.L_0b510 - dispatch_0b462) / 2
    .hword (.L_0b59e - dispatch_0b462) / 2
    .hword (.L_0b5fa - dispatch_0b462) / 2
    .hword (.L_0b51a - dispatch_0b462) / 2
    .hword (.L_0b5a8 - dispatch_0b462) / 2
    .hword (.L_0b60c - dispatch_0b462) / 2
    .hword (.L_0b528 - dispatch_0b462) / 2
    .hword (.L_0b5b6 - dispatch_0b462) / 2
    .hword (.L_0b5ca - dispatch_0b462) / 2
    .hword (.L_0b4e8 - dispatch_0b462) / 2
    .hword (.L_0b576 - dispatch_0b462) / 2
    .hword (.L_0b4f2 - dispatch_0b462) / 2
    .hword (.L_0b580 - dispatch_0b462) / 2
    .hword (.L_0b536 - dispatch_0b462) / 2
    .hword (.L_0b5c0 - dispatch_0b462) / 2
    .hword (.L_0b5e4 - dispatch_0b462) / 2
    .hword (.L_0b622 - dispatch_0b462) / 2
    .hword (.L_0b62a - dispatch_0b462) / 2
    .hword (.L_0b4be - dispatch_0b462) / 2
    .hword (.L_0b54e - dispatch_0b462) / 2
    .hword (.L_0b652 - dispatch_0b462) / 2
.L_0b4a6:
/* 0b4a6 */    ldr r2, pool_0b668
/* 0b4a8 */    ldrb r3, [r2]
/* 0b4aa */    orr r3, r3, #1
.L_0b4ae:
/* 0b4ae */    strb r3, [r2]
.L_0b4b0:
/* 0b4b0 */    ldr r0, pool_0b668
/* 0b4b2 */    bl fn_05a1c
/* 0b4b6 */    bl fn_04218
/* 0b4ba */    movs r0, #0
.L_0b4bc:
/* 0b4bc */    pop {r4, pc}
.L_0b4be:
/* 0b4be */    ldr r2, pool_0b668
/* 0b4c0 */    ldrb r3, [r2, #1]
/* 0b4c2 */    orr r3, r3, #8
.L_0b4c6:
/* 0b4c6 */    strb r3, [r2, #1]
/* 0b4c8 */    b .L_0b4b0
.L_0b4ca:
/* 0b4ca */    ldr r2, pool_0b668
/* 0b4cc */    ldrb r3, [r2]
/* 0b4ce */    orr r3, r3, #2
/* 0b4d2 */    b .L_0b4ae
.L_0b4d4:
/* 0b4d4 */    ldr r2, pool_0b668
/* 0b4d6 */    ldrb r3, [r2]
/* 0b4d8 */    orr r3, r3, #4
/* 0b4dc */    b .L_0b4ae
.L_0b4de:
/* 0b4de */    ldr r2, pool_0b668
/* 0b4e0 */    ldrb r3, [r2]
/* 0b4e2 */    orr r3, r3, #8
/* 0b4e6 */    b .L_0b4ae
.L_0b4e8:
/* 0b4e8 */    ldr r2, pool_0b668
/* 0b4ea */    ldrb r3, [r2, #1]
/* 0b4ec */    orr r3, r3, #1
/* 0b4f0 */    b .L_0b4c6
.L_0b4f2:
/* 0b4f2 */    ldr r2, pool_0b668
/* 0b4f4 */    ldrb r3, [r2, #1]
/* 0b4f6 */    orr r3, r3, #2
/* 0b4fa */    b .L_0b4c6
.L_0b4fc:
/* 0b4fc */    ldr r2, pool_0b668
/* 0b4fe */    ldrb r3, [r2]
/* 0b500 */    orr r3, r3, #0x10
/* 0b504 */    b .L_0b4ae
.L_0b506:
/* 0b506 */    ldr r2, pool_0b668
/* 0b508 */    ldrb r3, [r2]
/* 0b50a */    orr r3, r3, #0x20
/* 0b50e */    b .L_0b4ae
.L_0b510:
/* 0b510 */    ldr r2, pool_0b668
/* 0b512 */    ldrb r3, [r2]
/* 0b514 */    orr r3, r3, #0x40
/* 0b518 */    b .L_0b4ae
.L_0b51a:
/* 0b51a */    bl fn_04218
/* 0b51e */    ldr r2, pool_0b668
/* 0b520 */    ldrb r3, [r2]
/* 0b522 */    orr r3, r3, #0x80
/* 0b526 */    b .L_0b4ae
.L_0b528:
/* 0b528 */    ldr r2, pool_0b668
/* 0b52a */    ldrb r3, [r2]
/* 0b52c */    bic r3, r3, #0xc
/* 0b530 */    orr r3, r3, #0xc
/* 0b534 */    b .L_0b4ae
.L_0b536:
/* 0b536 */    ldr r2, pool_0b668
/* 0b538 */    ldrb r3, [r2, #1]
/* 0b53a */    bic r3, r3, #3
/* 0b53e */    orr r3, r3, #3
/* 0b542 */    b .L_0b4c6
.L_0b544:
/* 0b544 */    ldr r2, pool_0b668
/* 0b546 */    ldrb r3, [r2]
/* 0b548 */    bic r3, r3, #1
/* 0b54c */    b .L_0b4ae
.L_0b54e:
/* 0b54e */    ldr r2, pool_0b668
/* 0b550 */    ldrb r3, [r2, #1]
/* 0b552 */    bic r3, r3, #8
/* 0b556 */    b .L_0b4c6
.L_0b558:
/* 0b558 */    ldr r2, pool_0b668
/* 0b55a */    ldrb r3, [r2]
/* 0b55c */    bic r3, r3, #2
/* 0b560 */    b .L_0b4ae
.L_0b562:
/* 0b562 */    ldr r2, pool_0b668
/* 0b564 */    ldrb r3, [r2]
/* 0b566 */    bic r3, r3, #4
/* 0b56a */    b .L_0b4ae
.L_0b56c:
/* 0b56c */    ldr r2, pool_0b668
/* 0b56e */    ldrb r3, [r2]
/* 0b570 */    bic r3, r3, #8
/* 0b574 */    b .L_0b4ae
.L_0b576:
/* 0b576 */    ldr r2, pool_0b668
/* 0b578 */    ldrb r3, [r2, #1]
/* 0b57a */    bic r3, r3, #1
/* 0b57e */    b .L_0b4c6
.L_0b580:
/* 0b580 */    ldr r2, pool_0b668
/* 0b582 */    ldrb r3, [r2, #1]
/* 0b584 */    bic r3, r3, #2
/* 0b588 */    b .L_0b4c6
.L_0b58a:
/* 0b58a */    ldr r2, pool_0b668
/* 0b58c */    ldrb r3, [r2]
/* 0b58e */    bic r3, r3, #0x10
/* 0b592 */    b .L_0b4ae
.L_0b594:
/* 0b594 */    ldr r2, pool_0b668
/* 0b596 */    ldrb r3, [r2]
/* 0b598 */    bic r3, r3, #0x20
/* 0b59c */    b .L_0b4ae
.L_0b59e:
/* 0b59e */    ldr r2, pool_0b668
/* 0b5a0 */    ldrb r3, [r2]
/* 0b5a2 */    bic r3, r3, #0x40
/* 0b5a6 */    b .L_0b4ae
.L_0b5a8:
/* 0b5a8 */    bl fn_04218
/* 0b5ac */    ldr r2, pool_0b668
/* 0b5ae */    ldrb r3, [r2]
/* 0b5b0 */    bic r3, r3, #0x80
/* 0b5b4 */    b .L_0b4ae
.L_0b5b6:
/* 0b5b6 */    ldr r2, pool_0b668
/* 0b5b8 */    ldrb r3, [r2]
/* 0b5ba */    bic r3, r3, #0xc
/* 0b5be */    b .L_0b4ae
.L_0b5c0:
/* 0b5c0 */    ldr r2, pool_0b668
/* 0b5c2 */    ldrb r3, [r2, #1]
/* 0b5c4 */    bic r3, r3, #3
/* 0b5c8 */    b .L_0b4c6
.L_0b5ca:
/* 0b5ca */    ldr r1, pool_0b668
/* 0b5cc */    ldrb r3, [r1]
/* 0b5ce */    ubfx r2, r3, #2, #1
/* 0b5d2 */    eor r2, r2, #1
/* 0b5d6 */    uxtb r2, r2
/* 0b5d8 */    bfi r3, r2, #2, #1
/* 0b5dc */    bfi r3, r2, #3, #1
.L_0b5e0:
/* 0b5e0 */    strb r3, [r1]
/* 0b5e2 */    b .L_0b4b0
.L_0b5e4:
/* 0b5e4 */    ldr r1, pool_0b668
/* 0b5e6 */    ldrb r3, [r1, #1]
/* 0b5e8 */    mvns r2, r3
/* 0b5ea */    and r2, r2, #1
/* 0b5ee */    bfi r3, r2, #0, #1
/* 0b5f2 */    bfi r3, r2, #1, #1
.L_0b5f6:
/* 0b5f6 */    strb r3, [r1, #1]
/* 0b5f8 */    b .L_0b4b0
.L_0b5fa:
/* 0b5fa */    ldr r1, pool_0b668
/* 0b5fc */    ldrb r3, [r1]
/* 0b5fe */    ubfx r2, r3, #6, #1
/* 0b602 */    eor r2, r2, #1
/* 0b606 */    bfi r3, r2, #6, #1
/* 0b60a */    b .L_0b5e0
.L_0b60c:
/* 0b60c */    bl fn_04218
/* 0b610 */    ldr r1, pool_0b668
/* 0b612 */    ldrb r3, [r1]
/* 0b614 */    ubfx r2, r3, #7, #1
/* 0b618 */    eor r2, r2, #1
/* 0b61c */    bfi r3, r2, #7, #1
/* 0b620 */    b .L_0b5e0
.L_0b622:
/* 0b622 */    movs r0, #1
.L_0b624:
/* 0b624 */    bl fn_05a30
/* 0b628 */    b .L_0b4b0
.L_0b62a:
/* 0b62a */    movs r0, #0
/* 0b62c */    b .L_0b624
.L_0b62e:
/* 0b62e */    ldr r1, pool_0b668
/* 0b630 */    ldrb r3, [r1]
/* 0b632 */    ubfx r2, r3, #4, #1
/* 0b636 */    eor r2, r2, #1
/* 0b63a */    bfi r3, r2, #4, #1
/* 0b63e */    b .L_0b5e0
.L_0b640:
/* 0b640 */    ldr r1, pool_0b668
/* 0b642 */    ldrb r3, [r1]
/* 0b644 */    ubfx r2, r3, #0, #1
/* 0b648 */    eor r2, r2, #1
/* 0b64c */    bfi r3, r2, #0, #1
/* 0b650 */    b .L_0b5e0
.L_0b652:
/* 0b652 */    ldr r1, pool_0b668
/* 0b654 */    ldrb r3, [r1, #1]
/* 0b656 */    ubfx r2, r3, #3, #1
/* 0b65a */    eor r2, r2, #1
/* 0b65e */    bfi r3, r2, #3, #1
/* 0b662 */    b .L_0b5f6
.L_0b664:
/* 0b664 */    movs r0, #1
/* 0b666 */    b .L_0b4bc
pool_0b668:
/* 0b668 */    .word 0x20003768

fn_0b66c:
/* 0b66c */    add.w r3, r0, r0, lsl #1
/* 0b670 */    rsb r3, r3, r3, lsl #4
/* 0b674 */    add.w r0, r0, r3, lsl #2
/* 0b678 */    uxth r3, r0
/* 0b67a */    sxth r0, r0
/* 0b67c */    cmp r0, #0
/* 0b67e */    bge .L_0b690
/* 0b680 */    subs r0, #0x80
/* 0b682 */    sxth r0, r0
/* 0b684 */    cmp r0, #0
/* 0b686 */    bge .L_0b68a
/* 0b688 */    adds r0, #0xff
.L_0b68a:
/* 0b68a */    sbfx r0, r0, #8, #8
/* 0b68e */    bx lr
.L_0b690:
/* 0b690 */    add.w r0, r3, #0x80
/* 0b694 */    b .L_0b68a
/* 0b696 */    .space 2, 0

fn_0b698:
/* 0b698 */    ldr r3, pool_0b704
/* 0b69a */    ldr r2, pool_0b708
/* 0b69c */    ldrb r3, [r3]
/* 0b69e */    ldrh r0, [r2, #8]
/* 0b6a0 */    lsls r1, r3, #0x1f
/* 0b6a2 */    bpl .L_0b6b8
/* 0b6a4 */    ldr r3, pool_0b70c
/* 0b6a6 */    ldrb r3, [r3]
/* 0b6a8 */    muls r0, r3, r0
/* 0b6aa */    ubfx r0, r0, #2, #0x10
.L_0b6ae:
/* 0b6ae */    cmp r0, #0x7f
/* 0b6b0 */    bhi .L_0b6fa
/* 0b6b2 */    cbz r0, .L_0b6fe
/* 0b6b4 */    uxtb r0, r0
/* 0b6b6 */    bx lr
.L_0b6b8:
/* 0b6b8 */    lsls r2, r3, #0x1e
/* 0b6ba */    bpl .L_0b6c8
/* 0b6bc */    ldr r3, pool_0b70c
/* 0b6be */    ldrb r3, [r3]
/* 0b6c0 */    muls r0, r3, r0
/* 0b6c2 */    ubfx r0, r0, #1, #0x10
/* 0b6c6 */    b .L_0b6ae
.L_0b6c8:
/* 0b6c8 */    lsls r3, r3, #0x1d
/* 0b6ca */    bpl .L_0b6d8
/* 0b6cc */    ldr r3, pool_0b70c
/* 0b6ce */    ldrb r3, [r3]
/* 0b6d0 */    smulbb r0, r3, r0
.L_0b6d4:
/* 0b6d4 */    uxth r0, r0
/* 0b6d6 */    b .L_0b6ae
.L_0b6d8:
/* 0b6d8 */    ldr r3, pool_0b710
/* 0b6da */    ldrb r3, [r3]
/* 0b6dc */    cmp r3, #0
/* 0b6de */    beq .L_0b6ae
/* 0b6e0 */    ldr r2, pool_0b714
/* 0b6e2 */    ldr r1, pool_0b70c
/* 0b6e4 */    ldrb r2, [r2]
/* 0b6e6 */    ldrb r1, [r1]
/* 0b6e8 */    cmp r3, r2
/* 0b6ea */    ittet lo
/* 0b6ec */    mullo r0, r1, r0
/* 0b6ee */    mullo r0, r3, r0
/* 0b6f0 */    smulbbhs r0, r1, r0
/* 0b6f4 */    udivlo r0, r0, r2
/* 0b6f8 */    b .L_0b6d4
.L_0b6fa:
/* 0b6fa */    movs r0, #0x7f
/* 0b6fc */    bx lr
.L_0b6fe:
/* 0b6fe */    movs r0, #1
/* 0b700 */    bx lr
/* 0b702 */    nop /* alignment */
pool_0b704:
/* 0b704 */    .word 0x20003184
pool_0b708:
/* 0b708 */    .word 0x20003858
pool_0b70c:
/* 0b70c */    .word 0x20000e17
pool_0b710:
/* 0b710 */    .word 0x20003183
pool_0b714:
/* 0b714 */    .word 0x20000e16

fn_0b718:
/* 0b718 */    ldr r3, pool_0b76c
/* 0b71a */    ldrb r3, [r3]
/* 0b71c */    lsls r1, r3, #0x1f
/* 0b71e */    bpl .L_0b72c
/* 0b720 */    ldr r3, pool_0b770
/* 0b722 */    ldrb r0, [r3]
/* 0b724 */    lsrs r0, r0, #2
.L_0b726:
/* 0b726 */    cbz r0, .L_0b768
.L_0b728:
/* 0b728 */    uxtb r0, r0
/* 0b72a */    bx lr
.L_0b72c:
/* 0b72c */    lsls r2, r3, #0x1e
/* 0b72e */    bpl .L_0b738
/* 0b730 */    ldr r3, pool_0b770
/* 0b732 */    ldrb r0, [r3]
/* 0b734 */    lsrs r0, r0, #1
/* 0b736 */    b .L_0b726
.L_0b738:
/* 0b738 */    lsls r3, r3, #0x1d
/* 0b73a */    bpl .L_0b748
/* 0b73c */    ldr r3, pool_0b770
/* 0b73e */    ldrb r0, [r3]
.L_0b740:
/* 0b740 */    cmp r0, #0x7f
/* 0b742 */    bls .L_0b726
/* 0b744 */    movs r0, #0x7f
/* 0b746 */    bx lr
.L_0b748:
/* 0b748 */    ldr r3, pool_0b774
/* 0b74a */    ldrb r3, [r3]
/* 0b74c */    cbz r3, .L_0b764
/* 0b74e */    ldr r2, pool_0b778
/* 0b750 */    ldr r1, pool_0b770
/* 0b752 */    ldrb r2, [r2]
/* 0b754 */    ldrb r0, [r1]
/* 0b756 */    cmp r3, r2
/* 0b758 */    itt lo
/* 0b75a */    smulbblo r0, r0, r3
/* 0b75e */    udivlo r0, r0, r2
/* 0b762 */    b .L_0b740
.L_0b764:
/* 0b764 */    movs r0, #1
/* 0b766 */    b .L_0b728
.L_0b768:
/* 0b768 */    movs r0, #1
/* 0b76a */    bx lr
pool_0b76c:
/* 0b76c */    .word 0x20003184
pool_0b770:
/* 0b770 */    .word 0x20000e13
pool_0b774:
/* 0b774 */    .word 0x20003182
pool_0b778:
/* 0b778 */    .word 0x20000e12

fn_0b77c:
/* 0b77c */    push {r3, lr}
/* 0b77e */    sub.w r3, r0, #0xcd
/* 0b782 */    cmp r3, #0x12
/* 0b784 */    bhi .L_0b7a8
/* 0b786 */    tbb [pc, r3]
dispatch_0b78a:
    .byte (.L_0b79e - dispatch_0b78a) / 2
    .byte (.L_0b7aa - dispatch_0b78a) / 2
    .byte (.L_0b7b0 - dispatch_0b78a) / 2
    .byte (.L_0b7bc - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7e6 - dispatch_0b78a) / 2
    .byte (.L_0b7c2 - dispatch_0b78a) / 2
    .byte (.L_0b7cc - dispatch_0b78a) / 2
    .byte (.L_0b7d4 - dispatch_0b78a) / 2
    .byte (.L_0b7e0 - dispatch_0b78a) / 2
    .byte (.L_0b7f6 - dispatch_0b78a) / 2
    .byte (.L_0b802 - dispatch_0b78a) / 2
    .byte (.L_0b80c - dispatch_0b78a) / 2
/* 0b79d */    .space 1, 0
.L_0b79e:
/* 0b79e */    bl fn_0b698
/* 0b7a2 */    rsbs r0, r0, #0
.L_0b7a4:
/* 0b7a4 */    ldr r3, pool_0b818
/* 0b7a6 */    strb r0, [r3, #3]
.L_0b7a8:
/* 0b7a8 */    pop {r3, pc}
.L_0b7aa:
/* 0b7aa */    bl fn_0b698
/* 0b7ae */    b .L_0b7a4
.L_0b7b0:
/* 0b7b0 */    bl fn_0b698
/* 0b7b4 */    rsbs r0, r0, #0
.L_0b7b6:
/* 0b7b6 */    ldr r3, pool_0b818
/* 0b7b8 */    strb r0, [r3, #2]
/* 0b7ba */    b .L_0b7a8
.L_0b7bc:
/* 0b7bc */    bl fn_0b698
/* 0b7c0 */    b .L_0b7b6
.L_0b7c2:
/* 0b7c2 */    bl fn_0b718
.L_0b7c6:
/* 0b7c6 */    ldr r3, pool_0b818
/* 0b7c8 */    strb r0, [r3, #4]
/* 0b7ca */    b .L_0b7a8
.L_0b7cc:
/* 0b7cc */    bl fn_0b718
/* 0b7d0 */    rsbs r0, r0, #0
/* 0b7d2 */    b .L_0b7c6
.L_0b7d4:
/* 0b7d4 */    bl fn_0b718
/* 0b7d8 */    rsbs r0, r0, #0
.L_0b7da:
/* 0b7da */    ldr r3, pool_0b818
/* 0b7dc */    strb r0, [r3, #5]
/* 0b7de */    b .L_0b7a8
.L_0b7e0:
/* 0b7e0 */    bl fn_0b718
/* 0b7e4 */    b .L_0b7da
.L_0b7e6:
/* 0b7e6 */    ldr r2, pool_0b818
/* 0b7e8 */    subs r0, #0xd1
/* 0b7ea */    ldrb r1, [r2, #1]
/* 0b7ec */    movs r3, #1
/* 0b7ee */    lsls r3, r0
/* 0b7f0 */    orrs r3, r1
/* 0b7f2 */    strb r3, [r2, #1]
/* 0b7f4 */    b .L_0b7a8
.L_0b7f6:
/* 0b7f6 */    ldr r2, pool_0b81c
/* 0b7f8 */    ldrb r3, [r2]
/* 0b7fa */    orr r3, r3, #1
.L_0b7fe:
/* 0b7fe */    strb r3, [r2]
/* 0b800 */    b .L_0b7a8
.L_0b802:
/* 0b802 */    ldr r2, pool_0b81c
/* 0b804 */    ldrb r3, [r2]
/* 0b806 */    orr r3, r3, #2
/* 0b80a */    b .L_0b7fe
.L_0b80c:
/* 0b80c */    ldr r2, pool_0b81c
/* 0b80e */    ldrb r3, [r2]
/* 0b810 */    orr r3, r3, #4
/* 0b814 */    b .L_0b7fe
/* 0b816 */    nop /* alignment */
pool_0b818:
/* 0b818 */    .word 0x20003185
pool_0b81c:
/* 0b81c */    .word 0x20003184

fn_0b820:
/* 0b820 */    push {r4, r5, lr}
/* 0b822 */    ldr r3, pool_0b928
/* 0b824 */    cmp r0, #0xcd
/* 0b826 */    ldrsb.w r5, [r3, #3]
/* 0b82a */    ldrsb.w r4, [r3, #2]
/* 0b82e */    ldrsb.w r1, [r3, #4]
/* 0b832 */    ldrsb.w r2, [r3, #5]
/* 0b836 */    bne .L_0b85e
/* 0b838 */    cmp r5, #0
/* 0b83a */    bge .L_0b840
.L_0b83c:
/* 0b83c */    movs r2, #0
/* 0b83e */    strb r2, [r3, #3]
.L_0b840:
/* 0b840 */    ldrb r1, [r3, #3]
/* 0b842 */    ldrb r2, [r3, #2]
/* 0b844 */    orrs r2, r1
/* 0b846 */    sxtb r1, r2
/* 0b848 */    cbnz r2, .L_0b84e
/* 0b84a */    ldr r2, pool_0b92c
/* 0b84c */    strb r1, [r2]
.L_0b84e:
/* 0b84e */    ldrb r2, [r3, #4]
/* 0b850 */    ldrb r3, [r3, #5]
/* 0b852 */    orrs r3, r2
/* 0b854 */    sxtb r2, r3
/* 0b856 */    cbnz r3, .L_0b85c
/* 0b858 */    ldr r3, pool_0b930
/* 0b85a */    strb r2, [r3]
.L_0b85c:
/* 0b85c */    pop {r4, r5, pc}
.L_0b85e:
/* 0b85e */    cmp r0, #0xce
/* 0b860 */    bne .L_0b868
/* 0b862 */    cmp r5, #0
/* 0b864 */    bgt .L_0b83c
/* 0b866 */    b .L_0b840
.L_0b868:
/* 0b868 */    cmp r0, #0xcf
/* 0b86a */    bne .L_0b876
/* 0b86c */    cmp r4, #0
/* 0b86e */    bge .L_0b840
.L_0b870:
/* 0b870 */    movs r2, #0
/* 0b872 */    strb r2, [r3, #2]
/* 0b874 */    b .L_0b840
.L_0b876:
/* 0b876 */    cmp r0, #0xd0
/* 0b878 */    bne .L_0b880
/* 0b87a */    cmp r4, #0
/* 0b87c */    bgt .L_0b870
/* 0b87e */    b .L_0b840
.L_0b880:
/* 0b880 */    cmp r0, #0xd9
/* 0b882 */    bne .L_0b88e
/* 0b884 */    cmp r1, #0
/* 0b886 */    ble .L_0b840
.L_0b888:
/* 0b888 */    movs r2, #0
/* 0b88a */    strb r2, [r3, #4]
/* 0b88c */    b .L_0b840
.L_0b88e:
/* 0b88e */    cmp r0, #0xda
/* 0b890 */    bne .L_0b898
/* 0b892 */    cmp r1, #0
/* 0b894 */    bge .L_0b840
/* 0b896 */    b .L_0b888
.L_0b898:
/* 0b898 */    cmp r0, #0xdb
/* 0b89a */    bne .L_0b8a6
/* 0b89c */    cmp r2, #0
/* 0b89e */    bge .L_0b840
.L_0b8a0:
/* 0b8a0 */    movs r2, #0
/* 0b8a2 */    strb r2, [r3, #5]
/* 0b8a4 */    b .L_0b840
.L_0b8a6:
/* 0b8a6 */    cmp r0, #0xdc
/* 0b8a8 */    bne .L_0b8b0
/* 0b8aa */    cmp r2, #0
/* 0b8ac */    bgt .L_0b8a0
/* 0b8ae */    b .L_0b840
.L_0b8b0:
/* 0b8b0 */    subs r0, #0xd1
/* 0b8b2 */    cmp r0, #0xe
/* 0b8b4 */    bhi .L_0b840
/* 0b8b6 */    adr r2, #4
/* 0b8b8 */    ldr.w pc, [r2, r0, lsl #2]
dispatch_0b8bc:
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b8f8 + 1
    .word .L_0b840 + 1
    .word .L_0b840 + 1
    .word .L_0b840 + 1
    .word .L_0b840 + 1
    .word .L_0b906 + 1
    .word .L_0b912 + 1
    .word .L_0b91c + 1
.L_0b8f8:
/* 0b8f8 */    ldrb r2, [r3, #1]
/* 0b8fa */    movs r1, #1
/* 0b8fc */    lsls r1, r0
/* 0b8fe */    bic.w r2, r2, r1
/* 0b902 */    strb r2, [r3, #1]
/* 0b904 */    b .L_0b840
.L_0b906:
/* 0b906 */    ldr r1, pool_0b934
/* 0b908 */    ldrb r2, [r1]
/* 0b90a */    bic r2, r2, #1
.L_0b90e:
/* 0b90e */    strb r2, [r1]
/* 0b910 */    b .L_0b840
.L_0b912:
/* 0b912 */    ldr r1, pool_0b934
/* 0b914 */    ldrb r2, [r1]
/* 0b916 */    bic r2, r2, #2
/* 0b91a */    b .L_0b90e
.L_0b91c:
/* 0b91c */    ldr r1, pool_0b934
/* 0b91e */    ldrb r2, [r1]
/* 0b920 */    bic r2, r2, #4
/* 0b924 */    b .L_0b90e
/* 0b926 */    nop /* alignment */
pool_0b928:
/* 0b928 */    .word 0x20003185
pool_0b92c:
/* 0b92c */    .word 0x20003183
pool_0b930:
/* 0b930 */    .word 0x20003182
pool_0b934:
/* 0b934 */    .word 0x20003184

fn_0b938:
/* 0b938 */    push {r3, lr}
/* 0b93a */    bl timer_read16
/* 0b93e */    ldr r3, pool_0b964
/* 0b940 */    ldrb r2, [r3, #2]
/* 0b942 */    ldrb r1, [r3, #3]
/* 0b944 */    orrs r2, r1
/* 0b946 */    itt ne
/* 0b948 */    ldrne r2, pool_0b968
/* 0b94a */    strhne r0, [r2]
/* 0b94c */    ldrb r2, [r3, #4]
/* 0b94e */    ldrb r3, [r3, #5]
/* 0b950 */    orrs r2, r3
/* 0b952 */    itt ne
/* 0b954 */    ldrne r3, pool_0b96c
/* 0b956 */    strhne r0, [r3]
/* 0b958 */    pop.w {r3, lr}
/* 0b95c */    ldr r0, pool_0b964
/* 0b95e */    b.w host_mouse
/* 0b962 */    nop /* alignment */
pool_0b964:
/* 0b964 */    .word 0x20003185
pool_0b968:
/* 0b968 */    .word 0x20003180
pool_0b96c:
/* 0b96c */    .word 0x2000317e

fn_0b970:
/* 0b970 */    push {r3, lr}
/* 0b972 */    movs r2, #6
/* 0b974 */    ldr r0, pool_0b98c
/* 0b976 */    movs r1, #0
/* 0b978 */    bl lib_memset
/* 0b97c */    ldr r2, pool_0b990
/* 0b97e */    movs r3, #0
/* 0b980 */    strb r3, [r2]
/* 0b982 */    ldr r2, pool_0b994
/* 0b984 */    strb r3, [r2]
/* 0b986 */    ldr r2, pool_0b998
/* 0b988 */    strb r3, [r2]
/* 0b98a */    pop {r3, pc}
pool_0b98c:
/* 0b98c */    .word 0x20003185
pool_0b990:
/* 0b990 */    .word 0x20003183
pool_0b994:
/* 0b994 */    .word 0x20003182
pool_0b998:
/* 0b998 */    .word 0x20003184

fn_0b99c:
/* 0b99c */    ldrsb.w r3, [r0, #2]
/* 0b9a0 */    cbnz r3, .L_0b9ba
/* 0b9a2 */    ldrsb.w r3, [r0, #3]
/* 0b9a6 */    cbnz r3, .L_0b9ba
/* 0b9a8 */    ldrsb.w r3, [r0, #4]
/* 0b9ac */    cbnz r3, .L_0b9ba
/* 0b9ae */    ldrsb.w r0, [r0, #5]
/* 0b9b2 */    subs r0, #0
/* 0b9b4 */    it ne
/* 0b9b6 */    movne r0, #1
/* 0b9b8 */    bx lr
.L_0b9ba:
/* 0b9ba */    movs r0, #1
/* 0b9bc */    bx lr
/* 0b9be */    .space 2, 0

fn_0b9c0:
/* 0b9c0 */    push {r0, r1, r2, r4, r5, lr}
/* 0b9c2 */    ldr r4, pool_0bb28
/* 0b9c4 */    movs r2, #6
/* 0b9c6 */    mov r1, r4
/* 0b9c8 */    mov r0, sp
/* 0b9ca */    bl lib_memcpy
/* 0b9ce */    movs r3, #0
/* 0b9d0 */    ldrb.w r2, [sp, #3]
/* 0b9d4 */    strb r3, [r4, #2]
/* 0b9d6 */    strb r3, [r4, #3]
/* 0b9d8 */    strb r3, [r4, #4]
/* 0b9da */    strb r3, [r4, #5]
/* 0b9dc */    ldrb.w r3, [sp, #2]
/* 0b9e0 */    orrs r3, r2
/* 0b9e2 */    beq .L_0b9fa
/* 0b9e4 */    ldr r3, pool_0bb2c
/* 0b9e6 */    ldrh r0, [r3]
/* 0b9e8 */    bl elapsed16
/* 0b9ec */    ldr r1, pool_0bb30
/* 0b9ee */    ldrb r3, [r1]
/* 0b9f0 */    cbz r3, .L_0ba42
/* 0b9f2 */    ldr r2, pool_0bb34
/* 0b9f4 */    ldrb r2, [r2]
/* 0b9f6 */    cmp r0, r2
/* 0b9f8 */    bgt .L_0ba56
.L_0b9fa:
/* 0b9fa */    ldrb.w r3, [sp, #4]
/* 0b9fe */    ldrb.w r2, [sp, #5]
/* 0ba02 */    orrs r3, r2
/* 0ba04 */    beq .L_0ba1e
/* 0ba06 */    ldr r3, pool_0bb38
/* 0ba08 */    ldrh r0, [r3]
/* 0ba0a */    bl elapsed16
/* 0ba0e */    ldr r1, pool_0bb3c
/* 0ba10 */    ldrb r3, [r1]
/* 0ba12 */    cmp r3, #0
/* 0ba14 */    beq .L_0bab4
/* 0ba16 */    ldr r2, pool_0bb40
/* 0ba18 */    ldrb r2, [r2]
/* 0ba1a */    cmp r0, r2
/* 0ba1c */    bgt .L_0bac8
.L_0ba1e:
/* 0ba1e */    ldr r0, pool_0bb28
/* 0ba20 */    mov r1, sp
/* 0ba22 */    bl fn_0c8c4
/* 0ba26 */    cbnz r0, .L_0ba30
/* 0ba28 */    ldr r0, pool_0bb28
/* 0ba2a */    bl fn_0b99c
/* 0ba2e */    cbz r0, .L_0ba34
.L_0ba30:
/* 0ba30 */    bl fn_0b938
.L_0ba34:
/* 0ba34 */    movs r2, #6
/* 0ba36 */    mov r1, sp
/* 0ba38 */    ldr r0, pool_0bb28
/* 0ba3a */    bl lib_memcpy
/* 0ba3e */    add sp, #0xc
/* 0ba40 */    pop {r4, r5, pc}
.L_0ba42:
/* 0ba42 */    ldr r2, pool_0bb44
/* 0ba44 */    ldrb r2, [r2]
/* 0ba46 */    add.w r2, r2, r2, lsl #2
/* 0ba4a */    cmp.w r0, r2, lsl #1
/* 0ba4e */    ble .L_0b9fa
.L_0ba50:
/* 0ba50 */    adds r3, #1
/* 0ba52 */    strb r3, [r1]
/* 0ba54 */    b .L_0ba5a
.L_0ba56:
/* 0ba56 */    cmp r3, #0xff
/* 0ba58 */    bne .L_0ba50
.L_0ba5a:
/* 0ba5a */    ldrsb.w r5, [sp, #2]
/* 0ba5e */    cbz r5, .L_0ba70
/* 0ba60 */    bl fn_0b698
/* 0ba64 */    cmp r5, #0
/* 0ba66 */    ite le
/* 0ba68 */    movle r3, #0xff
/* 0ba6a */    movgt r3, #1
/* 0ba6c */    muls r3, r0, r3
/* 0ba6e */    strb r3, [r4, #2]
.L_0ba70:
/* 0ba70 */    ldrsb.w r5, [sp, #3]
/* 0ba74 */    cbz r5, .L_0ba86
/* 0ba76 */    bl fn_0b698
/* 0ba7a */    cmp r5, #0
/* 0ba7c */    ite le
/* 0ba7e */    movle r3, #0xff
/* 0ba80 */    movgt r3, #1
/* 0ba82 */    muls r3, r0, r3
/* 0ba84 */    strb r3, [r4, #3]
.L_0ba86:
/* 0ba86 */    ldrsb.w r0, [r4, #2]
/* 0ba8a */    cmp r0, #0
/* 0ba8c */    beq .L_0b9fa
/* 0ba8e */    ldrsb.w r2, [r4, #3]
/* 0ba92 */    cmp r2, #0
/* 0ba94 */    beq .L_0b9fa
/* 0ba96 */    bl fn_0b66c
/* 0ba9a */    cmp r0, #0
/* 0ba9c */    it eq
/* 0ba9e */    moveq r0, #1
/* 0baa0 */    strb r0, [r4, #2]
/* 0baa2 */    mov r0, r2
/* 0baa4 */    bl fn_0b66c
/* 0baa8 */    cbz r0, .L_0baae
/* 0baaa */    strb r0, [r4, #3]
/* 0baac */    b .L_0b9fa
.L_0baae:
/* 0baae */    movs r3, #1
/* 0bab0 */    strb r3, [r4, #3]
/* 0bab2 */    b .L_0b9fa
.L_0bab4:
/* 0bab4 */    ldr r2, pool_0bb48
/* 0bab6 */    ldrb r2, [r2]
/* 0bab8 */    add.w r2, r2, r2, lsl #2
/* 0babc */    cmp.w r0, r2, lsl #1
/* 0bac0 */    ble .L_0ba1e
.L_0bac2:
/* 0bac2 */    adds r3, #1
/* 0bac4 */    strb r3, [r1]
/* 0bac6 */    b .L_0bacc
.L_0bac8:
/* 0bac8 */    cmp r3, #0xff
/* 0baca */    bne .L_0bac2
.L_0bacc:
/* 0bacc */    ldrsb.w r5, [sp, #4]
/* 0bad0 */    cbz r5, .L_0bae2
/* 0bad2 */    bl fn_0b718
/* 0bad6 */    cmp r5, #0
/* 0bad8 */    ite le
/* 0bada */    movle r3, #0xff
/* 0badc */    movgt r3, #1
/* 0bade */    muls r3, r0, r3
/* 0bae0 */    strb r3, [r4, #4]
.L_0bae2:
/* 0bae2 */    ldrsb.w r5, [sp, #5]
/* 0bae6 */    cbz r5, .L_0baf8
/* 0bae8 */    bl fn_0b718
/* 0baec */    cmp r5, #0
/* 0baee */    ite le
/* 0baf0 */    movle r3, #0xff
/* 0baf2 */    movgt r3, #1
/* 0baf4 */    muls r3, r0, r3
/* 0baf6 */    strb r3, [r4, #5]
.L_0baf8:
/* 0baf8 */    ldrsb.w r0, [r4, #4]
/* 0bafc */    cmp r0, #0
/* 0bafe */    beq .L_0ba1e
/* 0bb00 */    ldrsb.w r2, [r4, #5]
/* 0bb04 */    cmp r2, #0
/* 0bb06 */    beq .L_0ba1e
/* 0bb08 */    bl fn_0b66c
/* 0bb0c */    cmp r0, #0
/* 0bb0e */    it eq
/* 0bb10 */    moveq r0, #1
/* 0bb12 */    strb r0, [r4, #4]
/* 0bb14 */    mov r0, r2
/* 0bb16 */    bl fn_0b66c
/* 0bb1a */    cbz r0, .L_0bb20
/* 0bb1c */    strb r0, [r4, #5]
/* 0bb1e */    b .L_0ba1e
.L_0bb20:
/* 0bb20 */    movs r3, #1
/* 0bb22 */    strb r3, [r4, #5]
/* 0bb24 */    b .L_0ba1e
/* 0bb26 */    nop /* alignment */
pool_0bb28:
/* 0bb28 */    .word 0x20003185
pool_0bb2c:
/* 0bb2c */    .word 0x20003180
pool_0bb30:
/* 0bb30 */    .word 0x20003183
pool_0bb34:
/* 0bb34 */    .word 0x20000e18
pool_0bb38:
/* 0bb38 */    .word 0x2000317e
pool_0bb3c:
/* 0bb3c */    .word 0x20003182
pool_0bb40:
/* 0bb40 */    .word 0x20000e14
pool_0bb44:
/* 0bb44 */    .word 0x20000e19
pool_0bb48:
/* 0bb48 */    .word 0x20000e15

fn_0bb4c:
/* 0bb4c */    movs r0, #1
/* 0bb4e */    bx lr

fn_0bb50:
/* 0bb50 */    push {r0, r1, r4, r5, r6, lr}
/* 0bb52 */    mov r4, r0
/* 0bb54 */    mov r5, r1
/* 0bb56 */    bl fn_0bc90
/* 0bb5a */    cbnz r0, .L_0bbc2
/* 0bb5c */    ldrb r3, [r5, #5]
/* 0bb5e */    cbz r3, .L_0bbc2
/* 0bb60 */    bl fn_056c0
/* 0bb64 */    mov r6, r0
/* 0bb66 */    bl fn_056f8
/* 0bb6a */    orrs r6, r0
/* 0bb6c */    strb.w r6, [sp, #7]
/* 0bb70 */    bl fn_0576c
/* 0bb74 */    ldrb.w r3, [sp, #7]
/* 0bb78 */    cmp.w r4, #0x5000
/* 0bb7c */    orr.w r0, r0, r3
/* 0bb80 */    strb.w r0, [sp, #7]
/* 0bb84 */    bhs .L_0bbc8
/* 0bb86 */    cmp.w r4, #0x2000
/* 0bb8a */    bhs .L_0bbea
/* 0bb8c */    cmp.w r4, #0x700
/* 0bb90 */    beq .L_0bbc2
/* 0bb92 */    bhi .L_0bbbc
/* 0bb94 */    sub.w r3, r4, #0xe0
/* 0bb98 */    cmp r3, #7
.L_0bb9a:
/* 0bb9a */    bls .L_0bbc2
.L_0bb9c:
/* 0bb9c */    add.w r2, sp, #7
/* 0bba0 */    mov r1, r5
/* 0bba2 */    mov r0, r4
/* 0bba4 */    bl fn_0bb4c
/* 0bba8 */    cbz r0, .L_0bbc2
/* 0bbaa */    mov r0, r4
/* 0bbac */    mov r1, r5
/* 0bbae */    bl fn_0bc70
/* 0bbb2 */    ldrb.w r0, [sp, #7]
/* 0bbb6 */    bl fn_0bc64
/* 0bbba */    b .L_0bbc2
.L_0bbbc:
/* 0bbbc */    cmp.w r4, #0xf00
/* 0bbc0 */    bne .L_0bb9c
.L_0bbc2:
/* 0bbc2 */    movs r0, #1
/* 0bbc4 */    add sp, #8
/* 0bbc6 */    pop {r4, r5, r6, pc}
.L_0bbc8:
/* 0bbc8 */    movw r3, #0x52df
/* 0bbcc */    cmp r4, r3
/* 0bbce */    bhi .L_0bbe0
/* 0bbd0 */    movw r3, #0x525f
/* 0bbd4 */    cmp r4, r3
/* 0bbd6 */    bhi .L_0bbc2
/* 0bbd8 */    sub.w r3, r4, #0x5200
/* 0bbdc */    cmp r3, #0x3f
/* 0bbde */    b .L_0bb9a
.L_0bbe0:
/* 0bbe0 */    sub.w r3, r4, #0x7c00
/* 0bbe4 */    subs r3, #0x77
/* 0bbe6 */    cmp r3, #4
/* 0bbe8 */    b .L_0bb9a
.L_0bbea:
/* 0bbea */    ldrb r3, [r5, #6]
/* 0bbec */    cmp r3, #0xf
/* 0bbee */    b .L_0bb9a

fn_0bbf0:
/* 0bbf0 */    push {r3, r4, r5, lr}
/* 0bbf2 */    mov r5, r0
/* 0bbf4 */    mov r4, r1
/* 0bbf6 */    bl fn_0bc90
/* 0bbfa */    cbnz r0, .L_0bc1e
/* 0bbfc */    movw r3, #0x7c79
/* 0bc00 */    cmp r5, r3
/* 0bc02 */    bne .L_0bc0e
/* 0bc04 */    mov r0, r4
/* 0bc06 */    bl fn_0bc9c
.L_0bc0a:
/* 0bc0a */    movs r0, #0
.L_0bc0c:
/* 0bc0c */    pop {r3, r4, r5, pc}
.L_0bc0e:
/* 0bc0e */    movw r3, #0x7c7a
/* 0bc12 */    cmp r5, r3
/* 0bc14 */    bne .L_0bc1e
/* 0bc16 */    mov r0, r4
/* 0bc18 */    bl fn_0bd9c
/* 0bc1c */    b .L_0bc0a
.L_0bc1e:
/* 0bc1e */    movs r0, #1
/* 0bc20 */    b .L_0bc0c
/* 0bc22 */    .space 2, 0

fn_0bc24:
/* 0bc24 */    ldr r2, pool_0bc40
/* 0bc26 */    ldrsb.w r3, [r2]
/* 0bc2a */    mov r1, r0
/* 0bc2c */    muls r1, r3, r1
/* 0bc2e */    bpl .L_0bc34
/* 0bc30 */    strb r0, [r2]
/* 0bc32 */    bx lr
.L_0bc34:
/* 0bc34 */    cmp r1, #0x7e
/* 0bc36 */    itt le
/* 0bc38 */    addle r3, r3, r0
/* 0bc3a */    strble r3, [r2]
/* 0bc3c */    bx lr
/* 0bc3e */    nop /* alignment */
pool_0bc40:
/* 0bc40 */    .word 0x200031a3

fn_0bc44:
/* 0bc44 */    push {r4, lr}
/* 0bc46 */    movs r3, #0
.L_0bc48:
/* 0bc48 */    ldrb r4, [r0, r3]
/* 0bc4a */    cmp r4, r2
/* 0bc4c */    bne .L_0bc58
/* 0bc4e */    eor r3, r3, #1
/* 0bc52 */    uxtb r3, r3
/* 0bc54 */    ldrb r0, [r0, r3]
.L_0bc56:
/* 0bc56 */    pop {r4, pc}
.L_0bc58:
/* 0bc58 */    adds r3, #1
/* 0bc5a */    uxtb r4, r3
/* 0bc5c */    cmp r4, r1
/* 0bc5e */    blo .L_0bc48
/* 0bc60 */    movs r0, #0
/* 0bc62 */    b .L_0bc56

fn_0bc64:
/* 0bc64 */    ldr r3, pool_0bc6c
/* 0bc66 */    strb r0, [r3]
/* 0bc68 */    bx lr
/* 0bc6a */    nop /* alignment */
pool_0bc6c:
/* 0bc6c */    .word 0x200031a4

fn_0bc70:
/* 0bc70 */    ldr r3, pool_0bc88
/* 0bc72 */    push {r4, lr}
/* 0bc74 */    movs r2, #0xa
/* 0bc76 */    mov r4, r0
/* 0bc78 */    mov r0, r3
/* 0bc7a */    bl lib_memcpy
/* 0bc7e */    ldr r3, pool_0bc8c
/* 0bc80 */    strh r4, [r0, #8]
/* 0bc82 */    movs r2, #0
/* 0bc84 */    strb r2, [r3]
/* 0bc86 */    pop {r4, pc}
pool_0bc88:
/* 0bc88 */    .word 0x200031a6
pool_0bc8c:
/* 0bc8c */    .word 0x200031a3

fn_0bc90:
/* 0bc90 */    ldr r3, pool_0bc98
/* 0bc92 */    ldrsb.w r0, [r3]
/* 0bc96 */    bx lr
pool_0bc98:
/* 0bc98 */    .word 0x200031a2

fn_0bc9c:
/* 0bc9c */    push {r3, r4, r5, r6, r7, lr}
/* 0bc9e */    ldr r5, pool_0bcfc
/* 0bca0 */    ldrsb.w r3, [r5]
/* 0bca4 */    mov r4, r0
/* 0bca6 */    cbnz r3, .L_0bcfa
/* 0bca8 */    ldr r7, pool_0bd00
/* 0bcaa */    ldrh r3, [r7, #8]
/* 0bcac */    cbz r3, .L_0bcfa
/* 0bcae */    ldrb r3, [r0, #5]
/* 0bcb0 */    ldr r6, pool_0bd04
/* 0bcb2 */    cbz r3, .L_0bcd2
/* 0bcb4 */    movs r0, #1
/* 0bcb6 */    bl fn_0bc24
/* 0bcba */    ldr r3, pool_0bd08
/* 0bcbc */    ldrb r0, [r3]
/* 0bcbe */    bl fn_041c4
/* 0bcc2 */    ldr r0, pool_0bd0c
/* 0bcc4 */    movs r2, #0xa
/* 0bcc6 */    mov r1, r7
/* 0bcc8 */    bl lib_memcpy
/* 0bccc */    ldr r3, pool_0bd10
/* 0bcce */    ldrb r3, [r3]
/* 0bcd0 */    strb r3, [r6]
.L_0bcd2:
/* 0bcd2 */    movs r2, #6
/* 0bcd4 */    mov r1, r4
/* 0bcd6 */    ldr r0, pool_0bd0c
/* 0bcd8 */    bl lib_memcpy
/* 0bcdc */    ldrb r3, [r6]
/* 0bcde */    ldr r0, pool_0bd0c
/* 0bce0 */    strb r3, [r5]
/* 0bce2 */    bl fn_04800
/* 0bce6 */    movs r3, #0
/* 0bce8 */    strb r3, [r5]
/* 0bcea */    ldrb r3, [r4, #5]
/* 0bcec */    cbnz r3, .L_0bcfa
/* 0bcee */    ldr r3, pool_0bd08
/* 0bcf0 */    ldrb r0, [r3]
/* 0bcf2 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0bcf6 */    b.w fn_041d6
.L_0bcfa:
/* 0bcfa */    pop {r3, r4, r5, r6, r7, pc}
pool_0bcfc:
/* 0bcfc */    .word 0x200031a2
pool_0bd00:
/* 0bd00 */    .word 0x200031a6
pool_0bd04:
/* 0bd04 */    .word 0x20003196
pool_0bd08:
/* 0bd08 */    .word 0x200031a4
pool_0bd0c:
/* 0bd0c */    .word 0x20003198
pool_0bd10:
/* 0bd10 */    .word 0x200031a3

fn_0bd14:
/* 0bd14 */    push {r4, r5, r6, lr}
/* 0bd16 */    ldr r3, pool_0bd88
/* 0bd18 */    ldrh r4, [r3, #8]
/* 0bd1a */    ldr r3, pool_0bd8c
/* 0bd1c */    ldrb r6, [r3]
/* 0bd1e */    mov r0, r4
/* 0bd20 */    mov r1, r6
/* 0bd22 */    bl fn_093bc
/* 0bd26 */    cmp r0, #1
/* 0bd28 */    bne .L_0bd6e
/* 0bd2a */    orr.w r5, r6, r6, lsr #4
/* 0bd2e */    cmp r6, #0xf
/* 0bd30 */    ite ls
/* 0bd32 */    movls r6, #0
/* 0bd34 */    movhi r6, #1
/* 0bd36 */    and r5, r5, #0xf
/* 0bd3a */    cmp.w r4, #0x2000
/* 0bd3e */    orr.w r5, r5, r6, lsl #4
/* 0bd42 */    bhs .L_0bd70
/* 0bd44 */    cmp r4, #0xff
/* 0bd46 */    bhi .L_0bd7e
.L_0bd48:
/* 0bd48 */    tst.w r5, #0xd
/* 0bd4c */    itete ne
/* 0bd4e */    ldrne r0, pool_0bd90
/* 0bd50 */    ldreq r0, pool_0bd94
/* 0bd52 */    movne r1, #0xa
/* 0bd54 */    moveq r1, #8
/* 0bd56 */    uxtb r2, r4
/* 0bd58 */    bl fn_0bc44
/* 0bd5c */    cbnz r0, .L_0bd68
/* 0bd5e */    ldr r0, pool_0bd98
/* 0bd60 */    movs r1, #0x1e
/* 0bd62 */    bl fn_0bc44
/* 0bd66 */    cbz r0, .L_0bd6e
.L_0bd68:
/* 0bd68 */    orr.w r0, r0, r5, lsl #8
/* 0bd6c */    uxth r0, r0
.L_0bd6e:
/* 0bd6e */    pop {r4, r5, r6, pc}
.L_0bd70:
/* 0bd70 */    sub.w r3, r4, #0x2000
/* 0bd74 */    cmp.w r3, #0x3000
/* 0bd78 */    blo .L_0bd82
/* 0bd7a */    movs r0, #0
/* 0bd7c */    b .L_0bd6e
.L_0bd7e:
/* 0bd7e */    orr.w r5, r5, r4, lsr #8
.L_0bd82:
/* 0bd82 */    uxtb r4, r4
/* 0bd84 */    b .L_0bd48
/* 0bd86 */    nop /* alignment */
pool_0bd88:
/* 0bd88 */    .word 0x200031a6
pool_0bd8c:
/* 0bd8c */    .word 0x200031a4
pool_0bd90:
/* 0bd90 */    .word 0x080217d2
pool_0bd94:
/* 0bd94 */    .word 0x080217ca
pool_0bd98:
/* 0bd98 */    .word 0x080217ac

fn_0bd9c:
/* 0bd9c */    push.w {r4, r5, r6, r7, r8, lr}
/* 0bda0 */    ldr r5, pool_0bdfc
/* 0bda2 */    ldrsb.w r8, [r5]
/* 0bda6 */    mov r4, r0
/* 0bda8 */    cmp.w r8, #0
/* 0bdac */    bne .L_0bdf6
/* 0bdae */    ldrb r3, [r0, #5]
/* 0bdb0 */    ldr r6, pool_0be00
/* 0bdb2 */    cbz r3, .L_0bdc6
/* 0bdb4 */    bl fn_0bd14
/* 0bdb8 */    movs r2, #8
/* 0bdba */    mov r7, r0
/* 0bdbc */    mov r1, r8
/* 0bdbe */    mov r0, r6
/* 0bdc0 */    bl lib_memset
/* 0bdc4 */    strh r7, [r6, #8]
.L_0bdc6:
/* 0bdc6 */    ldrh r3, [r6, #8]
/* 0bdc8 */    cbz r3, .L_0bdf6
/* 0bdca */    ldrb r3, [r4, #5]
/* 0bdcc */    ldr r6, pool_0be04
/* 0bdce */    cbz r3, .L_0bdde
/* 0bdd0 */    mov.w r0, #-1
/* 0bdd4 */    bl fn_0bc24
/* 0bdd8 */    ldr r3, pool_0be08
/* 0bdda */    ldrb r3, [r3]
/* 0bddc */    strb r3, [r6]
.L_0bdde:
/* 0bdde */    movs r2, #6
/* 0bde0 */    mov r1, r4
/* 0bde2 */    ldr r0, pool_0be00
/* 0bde4 */    bl lib_memcpy
/* 0bde8 */    ldrb r3, [r6]
/* 0bdea */    ldr r0, pool_0be00
/* 0bdec */    strb r3, [r5]
/* 0bdee */    bl fn_04800
/* 0bdf2 */    movs r3, #0
/* 0bdf4 */    strb r3, [r5]
.L_0bdf6:
/* 0bdf6 */    pop.w {r4, r5, r6, r7, r8, pc}
/* 0bdfa */    nop /* alignment */
pool_0bdfc:
/* 0bdfc */    .word 0x200031a2
pool_0be00:
/* 0be00 */    .word 0x2000318c
pool_0be04:
/* 0be04 */    .word 0x2000318b
pool_0be08:
/* 0be08 */    .word 0x200031a3

fn_0be0c:
/* 0be0c */    ldr r2, [r0]
/* 0be0e */    mov r3, r0
/* 0be10 */    ldrb r0, [r2], #1
/* 0be14 */    str r2, [r3]
/* 0be16 */    bx lr

fn_0be18:
/* 0be18 */    ldr r3, pool_0bf48
/* 0be1a */    ldr r2, pool_0bf4c
/* 0be1c */    push.w {r4, r5, r6, r7, r8, lr}
/* 0be20 */    ldrb.w r8, [r3, r0]
/* 0be24 */    lsrs r3, r0, #3
/* 0be26 */    and r0, r0, #7
/* 0be2a */    ldrb r5, [r2, r3]
/* 0be2c */    ldr r2, pool_0bf50
/* 0be2e */    ldrb r6, [r2, r3]
/* 0be30 */    ldr r2, pool_0bf54
/* 0be32 */    ldrb r7, [r2, r3]
/* 0be34 */    asrs r5, r0
/* 0be36 */    asrs r6, r0
/* 0be38 */    asrs r7, r0
/* 0be3a */    ands r5, r5, #1
/* 0be3e */    mov r4, r1
/* 0be40 */    and r6, r6, #1
/* 0be44 */    and r7, r7, #1
/* 0be48 */    beq .L_0be6e
/* 0be4a */    movs r0, #0xe1
/* 0be4c */    bl fn_03f90
/* 0be50 */    cmp r4, #0
/* 0be52 */    beq .L_0bf2a
/* 0be54 */    ldr r0, pool_0bf58
/* 0be56 */    umull r0, r3, r4, r0
/* 0be5a */    mov.w r2, #0x3e8
/* 0be5e */    movs r3, #0
/* 0be60 */    addw r0, r0, #0x3e7
/* 0be64 */    movs r1, #0
/* 0be66 */    bl aeabi_uldivmod
.L_0be6a:
/* 0be6a */    bl fn_0dee6
.L_0be6e:
/* 0be6e */    cbz r6, .L_0be94
/* 0be70 */    movs r0, #0xe6
/* 0be72 */    bl fn_03f90
/* 0be76 */    cmp r4, #0
/* 0be78 */    beq .L_0bf2e
/* 0be7a */    ldr r0, pool_0bf58
/* 0be7c */    umull r0, r3, r4, r0
/* 0be80 */    mov.w r2, #0x3e8
/* 0be84 */    movs r3, #0
/* 0be86 */    addw r0, r0, #0x3e7
/* 0be8a */    movs r1, #0
/* 0be8c */    bl aeabi_uldivmod
.L_0be90:
/* 0be90 */    bl fn_0dee6
.L_0be94:
/* 0be94 */    mov r1, r4
/* 0be96 */    mov r0, r8
/* 0be98 */    bl fn_0414c
/* 0be9c */    cmp r4, #0
/* 0be9e */    beq .L_0bf32
/* 0bea0 */    ldr r0, pool_0bf58
/* 0bea2 */    umull r0, r3, r4, r0
/* 0bea6 */    mov.w r2, #0x3e8
/* 0beaa */    movs r3, #0
/* 0beac */    addw r0, r0, #0x3e7
/* 0beb0 */    movs r1, #0
/* 0beb2 */    bl aeabi_uldivmod
.L_0beb6:
/* 0beb6 */    bl fn_0dee6
/* 0beba */    cbz r6, .L_0bede
/* 0bebc */    movs r0, #0xe6
/* 0bebe */    bl fn_0408c
/* 0bec2 */    cbz r4, .L_0bf36
/* 0bec4 */    ldr r0, pool_0bf58
/* 0bec6 */    umull r0, r3, r4, r0
/* 0beca */    mov.w r2, #0x3e8
/* 0bece */    movs r3, #0
/* 0bed0 */    addw r0, r0, #0x3e7
/* 0bed4 */    movs r1, #0
/* 0bed6 */    bl aeabi_uldivmod
.L_0beda:
/* 0beda */    bl fn_0dee6
.L_0bede:
/* 0bede */    cbz r5, .L_0bf02
/* 0bee0 */    movs r0, #0xe1
/* 0bee2 */    bl fn_0408c
/* 0bee6 */    cbz r4, .L_0bf3a
/* 0bee8 */    ldr r0, pool_0bf58
/* 0beea */    umull r0, r3, r4, r0
/* 0beee */    mov.w r2, #0x3e8
/* 0bef2 */    movs r3, #0
/* 0bef4 */    addw r0, r0, #0x3e7
/* 0bef8 */    movs r1, #0
/* 0befa */    bl aeabi_uldivmod
.L_0befe:
/* 0befe */    bl fn_0dee6
.L_0bf02:
/* 0bf02 */    cbz r7, .L_0bf42
/* 0bf04 */    movs r0, #0x2c
/* 0bf06 */    bl fn_04188
/* 0bf0a */    cbz r4, .L_0bf3e
/* 0bf0c */    ldr r3, pool_0bf58
/* 0bf0e */    umull r0, r3, r4, r3
/* 0bf12 */    mov.w r2, #0x3e8
/* 0bf16 */    movs r3, #0
/* 0bf18 */    addw r0, r0, #0x3e7
/* 0bf1c */    movs r1, #0
/* 0bf1e */    bl aeabi_uldivmod
.L_0bf22:
/* 0bf22 */    pop.w {r4, r5, r6, r7, r8, lr}
/* 0bf26 */    b.w fn_0dee6
.L_0bf2a:
/* 0bf2a */    movs r0, #1
/* 0bf2c */    b .L_0be6a
.L_0bf2e:
/* 0bf2e */    movs r0, #1
/* 0bf30 */    b .L_0be90
.L_0bf32:
/* 0bf32 */    movs r0, #1
/* 0bf34 */    b .L_0beb6
.L_0bf36:
/* 0bf36 */    movs r0, #1
/* 0bf38 */    b .L_0beda
.L_0bf3a:
/* 0bf3a */    movs r0, #1
/* 0bf3c */    b .L_0befe
.L_0bf3e:
/* 0bf3e */    movs r0, #1
/* 0bf40 */    b .L_0bf22
.L_0bf42:
/* 0bf42 */    pop.w {r4, r5, r6, r7, r8, pc}
/* 0bf46 */    nop /* alignment */
pool_0bf48:
/* 0bf48 */    .word 0x080217dc
pool_0bf4c:
/* 0bf4c */    .word 0x0802187c
pool_0bf50:
/* 0bf50 */    .word 0x0802186c
pool_0bf54:
/* 0bf54 */    .word 0x0802185c
pool_0bf58:
/* 0bf58 */    .word 0x000186a0

fn_0bf5c:
/* 0bf5c */    push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
/* 0bf60 */    mov r5, r0
/* 0bf62 */    ldr r0, pool_0c024
/* 0bf64 */    ldr.w sb, pool_0c028
/* 0bf68 */    umull r0, r3, r2, r0
/* 0bf6c */    mov r6, r1
/* 0bf6e */    mov r7, r2
/* 0bf70 */    movs r3, #0
/* 0bf72 */    mov.w r2, #0x3e8
/* 0bf76 */    addw r0, r0, #0x3e7
/* 0bf7a */    movs r1, #0
/* 0bf7c */    bl aeabi_uldivmod
/* 0bf80 */    mov.w sl, #0xa
/* 0bf84 */    mov r8, r0
.L_0bf86:
/* 0bf86 */    mov r0, r6
/* 0bf88 */    blx r5
/* 0bf8a */    cbz r0, .L_0bfb8
/* 0bf8c */    cmp r0, #1
/* 0bf8e */    bne .L_0c01c
/* 0bf90 */    mov r0, r6
/* 0bf92 */    blx r5
/* 0bf94 */    subs r3, r0, #1
/* 0bf96 */    mov r4, r0
/* 0bf98 */    cmp r3, #3
/* 0bf9a */    bhi .L_0bfac
/* 0bf9c */    tbb [pc, r3]
dispatch_0bfa0:
    .byte (.L_0bfa4 - dispatch_0bfa0) / 2
    .byte (.L_0bfbc - dispatch_0bfa0) / 2
    .byte (.L_0bfc6 - dispatch_0bfa0) / 2
    .byte (.L_0bfd0 - dispatch_0bfa0) / 2
.L_0bfa4:
/* 0bfa4 */    mov r0, r6
/* 0bfa6 */    blx r5
/* 0bfa8 */    bl fn_04188
.L_0bfac:
/* 0bfac */    cbz r7, .L_0c018
/* 0bfae */    mov r0, r8
.L_0bfb0:
/* 0bfb0 */    bl fn_0dee6
/* 0bfb4 */    cmp r4, #0
/* 0bfb6 */    bne .L_0bf86
.L_0bfb8:
/* 0bfb8 */    pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, pc}
.L_0bfbc:
/* 0bfbc */    mov r0, r6
/* 0bfbe */    blx r5
/* 0bfc0 */    bl fn_03f90
/* 0bfc4 */    b .L_0bfac
.L_0bfc6:
/* 0bfc6 */    mov r0, r6
/* 0bfc8 */    blx r5
/* 0bfca */    bl fn_0408c
/* 0bfce */    b .L_0bfac
.L_0bfd0:
/* 0bfd0 */    mov r0, r6
/* 0bfd2 */    blx r5
/* 0bfd4 */    mov.w fp, #0
/* 0bfd8 */    mov r4, r0
.L_0bfda:
/* 0bfda */    ldrb.w r1, [sb, r4]
/* 0bfde */    ands r1, r1, #4
/* 0bfe2 */    bne .L_0c006
/* 0bfe4 */    cmp.w fp, #0
/* 0bfe8 */    beq .L_0c014
/* 0bfea */    ldr.w ip, pool_0c024
/* 0bfee */    movw r0, #0x3e7
/* 0bff2 */    mov.w r2, #0x3e8
/* 0bff6 */    movs r3, #0
/* 0bff8 */    smlal r0, r1, fp, ip
/* 0bffc */    bl aeabi_uldivmod
.L_0c000:
/* 0c000 */    bl fn_0dee6
/* 0c004 */    b .L_0bfac
.L_0c006:
/* 0c006 */    mov r0, r6
/* 0c008 */    blx r5
/* 0c00a */    subs r4, #0x30
/* 0c00c */    mla fp, sl, fp, r4
/* 0c010 */    mov r4, r0
/* 0c012 */    b .L_0bfda
.L_0c014:
/* 0c014 */    movs r0, #1
/* 0c016 */    b .L_0c000
.L_0c018:
/* 0c018 */    movs r0, #1
/* 0c01a */    b .L_0bfb0
.L_0c01c:
/* 0c01c */    mov r1, r7
/* 0c01e */    bl fn_0be18
/* 0c022 */    b .L_0bf86
pool_0c024:
/* 0c024 */    .word 0x000186a0
pool_0c028:
/* 0c028 */    .word 0x08020ee9

fn_0c02c:
/* 0c02c */    push {r0, r1, r2, lr}
/* 0c02e */    mov r2, r1
/* 0c030 */    str r0, [sp, #4]
/* 0c032 */    add r1, sp, #4
/* 0c034 */    ldr r0, pool_0c040
/* 0c036 */    bl fn_0bf5c
/* 0c03a */    add sp, #0xc
/* 0c03c */    ldr pc, [sp], #4
pool_0c040:
/* 0c040 */    .word fn_0be0c + 1

fn_0c044:
/* 0c044 */    push.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0c048 */    mov r4, r2
/* 0c04a */    ldrb r2, [r0, #5]
/* 0c04c */    ldrb.w r8, [sp, #0x20]
/* 0c050 */    mov r5, r3
/* 0c052 */    mov r7, r0
/* 0c054 */    ldr r3, pool_0c108
/* 0c056 */    mov sl, r1
/* 0c058 */    cbz r2, .L_0c080
/* 0c05a */    strb r4, [r3]
/* 0c05c */    bl timer_read16
/* 0c060 */    ldr r3, pool_0c10c
/* 0c062 */    strh r0, [r3]
/* 0c064 */    add.w r3, r4, #0x20
/* 0c068 */    uxtb r3, r3
/* 0c06a */    cmp r3, #7
/* 0c06c */    bhi .L_0c102
/* 0c06e */    and r4, r4, #7
/* 0c072 */    movs r0, #1
/* 0c074 */    lsls r0, r4
/* 0c076 */    uxtb r0, r0
/* 0c078 */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0c07c */    b.w fn_041a0
.L_0c080:
/* 0c080 */    ldrb r6, [r3]
/* 0c082 */    cmp r6, r4
/* 0c084 */    bne .L_0c0ee
/* 0c086 */    ldr r3, pool_0c10c
/* 0c088 */    ldrh r0, [r3]
/* 0c08a */    bl elapsed16
/* 0c08e */    mov r1, r7
/* 0c090 */    mov sb, r0
/* 0c092 */    mov r0, sl
/* 0c094 */    bl fn_092f4
/* 0c098 */    cmp sb, r0
/* 0c09a */    bhs .L_0c0ee
/* 0c09c */    cmp r6, r5
/* 0c09e */    add.w r4, r5, #0x20
/* 0c0a2 */    beq .L_0c0d0
/* 0c0a4 */    add.w r3, r6, #0x20
/* 0c0a8 */    uxtb r3, r3
/* 0c0aa */    cmp r3, #7
/* 0c0ac */    bhi .L_0c0bc
/* 0c0ae */    and r6, r6, #7
/* 0c0b2 */    movs r0, #1
/* 0c0b4 */    lsls r0, r6
/* 0c0b6 */    uxtb r0, r0
/* 0c0b8 */    bl fn_041b2
.L_0c0bc:
/* 0c0bc */    uxtb r3, r4
/* 0c0be */    cmp r3, #7
/* 0c0c0 */    bhi .L_0c0d0
/* 0c0c2 */    and r3, r5, #7
/* 0c0c6 */    movs r0, #1
/* 0c0c8 */    lsls r0, r3
/* 0c0ca */    uxtb r0, r0
/* 0c0cc */    bl fn_041a0
.L_0c0d0:
/* 0c0d0 */    mov r0, r8
/* 0c0d2 */    uxtb r4, r4
/* 0c0d4 */    bl fn_04188
/* 0c0d8 */    cmp r4, #7
/* 0c0da */    bhi .L_0c102
/* 0c0dc */    and r5, r5, #7
/* 0c0e0 */    movs r0, #1
/* 0c0e2 */    lsls r0, r5
.L_0c0e4:
/* 0c0e4 */    pop.w {r4, r5, r6, r7, r8, sb, sl, lr}
/* 0c0e8 */    uxtb r0, r0
/* 0c0ea */    b.w fn_041b2
.L_0c0ee:
/* 0c0ee */    add.w r3, r4, #0x20
/* 0c0f2 */    uxtb r3, r3
/* 0c0f4 */    cmp r3, #7
/* 0c0f6 */    bhi .L_0c102
/* 0c0f8 */    and r4, r4, #7
/* 0c0fc */    movs r0, #1
/* 0c0fe */    lsls r0, r4
/* 0c100 */    b .L_0c0e4
.L_0c102:
/* 0c102 */    pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
/* 0c106 */    nop /* alignment */
pool_0c108:
/* 0c108 */    .word 0x200031b2
pool_0c10c:
/* 0c10c */    .word 0x200031b0

fn_0c110:
/* 0c110 */    mov r3, r0
/* 0c112 */    sub.w r3, r3, #0x7c00
/* 0c116 */    subs r3, #0x18
/* 0c118 */    push {r0, r1, r2, lr}
/* 0c11a */    mov r0, r1
/* 0c11c */    cmp r3, #6
/* 0c11e */    bhi .L_0c198
/* 0c120 */    tbb [pc, r3]
dispatch_0c124:
    .byte (.L_0c152 - dispatch_0c124) / 2
    .byte (.L_0c160 - dispatch_0c124) / 2
    .byte (.L_0c12c - dispatch_0c124) / 2
    .byte (.L_0c144 - dispatch_0c124) / 2
    .byte (.L_0c16e - dispatch_0c124) / 2
    .byte (.L_0c17c - dispatch_0c124) / 2
    .byte (.L_0c18a - dispatch_0c124) / 2
/* 0c12b */    .space 1, 0
.L_0c12c:
/* 0c12c */    movs r3, #0x26
/* 0c12e */    str r3, [sp]
/* 0c130 */    movs r3, #0xe1
/* 0c132 */    mov r2, r3
/* 0c134 */    movw r1, #0x7c1a
.L_0c138:
/* 0c138 */    bl fn_0c044
/* 0c13c */    movs r0, #0
.L_0c13e:
/* 0c13e */    add sp, #0xc
/* 0c140 */    ldr pc, [sp], #4
.L_0c144:
/* 0c144 */    movs r3, #0x27
/* 0c146 */    str r3, [sp]
/* 0c148 */    movs r3, #0xe5
/* 0c14a */    mov r2, r3
/* 0c14c */    movw r1, #0x7c1b
/* 0c150 */    b .L_0c138
.L_0c152:
/* 0c152 */    movs r3, #0x26
/* 0c154 */    str r3, [sp]
/* 0c156 */    movs r2, #0xe0
/* 0c158 */    movs r3, #0xe1
/* 0c15a */    movw r1, #0x7c18
/* 0c15e */    b .L_0c138
.L_0c160:
/* 0c160 */    movs r3, #0x27
/* 0c162 */    str r3, [sp]
/* 0c164 */    movs r2, #0xe4
/* 0c166 */    movs r3, #0xe5
/* 0c168 */    movw r1, #0x7c19
/* 0c16c */    b .L_0c138
.L_0c16e:
/* 0c16e */    movs r3, #0x26
/* 0c170 */    str r3, [sp]
/* 0c172 */    movs r2, #0xe2
/* 0c174 */    movs r3, #0xe1
/* 0c176 */    movw r1, #0x7c1c
/* 0c17a */    b .L_0c138
.L_0c17c:
/* 0c17c */    movs r3, #0x27
/* 0c17e */    str r3, [sp]
/* 0c180 */    movs r2, #0xe6
/* 0c182 */    movs r3, #0xe5
/* 0c184 */    movw r1, #0x7c1d
/* 0c188 */    b .L_0c138
.L_0c18a:
/* 0c18a */    movs r3, #0x28
/* 0c18c */    str r3, [sp]
/* 0c18e */    movs r2, #0xe5
/* 0c190 */    movs r3, #1
/* 0c192 */    movw r1, #0x7c1e
/* 0c196 */    b .L_0c138
.L_0c198:
/* 0c198 */    ldrb r3, [r1, #5]
/* 0c19a */    cbz r3, .L_0c1a2
/* 0c19c */    ldr r3, pool_0c1a8
/* 0c19e */    movs r2, #0
/* 0c1a0 */    strb r2, [r3]
.L_0c1a2:
/* 0c1a2 */    movs r0, #1
/* 0c1a4 */    b .L_0c13e
/* 0c1a6 */    nop /* alignment */
pool_0c1a8:
/* 0c1a8 */    .word 0x200031b2

fn_0c1ac:
/* 0c1ac */    cbz r2, .L_0c1b0
/* 0c1ae */    bx r2
.L_0c1b0:
/* 0c1b0 */    bx lr

fn_0c1b2:
/* 0c1b2 */    push {r4, lr}
/* 0c1b4 */    mov r4, r0
/* 0c1b6 */    ldr r2, [r0, #0x10]
/* 0c1b8 */    ldr r1, [r0, #0x18]
/* 0c1ba */    bl fn_0c1ac
/* 0c1be */    ldrb r0, [r4, #3]
/* 0c1c0 */    bl fn_05714
/* 0c1c4 */    ldrb r0, [r4, #4]
/* 0c1c6 */    bl fn_056dc
/* 0c1ca */    bl fn_058fc
/* 0c1ce */    movs r3, #0
/* 0c1d0 */    str r3, [r4]
/* 0c1d2 */    strh r3, [r4, #4]
/* 0c1d4 */    pop {r4, pc}
/* 0c1d6 */    .space 2, 0

fn_0c1d8:
/* 0c1d8 */    ldrb r3, [r0, #5]
/* 0c1da */    lsls r2, r3, #0x1e
/* 0c1dc */    push {r4, lr}
/* 0c1de */    mov r4, r0
/* 0c1e0 */    bmi .L_0c202
/* 0c1e2 */    orr r3, r3, #2
/* 0c1e6 */    strb r3, [r0, #5]
/* 0c1e8 */    ldrb r0, [r0, #3]
/* 0c1ea */    bl fn_05704
/* 0c1ee */    ldrb r0, [r4, #4]
/* 0c1f0 */    bl fn_056cc
/* 0c1f4 */    bl fn_058fc
/* 0c1f8 */    ldr r2, [r4, #0xc]
/* 0c1fa */    ldr r1, [r4, #0x18]
/* 0c1fc */    mov r0, r4
/* 0c1fe */    bl fn_0c1ac
.L_0c202:
/* 0c202 */    ldr r3, pool_0c21c
/* 0c204 */    movs r2, #0
/* 0c206 */    strh r2, [r3]
/* 0c208 */    ldrb r3, [r4, #5]
/* 0c20a */    lsls r3, r3, #0x1f
/* 0c20c */    bmi .L_0c218
/* 0c20e */    mov r0, r4
/* 0c210 */    pop.w {r4, lr}
/* 0c214 */    b.w fn_0c1b2
.L_0c218:
/* 0c218 */    pop {r4, pc}
/* 0c21a */    nop /* alignment */
pool_0c21c:
/* 0c21c */    .word 0x200031b6

fn_0c220:
/* 0c220 */    push {r3, r4, r5, lr}
/* 0c222 */    ldrb r4, [r1, #5]
/* 0c224 */    mov r5, r0
/* 0c226 */    cbz r4, .L_0c24a
/* 0c228 */    ldr r3, pool_0c254
/* 0c22a */    ldrh r0, [r3]
/* 0c22c */    cbz r0, .L_0c24e
/* 0c22e */    cmp r0, r5
/* 0c230 */    beq .L_0c24e
/* 0c232 */    uxtb r0, r0
/* 0c234 */    bl fn_09328
/* 0c238 */    ldrb r2, [r0, #5]
/* 0c23a */    strh r5, [r0]
/* 0c23c */    orr r2, r2, #4
/* 0c240 */    strb r2, [r0, #5]
/* 0c242 */    bl fn_0c1d8
/* 0c246 */    bl fn_05730
.L_0c24a:
/* 0c24a */    mov r0, r4
/* 0c24c */    pop {r3, r4, r5, pc}
.L_0c24e:
/* 0c24e */    movs r4, #0
/* 0c250 */    b .L_0c24a
/* 0c252 */    nop /* alignment */
pool_0c254:
/* 0c254 */    .word 0x200031b6

fn_0c258:
/* 0c258 */    sub.w r3, r0, #0x5700
/* 0c25c */    cmp r3, #0xff
/* 0c25e */    push {r4, r5, r6, lr}
/* 0c260 */    mov r5, r0
/* 0c262 */    mov r6, r1
/* 0c264 */    bls .L_0c26a
.L_0c266:
/* 0c266 */    movs r0, #1
.L_0c268:
/* 0c268 */    pop {r4, r5, r6, pc}
.L_0c26a:
/* 0c26a */    uxtb r4, r0
/* 0c26c */    bl fn_09324
/* 0c270 */    cmp r0, r4
/* 0c272 */    bls .L_0c2e6
/* 0c274 */    mov r0, r4
/* 0c276 */    bl fn_09328
/* 0c27a */    ldrb r6, [r6, #5]
/* 0c27c */    ldrb r3, [r0, #5]
/* 0c27e */    bfi r3, r6, #0, #1
/* 0c282 */    mov r4, r0
/* 0c284 */    strb r3, [r0, #5]
/* 0c286 */    cbz r6, .L_0c2c6
/* 0c288 */    bl timer_read16
/* 0c28c */    ldr r3, pool_0c2ec
/* 0c28e */    strh r0, [r3]
/* 0c290 */    ldrb r3, [r4, #2]
/* 0c292 */    adds r3, #1
/* 0c294 */    strb r3, [r4, #2]
/* 0c296 */    bl fn_056c0
/* 0c29a */    strb r0, [r4, #3]
/* 0c29c */    bl fn_056f8
/* 0c2a0 */    ldrb r3, [r4, #3]
/* 0c2a2 */    orrs r0, r3
/* 0c2a4 */    strb r0, [r4, #3]
/* 0c2a6 */    bl fn_0576c
/* 0c2aa */    ldr r2, [r4, #8]
/* 0c2ac */    strb r0, [r4, #4]
/* 0c2ae */    ldr r1, [r4, #0x18]
/* 0c2b0 */    mov r0, r4
/* 0c2b2 */    bl fn_0c1ac
/* 0c2b6 */    ldrb r3, [r4, #5]
/* 0c2b8 */    tst.w r3, #2
/* 0c2bc */    ldr r3, pool_0c2f0
/* 0c2be */    it ne
/* 0c2c0 */    movne r5, #0
/* 0c2c2 */    strh r5, [r3]
/* 0c2c4 */    b .L_0c266
.L_0c2c6:
/* 0c2c6 */    ldr r2, [r0, #0x14]
/* 0c2c8 */    ldr r1, [r0, #0x18]
/* 0c2ca */    bl fn_0c1ac
/* 0c2ce */    ldrb r3, [r4, #5]
/* 0c2d0 */    lsls r3, r3, #0x1e
/* 0c2d2 */    bpl .L_0c266
/* 0c2d4 */    mov r0, r4
/* 0c2d6 */    bl fn_0c1b2
/* 0c2da */    ldr r3, pool_0c2f0
/* 0c2dc */    ldrh r2, [r3]
/* 0c2de */    cmp r2, r5
/* 0c2e0 */    bne .L_0c266
/* 0c2e2 */    strh r6, [r3]
/* 0c2e4 */    b .L_0c266
.L_0c2e6:
/* 0c2e6 */    movs r0, #0
/* 0c2e8 */    b .L_0c268
/* 0c2ea */    nop /* alignment */
pool_0c2ec:
/* 0c2ec */    .word 0x200031b4
pool_0c2f0:
/* 0c2f0 */    .word 0x200031b6

fn_0c2f4:
/* 0c2f4 */    push {r4, r5, lr}
/* 0c2f6 */    ldr r4, pool_0c338
/* 0c2f8 */    ldrh r3, [r4]
/* 0c2fa */    sub sp, #0x14
/* 0c2fc */    cbz r3, .L_0c334
/* 0c2fe */    ldr r3, pool_0c33c
/* 0c300 */    ldrh r0, [r3]
/* 0c302 */    bl elapsed16
/* 0c306 */    movs r3, #0
/* 0c308 */    mov r5, r0
/* 0c30a */    add r1, sp, #4
/* 0c30c */    ldrh r0, [r4]
/* 0c30e */    str r3, [sp, #4]
/* 0c310 */    str r3, [sp, #8]
/* 0c312 */    strh.w r3, [sp, #0xc]
/* 0c316 */    bl fn_092f4
/* 0c31a */    cmp r5, r0
/* 0c31c */    bls .L_0c334
/* 0c31e */    ldrb r0, [r4]
/* 0c320 */    bl fn_09328
/* 0c324 */    ldrb r3, [r0, #5]
/* 0c326 */    lsls r3, r3, #0x1d
/* 0c328 */    bmi .L_0c334
/* 0c32a */    add sp, #0x14
/* 0c32c */    pop.w {r4, r5, lr}
/* 0c330 */    b.w fn_0c1d8
.L_0c334:
/* 0c334 */    add sp, #0x14
/* 0c336 */    pop {r4, r5, pc}
pool_0c338:
/* 0c338 */    .word 0x200031b6
pool_0c33c:
/* 0c33c */    .word 0x200031b4

fn_0c340:
/* 0c340 */    push {r3, r4, r5, lr}
/* 0c342 */    movw r3, #0x7c77
/* 0c346 */    cmp r0, r3
/* 0c348 */    beq .L_0c356
/* 0c34a */    movw r3, #0x7c78
/* 0c34e */    cmp r0, r3
/* 0c350 */    beq .L_0c38a
/* 0c352 */    movs r0, #1
.L_0c354:
/* 0c354 */    pop {r3, r4, r5, pc}
.L_0c356:
/* 0c356 */    ldrb r3, [r1, #5]
/* 0c358 */    cbz r3, .L_0c380
/* 0c35a */    bl fn_0c39c
.L_0c35e:
/* 0c35e */    bl fn_0492c
.L_0c362:
/* 0c362 */    bl fn_0c39c
/* 0c366 */    mov r4, r0
/* 0c368 */    bl fn_0c3a8
/* 0c36c */    mov r5, r0
/* 0c36e */    bl fn_0c3b4
/* 0c372 */    mov r1, r5
/* 0c374 */    mov r2, r0
/* 0c376 */    mov r0, r4
/* 0c378 */    bl fn_04b20
/* 0c37c */    movs r0, #0
/* 0c37e */    b .L_0c354
.L_0c380:
/* 0c380 */    bl fn_0c39c
.L_0c384:
/* 0c384 */    bl fn_04940
/* 0c388 */    b .L_0c362
.L_0c38a:
/* 0c38a */    ldrb r3, [r1, #5]
/* 0c38c */    cbz r3, .L_0c394
/* 0c38e */    bl fn_0c3a8
/* 0c392 */    b .L_0c35e
.L_0c394:
/* 0c394 */    bl fn_0c3a8
/* 0c398 */    b .L_0c384
/* 0c39a */    .space 2, 0

fn_0c39c:
/* 0c39c */    ldr r3, pool_0c3a4
/* 0c39e */    ldrb r0, [r3]
/* 0c3a0 */    bx lr
/* 0c3a2 */    nop /* alignment */
pool_0c3a4:
/* 0c3a4 */    .word 0x20000e1c

fn_0c3a8:
/* 0c3a8 */    ldr r3, pool_0c3b0
/* 0c3aa */    ldrb r0, [r3]
/* 0c3ac */    bx lr
/* 0c3ae */    nop /* alignment */
pool_0c3b0:
/* 0c3b0 */    .word 0x20000e1b

fn_0c3b4:
/* 0c3b4 */    ldr r3, pool_0c3bc
/* 0c3b6 */    ldrb r0, [r3]
/* 0c3b8 */    bx lr
/* 0c3ba */    nop /* alignment */
pool_0c3bc:
/* 0c3bc */    .word 0x20000e1a

fn_0c3c0:
/* 0c3c0 */    push {r3, lr}
/* 0c3c2 */    movs r0, #0x2f
/* 0c3c4 */    bl read_setting_byte
/* 0c3c8 */    cmp r0, #0x61
/* 0c3ca */    beq .L_0c3d0
.L_0c3cc:
/* 0c3cc */    movs r0, #0
.L_0c3ce:
/* 0c3ce */    pop {r3, pc}
.L_0c3d0:
/* 0c3d0 */    movs r0, #0x30
/* 0c3d2 */    bl read_setting_byte
/* 0c3d6 */    cmp r0, #0x88
/* 0c3d8 */    bne .L_0c3cc
/* 0c3da */    movs r0, #0x31
/* 0c3dc */    bl read_setting_byte
/* 0c3e0 */    sub.w r3, r0, #0xc8
/* 0c3e4 */    rsbs r0, r3, #0
/* 0c3e6 */    adcs r0, r3
/* 0c3e8 */    b .L_0c3ce

fn_0c3ea:
/* 0c3ea */    push {r4, lr}
/* 0c3ec */    subs r4, r0, #0
/* 0c3ee */    ite eq
/* 0c3f0 */    moveq r1, #0xff
/* 0c3f2 */    movne r1, #0x61
/* 0c3f4 */    movs r0, #0x2f
/* 0c3f6 */    bl fn_064f4
/* 0c3fa */    cmp r4, #0
/* 0c3fc */    ite eq
/* 0c3fe */    moveq r1, #0xff
/* 0c400 */    movne r1, #0x88
/* 0c402 */    movs r0, #0x30
/* 0c404 */    bl fn_064f4
/* 0c408 */    cmp r4, #0
/* 0c40a */    it eq
/* 0c40c */    moveq r1, #0xff
/* 0c40e */    pop.w {r4, lr}
/* 0c412 */    it ne
/* 0c414 */    movne r1, #0xc8
/* 0c416 */    movs r0, #0x31
/* 0c418 */    b.w fn_064f4

fn_0c41c:
/* 0c41c */    bx lr

fn_0c41e:
/* 0c41e */    push {r3, lr}
/* 0c420 */    movs r0, #0x32
/* 0c422 */    bl read_setting_byte
/* 0c426 */    pop {r3, pc}

fn_0c428:
/* 0c428 */    bx lr

fn_0c42a:
/* 0c42a */    push {r4, lr}
/* 0c42c */    mov r4, r0
/* 0c42e */    bl fn_0c428
/* 0c432 */    uxtb r1, r4
/* 0c434 */    movs r0, #0x32
/* 0c436 */    pop.w {r4, lr}
/* 0c43a */    b.w fn_064f4

fn_0c43e:
/* 0c43e */    push {r3, lr}
/* 0c440 */    movs r0, #0
/* 0c442 */    bl fn_0c3ea
/* 0c446 */    movs r0, #0
/* 0c448 */    bl fn_0c42a
/* 0c44c */    bl restore_defaults
/* 0c450 */    bl fn_0a92c
/* 0c454 */    pop.w {r3, lr}
/* 0c458 */    movs r0, #1
/* 0c45a */    b.w fn_0c3ea

fn_0c45e:
/* 0c45e */    push {r3, lr}
/* 0c460 */    bl fn_0c41c
/* 0c464 */    bl fn_0c41e
/* 0c468 */    bl fn_0c428
/* 0c46c */    bl fn_0c3c0
/* 0c470 */    cbnz r0, .L_0c47a
/* 0c472 */    pop.w {r3, lr}
/* 0c476 */    b.w fn_0c43e
.L_0c47a:
/* 0c47a */    pop {r3, pc}

fn_0c47c:
/* 0c47c */    push {r3, lr}
/* 0c47e */    movw r3, #0x7720
/* 0c482 */    cmp r0, r3
/* 0c484 */    bne .L_0c492
/* 0c486 */    ldrb r3, [r1, #5]
/* 0c488 */    cbz r3, .L_0c48e
/* 0c48a */    bl fn_0a93c
.L_0c48e:
/* 0c48e */    movs r0, #0
.L_0c490:
/* 0c490 */    pop {r3, pc}
.L_0c492:
/* 0c492 */    sub.w r3, r0, #0x7700
/* 0c496 */    cmp r3, #0x7f
/* 0c498 */    bhi .L_0c4a4
/* 0c49a */    ldrb r1, [r1, #5]
/* 0c49c */    uxtb r0, r0
/* 0c49e */    bl fn_0a974
/* 0c4a2 */    b .L_0c48e
.L_0c4a4:
/* 0c4a4 */    movs r0, #1
/* 0c4a6 */    b .L_0c490

fn_0c4a8:
/* 0c4a8 */    push {r4, lr}
/* 0c4aa */    ldrb r3, [r0]
/* 0c4ac */    subs r3, #0x80
/* 0c4ae */    mov r4, r0
/* 0c4b0 */    cmp r3, #3
/* 0c4b2 */    bhi .L_0c4c2
/* 0c4b4 */    tbb [pc, r3]
dispatch_0c4b8:
    .byte (.L_0c4bc - dispatch_0c4b8) / 2
    .byte (.L_0c4c4 - dispatch_0c4b8) / 2
    .byte (.L_0c4ca - dispatch_0c4b8) / 2
    .byte (.L_0c4ea - dispatch_0c4b8) / 2
.L_0c4bc:
/* 0c4bc */    bl fn_08ad0
.L_0c4c0:
/* 0c4c0 */    strb r0, [r4, #1]
.L_0c4c2:
/* 0c4c2 */    pop {r4, pc}
.L_0c4c4:
/* 0c4c4 */    bl fn_08a30
/* 0c4c8 */    b .L_0c4c0
.L_0c4ca:
/* 0c4ca */    bl fn_08bd4
/* 0c4ce */    cmp r0, #0x26
/* 0c4d0 */    bls .L_0c4e2
/* 0c4d2 */    cmp r0, #0x5e
/* 0c4d4 */    bls .L_0c4e6
/* 0c4d6 */    cmp r0, #0x9d
/* 0c4d8 */    ite hi
/* 0c4da */    movhi r3, #3
/* 0c4dc */    movls r3, #2
.L_0c4de:
/* 0c4de */    strb r3, [r4, #1]
/* 0c4e0 */    b .L_0c4c2
.L_0c4e2:
/* 0c4e2 */    movs r3, #0
/* 0c4e4 */    b .L_0c4de
.L_0c4e6:
/* 0c4e6 */    movs r3, #1
/* 0c4e8 */    b .L_0c4de
.L_0c4ea:
/* 0c4ea */    bl fn_08ab8
/* 0c4ee */    strb r0, [r4, #1]
/* 0c4f0 */    bl fn_08ac4
/* 0c4f4 */    strb r0, [r4, #2]
/* 0c4f6 */    b .L_0c4c2

fn_0c4f8:
/* 0c4f8 */    push {r3, r4, r5, lr}
/* 0c4fa */    ldrb r3, [r0]
/* 0c4fc */    subs r3, #0x80
/* 0c4fe */    mov r4, r0
/* 0c500 */    cmp r3, #3
/* 0c502 */    bhi .L_0c560
/* 0c504 */    tbb [pc, r3]
dispatch_0c508:
    .byte (.L_0c50c - dispatch_0c508) / 2
    .byte (.L_0c524 - dispatch_0c508) / 2
    .byte (.L_0c53e - dispatch_0c508) / 2
    .byte (.L_0c552 - dispatch_0c508) / 2
.L_0c50c:
/* 0c50c */    bl fn_08ab8
/* 0c510 */    mov r5, r0
/* 0c512 */    bl fn_08ac4
/* 0c516 */    ldrb r2, [r4, #1]
/* 0c518 */    mov r1, r0
.L_0c51a:
/* 0c51a */    mov r0, r5
/* 0c51c */    pop.w {r3, r4, r5, lr}
/* 0c520 */    b.w fn_08ab0
.L_0c524:
/* 0c524 */    ldrb r0, [r0, #1]
/* 0c526 */    bl fn_08a28
/* 0c52a */    ldrb r3, [r4, #1]
/* 0c52c */    cbnz r3, .L_0c536
/* 0c52e */    pop.w {r3, r4, r5, lr}
/* 0c532 */    b.w fn_08994
.L_0c536:
/* 0c536 */    pop.w {r3, r4, r5, lr}
/* 0c53a */    b.w fn_08960
.L_0c53e:
/* 0c53e */    ldrb r3, [r0, #1]
/* 0c540 */    cmp r3, #3
/* 0c542 */    itet ls
/* 0c544 */    ldrls r2, pool_0c564
/* 0c546 */    movhi r0, #0x7f
/* 0c548 */    ldrbls r0, [r2, r3]
/* 0c54a */    pop.w {r3, r4, r5, lr}
/* 0c54e */    b.w fn_08bc4
.L_0c552:
/* 0c552 */    ldrb r4, [r0, #2]
/* 0c554 */    ldrb r5, [r0, #1]
/* 0c556 */    bl fn_08ad0
/* 0c55a */    mov r1, r4
/* 0c55c */    mov r2, r0
/* 0c55e */    b .L_0c51a
.L_0c560:
/* 0c560 */    pop {r3, r4, r5, pc}
/* 0c562 */    nop /* alignment */
pool_0c564:
/* 0c564 */    .word 0x0802188c

/* VIA switch. When 0x200023dc is nonzero only FE subcommands 0..2 and 5..7 dispatch. */
via_dispatch:
/* 0c568 */    push {r3, r4, r5, r6, r7, lr}
/* 0c56a */    ldr r2, pool_0c720
/* 0c56c */    ldrb r3, [r0]
/* 0c56e */    ldr r2, [r2]
/* 0c570 */    mov r4, r0
/* 0c572 */    mov r5, r1
/* 0c574 */    cbz r2, .L_0c590
/* 0c576 */    cmp r3, #0xfe
/* 0c578 */    bne .L_0c5d0
/* 0c57a */    ldrb r3, [r0, #1]
/* 0c57c */    cmp r3, #2
/* 0c57e */    bls .L_0c586
/* 0c580 */    subs r3, #5
/* 0c582 */    cmp r3, #2
/* 0c584 */    bhi .L_0c5d0
.L_0c586:
/* 0c586 */    mov r1, r5
/* 0c588 */    mov r0, r4
/* 0c58a */    bl vial_dispatch
/* 0c58e */    b .L_0c5d0
.L_0c590:
/* 0c590 */    cmp r3, #0x16
/* 0c592 */    add.w r0, r0, #1
/* 0c596 */    bhi .L_0c5ba
/* 0c598 */    cbz r3, .L_0c5be
/* 0c59a */    subs r3, #1
/* 0c59c */    cmp r3, #0x15
/* 0c59e */    bhi .L_0c5be
/* 0c5a0 */    tbb [pc, r3]
dispatch_0c5a4:
    .byte (.L_0c5c8 - dispatch_0c5a4) / 2
    .byte (.L_0c5dc - dispatch_0c5a4) / 2
    .byte (.L_0c628 - dispatch_0c5a4) / 2
    .byte (.L_0c64a - dispatch_0c5a4) / 2
    .byte (.L_0c656 - dispatch_0c5a4) / 2
    .byte (.L_0c66e - dispatch_0c5a4) / 2
    .byte (.L_0c674 - dispatch_0c5a4) / 2
    .byte (.L_0c67a - dispatch_0c5a4) / 2
    .byte (.L_0c680 - dispatch_0c5a4) / 2
    .byte (.L_0c5be - dispatch_0c5a4) / 2
    .byte (.L_0c5be - dispatch_0c5a4) / 2
    .byte (.L_0c686 - dispatch_0c5a4) / 2
    .byte (.L_0c68e - dispatch_0c5a4) / 2
    .byte (.L_0c69a - dispatch_0c5a4) / 2
    .byte (.L_0c6b4 - dispatch_0c5a4) / 2
    .byte (.L_0c6d6 - dispatch_0c5a4) / 2
    .byte (.L_0c6e2 - dispatch_0c5a4) / 2
    .byte (.L_0c6e8 - dispatch_0c5a4) / 2
    .byte (.L_0c704 - dispatch_0c5a4) / 2
    .byte (.L_0c5be - dispatch_0c5a4) / 2
    .byte (.L_0c5be - dispatch_0c5a4) / 2
    .byte (.L_0c6dc - dispatch_0c5a4) / 2
.L_0c5ba:
/* 0c5ba */    cmp r3, #0xfe
/* 0c5bc */    beq .L_0c586
.L_0c5be:
/* 0c5be */    mov r1, r5
/* 0c5c0 */    mov r0, r4
/* 0c5c2 */    bl vendor_hid_dispatch
/* 0c5c6 */    b .L_0c5d0
.L_0c5c8:
/* 0c5c8 */    movs r3, #0
/* 0c5ca */    strb r3, [r4, #1]
/* 0c5cc */    movs r3, #9
/* 0c5ce */    strb r3, [r4, #2]
.L_0c5d0:
/* 0c5d0 */    mov r1, r5
/* 0c5d2 */    mov r0, r4
/* 0c5d4 */    pop.w {r3, r4, r5, r6, r7, lr}
/* 0c5d8 */    b.w raw_hid_reply
.L_0c5dc:
/* 0c5dc */    ldrb r3, [r4, #1]
/* 0c5de */    cmp r3, #2
/* 0c5e0 */    beq .L_0c5fe
/* 0c5e2 */    cmp r3, #3
/* 0c5e4 */    beq .L_0c604
/* 0c5e6 */    cmp r3, #1
/* 0c5e8 */    bne .L_0c5be
/* 0c5ea */    bl timer_read32
.L_0c5ee:
/* 0c5ee */    lsrs r3, r0, #0x18
/* 0c5f0 */    strb r3, [r4, #2]
/* 0c5f2 */    lsrs r3, r0, #0x10
/* 0c5f4 */    strb r3, [r4, #3]
.L_0c5f6:
/* 0c5f6 */    lsrs r3, r0, #8
/* 0c5f8 */    strb r3, [r4, #4]
/* 0c5fa */    strb r0, [r4, #5]
/* 0c5fc */    b .L_0c5d0
.L_0c5fe:
/* 0c5fe */    bl fn_0c41e
/* 0c602 */    b .L_0c5ee
.L_0c604:
/* 0c604 */    ldr r3, pool_0c724
/* 0c606 */    ldr r3, [r3]
/* 0c608 */    cmp r3, #0
/* 0c60a */    beq .L_0c5d0
/* 0c60c */    mov r7, r4
/* 0c60e */    movs r6, #0
.L_0c610:
/* 0c610 */    uxtb r0, r6
/* 0c612 */    bl matrix_get_row
/* 0c616 */    adds r6, #1
/* 0c618 */    lsrs r3, r0, #8
/* 0c61a */    cmp r6, #4
/* 0c61c */    strb r3, [r7, #2]
/* 0c61e */    strb r0, [r7, #3]
/* 0c620 */    add.w r7, r7, #2
/* 0c624 */    bne .L_0c610
/* 0c626 */    b .L_0c5d0
.L_0c628:
/* 0c628 */    ldrb r3, [r4, #1]
/* 0c62a */    cmp r3, #2
/* 0c62c */    bne .L_0c5be
/* 0c62e */    ldrb r3, [r4, #3]
/* 0c630 */    ldrb r0, [r4, #2]
/* 0c632 */    orr.w r0, r0, r3, lsl #8
/* 0c636 */    ldrb r3, [r4, #4]
/* 0c638 */    orr.w r0, r0, r3, lsl #16
/* 0c63c */    ldrb r3, [r4, #5]
/* 0c63e */    orr.w r0, r0, r3, lsl #24
/* 0c642 */    rev r0, r0
/* 0c644 */    bl fn_0c42a
/* 0c648 */    b .L_0c5d0
.L_0c64a:
/* 0c64a */    ldrb r2, [r4, #3]
/* 0c64c */    ldrb r1, [r4, #2]
/* 0c64e */    ldrb r0, [r4, #1]
/* 0c650 */    bl fn_0a7ec
/* 0c654 */    b .L_0c5f6
.L_0c656:
/* 0c656 */    ldrb r2, [r4, #5]
/* 0c658 */    ldrb r3, [r4, #4]
/* 0c65a */    ldrb r1, [r4, #2]
/* 0c65c */    ldrb r0, [r4, #1]
/* 0c65e */    orr.w r3, r3, r2, lsl #8
/* 0c662 */    rev16 r3, r3
/* 0c664 */    ldrb r2, [r4, #3]
/* 0c666 */    uxth r3, r3
/* 0c668 */    bl fn_0a7f0
/* 0c66c */    b .L_0c5d0
.L_0c66e:
/* 0c66e */    bl restore_defaults
/* 0c672 */    b .L_0c5d0
.L_0c674:
/* 0c674 */    bl fn_0c4f8
/* 0c678 */    b .L_0c5d0
.L_0c67a:
/* 0c67a */    bl fn_0c4a8
/* 0c67e */    b .L_0c5d0
.L_0c680:
/* 0c680 */    bl fn_077d0
/* 0c684 */    b .L_0c5d0
.L_0c686:
/* 0c686 */    bl macro_count
.L_0c68a:
/* 0c68a */    strb r0, [r4, #1]
/* 0c68c */    b .L_0c5d0
.L_0c68e:
/* 0c68e */    bl fn_0a91a
/* 0c692 */    lsrs r3, r0, #8
/* 0c694 */    strb r3, [r4, #1]
/* 0c696 */    strb r0, [r4, #2]
/* 0c698 */    b .L_0c5d0
.L_0c69a:
/* 0c69a */    ldrb r1, [r4, #3]
/* 0c69c */    ldrb r0, [r4, #1]
/* 0c69e */    ldrb r3, [r4, #2]
/* 0c6a0 */    cmp r1, #0x1c
/* 0c6a2 */    orr.w r0, r0, r3, lsl #8
/* 0c6a6 */    bhi .L_0c5d0
/* 0c6a8 */    rev16 r0, r0
/* 0c6aa */    adds r2, r4, #4
/* 0c6ac */    uxth r0, r0
/* 0c6ae */    bl fn_0a924
/* 0c6b2 */    b .L_0c5d0
.L_0c6b4:
/* 0c6b4 */    ldr r3, pool_0c724
/* 0c6b6 */    ldr r3, [r3]
/* 0c6b8 */    cmp r3, #0
/* 0c6ba */    beq .L_0c5d0
/* 0c6bc */    ldrb r1, [r4, #3]
/* 0c6be */    ldrb r0, [r4, #1]
/* 0c6c0 */    ldrb r3, [r4, #2]
/* 0c6c2 */    cmp r1, #0x1c
/* 0c6c4 */    orr.w r0, r0, r3, lsl #8
/* 0c6c8 */    bhi .L_0c5d0
/* 0c6ca */    rev16 r0, r0
/* 0c6cc */    adds r2, r4, #4
/* 0c6ce */    uxth r0, r0
/* 0c6d0 */    bl fn_0a928
/* 0c6d4 */    b .L_0c5d0
.L_0c6d6:
/* 0c6d6 */    bl fn_0a92c
/* 0c6da */    b .L_0c5d0
.L_0c6dc:
/* 0c6dc */    bl fn_0a93c
/* 0c6e0 */    b .L_0c5d0
.L_0c6e2:
/* 0c6e2 */    bl layer_count
/* 0c6e6 */    b .L_0c68a
.L_0c6e8:
/* 0c6e8 */    ldrb r1, [r4, #3]
/* 0c6ea */    ldrb r0, [r4, #1]
/* 0c6ec */    ldrb r3, [r4, #2]
/* 0c6ee */    cmp r1, #0x1c
/* 0c6f0 */    orr.w r0, r0, r3, lsl #8
/* 0c6f4 */    bhi.w .L_0c5d0
/* 0c6f8 */    rev16 r0, r0
/* 0c6fa */    adds r2, r4, #4
/* 0c6fc */    uxth r0, r0
/* 0c6fe */    bl fn_0a8f0
/* 0c702 */    b .L_0c5d0
.L_0c704:
/* 0c704 */    ldrb r1, [r4, #3]
/* 0c706 */    ldrb r0, [r4, #1]
/* 0c708 */    ldrb r3, [r4, #2]
/* 0c70a */    cmp r1, #0x1c
/* 0c70c */    orr.w r0, r0, r3, lsl #8
/* 0c710 */    bhi.w .L_0c5d0
/* 0c714 */    rev16 r0, r0
/* 0c716 */    adds r2, r4, #4
/* 0c718 */    uxth r0, r0
/* 0c71a */    bl fn_0a8f4
/* 0c71e */    b .L_0c5d0
pool_0c720:
/* 0c720 */    .word 0x200023dc
pool_0c724:
/* 0c724 */    .word 0x20000e08
