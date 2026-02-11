#ifndef	__LED_H
#define	__LED_H

#include "stm32f10x.h"                  // Device header

#define LED		GPIO_Pin_11
#define LED_PROT	GPIOA

void LED_Init(void);
void LED_ON(void);
void LED_OFF(void);

#endif
