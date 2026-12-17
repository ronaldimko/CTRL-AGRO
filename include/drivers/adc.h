#ifndef CTRL_AGRO_ADC_H
#define CTRL_AGRO_ADC_H
#include <stdint.h>
#include "stm32f4xx_hal.h"
HAL_StatusTypeDef adc_read_raw(ADC_HandleTypeDef *hadc,uint32_t *value);
#endif
