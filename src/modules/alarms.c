#include "modules/alarms.h"
static uint8_t flags[ALARM_COUNT];
void alarms_init(void){for(unsigned i=0;i<(unsigned)ALARM_COUNT;++i)flags[i]=0U;}
void alarms_set(alarm_code_t c,uint8_t a){if((unsigned)c<(unsigned)ALARM_COUNT&&c!=ALARM_NONE)flags[c]=(a!=0U)?1U:0U;}
uint8_t alarms_is_active(alarm_code_t c){return ((unsigned)c<(unsigned)ALARM_COUNT)?flags[c]:0U;}
