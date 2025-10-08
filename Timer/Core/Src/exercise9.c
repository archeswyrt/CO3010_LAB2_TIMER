/*
 * exercise9.c
 *
 *  Created on: Oct 7, 2025
 *      Author: DELL
 */

#include "exercise9.h"

#define ENABLE_LED RESET
#define UNABLE_LED SET

const int MAX_LED_MATRIX = 8;
int index_led_matrix = 0;
uint8_t matrix_buffer[8] =
{//chữ A đổi theo bit
		0b00011000,
		0b00111100,
		0b01100110,
		0b01100110,
		0b01111110,
		0b01111110,
		0b01100110,
		0b01100110
};

void ex9_init()
{
	HAL_GPIO_TogglePin(ENM0_GPIO_Port, ENM0_Pin);
	HAL_GPIO_TogglePin(ENM1_GPIO_Port, ENM1_Pin);
	HAL_GPIO_TogglePin(ENM2_GPIO_Port, ENM2_Pin);
	HAL_GPIO_TogglePin(ENM3_GPIO_Port, ENM3_Pin);
	HAL_GPIO_TogglePin(ENM4_GPIO_Port, ENM4_Pin);
	HAL_GPIO_TogglePin(ENM5_GPIO_Port, ENM5_Pin);
	HAL_GPIO_TogglePin(ENM6_GPIO_Port, ENM6_Pin);
	HAL_GPIO_TogglePin(ENM7_GPIO_Port, ENM7_Pin);

	HAL_GPIO_TogglePin(ROW0_GPIO_Port, ROW0_Pin);
	HAL_GPIO_TogglePin(ROW1_GPIO_Port, ROW1_Pin);
	HAL_GPIO_TogglePin(ROW2_GPIO_Port, ROW2_Pin);
	HAL_GPIO_TogglePin(ROW3_GPIO_Port, ROW3_Pin);
	HAL_GPIO_TogglePin(ROW4_GPIO_Port, ROW4_Pin);
	HAL_GPIO_TogglePin(ROW5_GPIO_Port, ROW5_Pin);
	HAL_GPIO_TogglePin(ROW6_GPIO_Port, ROW6_Pin);
	HAL_GPIO_TogglePin(ROW7_GPIO_Port, ROW7_Pin);

	setTimer(0, 100); //Time matrix
}

void ex9_run()
{
	if (IsTimeExpired(0))
	{
		updateLEDMatrix(index_led_matrix);

		index_led_matrix++;
		if(index_led_matrix >= 8)
		{
			index_led_matrix = 0;
		}

		setTimer(0, 25);
	}
}

void updateLEDMatrix(int index)
{
	switch(index){
		case 0:
			enableRow(0);
			displayRow(matrix_buffer[0]);
			break;
		case 1:
			enableRow(1);
			displayRow(matrix_buffer[1]);
			break;
		case 2:
			enableRow(2);
			displayRow(matrix_buffer[2]);
			break;
		case 3:
			enableRow(3);
			displayRow(matrix_buffer[3]);
			break;
		case 4:
			enableRow(4);
			displayRow(matrix_buffer[4]);
			break;
		case 5:
			enableRow(5);
			displayRow(matrix_buffer[5]);
			break;
		case 6:
			enableRow(6);
			displayRow(matrix_buffer[6]);
			break;
		case 7:
			enableRow(7);
			displayRow(matrix_buffer[7]);
			break;
		default:
			break;
	}
}


void displayRow(uint8_t buffer_data)
{
	   uint8_t temp;
	   GPIO_PinState state;
	   for(int i = 0; i < 8; ++i)
	   {
	        temp = buffer_data & 0b10000000; //lấy bit cao nhất

	        if(temp == 0b10000000){
	        	state = ENABLE_LED;
	        }
	        else{
	            state = UNABLE_LED;
	        }
	        switch(i)
	        {
	            case 0:
	                HAL_GPIO_WritePin(ENM0_GPIO_Port, ENM0_Pin, state);
	                break;
	            case 1:
	                HAL_GPIO_WritePin(ENM1_GPIO_Port, ENM1_Pin, state);
	                break;
	            case 2:
	                HAL_GPIO_WritePin(ENM2_GPIO_Port, ENM2_Pin, state);
	                break;
	            case 3:
	                HAL_GPIO_WritePin(ENM3_GPIO_Port, ENM3_Pin, state);
	                break;
	            case 4:
	                HAL_GPIO_WritePin(ENM4_GPIO_Port, ENM4_Pin, state);
	                break;
	            case 5:
	                HAL_GPIO_WritePin(ENM5_GPIO_Port, ENM5_Pin, state);
	                break;
	            case 6:
	                HAL_GPIO_WritePin(ENM6_GPIO_Port, ENM6_Pin, state);
	                break;
	            case 7:
	                HAL_GPIO_WritePin(ENM7_GPIO_Port, ENM7_Pin, state);
	                break;
	            default:
	                break;
	        }

	        buffer_data = buffer_data << 1; //Dịch trái
	   }
}

void enableRow(int index)
{
	switch(index){//đẩy hàng
		case 0:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, RESET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 1:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, RESET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 2:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, RESET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 3:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, RESET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 4:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, RESET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 5:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, RESET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 6:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, RESET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, SET);
			break;
		case 7:
			HAL_GPIO_WritePin(ROW0_GPIO_Port, ROW0_Pin, SET);
			HAL_GPIO_WritePin(ROW1_GPIO_Port, ROW1_Pin, SET);
			HAL_GPIO_WritePin(ROW2_GPIO_Port, ROW2_Pin, SET);
			HAL_GPIO_WritePin(ROW3_GPIO_Port, ROW3_Pin, SET);
			HAL_GPIO_WritePin(ROW4_GPIO_Port, ROW4_Pin, SET);
			HAL_GPIO_WritePin(ROW5_GPIO_Port, ROW5_Pin, SET);
			HAL_GPIO_WritePin(ROW6_GPIO_Port, ROW6_Pin, SET);
			HAL_GPIO_WritePin(ROW7_GPIO_Port, ROW7_Pin, RESET);
			break;
		default:
			break;
	}
}

