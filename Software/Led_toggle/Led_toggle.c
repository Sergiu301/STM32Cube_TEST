#include "Led_toggle.h"
#include "Led_toggle_I.h"
#include "Button_E.h"


void Led_toggle(int freq) {

	if(!time_ms && blink_led) {
		time_ms = 1000 / freq; // because freq is in Hz

	}

	// State machine 2 states

	switch(blink_led){

		case 0:
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);
			break;


		case 1:
			HAL_Delay(time_ms);
			HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
			break;

		default:
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);
			break;

	}

	//Echivalent

	/*if(!blink_led) HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);

	else if(blink_led) { // blink_led -> "Button_I.h"

		HAL_Delay(time_ms);
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
	}*/

}
