#ifndef	__HEATER_H
#define	__HEATER_H

#include "stm32f10x.h"                  // Device header

#define Heater		GPIO_Pin_15
#define Heater_PROT	GPIOB

void Heater_Init(void);
void Heater_ON(void);
void Heater_OFF(void);

#endif
