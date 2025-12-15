#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

#include "main.h"


#define NumOfTimer 36

extern int timer_flag[NumOfTimer];
extern int TICK;

void setTimer(int index, int duration);
void subTimerRun(int index);

void timerRun();


#endif /* INC_SOFTWARE_TIMER_H_ */
