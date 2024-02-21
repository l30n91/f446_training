#include "stm32f4xx.h"
#define ANG_VAL (0)
void function(void);

typedef  struct safety_data{
	uint16_t safety_angle:16;
	uint16_t safety_speed:16;
}safety_data_t;

void (*function_p)(void) =  &function;


#define SAFETY_DATA_P  ((safety_data_t*)0x2001c000)
 
 safety_data_t 	safety_data_s;
 safety_data_t* safety_data_p;
 int a;
 
 



extern  void function(void)
{
   int b=0;
   safety_data_p = &safety_data_s;
   uint16_t* safety_data_p2 =(uint16_t*)&safety_data_s;
	 safety_data_s.safety_angle=20;
   safety_data_p->safety_angle=20;
   SAFETY_DATA_P->safety_angle=20;
	 *((uint16_t *)safety_data_p)=20;
	 safety_data_p2[ANG_VAL]=20;
	 b=a;
}
 

