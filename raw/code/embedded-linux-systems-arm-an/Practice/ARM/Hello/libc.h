/*
 * =====================================================================
 * NAME: libc.h - MMU attribute Configuration header file.
 *
 * DESCRIPTION
 * ------------
 *
 * =====================================================================
 */


#ifndef __libc_h__
#define __libc_h__

/*
 * =====================================================================
 * Variable Definition
 * =====================================================================
 */
#define min(x1,x2) (((x1)<(x2))? (x1):(x2))
#define max(x1,x2) (((x1)>(x2))? (x1):(x2))

#define ONESEC0 (62500)		//16us resolution, max 1.04 sec
#define ONESEC1 (31250)		//32us resolution, max 2.09 sec
#define ONESEC2 (15625)		//64us resolution, max 4.19 sec
#define ONESEC3 (7812)		//128us resolution, max 8.38 sec
#define ONESEC4 (PCLK/128/(0xff+1))  //@60Mhz, 128*4us resolution, max 32.53 sec

#define NULL 0

/* Function Declaration */
void Port_Init(void);
void Led_Display(int data);
void Delay(void);

/* For Memory Debugging */
void MemFill(unsigned long ptr, unsigned long pattern, int size);
void MemDump(unsigned long ptr, int size);

#endif  /* __libc_h__ */
