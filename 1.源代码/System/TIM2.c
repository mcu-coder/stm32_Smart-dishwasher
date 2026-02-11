#include "tim2.h"                  // Device header

u16 time;
u16 ds18b20_time;
u8 Dishwashing_suspend;	
u8 suspend_or_cancel_Flag;	

void Timer2_Init(u16 Prescaler, u16 Period)	//0-65535
{
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM2, ENABLE);
	
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
	TIM_TimeBaseInitStructure.TIM_ClockDivision = TIM_CKD_DIV1;
	TIM_TimeBaseInitStructure.TIM_CounterMode = TIM_CounterMode_Up;
	TIM_TimeBaseInitStructure.TIM_Period = Period;
	TIM_TimeBaseInitStructure.TIM_Prescaler = Prescaler;
	TIM_TimeBaseInitStructure.TIM_RepetitionCounter = 0;
	
	TIM_TimeBaseInit(TIM2, &TIM_TimeBaseInitStructure);
	
	TIM_ITConfig(TIM2, TIM_IT_Update, ENABLE);
	
	
	NVIC_InitTypeDef NVIC_InitStructure;
	NVIC_InitStructure.NVIC_IRQChannel = TIM2_IRQn;
	NVIC_InitStructure.NVIC_IRQChannelCmd = ENABLE;
	NVIC_InitStructure.NVIC_IRQChannelPreemptionPriority = 1;
	NVIC_InitStructure.NVIC_IRQChannelSubPriority = 2;
	NVIC_Init(&NVIC_InitStructure);
	
	TIM_Cmd(TIM2, ENABLE);
}

void TIM2_IRQHandler(void)	
{
	if (TIM_GetITStatus(TIM2, TIM_IT_Update) != RESET ) 
	{
		Key_scan();	
		
		if((DS18B20_750ms_Flag == 1) && (Menu == 1))
		{
			ds18b20_time += 2;
		}
		
		if((KeyNum == 1) && (Dishwashing_Flag == 0) && (Menu == 1))
		{
			KeyNum = 0;
			Menu = 2;
		}
		
		
		if((Dishwashing_Flag != 0) && (KeyNum == 2) && (Dishwashing_Flag != 7) )	
		{
			KeyNum = 0;
			Dishwashing_suspend = Dishwashing_Flag;
			Dishwashing_Flag = 7;
		}
		else if((Dishwashing_Flag == 7) && (KeyNum == 2))	
		{
			KeyNum = 0;
			Dishwashing_Flag = Dishwashing_suspend;	
			
		}
		
		if((Dishwashing_Flag) && (KeyNum == 1))	
		{
			KeyNum = 0;
			Dishwashing_Flag = 8;	
		}
			
		
		switch(Dishwashing_Flag)
		{
			case 3:	
				time++;
				if(time >= 500)
				{
					time = 0;
					Dishwashing_time_Flag++;			
				}
				break;
			case 5:	
				time++;
				if(time >= 500)
				{
					time = 0;
					Drying_time_Flag++;			
				}
				break;
			case 6:	
				time++;
				if(time >= 500)
				{
					time = 0;
					Disinfection_time_Flag++;			
				}
				break;						
		}
		
		
		if((KeyNum == 44) && (Menu == 1)) 
		{
			KeyNum = 0;
			gizwitsSetMode(2);
			Buzzer_ON();
			Delay_ms(300);
			Buzzer_OFF();

		}
		TIM_ClearITPendingBit(TIM2, TIM_IT_Update);		
		
		
	}


	
	
}

