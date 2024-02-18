#include "stm32f4xx.h"

extern int a;
void function10(void);

typedef  struct safety_data{
	uint16_t safety_angle:16;
	uint16_t safety_speed:16;
}safety_data_t;


/* By extern declaration i'm saying that this structure has been declared in another code part
in particulary case it has been declared in safety.c*/
extern safety_data_t safety_data_s;


 

extern void function10(void)
{
  a = safety_data_s.safety_angle;
}
