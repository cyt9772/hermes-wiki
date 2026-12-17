
#include "exynos_reg.inc"

;/* Space for Image Size*/
/* Function & Script Label definitions */
	.extern C_Entry
	.extern __TEXT_START__
	.extern __BSS_START__             
	.extern __BSS_END__   
	.extern __DATA_START__             
	.extern __DATA_END__  
	.extern __RODATA_END__ 

	.extern DispExitChar
	.extern IRQHandler
	.extern ClockForInit
	
	.text


	.globl	_start	
_start:
	
;/* Exception Entries */
	.global ResetEntry
ResetEntry:	B       ResetHandler
UndefEntry:	B       UndefHandler
SwiEntry:	B       SWIHandler
IAbortEntry:	B       PAbortHandler
DAbortEntry:	B       DAbortHandler
		B       .
IrqEntry:       B       IRQHandler
FiqEntry:	B       FIQHandler

	/* Reset Handler */
	.global ResetHandler
	.extern DisableWatchDogTimer
	.extern	Mraminit
	.extern InitCVar
	.extern WakeupHandler

ResetHandler:

	MRC     p15,0,r0,c1,c0,0
	ORR     r0,r0,#(1<<12)
	MCR     p15,0,r0,c1,c0,0 	/* Enable I-Cache */

	LDR     r0,=0xffffffff
	MCR     p15,0,r0,c1,c0,2 	/* Enable coprocessors */

#if 1 /* we can use double word register but quad word register cannot use */
	FMRX   	r0,FPEXC
	ORR     R0,#0x40000000
	FMXR	FPEXC,r0 		/* Globally enable NEON & VFP */
#endif

#if 0 /* impossible to use VMSR instruction, it looks like this is bug of current binutils version */
	MRC  p15,0,r0,c1,c0,2 // Read CPACR into r0
	ORR  r0,r0,#(3<<20)   // OR in User and Privileged access for CP10
	ORR  r0,r0,#(3<<22)   // OR in User and Privileged access for CP11
	BIC  r0, r0, #(3<<30) // Clear ASEDIS/D32DIS if set
	MCR  p15,0,r0,c1,c0,2 // Store new access permissions into CPACR
	ISB                   // Ensure side-effect of CPACR is visible
	MOV  r0,#(1<<30)      // Create value with FPEXC (bit 30) set in r0
	VMSR FPEXC,r0         // Enable VFP and SIMD extensions
#endif

	BL      InitStackRegs
	BL	InitCVar
	BL      C_Entry

	b		.


/* Init Stack Pointer */
#define	USERMODE 		0x10
#define	FIQMODE  		0x11
#define	IRQMODE  		0x12
#define	SVCMODE  		0x13
#define	ABORTMODE		0x17
#define	UNDEFMODE		0x1b
#define	MODEMASK 		0x1f
#define	NOINT    		0xc0

.equ	STACK_BASE_ADDR, 	0x43ff8000
.equ	SvcStackSt,		(STACK_BASE_ADDR - 0x3800)
.equ	UserStackSt,		(STACK_BASE_ADDR - 0x2800)
.equ	UndefStackSt,		(STACK_BASE_ADDR - 0x2400)
.equ	AbortStackSt,		(STACK_BASE_ADDR - 0x2000)
.equ	IrqStackSt,		(STACK_BASE_ADDR - 0x1000)
.equ	FIQStackSt,		(STACK_BASE_ADDR - 0x0)



	/* Stack & Heap
	 * Because the 'One memory region' model is used,
	 * the seperate heap region is not defined. (Sean)
	 */
InitStackRegs:
	MRS     r0,cpsr
	BIC     r0,r0,#MODEMASK

	orr	r1, r0, #FIQMODE|NOINT
	msr	cpsr, r1
	ldr	sp, =FIQStackSt

	orr	r1, r0, #UNDEFMODE|NOINT
	msr	cpsr, r1
	ldr	sp, =UndefStackSt

	orr	r1, r0, #ABORTMODE|NOINT
	msr	cpsr, r1
	ldr	sp, =AbortStackSt

	ORR     r1,r0,#IRQMODE|NOINT
	MSR     cpsr_cxsf,r1
	LDR     sp,=IrqStackSt

	ORR     r1,r0,#SVCMODE|NOINT
	MSR     cpsr_cxsf,r1
	LDR     sp,=SvcStackSt

	MOV     pc,lr

	/* Initialize RW/ZI Area */
InitCVar:
	ldr	r0, =__RODATA_END__
	ldr	r1, =__DATA_START__
	ldr	r3, =__BSS_START__
	cmp	r0, r1
	beq	2f
1:
	/* Copy RW Region */
	cmp	r1, r3
	ldrcc  	r2, [r0], #0x4
	strcc 	r2, [r1], #0x4
	bcc	1b

2:
	ldr	r1, =__BSS_END__
	mov	r2, #0x0
3:
	/* Clear BSS(ZI) Region */
	cmp	r3, r1
	strcc	r2, [r3], #4
	bcc 	3b

	mov     pc,lr

/*
 * Exception Handlers
 */
UndefHandler:
	mov	r0, #'u'
	bl	uart_putc
	b .

SWIHandler:
	mov	r0, #'s'
	bl	uart_putc
	b .

PAbortHandler:
	mov	r0, #'p'
	bl	uart_putc
	b .

DAbortHandler:
	mov	r0, #'d'
	bl	uart_putc
	b .

IRQHandler:
	mov	r0, #'i'
	bl	uart_putc
	b .

FIQHandler:
	mov	r0, #'f'
	bl	uart_putc
	b .

	.end
