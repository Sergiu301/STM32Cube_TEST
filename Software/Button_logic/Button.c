#include "Inter_led_btn.h"
#include "Button_I.h"
#include "Button.h"

void ButtonTask() {


	btn_state = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);
	if(!btn_state) ChangeBlink_State();


}


