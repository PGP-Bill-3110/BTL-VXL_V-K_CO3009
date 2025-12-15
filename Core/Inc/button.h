#ifndef INC_BUTTON_H_
#define INC_BUTTON_H_

#include "main.h"

#define NORMAL_STATE 	GPIO_PIN_SET
#define PRESSED_STATE 	GPIO_PIN_RESET

int isButton0Pressed(void);
int isButton1Pressed(void);

int isButton0PressednHold(void);
int isButton1PressednHold(void);

void getKeyInput0(void);
void getKeyInput1(void);

#endif /* INC_BUTTON_H_ */
