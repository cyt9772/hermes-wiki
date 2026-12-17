
/*
 * GPIO
 */


/* 
 * UART Channel[0] Control Registers
 */
.equ	ELFIN_UART0_BASE,	0x13800000
.equ	ELFIN_UART1_BASE,	0x13810000
.equ	ELFIN_UART2_BASE,	0x13820000
.equ	ULCON,			0x0000
.equ	UCON,			0x0004
.equ	UFCON,			0x0008
.equ	UMCON,			0x000C
.equ	UTRSTAT,		0x0010
.equ	UERSTAT,		0x0014
.equ	UFSTAT,			0x0018
.equ	UMSTAT,			0x001C
.equ	UTXH,			0x0020
.equ	URXH,			0x0024
.equ	UBRDIV,			0x0028
.equ	UDIVSLOT,		0x002C
.equ	UINTP,			0x0030
.equ	UINTSP,			0x0034
.equ	UINTM,			0x0038
