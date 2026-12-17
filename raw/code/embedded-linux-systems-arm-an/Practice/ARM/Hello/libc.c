/*
 * =====================================================================
 * NAME:
 *       lib.c
 *
 * Descriptions :
 *       implement some control routine for S5PC100
 *
 * Developing Environment :
 *       GCC for ARM
 *
 * Author :
 *       Ahn, HyoBok  (hbahn@dignsys.com)
 *       DIGNSYS Inc. (www.dignsys.com)
 * =====================================================================
 */

#include "Config.h"
#include "typedef.h"
#include "exynos_reg.h"
#include "libc.h"
#include "uart.h"

/*
 * =====================================================================
 * Memory Debugging
 * =====================================================================
 */
void MemFill(unsigned long ptr, unsigned long pattern, int size)
{
	int i;
	unsigned long *data;
	data = (unsigned long *)ptr;

	for (i=0; i<size;i++)
		*data++ = pattern;
}

void MemDump(unsigned long ptr, int size)
{
	int i;
	unsigned long *data;
	data = (unsigned long *)ptr;

	Uart_Printf("\n");
	Uart_Printf("*** Dump Memory from [0x%08x] to [0x%08x] : \n",ptr, (unsigned long *)ptr+size);
	for (i=0; i<size;i++) {
		if ( !(i%4) )
			Uart_Printf("\n  [0x%08x] : ",data);
		Uart_Printf("0x%08x ",*data++);
	}
	Uart_Printf("\n");
}

/*
 * =====================================================================
 * LED test
 * =====================================================================
 */
void Led_Display(int data)
{
	/*
	 * 3. Setup GPIO DATA
	 *    Active High Operation
	 */
        rGPY5DAT = (rGPY5DAT & ~0x7) | (data & 0x7) ;
}


void Delay(void)
{
	volatile int i;

	for(i=0 ; i < 5000000 ; i++)
	{
	}
}
