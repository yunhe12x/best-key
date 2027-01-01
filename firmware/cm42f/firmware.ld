ENTRY(vectors)
msp_top = 0x20000400;
psp_top = 0x20000c00;
SECTIONS {
    .boot 0x08010000 : { KEEP(*(.boot)) }
    .tables 0x08020eda : { KEEP(*(.tables)) }
    .extension 0x08022400 : { *(.text*) *(.rodata*) }
    .data : { *(.data*) }
    .state 0x20003cc8 (NOLOAD) : {
        *(.bss*) *(COMMON)
        . = ALIGN(8);
        opt_heap = .;
    }
    /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) *(.comment) *(.note*) }
}
ASSERT(SIZEOF(.boot) == 0x10eda, "fixed code moved")
ASSERT(SIZEOF(.tables) == 5414, "fixed tables moved")
ASSERT(SIZEOF(.data) == 0, "startup cannot copy new initialized data")
ASSERT(opt_heap <= 0x200049e0, "over 3352 bytes of extra RAM")
ASSERT(ADDR(.extension) + SIZEOF(.extension) <= 0x08040000, "exceeds inferred Flash")
