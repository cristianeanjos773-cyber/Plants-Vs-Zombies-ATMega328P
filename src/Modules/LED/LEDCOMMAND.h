#pragma once 

#include <avr/io.h>
#include "Modules/GLOBAL/PINS_DEFINITIONS.h"
#include "LEDElectricityModule.h"

static inline void TURN_OFF_COMMAND_LED_func() {
    PUT_ELECTRICITY(&PORTD, BOT_CONTROLLED_LED); 
}

static inline void TURN_ON_COMMAND_LED_func() {
    REMOVE_ELECTRICITY(&PORTD, BOT_CONTROLLED_LED);
}