#include "tb6612.h"


void Motor_Init(void)
{
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB | RCC_APB2Periph_AFIO,ENABLE);	

	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_AF_PP;
	GPIO_InitStructure.GPIO_Pin = Motor_INC | Motor_IND;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(Motor_PROT, &GPIO_InitStructure);
}


void Motor_Direction(u8 dir,u16 dly)	
{
	if(dir)	
	{
		    TIM_SetCompare1(TIM4,0);
			TIM_SetCompare2(TIM4,dly);
	}
	else	
	{
		    TIM_SetCompare1(TIM4,dly);
			TIM_SetCompare2(TIM4,0);	
	}
}

void Motor_STOP(void)	
{
	TIM_SetCompare1(TIM4,0);
	TIM_SetCompare2(TIM4,0);
}


void Fan_Init(void)
{
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);	


	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = Fan_INA | Fan_INB;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(Fan_PROT, &GPIO_InitStructure);
}

void Fan_ON(void)
{
	GPIO_SetBits(Fan_PROT,Fan_INA);
	GPIO_ResetBits(Fan_PROT,Fan_INB);
}

void Fan_OFF(void)
{
	GPIO_ResetBits(Fan_PROT,Fan_INA);
	GPIO_ResetBits(Fan_PROT,Fan_INA);
}
