/*
 * timer.c
 */

#include "exynos_reg.h"
#include "typedef.h"
#include "timer.h"
#include "uart.h"

#define PRESCALER_1		(16 - 1)	/* prescaler of timer 2, 3, 4 */
#define MUX_DIV_2		1		/* 1/2 period */
#define MUX_DIV_4		2		/* 1/4 period */
#define MUX_DIV_8		3		/* 1/8 period */
#define MUX_DIV_16		4		/* 1/16 period */
#define MUX4_DIV_SHIFT		16
#define TCON_TIMER4_SHIFT	20

unsigned long count_value;

void Timer_Init(void)
{
	/*
	 * PWM Timer 0
	 * Timer Freq(HZ) =
	 *      PWM_CLK / { (prescaler_value + 1) * (divider_value) }
	 */

	/* set prescaler : 16 */
	rTCFG0 = (PRESCALER_1 & 0xff) << 8;

	/* set divider : 2 */
	rTCFG1 = (MUX_DIV_2 & 0xf) << MUX4_DIV_SHIFT;

        //count_value = get_pwm_clk() / ((PRESCALER_1 + 1) *
        //              (MUX_DIV_2 + 1));
        count_value = 2500000;

        /* count_value / 100 = 20859.375(HZ) (per 10 msec) */
        count_value = count_value / 100;

        /* set count value */
	rTCNTB0 = count_value;

	/* TCON : Dead zone disable,  auto reload off[3], output inverter off
	 * manual update no operation, timer0 stop, TCMPB0 =0
	 */
	rTCON  = (0<<4)|(0<<3)|(0<<2)|(0<<1)|(0);
	rTCMPB0 = 0;

}


	/*
	 * void StartTimer(void)
	 * -----------------------------------------------------------------
	 *     StartTimer with maximum divide value for calcurate performance
	 */
void StartTimer(void)
{
	/* PCLK is timer clock */
	rTCFG0 = 0x0;
	rTCFG1 = 0x0;
	rTCNTB0 = 0xffffffff; /* max of 16 bit value */
	rTCON = 2; /* update CNTB */
	rTCON = 1; /* start timer 0 */
}

	/*
	 * void StopTimer(void)
	 * -----------------------------------------------------------------
	 *
	 */
void StopTimer(void)
{

	rTCON = 0; /* stop timer 0 */
}

	/*
	 * u32 GetElapsedTime(void)
	 * -----------------------------------------------------------------
	 * Get current value of timer 0
	 */
u32 GetElapsedTime(void)
{
	u32 temp1, temp2;

	temp1 = rTCNTO0;
	temp2 = 0xffffffff - temp1;
	Uart_Printf("clock=%d cycles\n", temp2);
//	return ((temp2*1000000000.0)/66000000.0);
	return ((temp2*1000000000)/96000000);
}
