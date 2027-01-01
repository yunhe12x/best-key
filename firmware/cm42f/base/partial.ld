/* Link only the recovered startup section. Unimplemented Thumb entries
   use the observed function addresses until their modules replace them. */
ENTRY(vectors)
SECTIONS {
  .boot 0x08010000 : { KEEP(*(.boot)) }
  /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) *(.comment) *(.note*) }
}
ASSERT(SIZEOF(.boot) == 0x338, "startup size drift")
msp_top = 0x20000400;
psp_top = 0x20000c00;
svc_handler = 0x0801dfdd;
exti0 = 0x0801ef61;
exti1 = 0x0801ef9d;
exti2 = 0x0801efdd;
exti3 = 0x0801f01d;
exti4 = 0x0801f05d;
dma1_s0 = 0x0801f795;
dma1_s1 = 0x0801f7bd;
dma1_s2 = 0x0801f7e9;
dma1_s3 = 0x0801f815;
dma1_s4 = 0x0801f841;
dma1_s5 = 0x0801f869;
dma1_s6 = 0x0801f895;
adc_irq = 0x0801f6f9;
exti9_5 = 0x0801f09d;
tim2 = 0x0801f2ad;
tim3 = 0x0801f2bd;
usart1 = 0x0801f299;
exti15_10 = 0x0801f181;
dma1_s7 = 0x0801f8c1;
dma2_s0 = 0x0801f8ed;
dma2_s1 = 0x0801f915;
dma2_s2 = 0x0801f941;
dma2_s3 = 0x0801f96d;
dma2_s4 = 0x0801f999;
otg_fs = 0x080203d9;
dma2_s5 = 0x0801f9c1;
dma2_s6 = 0x0801f9ed;
dma2_s7 = 0x0801fa19;
boot_hook = 0x0801d8e1;
early_init = 0x0801d01f;
ram_init = 0x0801d8e9;
late_hook = 0x0801d8e3;
app_main = 0x080163f5;
halt = 0x0801d8e5;
thread_exit = 0x0801dedd;
scheduler = 0x0801dd49;
