#include "Inter_led_btn.h"
#include "Button_I.h"
#include "Button.h"

void ButtonTask(void) {
    static uint32_t prev_btn_state = 1;

    btn_state = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);


    if (btn_state == 1 && prev_btn_state == 0) {
        ChangeBlink_State();
    }

    prev_btn_state = btn_state;
}



