#ifndef CTRL_AGRO_DIAGNOSTICS_H
#define CTRL_AGRO_DIAGNOSTICS_H
#include <stdint.h>
typedef struct { uint32_t uptime_ms; uint32_t loop_count; uint32_t fault_count; } diagnostics_t;
void diagnostics_init(void); void diagnostics_tick(uint32_t now_ms); const diagnostics_t *diagnostics_get(void);
#endif
