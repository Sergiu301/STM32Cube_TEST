#include "Inter_led_btn.h"
#include "Led_toggle_I.h"
#include "Led_toggle.h"

void led_toggle() {

	uint32_t last_time = HAL_GetTick();

	while(1) {

		if(HAL_GetTick() - last_time > 10) { // 100Hz period
			last_time = HAL_GetTick();

			switch(GetBlink_State()) {
				case 0:
					HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);
				case 1:
					HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
				default:
					HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, 0);


			}


		}


	}

}
