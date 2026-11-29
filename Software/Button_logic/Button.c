#include "Button.h"
#include "Button_I.h"

void Press_button() {

	  if(button_state1) blink_led = 0; // if the button is no more pressed or non pressed -> led off


	  button_state1 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
	  if(!button_state1) { // if the button is pressed (active 0)

		  if(blink_led == 0) HAL_Delay(100); // delay for stabilization after one pulse press

	      button_state2 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);

	  	  if(button_state1 == button_state2) { // still pressed then
	  		blink_led = 1;
	  	  }

	  }

 }
