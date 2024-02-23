#include "stm32f4xx.h"
#include <stdbool.h>>
#include "types.h"

extern void MemWrite(Data_t*);




int main(void){
	
	MemWrite(&DataBytesArray);
	while(1);
	
	return 0;
}
