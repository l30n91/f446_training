#include "tasks_types.h"
#include "stm32f4xx.h"




task_t task[TASK_NUM] =  {
													{TASK1_PERIOD,0,PADDING_BIT,&task1},
													{TASK2_PERIOD,0,PADDING_BIT,&task2},
												 };


void task1(void)
{
	GPIOA->ODR ^= 0x00000020;
}

 
 void task2(void)
{
	GPIOA->ODR ^= 0x00000020;
}
