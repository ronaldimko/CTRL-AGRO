#ifndef CTRL_AGRO_RS485_H
#define CTRL_AGRO_RS485_H
#include <stdint.h>
#include <stddef.h>
#include "stm32f4xx_hal.h"
typedef struct { UART_HandleTypeDef *uart; GPIO_TypeDef *de_port; uint16_t de_pin; uint32_t tx_timeout_ms; } rs485_bus_t;
HAL_StatusTypeDef rs485_init(rs485_bus_t *bus);
HAL_StatusTypeDef rs485_transmit(rs485_bus_t *bus,const uint8_t *data,size_t length);
#endif
