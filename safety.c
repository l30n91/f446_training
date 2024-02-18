#include "stm32f4xx.h"
void function(void);

typedef  struct safety_data{
	uint16_t safety_angle:16;
	uint16_t safety_speed:16;
}safety_data_t;



#define SAFETY_DATA_P  ( (safety_data_t*)0x2001c000)

 safety_data_t safety_data_s;
 safety_data_t* safety_data_p;
 int a;

 



extern  void function(void)
{
   int b=0;
   safety_data_p = &safety_data_s;
   safety_data_s.safety_angle=20;
   safety_data_p->safety_angle=20;
   SAFETY_DATA_P->safety_angle=10;
	 b=a;
}
 

