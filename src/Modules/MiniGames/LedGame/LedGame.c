/*
Purpospe: this code will have the functions related to makng the ledgame (which one of the chosen 3 leds will be the right one, the source of truth
will be the python bot)
*/

#include "LedGame.h" 
#define VALID_LED 1
#define INVALID_LED 0 

static inline void LED_GAME_END(uint8_t LED_NUMBER) {
    REMOVE_ELECTRICITY(&PORTD, LED_NUMBER);
    IS_LED_GAME_STARTED = 0; 
}

static inline void LED_GAME_START(uint8_t LED_NUMBER) {
    REMOVE_ELECTRICITY(&PORTD, LED_NUMBER);
    REMOVE_ELECTRICITY(&PORTD, BUTTON_CONTROLLED_GREEN_LED);
    REMOVE_ELECTRICITY(&PORTD, BUTTON_CONTROLLED_RED_LED);  
    IS_LED_GAME_STARTED = 1;
}

static inline uint8_t IS_VALID_LED(uint8_t LED_NUMBER) {
    
    if (LED_NUMBER != BUTTON_CONTROLLED_RED_LED && LED_NUMBER != BUTTON_CONTROLLED_GREEN_LED && LED_NUMBER != BOT_CONTROLLED_LED) {
        return INVALID_LED; 
    }

    else {
        return VALID_LED; 
    }

}

void LED_GAME_TASK(void) {
    uint8_t LED_BYTE = (uint8_t)USART_READ(); 

    if (LED_BYTE != LED_GAME_START_COMMAND && LED_BYTE == USART_NULL_READ) {
        return; 
    }

    uint8_t LED_NUMBER = USART_READ();  

    if (!IS_VALID_LED(LED_NUMBER)) {
        return; 
    }  

    if (LED_BYTE == LED_GAME_END_COMMAND && IS_LED_GAME_STARTED == 1) {
        LED_GAME_END(LED_NUMBER); 
        return; 
    } 

    LED_GAME_START(LED_NUMBER); 
    

}