#include "modules/ventilation.h"
static ventilation_state_t state;
void ventilation_init(void){state.mode=VENT_MODE_SAFE;state.requested_stage=0U;state.permitted=0U;}
void ventilation_process(uint32_t now_ms){(void)now_ms;if(state.mode==VENT_MODE_SAFE||state.mode==VENT_MODE_FAULT){state.requested_stage=0U;state.permitted=0U;}/* outputs remain inhibited until interlocks exist */}
const ventilation_state_t *ventilation_get_state(void){return &state;}
