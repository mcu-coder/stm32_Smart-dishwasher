#ifndef	__DS18B20_H
#define	__DS18B20_H

#include "stm32f10x.h"                  // Device header
#include "delay.h"
#include "tim2.h"

#define DS18B20 		GPIO_Pin_8
#define DS18B20_PROT 	GPIOA

#define DS18B20_High 	GPIO_SetBits(DS18B20_PROT,DS18B20)
#define DS18B20_Low 	GPIO_ResetBits(DS18B20_PROT,DS18B20)

extern u16 DS18B20_750ms_Flag;

void DS18B20_Init(void);
u8 DS18B20_Write_Reset(void);
float DS18B20_Read_Temp(void);

#endif
