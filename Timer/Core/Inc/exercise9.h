/*
 * exercise9.h
 *
 *  Created on: Oct 7, 2025
 *      Author: DELL
 */

#ifndef INC_EXERCISE9_H_
#define INC_EXERCISE9_H_

#include "main.h"
#include "software_timer.h"

void ex9_init();
void ex9_run();

void updateLEDMatrix(int index);
void displayRow(uint8_t buffer_data);
void enableRow(int index);

#endif /* INC_EXERCISE9_H_ */
