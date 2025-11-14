/*
 * delay_us.c
 *
 *  Created on: May 3, 2025
 *      Author: caoph
 */

#include "delay_us.h"

static TIM_HandleTypeDef *delay_timer = NULL;

void delay_us_init(TIM_HandleTypeDef *htim) {
    delay_timer = htim;
}

void delay_us(uint16_t us) {
    if (delay_timer == NULL) return;

    __HAL_TIM_SET_COUNTER(delay_timer, 0);
    while (__HAL_TIM_GET_COUNTER(delay_timer) < us);
}
