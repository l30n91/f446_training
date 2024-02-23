#include "stm32f4xx.h"
#include <stdbool.h>>


#define DIM_ARRAY 3

typedef struct 
{
	uint16_t Data0:16;
  uint16_t Data1:16;
  uint16_t Data2:16;	
}Data_t;


extern Data_t DataBytesArray[DIM_ARRAY];

