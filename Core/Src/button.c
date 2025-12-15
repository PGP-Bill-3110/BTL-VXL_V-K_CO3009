#include "button.h"

/* BUTTON FLAG */
int button0_flag = 0;
int button1_flag = 0;

int button0_flag_hold = 0;
int button1_flag_hold = 0;

int KeyReg0[3] = {NORMAL_STATE, NORMAL_STATE, NORMAL_STATE};
int KeyReg1[3] = {NORMAL_STATE, NORMAL_STATE, NORMAL_STATE};
int KeyReg3[2] = {NORMAL_STATE, NORMAL_STATE};

// Timer for key press and hold (2 seconds = 200 * 10ms)
int timerForKeyPress0 = 200;
int timerForKeyPress1 = 200;

/* BUTTON CURRENT FLAG */
static int button1_holding = 0;

/* CHECK IF BUTTON0 OR BUTTON1 IS PRESSED */
int isButton0Pressed() {
	if(button0_flag == 1) {
		button0_flag = 0;
		return 1;
	}
	return 0;
}

int isButton1Pressed() {
	if(button1_flag == 1) {
		button1_flag = 0;
		return 1;
	}
	return 0;
}

/* CHECK IF BUTTON0 OR BUTTON1 IS PRESSED AND HELD */
int isButton0PressednHold() {
	if(button0_flag_hold == 1) {
		button0_flag_hold = 0;
		return 1;
	}
	return 0;
}

int isButton1PressednHold() {
	if(button1_flag_hold == 1) {
		button1_flag_hold = 0;
		return 1;
	}
	return 0;
}

/* GET KEY INPUT FOR BUTTON0 */
void getKeyInput0(){
	KeyReg0[0] = KeyReg0[1];
	KeyReg0[1] = KeyReg0[2];
	KeyReg0[2] = HAL_GPIO_ReadPin(BUTTON0_GPIO_Port, BUTTON0_Pin);

	if((KeyReg0[0] == KeyReg0[1]) && (KeyReg0[1] == KeyReg0[2])) {
		if(KeyReg3[0] != KeyReg0[2]) {
			KeyReg3[0] = KeyReg0[2];
			if(KeyReg0[2] == PRESSED_STATE) {
				button0_flag = 1;
				timerForKeyPress0 = 200;
			}
			else button0_flag = 0;
		}
		else {
			if(KeyReg0[2] == PRESSED_STATE) {
				timerForKeyPress0--;
				if(timerForKeyPress0 <= 0) {
					button0_flag_hold = 1;
					timerForKeyPress0 = 200; // Reset timer
				}
			}
		}
	}
}

/* GET KEY INPUT FOR BUTTON1 */
void getKeyInput1(){
	KeyReg1[0] = KeyReg1[1];
	KeyReg1[1] = KeyReg1[2];
	KeyReg1[2] = HAL_GPIO_ReadPin(BUTTON1_GPIO_Port, BUTTON1_Pin);

	if((KeyReg1[0] == KeyReg1[1]) && (KeyReg1[1] == KeyReg1[2])) {
		if(KeyReg3[1] != KeyReg1[2]) {
			KeyReg3[1] = KeyReg1[2];

			if(KeyReg1[2] == PRESSED_STATE) {
				timerForKeyPress1 = 200;
				button1_holding = 0;
			}
			else {
				if(button1_holding == 0) {
					button1_flag = 1;
				}
				button1_holding = 0;
			}
		}
		else {
			if(KeyReg1[2] == PRESSED_STATE) {
				timerForKeyPress1--;
				if(timerForKeyPress1 <= 0) {
					button1_flag_hold = 1;
					button1_holding = 1;
					timerForKeyPress1 = 200; // Reset timer
				}
			}
		}
	}
}
