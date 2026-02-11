#include "heater.h"

//加热片初始化函数
void Heater_Init(void)
{
	//开启GPIOB时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);
	
	//配置GPIO
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = Heater;//PB15
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(Heater_PROT, &GPIO_InitStructure);
	GPIO_ResetBits(Heater_PROT, Heater);
}

void Heater_ON(void)
{
	GPIO_SetBits(Heater_PROT, Heater);//PB15高电平
}

void Heater_OFF(void)
{
	GPIO_ResetBits(Heater_PROT, Heater);//PB15低电平
}
