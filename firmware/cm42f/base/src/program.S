#include "startup.S"
.section .boot,"ax",%progbits
.equ HW_RCC, 0x40023800
.equ HW_FLASH_REGS, 0x40023c00
.equ HW_ADC1, 0x40012000
.equ HW_USART1, 0x40011000
.equ HW_TIM3, 0x40000400
.equ HW_RTC, 0x40002800
.equ HW_PWR, 0x40007000
.equ HW_SCB, 0xe000ed00
.equ HW_CONFIG_FLASH, 0x800c000
.equ PORT_A, 0x40020000
.equ PORT_B, 0x40020400
.equ PORT_C, 0x40020800
.equ PORT_D, 0x40020c00
#include "runtime.inc"
#include "board.inc"
#include "key_processing.inc"
#include "matrix_storage.inc"
#include "lighting.inc"
#include "vial.inc"
#include "pixels_settings.inc"
#include "keymap.inc"
#include "usb_reports.inc"
#include "kernel.inc"
#include "peripherals.inc"
#include "runtime_tail.inc"
