/*---------------------------------------------------------------------------*/
/*- NAME: Test firmware Linker Script File for RAM Workspace                 */
/*---------------------------------------------------------------------------*/

OUTPUT_FORMAT("elf32-littlearm", "elf32-bigarm", "elf32-littlearm")
OUTPUT_ARCH(arm)
ENTRY(_start)

/* Memory Definitions */
__TEXT_START__ = 0x40000000;

/* Section Definitions */
SECTIONS
{
  /* first section is .text which is used for code */
  .text __TEXT_START__ : 
  {
  	__TEXT_START__ = .;
    *startup.o (.text)
    *(.text)
    . = ALIGN(4);    
    __TEXT_END__ = .; 
  }
  
  /* .rodata section which is used for read-only data (constants) */
  .rodata :
  {
    __RODATA_START__ = .;
    *(.rodata)
    *(.rodata.*)
    . = ALIGN(4);  
    __RODATA_END__ = .;
  }

  /* .data section which is used for initialized data */
  .data :
  {
    __DATA_START__ = .;
    *(.data)
    *(.data.*)
    . = ALIGN(4);
    __DATA_END__ = .;
  }  
  
  /* .bss section which is used for uninitialized data */
  .bss :
  {
    __BSS_START__ = .;
    *(.bss)
    *(.bss.*)
    . = ALIGN(4);
    __BSS_END__ = .;
  } 
  _end = .;
  __end = _end;
  PROVIDE(end = .);

}
