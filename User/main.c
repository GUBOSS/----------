#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "AD.h"

int main(void)
{
	/*模块初始化*/
	OLED_Init();				//OLED初始化
	AD_Init();					//AD初始化
	Audio_ADC_Init();
	
	/*显示静态字符串*/
	OLED_ShowString(1, 1, "0:");
	OLED_ShowString(1, 8, "1:");
	OLED_ShowString(2, 1, "2:");
	OLED_ShowString(2, 8, "3:");
	OLED_ShowString(3, 1, "4:");
	OLED_ShowString(4, 1, "0:");


	while (1)
	{
		OLED_ShowNum(1, 3, AD_Value[0]/100, 2);		//显示转换结果第0个数据
		OLED_ShowNum(1, 10, AD_Value[1], 4);		//显示转换结果第1个数据
		OLED_ShowNum(2, 3, AD_Value[2], 4);		//显示转换结果第2个数据
		OLED_ShowNum(2, 10, AD_Value[3], 4);		//显示转换结果第3个数据
		OLED_ShowNum(3, 3, AD_Value[4], 4);		//显示转换结果第4个数据


		Delay_ms(100);							//延时100ms，手动增加一些转换的间隔时间
	}
}
