#include "stm32f4xx.h"
#include <stdbool.h>>

extern void function(void);
extern void function10(void);

int main(void)
{
  
  
	function();
	function10(); 
  
	
	while(1);
	return 0;


}

