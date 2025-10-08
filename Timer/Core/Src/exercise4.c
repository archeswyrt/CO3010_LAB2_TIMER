/*
 * exercise4.c
 *
 *  Created on: Oct 3, 2025
 *      Author: DELL
 */

#include "exercise1.h"
#include "exercise2.h"
#include "exercise3.h"
#include "exercise4.h"

#define LED_ON 0
#define LED_OFF 1

#define ENABLE_SEG 0
#define DISABLE_SEG 1

#define INIT 0
#define LED1 1
#define LED2 2
#define LED3 3
#define LED4 4

extern const int MAX_LED;
extern int index_led;
extern int led_buffer[4];

void ex4_init()
{
	ex2_init();

	setTimer(0, 250);
	setTimer(1, 1000);
}

void ex4_run()
{
	if(IsTimeExpired(0)){//LED7SEG
		update7SEG(index_led);
		index_led++;
		if(index_led >= 4){
			index_led = 0;
		}
		setTimer(0, 250);
	}
	if(IsTimeExpired(1)){//DOT
		HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);
		setTimer(1, 1000);
	}
}
