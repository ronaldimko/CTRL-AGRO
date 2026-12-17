#ifndef CTRL_AGRO_BOARD_CONFIG_H
#define CTRL_AGRO_BOARD_CONFIG_H

/* Confirmed from the MCU package marking on the user's board photo. */
#define CTRL_AGRO_MCU_STM32F407VET6 1U
#define CTRL_AGRO_MCU_FLASH_KB 512U
#define CTRL_AGRO_MCU_SRAM_KB 192U
#define CTRL_AGRO_MCU_MAX_CORE_HZ 168000000UL

/* Board: DevEBox STM32_F4VE, PCB revision Ver. 36C.
 * Do not set HSE_VALUE or PLL parameters until the fitted oscillator
 * frequency has been verified for this exact board revision.
 * Pin mapping remains TBD until the board schematic is checked.
 */
#endif
