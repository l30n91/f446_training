#include "stm32f4xx.h"
#include "types.h"                   /* here i have the type safety_data_t*/
void function10(void);

extern safety_data_t safety_data_s; /*i'm saying the structure is declared elsewhere, in safety.c it is precisely declared*/






  void function10(void)
{
  int a;	
	a=safety_data_s.safety_angle;
}
