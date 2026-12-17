#ifndef CTRL_AGRO_MODBUS_H
#define CTRL_AGRO_MODBUS_H
#include <stdint.h>
#include <stddef.h>
typedef enum { MODBUS_OK=0,MODBUS_ERR_ARGUMENT,MODBUS_ERR_TIMEOUT,MODBUS_ERR_CRC,MODBUS_ERR_EXCEPTION,MODBUS_ERR_IO } modbus_status_t;
uint16_t modbus_crc16(const uint8_t *data,size_t length);
modbus_status_t modbus_read_holding_registers(uint8_t slave,uint16_t start,uint16_t quantity,uint16_t *dst,size_t dst_count);
#endif
