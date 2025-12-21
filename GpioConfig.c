#include "stm32F4xx.h"

void GpioConfig(GPIO_TypeDef*);

void GpioConfig(GPIO_TypeDef* gpio_p)
  {
    gpio_p->BSRR=1;
  
  
  
  
  }