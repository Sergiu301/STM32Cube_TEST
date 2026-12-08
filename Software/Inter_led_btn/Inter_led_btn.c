#include "Inter_led_btn_I.h"
#include "Inter_led_btn.h"

uint32_t GetBlink_State() {

	return blink;
}

void ChangeBlink_State() {


	blink = !blink;
}

// Interconnection getter and changer
