/*
 * exercise5.c
 *
 *  Created on: Oct 5, 2025
 *      Author: DELL
 */

#include "exercise2.h"
#include "exercise3.h"
#include "exercise5.h"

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

int hour = 15 ,minute = 59 ,second = 50;

void ex5_init()
{
	ex2_init();

	setTimer(0, 250);
	setTimer(1, 1000);
}

void ex5_run()
{
	if(IsTimeExpired(0)){
		update7SEG(index_led);
		index_led++;
		if(index_led >= 4){
			index_led = 0;
		}
		setTimer(0, 250);
	}
	if(IsTimeExpired(1)){
		second++;
		if(second >= 60)
		{
			second = 0;
			minute++;
		}
		if(minute >= 60)
		{
			minute = 0;
			hour++;
		}
		if(hour >= 24)
		{
			hour = 0;
		}
		updateClockBuffer();
		HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);
		setTimer(1, 1000);
	}
}

//void ex5_run()
//{
//	while (1) {
//	second ++;
//	if ( second >= 60) {
//	second = 0;
//	minute ++;
//	}
//	if( minute >= 60) {
//	minute = 0;
//	hour ++;
//	}
//	if( hour >=24) {
//	hour = 0;
//	}
//	updateClockBuffer() ;
//	HAL_Delay(100) ;
//	}
//}

void updateClockBuffer()
{
	led_buffer[0] = (hour / 10) % 10;
	led_buffer[1] = hour % 10;
	led_buffer[2] = (minute / 10) % 10;
	led_buffer[3] = minute % 10;
}
