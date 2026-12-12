#include "Inter_led_btn.h"
#include "Led_toggle_I.h"
#include "Led_toggle.h"
#include "cmsis_os.h"

void LedTask() {


	switch(GetBlink_State()) {
		case 0:
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);
			break;
		case 1:
			while(GetBlink_State()){
				HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
				osDelay(250);
			}
			break;
		default:
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);
			break;


			}

}

