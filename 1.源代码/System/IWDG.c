#include "iwdg.h"

void IWDG_Init(void)
{
	
	if(RCC_GetFlagStatus(RCC_FLAG_IWDGRST) != RESET)	
	{
		
		printf("IWDG RST ...\r\n");
		
		RCC_ClearFlag();
	}
	else
	{
		
		printf("Normal RST ...\r\n");
	}
	
	RCC_LSICmd(ENABLE);
	
	while(RCC_GetFlagStatus(RCC_FLAG_LSIRDY) == RESET);

	IWDG_WriteAccessCmd(IWDG_WriteAccess_Enable);
	
	IWDG_SetPrescaler(IWDG_Prescaler_64);
	IWDG_SetReload(6250);	
	
	IWDG_ReloadCounter();    
	
	
	IWDG_Enable();
}



