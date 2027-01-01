/* Assembled in the same translation unit as the fixed-address modules. */
.section .text.bridge,"ax",%progbits
.macro export name, target
    .global fw_\name
    .thumb_func
fw_\name:
    b.w \target
.endm
export now,timer_read32
export keys,matrix_has_keys
export pb9_read,pb9_read
export pb9_set,pb9_set
export gate,light_gate
export wait,fn_0dee6
export layers,layer_indicators
export tick,fn_085b0
export resume,resume_board
export encode,encode_pixel
export enqueue,fn_0e46c
export usb_keys,.L_0cf98
export usb_mouse,.L_0cfb8
export usb_extra,.L_0cfc2
#ifdef TWELVE
export row,matrix_get_row
export load,load_wear_levelled_state
export clear,.L_065c8
export write,.L_0671c
export erase,erase_config_sector
export stamp,store_inverted_half
export boot,fn_03c78
export route,current_transport
export request,request_transport
export cable,read_pb14
export map_led,fn_07820
.thumb_func
boot_key_press:
    mov r0,r5
    b.w bk_boot_press
/* AAPCS aligned clear used for the per-pixel mixing accumulator. */
.global __aeabi_memclr4
.thumb_func
__aeabi_memclr4:
    mov r2,r1
    movs r1,#0
    b.w lib_memset
#endif

/* The existing table still has precisely 40 entries including off. */
.thumb_func
dispatch_more:
    cmp r4,#39
    bls.w bk_dispatch_original
#ifdef TWELVE
    cmp r4,#42
#else
    cmp r4,#41
#endif
    bhi.w .L_086ea
    mov r0,r6
    mov r1,r4
    bl bk_effect
    b.w .L_086ec

/* Replay exactly the two displaced instructions when output is allowed.
   No stack changes and no calls on the blocked path. */
.macro guard name, saved
    .thumb_func
guard_\name:
    ldr r3,=bk_block
    ldrb r3,[r3]
    cbz r3,1f
    bx lr
1:
    .if \saved == 4
        push {r4,r5,r6,lr}
    .else
        push {r4,lr}
    .endif
    mov r4,r0
    b.w bk_continue_\name
.endm
guard extra,4
guard key,4
guard battery,2
guard mouse,2
.ltorg
