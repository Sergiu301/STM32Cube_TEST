#include "Button.h"
#include "Button_I.h"

void Press_button() {


	  button_state1 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
	  if(!button_state1) { // if the button is pressed (active 0)

		  HAL_Delay(80); // delay for stabilization after one pulse press

	      button_state2 = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);

	  	  if(button_state1 == button_state2) { // still pressed then
	  		blink_led = !blink_led;
	  	  }

	  }

 }
