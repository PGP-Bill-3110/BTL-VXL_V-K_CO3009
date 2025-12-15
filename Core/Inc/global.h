#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "main.h"
#include "software_timer.h"
#include "button.h"
#include "traffic_light.h"
#include "FSM_automatic.h"
#include "FSM_traffic_light.h"

#define ERROR		0

/* STATUS DEFINITION */
#define INIT		1
#define AUTO_RED	2
#define AUTO_GREEN	3
#define AUTO_YELLOW 4

/* MODE DEFINITION */
#define MODIFY_RED		5
#define MODIFY_YELLOW	6
#define MODIFY_GREEN	7

#define MODE_1		11	//NORMAL MODE
#define MODE_2		12 	//MODIFY RED LEDS MODE
#define MODE_3		13 	//MODIFY YELLOW LEDS MODE
#define MODE_4		14	//MODIFY GREEN LEDS MODE

#define COUNTDOWN_0		20
#define LEDMODE2_0		21
#define LEDMODE3_0		22
#define LEDMODE4_0		23

#define SET_TIME	25

extern int mode;


/* STATE OF TRAFFIC LIGHT */
extern int TL_status;

/* TIMER FOR EACH TRAFFIC LIGHT */
extern int modify_red_timer;
extern int modify_yellow_timer;
extern int modify_green_timer;

extern int red_timer;
extern int yellow_timer;
extern int green_timer;

extern int temp_red_timer;
extern int temp_yellow_timer;
extern int temp_green_timer;

#endif /* INC_GLOBAL_H_ */
