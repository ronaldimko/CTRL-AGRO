#ifndef CTRL_AGRO_VENTILATION_H
#define CTRL_AGRO_VENTILATION_H
#include <stdint.h>
typedef enum { VENT_MODE_SAFE=0,VENT_MODE_AUTO,VENT_MODE_MANUAL,VENT_MODE_FAULT } ventilation_mode_t;
typedef struct { ventilation_mode_t mode; uint8_t requested_stage; uint8_t permitted; } ventilation_state_t;
void ventilation_init(void); void ventilation_process(uint32_t now_ms); const ventilation_state_t *ventilation_get_state(void);
#endif
