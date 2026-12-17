#include "modules/sensors.h"
static sensor_value_t values[SENSOR_TYPE_COUNT];
void sensors_init(void){for(unsigned i=0;i<(unsigned)SENSOR_TYPE_COUNT;++i){values[i].value=0.0f;values[i].timestamp_ms=0U;values[i].valid=0U;values[i].alarm=0U;}}
void sensors_poll(uint32_t now_ms){(void)now_ms; /* TODO: polling scheduler */}
const sensor_value_t *sensors_get(sensor_type_t t){return ((unsigned)t<(unsigned)SENSOR_TYPE_COUNT)?&values[t]:0;}
