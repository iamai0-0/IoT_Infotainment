/*
 * delay_us.h
 *
 *  Created on: May 3, 2025
 *      Author: caoph
 */

#ifndef INC_DELAY_US_H_
#define INC_DELAY_US_H_

#include "main.h"

void delay_us(uint16_t us);
void delay_us_init(TIM_HandleTypeDef *htim);

#endif /* INC_DELAY_US_H_ */
