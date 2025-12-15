#include "traffic_light.h"

void setRed_0(){
	HAL_GPIO_WritePin(LED_TRAFFIC0_GPIO_Port, LED_TRAFFIC0_Pin, SET);
	HAL_GPIO_WritePin(LED_TRAFFIC1_GPIO_Port, LED_TRAFFIC1_Pin, SET);
}
void setYellow_0(){
	HAL_GPIO_WritePin(LED_TRAFFIC0_GPIO_Port, LED_TRAFFIC0_Pin, RESET);
	HAL_GPIO_WritePin(LED_TRAFFIC1_GPIO_Port, LED_TRAFFIC1_Pin, SET);
}
void setGreen_0(){
	HAL_GPIO_WritePin(LED_TRAFFIC0_GPIO_Port, LED_TRAFFIC0_Pin, SET);
	HAL_GPIO_WritePin(LED_TRAFFIC1_GPIO_Port, LED_TRAFFIC1_Pin, RESET);
}

void setOff_0(){
	HAL_GPIO_WritePin(LED_TRAFFIC0_GPIO_Port, LED_TRAFFIC0_Pin, GPIO_PIN_RESET); // 0
	HAL_GPIO_WritePin(LED_TRAFFIC1_GPIO_Port, LED_TRAFFIC1_Pin, GPIO_PIN_RESET); // 0
}

// Modify LED functions for blinking in modify mode
static int red_toggle_state_0 = 0;
static int yellow_toggle_state_0 = 0;
static int green_toggle_state_0 = 0;

void Modify_RedLed_0(){
	if(red_toggle_state_0 == 0){
		setRed_0();
		red_toggle_state_0 = 1;
	} else {
		setOff_0();
		red_toggle_state_0 = 0;
	}
}

void Modify_YellowLed_0(){
	if(yellow_toggle_state_0 == 0){
		setYellow_0();
		yellow_toggle_state_0 = 1;
	} else {
		setOff_0();
		yellow_toggle_state_0 = 0;
	}
}

void Modify_GreenLed_0(){
	if(green_toggle_state_0 == 0){
		setGreen_0();
		green_toggle_state_0 = 1;
	} else {
		setOff_0();
		green_toggle_state_0 = 0;
	}
}

void reset_All_Led(){
	setOff_0();
	red_toggle_state_0 = 0;
	yellow_toggle_state_0 = 0;
	green_toggle_state_0 = 0;
}
