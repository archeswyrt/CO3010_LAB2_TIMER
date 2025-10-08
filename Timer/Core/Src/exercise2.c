/*
 * exercise2.c
 *
 *  Created on: Oct 3, 2025
 *      Author: DELL
 */

#include "exercise1.h"
#include "exercise2.h"

#define LED_ON 0
#define LED_OFF 1

#define ENABLE_SEG 0
#define DISABLE_SEG 1

#define INIT 0
#define LED1 1
#define LED2 2
#define LED3 3
#define LED4 4

void ex2_init()
{
	HAL_GPIO_TogglePin(SEG_0_GPIO_Port, SEG_0_Pin);
	HAL_GPIO_TogglePin(SEG_1_GPIO_Port, SEG_1_Pin);
	HAL_GPIO_TogglePin(SEG_2_GPIO_Port, SEG_2_Pin);
	HAL_GPIO_TogglePin(SEG_3_GPIO_Port, SEG_3_Pin);
	HAL_GPIO_TogglePin(SEG_4_GPIO_Port, SEG_4_Pin);
	HAL_GPIO_TogglePin(SEG_5_GPIO_Port, SEG_5_Pin);
	HAL_GPIO_TogglePin(SEG_6_GPIO_Port, SEG_6_Pin);
	HAL_GPIO_TogglePin(EN_0_GPIO_Port, EN_0_Pin);
	HAL_GPIO_TogglePin(EN_1_GPIO_Port, EN_1_Pin);
	HAL_GPIO_TogglePin(EN_2_GPIO_Port, EN_2_Pin);
	HAL_GPIO_TogglePin(EN_3_GPIO_Port, EN_3_Pin);
	HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);

	setTimer(1, 1000);//DOT
}

void ex2_run()
{
	static int status2 = INIT;
	switch(status2){
		case INIT:
			if(1){
				status2 = LED1;
				setTimer(0, 500);
			}
			break;
		case LED1:
			display7SEG(1);
			enable_SEG(0);
			if(IsTimeExpired(0)){
				status2 = LED2;
				setTimer(0, 500);
			}
			break;
		case LED2:
			display7SEG(2);
			enable_SEG(1);
			if(IsTimeExpired(0)){
				status2 = LED3;
				setTimer(0, 500);
			}
			break;
		case LED3:
			display7SEG(3);
			enable_SEG(2);
			if(IsTimeExpired(0)){
				status2 = LED4;
				setTimer(0, 500);
			}
			break;
		case LED4:
			display7SEG(0);
			enable_SEG(3);
			if(IsTimeExpired(0)){
				status2 = LED1;
				setTimer(0, 500);
			}
			break;
		default:
			break;
	}
	if(IsTimeExpired(1)){
		HAL_GPIO_TogglePin(DOT_GPIO_Port, DOT_Pin);
		setTimer(1, 1000);
	}
}

