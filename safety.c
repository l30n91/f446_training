#include "stm32f4xx.h"
#include "types.h"
#define ANG_VAL (0)
void function(void);



/*struct initialization*/
 safety_data_t 	safety_data_s;
				
 #define SAFETY_DATA_P  ((safety_data_t*)0x2001c000)
 static safety_data_t*  safety_data_p;

  void function(void)
{
   safety_data_p = &safety_data_s;
   uint16_t* safety_data_p2 = (uint16_t*)&safety_data_s;
	 safety_data_s.safety_angle=20;
   safety_data_p->safety_angle=20;
   SAFETY_DATA_P->safety_angle=20;
	 *((uint16_t *)safety_data_p)=10;
	 safety_data_p2[ANG_VAL]=20;
}
 

