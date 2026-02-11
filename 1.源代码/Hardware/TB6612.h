#ifndef __TB6612_H
#define __TB6612_H

#include "stm32f10x.h"

#define Fan_INA		    GPIO_Pin_9   //·çÉÈ
#define Fan_INB		    GPIO_Pin_8
#define Fan_PROT        GPIOB

#define Motor_INC		GPIO_Pin_7   //µç»ú
#define Motor_IND		GPIO_Pin_6
#define Motor_PROT      GPIOB

void Motor_Init(void);
void Motor_Direction(u8 dir,u16 dly);
void Motor_STOP(void);
void Fan_Init(void);
void Fan_ON(void);
void Fan_OFF(void);

#endif
