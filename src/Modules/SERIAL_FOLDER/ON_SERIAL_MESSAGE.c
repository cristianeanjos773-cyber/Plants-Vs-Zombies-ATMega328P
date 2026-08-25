#include "ON_SERIAL_MESSAGE.h"

void (*TOKEN_DISPATCH_TABLE[])(void) = {
   [TURN_ON_RED_LED_COMMAND] = TURN_ON_COMMAND_LED_func,
   [TURN_OFF_RED_LED_COMMAND] = TURN_OFF_COMMAND_LED_func,
}; 

void ON_SERIAL_MESSAGE(char MESSAGE) {
    
    uint8_t TOKEN = (uint8_t)MESSAGE;

    if (!TOKEN_DISPATCH_TABLE[TOKEN]) {
        return; 
    }

    TOKEN_DISPATCH_TABLE[TOKEN](); 

}