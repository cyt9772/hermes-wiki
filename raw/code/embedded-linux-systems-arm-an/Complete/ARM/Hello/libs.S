/*
 * =====================================================================
 * NAME:
 *       libs.S
 *
 * Descriptions :
 *       Libraries for Assembler
 *
 * Developing Environment :
 *       GCC for ARM
 *
 * Author :
 *       Ahn, HyoBok  (hbahn@dignsys.com)
 *       DIGNSYS Inc. (www.dignsys.com)
 * =====================================================================
 */

/*
 * =====================================================================
 * 1. Basic Instruction Test   
 * =====================================================================
 */
 
	/* 
	 * void HOW_TO_RETURN(void);
	 * -----------------------------------------------------------------
	 */
	.global  HOW_TO_RETURN
HOW_TO_RETURN:
	/* IMPLEMENT HERE : return ?
	 */	
	mov pc, lr
	
	/* IGNORE this branch instruction */
	b	.
 
 
 	/*
	 * int CONDITIONAL_EXECUTE(int a, int b);
	 * -----------------------------------------------------------------
	 *    r0=a, r1=b
	 *    The return value is result (r0)
	 */
	.global  CONDITIONAL_EXECUTE
CONDITIONAL_EXECUTE:
	/* IMPLEMENT HERE
	 * use CMP and MOV instruction only : 4 line
	 * result must be stored to r0 as follow ATPCS
	 */
	cmp	r0, r1
	movlt r0, #1
	movgt r0, #2
	moveq r0, #3
 	mov pc, lr	/* return */


	/* 
	 * int DATA_PROCESS1(int a, int b, int c);
	 * -----------------------------------------------------------------
	 *    r0=a, r1=b, r2=c
	 *    The return value is result (r0)
	 */
	 .global	DATA_PROCESS1
DATA_PROCESS1:
	/*
	 * IMPLEMENT function for calcurate result=(a+b)-c in this location
	 * use ADD, SUB and MOV instruction : less than 3 line
	 * use register only : r0 ~ r3
	 */
	 add r0, r0, r1
	 sub r0, r0, r2
	 mov pc, lr	/* return */

	/*
	 * unsigned long DATA_PROCESS2(unsigned long a, unsigned long b);
	 * -----------------------------------------------------------------
	 *    r0=a, r1=b
	 *    The return value is result (r0)
	 */
	 .global	DATA_PROCESS2
DATA_PROCESS2:
	/*
	 * IMPLEMENT function for calcurate result=(a<<2) | (b&15) in this location
	 * use AND, ORR and MOV instruction : less than 3 line
	 * use register only : r0 ~ r3
	 */
	 and r3, r1, #15
	 orr r0, r3, r0, lsl #2

	 mov pc, lr	/* return */


	 /*
	 * int SUM_OF_DEC(int start, int end);
	 * -----------------------------------------------------------------
	 *    r0=start, r1=end
	 *    The return value is SUM (r0)
	 */
	.global  SUM_OF_DEC
SUM_OF_DEC:
	/* IMPLEMENT HERE
	 */
	mov	r3, #0x0	@ initialize sum
sum_loop:
	add	r3, r3, r0	@ add total to r3
	add	r0, r0, #1	@ increase 1
	cmp	r0, r1		@ compare start and end
	ble	sum_loop	@ compare

	mov	r0, r3		@ copy to argument
	mov pc, lr	/* return */

	/* 
	 * void MEMCPY_SINGLE(unsigned long dst, unsigned long src, int size);
	 * -------------------------------------------------------------------
	 *    r0=dst, r1=src, r2=size
	 */
	.global  MEMCPY_SINGLE
MEMCPY_SINGLE:
	stmfd sp!, {r4-r5, lr} 	// push
	/* IMPLEMENT HERE */
copy_loop_single:
	ldr r3, [r1], #4		// load source data
	str	r3, [r0], #4		// store data to destination
	subs r2, r2, #1		    // decrease size
	bne	copy_loop_single
	ldmfd sp!, {r4-r5, pc}	// pop



	/* 
	 * void MEMCPY_MULTIPLE(unsigned long dst, unsigned long src, int size);
	 * ---------------------------------------------------------------------
	 *    r0=dst, r1=src, r2=size
	 * Comments
	 *      1. COPY 3 WORD at one time only, 3x4=12
	 *      2. Use LDMIA and STMIA
	 */
	.global  MEMCPY_MULTIPLE
MEMCPY_MULTIPLE:
	stmfd sp!, {r4-r5, lr} 	// push
	/* IMPLEMENT HERE */
copy_loop_multiple:
	ldmia r1!, {r3-r5}
	stmia r0!, {r3-r5}
	subs r2, r2, #3		    // decrease size
	bne copy_loop_multiple
	ldmfd sp!, {r4-r5, pc}	// pop


	/*
	 * void MEMCPY(unsigned long dst, unsigned long src, int size);
	 * ------------------------------------------------------------
	 *    r0=dst, r1=src, r2=size (byte count)
	 * Comments
	 *      1. COPY 3 WORD at one time only, 3x4=12
	 *      2. Use LDMIA and STMIA for over than 3 word
	 *      3. Use LDR/STR for single word, halfword and byte access
	 */
	.global  MEMCPY
MEMCPY:
	stmfd sp!, {r4-r5, lr} 	@ push
	/* IMPLEMENT HERE */
copy_loop_multi_word:
	ldmia r1!, {r3-r5}
	stmia r0!, {r3-r5}
	sub r2, r2, #12		@ decrease 3 word(12byte)size
	cmp r2, #12
	bge	copy_loop_multi_word

copy_loop_single_word:
	ldr r3, [r1], #4	@ load source data
	str	r3, [r0], #4	@ store data to destination
	sub r2, r2, #4		@ decrease size
	cmp r2, #4
	bge	copy_loop_single_word

copy_loop_single_byte:
	ldrb r3, [r1], #1	@ load source data
	strb r3, [r0], #1	@ store data to destination
	subs r2, r2, #1		@ decrease size
	bne	copy_loop_single_byte

	ldmfd sp!, {r4-r5, pc}	@ pop
	
	.end
