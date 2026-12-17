#include "stm32f4xx_hal.h"
#include "config/system_config.h"
#include "config/board_config.h"
#include "drivers/gpio.h"
#include "modules/sensors.h"
#include "modules/ventilation.h"
#include "modules/alarms.h"
#include "modules/communication.h"
#include "system/watchdog.h"
#include "system/diagnostics.h"

static void SystemClock_Config(void);
static void Error_Handler(void);

int main(void)
{
    HAL_Init();

    /* Keep external outputs in their defined safe state before peripherals start. */
    gpio_safe_outputs_init();
    SystemClock_Config();

    alarms_init();
    diagnostics_init();
    sensors_init();
    ventilation_init();
    communication_init();
    watchdog_init();

    uint32_t last = HAL_GetTick();

    for (;;) {
        const uint32_t now = HAL_GetTick();
        if ((uint32_t)(now - last) >= CTRL_AGRO_MAIN_LOOP_MS) {
            last = now;
            sensors_poll(now);
            ventilation_process(now);
            communication_process(now);
            diagnostics_tick(now);
            watchdog_kick();
        }
    }
}

static void SystemClock_Config(void)
{
    RCC_OscInitTypeDef osc = {0};
    RCC_ClkInitTypeDef clk = {0};

    /* HSE=8 MHz is based on the user's report of the 8000 marking.
       Confirm the oscillator is connected to OSC_IN/OSC_OUT on this PCB. */
    osc.OscillatorType = RCC_OSCILLATORTYPE_HSE;
    osc.HSEState = RCC_HSE_ON;
    osc.PLL.PLLState = RCC_PLL_ON;
    osc.PLL.PLLSource = RCC_PLLSOURCE_HSE;
    osc.PLL.PLLM = 8U;
    osc.PLL.PLLN = 336U;
    osc.PLL.PLLP = RCC_PLLP_DIV2;
    osc.PLL.PLLQ = 7U;

    if (HAL_RCC_OscConfig(&osc) != HAL_OK) {
        Error_Handler();
    }

    clk.ClockType = RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_HCLK |
                    RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2;
    clk.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
    clk.AHBCLKDivider = RCC_SYSCLK_DIV1;
    clk.APB1CLKDivider = RCC_HCLK_DIV4;
    clk.APB2CLKDivider = RCC_HCLK_DIV2;

    if (HAL_RCC_ClockConfig(&clk, FLASH_LATENCY_5) != HAL_OK) {
        Error_Handler();
    }

    SystemCoreClockUpdate();
}

static void Error_Handler(void)
{
    __disable_irq();
    for (;;) {
        /* Fail-stop: do not continue with an unknown clock configuration. */
    }
}
