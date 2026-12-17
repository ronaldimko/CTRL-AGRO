#include "drivers/uart.h"
HAL_StatusTypeDef uart_send(UART_HandleTypeDef *h,const uint8_t *d,size_t n,uint32_t t) { if(!h||!d||n==0U||n>65535U)return HAL_ERROR; return HAL_UART_Transmit(h,(uint8_t*)d,(uint16_t)n,t); }
