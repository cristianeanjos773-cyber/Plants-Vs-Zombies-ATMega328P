#include "BUTTONElectricityModule.h"


volatile uint8_t TimesPressedVAR = -1; 

uint8_t CHECK_BUTTON_PHYSICAL_STATS(uint8_t PIN_ID) {
  
  if (!(PINB & (1 << PIN_ID))) {
                                                                                            
   _delay_ms(15); 

    if (!(PINB & (1 << PIN_ID))) {
      
      while (!(PINB & (1 << PIN_ID))) {}

      _delay_ms(15); 

      return 1; 

    }

  }

  return 0; 

}

void (*REACTORS[])(volatile uint8_t *PORT_ID, uint8_t PIN_ID) = {
  INVERT_ELECTRICITY, 
  PUT_ELECTRICITY,   
  INVERT_ELECTRICITY, 
}   ;

LED_PINS LEDS[3] = {
  {&PORTD, BUTTON_CONTROLLED_RED_LED},
  {&PORTD, BUTTON_CONTROLLED_GREEN_LED},
  {&PORTD, BUTTON_CONTROLLED_RED_LED},
}   ; 

 
void ON_BUTTON_PRESSED(void) { 
  
  static uint8_t IsButtonPressed; 
  static uint8_t ButtonLastState = 0; 

  IsButtonPressed = CHECK_BUTTON_PHYSICAL_STATS(BUTTON_PIN); 
 
  if (IsButtonPressed == 1 && !ButtonLastState) {
    
    char message = 'B'; 
    USART_SAFE_SEND(&message, LETTER_MODE);

    TimesPressedVAR++;

    if (TimesPressedVAR >= 3) {
      TimesPressedVAR = -1;
      TURN_OFF_ALL_LEDS(LEDS, 3);
      BUZZER_DEFINE_TASK(BUZZER_FAST_BIP, 0, BUZZER_MODE_BIP);    
    }

    else { 
      BUZZER_DEFINE_TASK(BUZZER_FAST_BIP, 1, BUZZER_MODE_BIP);    
    }  

  }

  ButtonLastState = IsButtonPressed; 

}