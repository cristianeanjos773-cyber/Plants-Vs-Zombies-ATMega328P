#include <avr/io.h>

#include <util/delay.h>
#include "app.h"

int main(void) {
  
  APP_INIT(); 

  while (1) { 
    APP_TASK(); // The born of lain's physical mind.
    // Let's all love Lain Iwakura!   
  }

  return 0; 

}   
