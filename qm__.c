#include "stm32f4xx.h"
#include "types.h"            /* here i have the type safety_data_t*/




Data_t DataBytesArray[DIM_ARRAY]=
{
  { .Data0 = 'YY' , .Data1 = 'XX', .Data2 = 'ZZ'},
	
  { .Data0 = 'YY' , .Data1 = 'XX', .Data2 = 'ZZ'},
	
  { .Data0 = 'YY' , .Data1 = 'XX', .Data2 = 'ZZ'},
};



void MemWrite(Data_t* p_bytes)
{
  Data_t* p_memory = (Data_t *)(0x2000c000);
	uint16_t num_bytes=sizeof(DataBytesArray);
	
	for(uint8_t i=0; i< num_bytes; i++)
	{
		((uint8_t*)p_memory)[i] = ((uint8_t*)p_bytes)[i];
}
	
  

}

void function()
{;}

	
void function3()
{;}
	