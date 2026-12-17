#include "stm32f4xx_hal.h"
#include "config/system_config.h"
#include "drivers/gpio.h"
#include "modules/sensors.h"
#include "modules/ventilation.h"
#include "modules/alarms.h"
#include "modules/communication.h"
#include "system/watchdog.h"
#include "system/diagnostics.h"
void SystemClock_Config(void);
int main(void) {
 HAL_Init(); SystemClock_Config(); gpio_safe_outputs_init();
 alarms_init(); diagnostics_init(); sensors_init(); ventilation_init(); communication_init(); watchdog_init();
 uint32_t last=HAL_GetTick();
 for (;;) { uint32_t now=HAL_GetTick(); if ((uint32_t)(now-last)>=CTRL_AGRO_MAIN_LOOP_MS) { last=now; sensors_poll(now); ventilation_process(now); communication_process(now); diagnostics_tick(now); watchdog_kick(); } }
}
void SystemClock_Config(void) { /* Reset clock retained until HSE frequency is verified. */ }
