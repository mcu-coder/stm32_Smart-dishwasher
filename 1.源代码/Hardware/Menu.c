#include "menu.h"

float Temp;

float system_data_buff[3];



void Menu1(void)
{
	
	OLED_ShowString(1,1,"Time:"); 
	
	
	OLED_ShowChinese(2,1,0); 
	OLED_ShowChinese(2,2,1); 
	OLED_ShowChinese(2,3,2); 
	OLED_ShowChinese(2,4,3); 
	OLED_ShowChar(2,9,':');
	
	
	OLED_ShowChinese(3,1,4); 
	OLED_ShowChinese(3,2,5); 
	OLED_ShowChinese(3,3,6); 
	OLED_ShowChinese(3,4,7); 
	OLED_ShowChar(3,9,':');

	
	OLED_ShowChinese(4,1,8); 
	OLED_ShowChinese(4,2,9); 
	OLED_ShowChinese(4,3,6); 
	OLED_ShowChinese(4,4,7); 
	OLED_ShowChar(4,9,':');
		
	
	OLED_ShowNum(1,7,MyRTC_Time[3],2);
	OLED_ShowChar(1,9,':');
	OLED_ShowNum(1,10,MyRTC_Time[4],2);
	OLED_ShowChar(1,12,':');
	OLED_ShowNum(1,13,MyRTC_Time[5],2);

	
	switch((u16)system_data_buff[0])
	{
		case 0:
			OLED_ShowChinese(2,6,28);
			OLED_ShowChinese(2,7,29);
			break;
		case 1:
			OLED_ShowChinese(2,6,14);
			OLED_ShowChinese(2,7,15);
			break;
		case 2:
			OLED_ShowChinese(2,6,14);
			OLED_ShowChinese(2,7,24);
			break;
		case 3:
			OLED_ShowChinese(2,6,0);
			OLED_ShowChinese(2,7,1);
			break;
		case 4:
			OLED_ShowChinese(2,6,25);
			OLED_ShowChinese(2,7,15);
			break;
		case 5:
			OLED_ShowChinese(2,6,20);
			OLED_ShowChinese(2,7,21);
			break;
		case 6:
			OLED_ShowChinese(2,6,22);
			OLED_ShowChinese(2,7,23);	
			break;	
		case 7:
			OLED_ShowChinese(2,6,30);
			OLED_ShowChinese(2,7,31);			
			break;			
		default: break;	
	}
	
	OLED_ShowNum(3, 11,system_data_buff[1], 4);	
	
	
	OLED_ShowNum(4, 11,system_data_buff[2], 2);
	OLED_ShowChar(4,13,'.');
	OLED_ShowNum(4, 14,(u16)(system_data_buff[2] *10) %10, 1);
	OLED_ShowChar(4,15,'C');

}

void Menu2(void)
{
	
	OLED_ShowChinese(1,2,10); 
	OLED_ShowChinese(1,3,11); 
	OLED_ShowChinese(1,4,12); 
	OLED_ShowChinese(1,5,13); 
	OLED_ShowChar(1,11,':');
	OLED_ShowString(1,13,"XXX");	
	
	
	OLED_ShowChinese(2,2,14); 
	OLED_ShowChinese(2,3,15); 
	OLED_ShowChinese(2,4,15); 
	OLED_ShowChinese(2,5,5); 	
	OLED_ShowChar(2,11,':');
	
	
	OLED_ShowChinese(3,2,15); 
	OLED_ShowChinese(3,3,8); 
	OLED_ShowChinese(3,4,16); 
	OLED_ShowChinese(3,5,17);	
	OLED_ShowChar(3,11,':');
	
	
	OLED_ShowChinese(4,2,0);	
	OLED_ShowChinese(4,3,1);	
	OLED_ShowChinese(4,4,12); 	
	OLED_ShowChinese(4,5,13); 	
	OLED_ShowChar(4,11,':');	
}

void Menu3(void)
{
	
	OLED_ShowChinese(1,2,0); 	
	OLED_ShowChinese(1,3,1); 	
	OLED_ShowChinese(1,4,12);	
	OLED_ShowChinese(1,5,13); 	
	OLED_ShowChar(1,11,':');

	
	
	OLED_ShowChinese(2,2,0); 	
	OLED_ShowChinese(2,3,1); 	
	OLED_ShowChinese(2,4,18); 	
	OLED_ShowChinese(2,5,19); 	
	OLED_ShowChar(2,11,':');
	
	
	OLED_ShowChinese(3,2,20); 
	OLED_ShowChinese(3,3,21); 
	OLED_ShowChinese(3,4,12); 
	OLED_ShowChinese(3,5,13); 
	OLED_ShowChar(3,11,':');
		
	//Ïû¶¾Ê±¼ä£º
	OLED_ShowChinese(4,2,22); 
	OLED_ShowChinese(4,3,23); 
	OLED_ShowChinese(4,4,12); 
	OLED_ShowChinese(4,5,13); 	
	OLED_ShowChar(4,11,':');
}

void Data_Menu1(void)
{
	
	OLED_ShowNum(2,12,Water_level_value,4);
	
	
	OLED_ShowNum(3,14,Temp_value,2);
	
	
	OLED_ShowNum(4,14,Dishwashing_time,2);

}
	
void Data_Menu2(void)
{
	
	OLED_ShowNum(1,14,Dishwashing_time,2);

	
	OLED_ShowNum(2,13,Dishwashing_dynamics,3);
	
	
	OLED_ShowNum(3,14,Drying_time,2);
	
	
	OLED_ShowNum(4,14,Disinfection_time,2);

}	
	
void Menu_Time(void)
{
	
	OLED_ShowChinese(1,3,10); 
	OLED_ShowChinese(1,4,11); 
	OLED_ShowChinese(1,5,12); 
	OLED_ShowChinese(1,6,13); 
	OLED_ShowChar(1,13,':');

	OLED_ShowNum(3,5,hour,2);
	OLED_ShowChar(3,7,':');
	OLED_ShowNum(3,8,minute,2);
	OLED_ShowChar(3,10,':');
	OLED_ShowNum(3,11,second,2);
}


void System_data_state(void)
{
	Temp = DS18B20_Read_Temp();
	if(Temp > 0)
	{
		system_data_buff[2] = Temp;
	}
	system_data_buff[1] = WaterSensor_Average_Data();
	system_data_buff[0] = Dishwashing_Flag;
}
	
void OLED_Option(u8 num)
{
	switch(num)
	{
		case 1:	
			OLED_ShowChar(2,1,' ');
			OLED_ShowChar(3,1,' ');
			OLED_ShowChar(4,1,' ');
			OLED_ShowChar(1,1,'>');
			break;
		case 2:	
			OLED_ShowChar(1,1,' ');
			OLED_ShowChar(3,1,' ');
			OLED_ShowChar(4,1,' ');
			OLED_ShowChar(2,1,'>');
			break;
		case 3:	
			OLED_ShowChar(1,1,' ');
			OLED_ShowChar(2,1,' ');
			OLED_ShowChar(4,1,' ');
			OLED_ShowChar(3,1,'>');
			break;
		case 4:	
			OLED_ShowChar(1,1,' ');
			OLED_ShowChar(2,1,' ');
			OLED_ShowChar(3,1,' ');
			OLED_ShowChar(4,1,'>');
			break;
		default: break;
	}
}

void OLED_Time_Option(u8 num)
{
	switch(num)
	{
		case 1:	

			OLED_ShowChar(2,6,'v');
			OLED_ShowChar(2,9,' ');
			OLED_ShowChar(2,12,' ');
			break;
		case 2:	
			OLED_ShowChar(2,6,' ');
			OLED_ShowChar(2,9,'v');
			OLED_ShowChar(2,12,' ');
			break;
		case 3:	
			OLED_ShowChar(2,6,' ');
			OLED_ShowChar(2,9,' ');
			OLED_ShowChar(2,12,'v');
			break;
		default: break;
	}
}
