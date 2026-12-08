#include "Inter_led_btn.h"
#include "Button_I.h"
#include "Button.h"

void press_btn() {

	uint32_t last_time = HAL_GetTick();

	while(1) {

		btn_state = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);

		if(HAL_GetTick() - last_time > 40) { // 25 Hz period
			last_time = HAL_GetTick();

			if(!btn_state) ChangeBlink_State();
		}


	}

}


