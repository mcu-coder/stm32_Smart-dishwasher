#ifndef	__WaterSensor_H
#define	__WaterSensor_H

#include "stm32f10x.h"                  // Device header
#include "adcx.h"
#include "delay.h"

#define Water_READ_TIMES	10	//定义水位传感器读取次数,读这么多次,然后取平均值

void WaterSensor_Init(void);
u16 WaterSensor_Average_Data(void);

#endif
