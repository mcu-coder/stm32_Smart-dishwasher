#ifndef __MENU_H
#define __MENU_H

#include "stm32f10x.h"                  // Device header
#include "oled.h"
#include "watersensor.h"
#include "ds18b20.h"
#include "myrtc.h"
#include "tim2.h"

extern float Temp;
extern float system_data_buff[3];

extern u8 hour;
extern u8 minute;
extern u8 second;

extern u16 Water_level_value;
extern u8 Temp_value;
extern u8 Dishwashing_time;
extern u16 Dishwashing_dynamics;
extern u8 Drying_time;
extern u8 Disinfection_time;

void Menu1(void);
void Menu2(void);
void Menu3(void);
void Data_Menu1(void);
void Data_Menu2(void);
void Menu_Time(void);
void System_data_state(void);
void OLED_Option(u8 num);
void OLED_Time_Option(u8 num);
#endif
