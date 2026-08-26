/*
Purpose: This header will store the bytes that represent a function for the on serial message dispatch table.
*/

#pragma once 
#include <avr/io.h>


#define TURN_OFF_RED_LED_COMMAND 'K'
#define TURN_ON_RED_LED_COMMAND 'J'
#define LED_GAME_START_COMMAND 'I'
#define LED_GAME_END_COMMAND 'H'