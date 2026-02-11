#include "flash.h"



void FLASH_W(u32 add,u16 dat,u16 dat2,u16 dat3,u16 dat4,u16 dat5,u16 dat6)	
{ 

	 FLASH_Unlock();  
     FLASH_ClearFlag(FLASH_FLAG_BSY|FLASH_FLAG_EOP|FLASH_FLAG_PGERR|FLASH_FLAG_WRPRTERR);
     FLASH_ErasePage(add);     
     FLASH_ProgramHalfWord(add,dat); 
	 FLASH_ProgramHalfWord(add+2,dat2); 
	 FLASH_ProgramHalfWord(add+2+2,dat3); 
	 FLASH_ProgramHalfWord(add+2+2+2,dat4); 
	 FLASH_ProgramHalfWord(add+2+2+2+2,dat5); 
	 FLASH_ProgramHalfWord(add+2+2+2+2+2,dat6); 
     FLASH_ClearFlag(FLASH_FLAG_BSY|FLASH_FLAG_EOP|FLASH_FLAG_PGERR|FLASH_FLAG_WRPRTERR);
     FLASH_Lock();   
}


u16 FLASH_R(u32 add)	 
{
	u16 a;
    a = *(u16*)(add);
return a;
}

