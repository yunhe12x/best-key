ENTRY(vectors)
SECTIONS { .boot 0x08010000 : { KEEP(*(.boot)) }
 /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) *(.comment) *(.note*) } }
msp_top = 0x20000400;
psp_top = 0x20000c00;
