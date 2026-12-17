#include "exynos_reg.inc"

	.equ	SaveDataAreaStart, __BSS_END__

	.text
                
/*
 * void uart_putc(int data);
 */
	.global uart_putc
uart_putc:
	ldr	r3, =ELFIN_UART2_BASE
1:
	ldr	r1, [r3, #UTRSTAT]
	bic	r1, r1, #0xfffffffd
	mov 	r1, r1, lsr #1
	cmp 	r1, #1
	bne 	1b
	str	r0, [r3, #UTXH]
	mov pc, lr

	.end
