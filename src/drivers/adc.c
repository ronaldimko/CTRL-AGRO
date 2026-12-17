#include "drivers/adc.h"
HAL_StatusTypeDef adc_read_raw(ADC_HandleTypeDef *h,uint32_t *v) { if(!h||!v)return HAL_ERROR; if(HAL_ADC_Start(h)!=HAL_OK)return HAL_ERROR; if(HAL_ADC_PollForConversion(h,10U)!=HAL_OK){(void)HAL_ADC_Stop(h);return HAL_TIMEOUT;} *v=HAL_ADC_GetValue(h); return HAL_ADC_Stop(h); }
