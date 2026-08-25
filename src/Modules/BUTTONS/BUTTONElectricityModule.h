#ifndef BUTTONElectricityModule_H
#define BUTTONElectricityModule_H 

#include "stdint.h"
#include <avr/io.h>
#include <avr/interrupt.h> 
#include <stdio.h>
#include <util/delay.h>

#include "Modules/GLOBAL/PINS_DEFINITIONS.h"
#include "Modules/BUZZERS/BUZZER_TASK.h"

#include "Modules/LED/LEDElectricityModule.h"
#include "Modules/utils/ControlDDR.h"
#include "Modules/utils/ControlElectricity.h" 

#include "Modules/SERIAL_FOLDER/USART_DRIVE.h"
#include "Modules/BUZZERS/BUZZER_TASK.h"
#include "Modules/SERIAL_FOLDER/USART_TASK.h"
#include "Modules/GLOBAL/GLOBAL_TYPES.h"

// #include "Modules/LIGHT_SENSORS/LIGHT_SENSOR_TASK.h"


uint8_t CHECK_BUTTON_PHYSICAL_STATS(uint8_t PIN_ID);
void ON_BUTTON_PRESSED(void); 

#endif 