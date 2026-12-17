#ifndef CTRL_AGRO_ALARMS_H
#define CTRL_AGRO_ALARMS_H
#include <stdint.h>
typedef enum { ALARM_NONE=0,ALARM_SENSOR_INVALID,ALARM_COMMUNICATION_LOSS,ALARM_CONTROLLER_FAULT,ALARM_COUNT } alarm_code_t;
void alarms_init(void); void alarms_set(alarm_code_t code,uint8_t active); uint8_t alarms_is_active(alarm_code_t code);
#endif
