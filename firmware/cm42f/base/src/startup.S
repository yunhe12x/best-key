/* CM42F, Cortex-M4F. Addresses of pending modules are in partial.ld. */
.syntax unified
.cpu cortex-m4
.fpu fpv4-sp-d16
.thumb
.section .boot,"ax",%progbits
.global vectors
vectors:
    .word msp_top, reset, default_handler
.macro defaults count
    .rept \count
    .word default_handler
    .endr
.endm
    defaults 8
    .word svc_handler
    defaults 10
    .word exti0, exti1, exti2, exti3, exti4
    .word dma1_s0, dma1_s1, dma1_s2, dma1_s3, dma1_s4, dma1_s5, dma1_s6
    .word adc_irq
    defaults 4
    .word exti9_5
    defaults 4
    .word tim2, tim3
    defaults 7
    .word usart1
    defaults 2
    .word exti15_10
    defaults 6
    .word dma1_s7
    defaults 8
    .word dma2_s0, dma2_s1, dma2_s2, dma2_s3, dma2_s4
    defaults 6
    .word otg_fs, dma2_s5, dma2_s6, dma2_s7
    defaults 33

.macro fill_words
1:  cmp r1,r2
    itt lo
    strlo r0,[r1],#4
    blo 1b
.endm
.macro invoke_array
1:  cmp r4,r5
    bge 2f
    ldr r1,[r4],#4
    blx r1
    b 1b
2:
.endm
init:
    cpsid i
    ldr r0,Lmsp
    msr msp,r0
    ldr r0,Lpsp
    msr psp,r0
    ldr r0,Lvectors
    ldr r1,Lvtor
    str r0,[r1]
    /* FPCCR: automatic and lazy floating point context. */
    movw r0,#0
    movt r0,#0xc000
    movw r1,#0xef34
    movt r1,#0xe000
    str r0,[r1]
    dsb sy
    isb sy
    /* CPACR grants CP10/11 access. */
    movw r0,#0
    movt r0,#0xf0
    movw r1,#0xed88
    movt r1,#0xe000
    str r0,[r1]
    dsb sy
    isb sy
    mov.w r0,#0
    vmsr fpscr,r0
    movw r1,#0xef3c
    movt r1,#0xe000
    str r0,[r1]
    movs r0,#6
    msr control,r0
    isb sy
    bl boot_hook
    bl early_init
    mov.w r0,#0x55555555
    ldr r1,Lstack
    ldr r2,Lmsp
    fill_words
    ldr r1,Lstack_top
    ldr r2,Lpsp
    fill_words
    ldr r1,Lload
    ldr r2,Ldata
    ldr r3,Ldata_end
1:  cmp r2,r3
    ittt lo
    ldrlo r0,[r1],#4
    strlo r0,[r2],#4
    blo 1b
    movs r0,#0
    ldr r1,Lbss
    ldr r2,Lbss_end
    fill_words
    bl ram_init
    bl late_hook
    ldr r4,Linit_lo
    ldr r5,Linit_hi
    invoke_array
    bl app_main
    ldr r4,Lfini_lo
    ldr r5,Lfini_hi
    invoke_array
    b.w halt
Lmsp:       .word msp_top
Lpsp:       .word psp_top
Lvectors:   .word vectors
Lvtor:      .word 0xe000ed08
Lstack:     .word 0x20000000
Lstack_top: .word msp_top
Lload:      .word 0x08021d68
Ldata:      .word psp_top
Ldata_end:  .word 0x200011f4
Lbss:       .word 0x200011f8
Lbss_end:   .word 0x20003cc4
Linit_lo:   .word init
Linit_hi:   .word init
Lfini_lo:   .word init
Lfini_hi:   .word init
.thumb_func
reset:
    b init
.thumb_func
default_handler:
    bl trap
trap:
    b trap
.thumb_func
context_switch:
    push {r4-r11,lr}
    vpush {s16-s31}
    str sp,[r1,#12]
    ldr r3,[r0,#12]
    mov sp,r3
    vpop {s16-s31}
    pop {r4-r11,pc}
.thumb_func
thread_start:
    movs r3,#0
    msr basepri,r3
    mov r0,r5
    blx r4
    movs r0,#0
    bl thread_exit
1:  b 1b
.thumb_func
reschedule:
    bl scheduler
    svc #0
1:  b 1b
    .space 2,0
