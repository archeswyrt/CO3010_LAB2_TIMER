/*
 * exercise3.c
 *
 *  Created on: Oct 3, 2025
 *      Author: DELL
 */

#include "exercise1.h"
#include "exercise2.h"
#include "exercise3.h"

#define LED_ON 0
#define LED_OFF 1

#define ENABLE_SEG 0
#define DISABLE_SEG 1

#define INIT 0
#define LED1 1
#define LED2 2
#define LED3 3
#define LED4 4

const int MAX_LED = 4;
int index_led = 0;
int led_buffer [4] = {1 , 2 , 3 , 4};

void ex3_init()
{
	ex2_init();

	setTimer(0, 500);//LED7SEG
	setTimer(1, 1000);//DOT
}

void ex3_run()
{
	if(IsTimeExpired(0)){
		update7SEG(index_led);
		index_led++;
		if(index_led >= 4){
			index_led = 0;
		}
		setTimer(0, 500);
	}
	if(IsTimeExpired(1)){
		HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);
		setTimer(1, 1000);
	}
}

void update7SEG(int index)
{
	switch(index){
		case 0:
			display7SEG(led_buffer[0]);
			enable_SEG(0);
			break;
		case 1:
			display7SEG(led_buffer[1]);
			enable_SEG(1);
			break;
		case 2:
			display7SEG(led_buffer[2]);
			enable_SEG(2);
			break;
		case 3:
			display7SEG(led_buffer[3]);
			enable_SEG(3);
			break;
		default:
			break;
	}
}
