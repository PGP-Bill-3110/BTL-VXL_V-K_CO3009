#include "FSM_automatic.h"

/* FUNCTION FSM AUTOMATIC RUN 0 */
void FSM_automatic_run_0(){
	switch(TL_status) {
	case INIT:
		TL_status = AUTO_RED;
		temp_red_timer = red_timer;
		setTimer(1, red_timer * 1000);
		setTimer(4, 1000);
		break;
	case AUTO_RED:
		setRed_0();

		/* DECREMENT TIMER RED  */
		if(timer_flag[4] == 1) {
			temp_red_timer--;
			if(temp_red_timer < 0)
				temp_red_timer = 0;
			setTimer(4, 1000);
		}

		/* CHANGE STATUS
		 * RED TO GREEN
		 */
		if(timer_flag[1] == 1) {
			TL_status = AUTO_GREEN;
			setTimer(1, green_timer * 1000);
			temp_green_timer = green_timer;
		}

		break;
	case AUTO_GREEN:
		setGreen_0();

		/* DECREMENT TIMER GREEN  */
		if(timer_flag[4] == 1) {
			temp_green_timer--;
			if(temp_green_timer < 0) {
				temp_green_timer = 0;
			}
			setTimer(4, 1000);
		}

		/* CHANGE STATUS
		 * GREEN TO YELLOW
		 */
		if(timer_flag[1] == 1) {
			TL_status = AUTO_YELLOW;
			temp_yellow_timer = yellow_timer;
			setTimer(1, yellow_timer * 1000);
		}

		break;
	case AUTO_YELLOW:
		setYellow_0();

		/* DECREMENT TIMER YELLOW */
		if(timer_flag[4] == 1) {
			temp_yellow_timer--;
			if(temp_yellow_timer < 0) {
				temp_yellow_timer = 0;
			}
			setTimer(4, 1000);
		}

		/* CHANGE STATUS
		 * YELLOW TO RED
		 */
		if(timer_flag[1] == 1) {
			TL_status = AUTO_RED;
			setTimer(1, red_timer * 1000);
			temp_red_timer = red_timer;
		}

		break;
	/* MODIFY MODE */
	case MODIFY_RED:
		/* MODIFY RED */
		if(timer_flag[8] == 1) {
			Modify_RedLed_0();
			setTimer(8, 250);
		}
		break;
	case MODIFY_YELLOW:
		/* MODIFY YELLOW */
		if(timer_flag[8] == 1) {
			Modify_YellowLed_0();
			setTimer(8, 250);
		}
		break;
	case MODIFY_GREEN:
		/* MODIFY GREEN */
		if(timer_flag[8] == 1) {
			Modify_GreenLed_0();
			setTimer(8, 250);
		}
		break;
	default:
		break;
	}
}

/* API CALL FSM AUTOMATIC */
void FSM_automatic_run(){
	FSM_automatic_run_0();
}
