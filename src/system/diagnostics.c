#include "system/diagnostics.h"
static diagnostics_t diag;
void diagnostics_init(void){diag.uptime_ms=0U;diag.loop_count=0U;diag.fault_count=0U;}
void diagnostics_tick(uint32_t now){diag.uptime_ms=now;++diag.loop_count;}
const diagnostics_t *diagnostics_get(void){return &diag;}
