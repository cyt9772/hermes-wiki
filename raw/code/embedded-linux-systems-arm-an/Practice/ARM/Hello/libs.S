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


	ldmfd sp!, {r4-r5, pc}	@ pop
	
	.end
