#ifndef CTRL_AGRO_SENSORS_H
#define CTRL_AGRO_SENSORS_H
#include <stdint.h>
typedef enum { SENSOR_NH3,SENSOR_H2S,SENSOR_CO2,SENSOR_O2,SENSOR_CH4,SENSOR_TEMPERATURE,SENSOR_HUMIDITY,SENSOR_AIR_SPEED,SENSOR_PM25,SENSOR_PM10,SENSOR_TYPE_COUNT } sensor_type_t;
typedef struct { float value; uint32_t timestamp_ms; uint8_t valid; uint8_t alarm; } sensor_value_t;
void sensors_init(void); void sensors_poll(uint32_t now_ms); const sensor_value_t *sensors_get(sensor_type_t type);
#endif
