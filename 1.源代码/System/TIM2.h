#ifndef __TIM2_H__
#define __TIM2_H__

#include "stm32f10x.h"                  // Device header
#include "menu.h"
#include "key.h"
#include "relay.h"
#include "ds18b20.h"
#include "buzzer.h"
#include "buzzer.h"
#include "gizwits_product.h" 

extern u8 Menu;	//显示的页面
extern u16 ds18b20_time;
extern u8 Dishwashing_Flag;	//洗碗运行标志位
extern u8 Dishwashing_time_Flag;	//记录洗碗运行时间
extern u8 Drying_time_Flag;	//记录烘干运行时间
extern u8 Disinfection_time_Flag;	//记录消毒运行时间

void Timer2_Init(u16 Prescaler, u16 Period);

#endif
