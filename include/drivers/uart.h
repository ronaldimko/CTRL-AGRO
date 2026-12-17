#ifndef CTRL_AGRO_UART_H
#define CTRL_AGRO_UART_H
#include <stdint.h>
#include <stddef.h>
#include "stm32f4xx_hal.h"
HAL_StatusTypeDef uart_send(UART_HandleTypeDef *huart,const uint8_t *data,size_t length,uint32_t timeout_ms);
#endif
