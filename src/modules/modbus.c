#include "modules/modbus.h"
uint16_t modbus_crc16(const uint8_t *d,size_t n){if(!d)return 0U;uint16_t crc=0xFFFFU;for(size_t i=0;i<n;++i){crc^=d[i];for(uint8_t b=0;b<8U;++b)crc=(crc&1U)?(uint16_t)((crc>>1U)^0xA001U):(uint16_t)(crc>>1U);}return crc;}
modbus_status_t modbus_read_holding_registers(uint8_t s,uint16_t a,uint16_t q,uint16_t *d,size_t n){(void)s;(void)a;(void)q;(void)d;(void)n;/* TODO: RTU state machine, timeout, CRC, exception handling */return MODBUS_ERR_IO;}
