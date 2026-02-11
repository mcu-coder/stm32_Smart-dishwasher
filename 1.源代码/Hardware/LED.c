#include "led.h"

void LED_Init(void)
{
	//ø™∆ÙGPIOB ±÷”
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);
	
	//≈‰÷√GPIO
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = LED;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(LED_PROT, &GPIO_InitStructure);
	GPIO_ResetBits(LED_PROT, LED);
	LED_OFF();
}

void LED_ON(void)
{
	GPIO_SetBits(LED_PROT, LED);
}

void LED_OFF(void)
{
	GPIO_ResetBits(LED_PROT, LED);
}
