/*
 * timer.h
 */

#ifndef TIMER_H_
#define TIMER_H_

#define Prescaler1 		(0xff + 1)
#define Prescaler2		16

//Function Declaration
void Timer_Init(void);
void Timer_Delay(int msec);
void StartTimer(void);
void StopTimer(void);
u32 GetElapsedTime(void);

#endif /* TIMER_H_ */
