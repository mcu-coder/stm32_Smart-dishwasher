#include "watersensor.h"


void WaterSensor_Init(void)
{
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);
	

	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_AIN;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_4;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOA, &GPIO_InitStructure);
}


u16 WaterSensor_ADC_Read(void)
{
	return ADC_GetValue(ADC_Channel_4, ADC_SampleTime_55Cycles5);
}


u16 WaterSensor_Average_Data(void)
{
	u16 temp_val=0;
	u8 t;
	for(t=0;t<Water_READ_TIMES;t++)	
 
	{
		temp_val+=WaterSensor_ADC_Read();	
		Delay_ms(5);
	}
	temp_val/=Water_READ_TIMES;	
    return (u16)temp_val;	
}

