#include "stm32f10x.h"                  // Device header
#include "oled.h"
#include "menu.h"
#include "delay.h"
#include "tb6612.h"
#include "adcx.h"
#include "pwm.h"
#include "watersensor.h"
#include "ds18b20.h"
#include "relay.h"
#include "key.h"
#include "tim2.h"
#include "tim3.h"
#include "usart.h"
#include "flash.h"
#include "led.h"
#include "heater.h"
#include "buzzer.h"
#include "myrtc.h"
#include "iwdg.h"
#include "gizwits_product.h" 


#define FLASH_START_ADDR	0x0801f000	

u8 Menu = 1;	
u8 select = 1;	

u16 Water_level_value;	
u8 Temp_value;	
u8 Dishwashing_time;	
u16 Dishwashing_dynamics;	
u8 Drying_time, Disinfection_time;	

u8 Dishwashing_Flag;		
u8 Dishwashing_time_Flag;	
u8 Drying_time_Flag;	
u8 Disinfection_time_Flag;	

u8 hour,minute,second;	
u8 i;


void Dishwashing_process(void)
{
	switch(Dishwashing_Flag)
	{
		case 1:
			
			Relay_ON(1); 	
			if(Water_level_value < system_data_buff[1])
			{
				Dishwashing_Flag = 2;
				Relay_OFF(1);
			}
			break;
		 
		default:break;
			
	}
			

}


void value_adjust(void)
{
	if(KeyNum == 3)
	{
		switch(select)
		{
			case 1:	
				KeyNum = 0;
				Menu = 4;
				break;
		 
			default:break;
		}
	}
	
	if(KeyNum == 4)
	{
		switch(select)
		{
			case 1:
				KeyNum = 0;
				Menu = 4;
				break;
			case 2:	
				KeyNum = 0;
				Water_level_value -= 100;
				if(Water_level_value >= 4000)
				{
					Water_level_value = 4000;
				}
				break;
		 
			default:break;
		}
	}
}


void Time_adjust(void)
{
	if((KeyNum == 3) && (Menu == 5))
	{
		KeyNum = 0;
		switch(select)
		{
			case 1:
				hour++;
				if(hour > 24)
				{
					hour = 0;
				}
				break;
			case 2:
				minute++;
				if(minute > 60)
				{
					minute = 0;
				}						
				break;
		 
		}

	}
	
	if((KeyNum == 4) && (Menu == 5))
	{
		KeyNum = 0;
		switch(select)
		{
			case 1:
				hour--;
				if(hour > 24)
				{
					hour = 24;
				}
				break;
			case 2:
				minute--;
				if(minute > 60)
				{
					minute = 60;
				}						
				break;
			 
		}

	}
}

int main(void)
{
	OLED_Init();
	PWM_Init(1000 - 1,72 -1);
	ADCX_Init();
	Timer2_Init(9,14398);
	uart2_init(9600);
	 
	IWDG_Init();
	
	GENERAL_TIM_Init();
	userInit();		
	gizwitsInit();	
	

	Water_level_value = FLASH_R(FLASH_START_ADDR);	
	Temp_value = FLASH_R(FLASH_START_ADDR+2);	
	Dishwashing_time = FLASH_R(FLASH_START_ADDR+4);	 
	
	Delay_ms(1000);
	gizwitsSetMode(WIFI_AIRLINK_MODE);
	Delay_ms(1000);
	
	
	while (1)
	{
		MyRTC_ReadTime();	
		IWDG_Init();	
		switch(Menu)
		{
			case 1:
				Menu1();	
				System_data_state();	
				if(KeyNum == 2)
				{
					KeyNum = 0;
					Dishwashing_Flag = 1;	
				}
				Dishwashing_process();	
				break;
			 
			default:break;
		}
		 
	}
}
