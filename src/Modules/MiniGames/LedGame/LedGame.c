/*
Purpospe: this code will have the functions related to makng the ledgame (which one of the chosen 3 leds will be the right one, the source of truth
will be the python bot)
*/

#include "LedGame.h" 
#define VALID_LED 1
#define INVALID_LED 0 

/*
Purpospe: this code will have the functions related to makng the ledgame (which one of the chosen 3 leds will be the right one, the source of truth
will be the python bot)
*/

#include "LedGame.h" 
#define VALID_LED 1
#define INVALID_LED 0 

static inline void LED_CHOSEN_SETUP(uint8_t LED_NUMBER) {
    REMOVE_ELECTRICITY(&PORTD, LED_NUMBER);
    REMOVE_ELECTRICITY(&PORTD, BUTTON_CONTROLLED_GREEN_LED);
    REMOVE_ELECTRICITY(&PORTD, BUTTON_CONTROLLED_RED_LED);  
    PUT_ELECTRICITY(&PORTD, LED_NUMBER); 
    IS_LED_GAME_STARTED = 1;
}

void LED_3_CHOSEN_func(void) {
    LED_CHOSEN_SETUP(BUTTON_CONTROLLED_RED_LED); 
}

void LED_4_CHOSEN_func(void) {
    LED_CHOSEN_SETUP(BUTTON_CONTROLLED_RED_LED); 
}

void LED_7_CHOSEN_func(void) {
    LED_CHOSEN_SETUP(BOT_CONTROLLED_LED); 
} 