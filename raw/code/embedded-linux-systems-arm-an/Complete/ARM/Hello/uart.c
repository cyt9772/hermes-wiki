//==============================================================================
// UART APIs
// File Name : uart.c
//==============================================================================

// Header File Include
#include <stdarg.h>

#include "exynos_reg.h"
#include "typedef.h"
#include "uart.h"

extern int vsprintf(char *buf, const char *fmt, va_list args);

// Global Variable
void Uart_Init(u32 uiBaudRate)
{
	/* do not need to implementation */
}

void Uart_PutChar(s8 cData)
{
	if(cData=='\n')
	{
		// Wait Tx Buffer Empty
		while((rUTRSTAT2 & (1<<1))==0);
		rUTXH2='\r';
	}
	
	// Wait Tx Buffer Empty
	while((rUTRSTAT2 & (1<<1))==0);
	rUTXH2=cData;
}

void Uart_PutString(s8 *str)
{
	while(*str)
	{
		Uart_PutChar(*(str++));
	}
}

void Uart_Printf(const s8 *fmt,...)
{
    va_list ap;
    s8 string[256];

    va_start(ap, fmt);
    vsprintf(string, fmt, ap);
    Uart_PutString(string);
    va_end(ap);
}

s8 Uart_GetChar(void)
{
	// Wait Rx Buffer Data Ready
	while((rUTRSTAT2&0x1)==0);
	return(rURXH2);
}

s8 Uart_GetKey(void)
{
	// Check Rx Buffer Data Ready
	if((rUTRSTAT2&0x1)==0)
	{
		return(0);
	}
	else
	{
		return(rURXH2);
	}
}

void Uart_GetString(s8 *string)
{
	s8 *string2 = string;
	s8 c;
	
	while((c = Uart_GetChar())!='\r')
	{
		if(c=='\b')
		{
			if( (int)string2 < (int)string )
			{
				Uart_Printf("\b \b");
				string--;
			}
		}
		else 
		{
			*(string++) = c;
			Uart_PutChar(c);
		}
	}
	
	(*string)='\0';
	Uart_PutChar('\n');
}
