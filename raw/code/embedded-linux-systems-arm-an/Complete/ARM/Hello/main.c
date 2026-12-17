/*
 * =====================================================================
 * NAME:
 *       Main.c
 *
 * Descriptions :
 *       Main routine for Exynos
 *
 * Developing Environment :
 *       GCC for ARM
 *
 * Author :
 *       Ahn, HyoBok  (hbahn@dignsys.com)
 *       DIGNSYS Inc. (www.dignsys.com)
 * =====================================================================
 */

#include "typedef.h"
#include "exynos_reg.h"
#include "uart.h"
#include "libc.h"
#include "timer.h"


/* function prototype */
extern void HOW_TO_RETURN(void);
extern int CONDITIONAL_EXECUTE(int, int);
extern int DATA_PROCESS1(int, int, int);
extern unsigned long DATA_PROCESS2(unsigned long, unsigned long);
extern int SUM_OF_DEC(int, int);
extern void MEMCPY_SINGLE(unsigned long, unsigned long, int);
extern void MEMCPY_MULTIPLE(unsigned long, unsigned long, int);
extern void MEMCPY(unsigned long, unsigned long, int);
extern int DotProduct(const short *pSrc1, const short *pSrc2, int len);

/* this is only for NEON instruction */
const short sample[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120, 130, 140, 150, 160, 170, 180, 190, 200};
const short coefficient[] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2};

/*
 * =====================================================================
 * 1) Instruction Test
 * =====================================================================
 */
   
int bss_test = 0;
int C_Entry(void)
{
	Uart_PutString("\n\nHello ARM !!!\n\n");

	/*
	 * ************************************************************
	 * ARM INSTRUCTION TEST
	 *  PLEASE ENABLE EACH ITEM BY CHNAGE "#if 1" to "#if 0"
	 *  EACH ARM FUNCTION : IMPLEMENTED ON "libs.S"
	 * ************************************************************
	 */

	/************************************************************************
	 *                      1. Basic Instruction Test
	 *************************************************************************/

/* ################### [1. Testing how to return ] ################### */
#if 0
	/* Testing how to return */
	Uart_PutString("Start How-to-return test\n");
	HOW_TO_RETURN();
	Uart_PutString("Success\n");
#endif

/* ################### [2. Testing conditional execution ] ########### */
#if 0
    {
    	/*
    	 * GET A RESULT
    	 *    if (a < b) result = 1;
    	 *    else if (a > b) result = 2
    	 *    else if (a == b) result 3
    	 */
    	int a,b, result;

    	a=9;b=11; /* a < b condition */
    	Uart_Printf("Compare %d and %d => ", a, b);
    	result = CONDITIONAL_EXECUTE(a,b);
    	Uart_Printf("Result : %d (must 1)\n",result);

    	a=11;b=10; /* a > b condition */
    	Uart_Printf("Compare %d and %d => ", a, b);
    	result = CONDITIONAL_EXECUTE(a,b);
    	Uart_Printf("Result : %d (must 2)\n",result);

    	a=10;b=10; /* a == b condition */
    	Uart_Printf("Compare %d and %d => ", a, b);
    	result = CONDITIONAL_EXECUTE(a,b);
    	Uart_Printf("Result : %d (must 3)\n",result);
    }
#endif

/* ################# [3. Arithmetical Data Processing Instruction ] ## */
#if 0
    {
    	/*
    	 * calcurate result=(a+b)-c
    	 */
    	int a,b,c;
    	int result;

    	a = 11;
    	b = 22;
    	c = 30;

    	Uart_Printf("Calcurate [(%d+%d)-%d] ",a,b,c);
    	result = DATA_PROCESS1(a,b,c);
    	Uart_Printf("=> Result is %d (must 3)\n",result);
    }
#endif

/* ################# [4. Logical Data Processing Instruction ] ####### */
#if 0
{
	/*
	 * calcurate result=(a<<2) | (b&15)
	 */
	unsigned long a,b;
	unsigned long result;

	a = 0x10;
	b = 0x33;
	/*
	 * unsigned long function(a,b)
	 */
	Uart_Printf("Calcurate [(0x%08x << 2) | (0x%08x & 15)] \n",a,b);
	result = DATA_PROCESS2(a,b);
	Uart_Printf("   => Result is 0x%08x (must 0x00000043)\n",result);
}
#endif


/* ################# [5. Sum of Decimal Test ] ####################### */
#if 1
{
	/*
	 * Implement th function with
	 * 	data processing, branch instruction
	 *      with conditional execution
	 */
	int start, end, sum;
	start = 1;
	end = 100;
	sum = 0;

	Uart_Printf("Start sum of decimal test\n");
	for (start=1;start<=end;start++) {
		sum += start;
	}
	Uart_Printf("C   : Sum from %d to %d is [%d]\n",1,end,sum);

	start = 1;
	end = 100;
	sum = 0;
	sum = SUM_OF_DEC(start,end);
	Uart_Printf("ASM : Sum from %d to %d is [%d]\n",start,end,sum);
}
#endif

/*************** [[[ Data Transfer Instruction Test ]]] ****************/
#if 0
	/* Memory Copy */
{
	unsigned long src=0x43000000;
	unsigned long dst=0x43100000;
	int size = 12; /* word size */
	unsigned long pattern;

	MemFill(src, 0x00000000, size);
	MemFill(dst, 0x00000000, size);	

/* ################# [6. Memory copy test with single LDR/STR ] ###### */
#if 0
	Uart_Printf("Start Memory copy test with LDR/STR\n");
	pattern = 0x5555aaaa;
	Uart_Printf("\nFill pattern [0x%08x] to [0x%08x]\n",pattern, src);
	MemFill(src, pattern, size);
	MemDump(src, size);

	Uart_Printf("\nCopy from [0x%08x] to [0x%08x] by use LDR/STR\n",src, dst);
	MEMCPY_SINGLE(dst,src,size);
	MemDump(dst, size);
#endif

/* ################# [7. Memory copy test with multiple LDM/STM ] #### */
#if 0
	/* memory copy test with multiple LDM/STM */
	Uart_Printf("Start Memory copy test with LDM/STM\n");
	pattern = 0x5a5a5a5a;
	Uart_Printf("\nFill pattern [0x%08x] to [0x%08x]\n",pattern, src);
	MemFill(src, pattern, size);
	MemDump(src, size);
	Uart_Printf("\nCopy from [0x%08x] to [0x%08x] by use LDM/STM\n",src, dst);
	MEMCPY_MULTIPLE(dst,src,size);
	MemDump(dst, size);
#endif

	/* ################# [8. Memory copy test for odd byte size ] ######## */
#if 0
		/*
		 * IMPLEMENT simple memory copy function to copy 43 byte
		 */
		Uart_Printf("Start Memory copy test with LDM/STM and LDR/STR\n");
		pattern = 0x12345678;
		Uart_Printf("\nFill pattern [0x%08x] to [0x%08x]\n",pattern, src);
		MemFill(src, pattern, size);	/* Fill the source memory to pattern 0x12345678 */
		MemDump(src, size);		/* Dump the source memory : verify source pattern */

		Uart_Printf("\nCopy 43 byte from [0x%08x] to [0x%08x] \n",src, dst);
		MEMCPY(dst,src,43);		/* 43 is byte count */
		MemDump(dst, size);		/* Dump the destination memory : verify copied pattern */
#endif
}
#endif
/*************** [[[ Data Transfer Instruction Test End ]]] ************/



/* ################# [APPENDIX. HARDWARE CONTROL ] ######## */
#if 1
{
		int i;
		Uart_Printf("\n\nLED Display Test\n");

		/* Initialize GPIO port for LED */
		/* 
		 * Origen : XmDATA0(D13), XmDATA1(D14), XmDATA2(D15)
		 *          XmDATA0 : GPY5CON[0][3:0] => 0x1 = output
		 *          XmDATA1 : GPY5CON[1][7:4] => 0x1 = output
		 *          XmDATA2 : GPY5CON[2][11:8] => 0x1 = output
		 */
		/*
		 * 1. Initialize GPY5[0], GPY5[1], GPY5[2] as output port
		 *    GPY5CON [3:0] : 0001, [7:4] : 0001, [11:8] : 0001
		 */
		rGPY5CON = (rGPY5CON & ~0xfff) | 0x1 | (0x1<<4) | (0x1<<8);

		/*
		 * 2. Disable Pull-up for  GPY5[0:2]
		 *    GPY5PULL [0]:1, [1]:1, [2]:1
		 */
		rGPY5PULL = rGPY5PULL & ~0x3f ;

		

		/* LED Blink Test with GPIO */
		/*
		 * Display value from 0 to 7
		 *       bit value   LED3 LED4 LED5
		 *  0x0   000  :      X    X    X
		 *  0x1   001  :      X    X    O
		 *  0x2   010  :      X    O    X
		 *  0x3   011  :      X    O    O
		 *  0x4   100  :      O    X    X
		 *  0x5   101  :      O    X    O
		 *  0x6   110  :      O    O    X
		 *  0x7   111  :      O    O    O
		 */

		for (i=0;i<8;i++) {
			Uart_Printf("LED Display %d\n",i);
			Led_Display(i);
			Delay();
		}
}
#endif

	while(1); /* infinite loop */

	return 0;
}

