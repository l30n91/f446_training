#include "stm32f4xx.h"
#include "tasks_types.h"
#include <stdbool.h>>



/*
 Scheduler that launches 2 tasks having two differents periods.
 Systick counter has been programmed in order to count 1 second.
 
 IMPORTANT: 
 
 systick_counter OVERFLOW_THRESHOLD HAS TO BE SET ACCORDING TO THE MINIMUM COMMON MULTIPLE 
 BETWEEN THE TASK PERIODS
 
 EXAMPLE 1:
 #define OVERFLOW_THRESHOLD (4u)
 task[0].period = 1 sec
 task[1].period = 2 sec
 ->it's ok because boths periods are submultiple of the OVERFLOW_THRESHOLD, indeed we
 can set also 2 seconds OVERFLOW_THRESHOLD.
  
 EXAMPLE 2:
 #define OVERFLOW_THRESHOLD (4u)
 task[0].period = 1 sec
 task[1].period = 3 sec
 ->it's NOT OK because 3 it's not a multiple of OVERFLOW_THRESHOLD 
 
 EXAMPLE 3:
 #define OVERFLOW_THRESHOLD (12u)
 task[0].period = 4 sec
 task[1].period = 3 sec
 ->it's OK because OVERFLOW_THRESHOLD is minimum common multiple 
   between task[0].period and task[1].period
 
 
 
 
 
 
 Working Logic:
 
 -> Every time we are into systick routines the systick_seconds 
		comes increased by one, until the OVERFLOW_THRESHOLD.
 -> The tasks counters are initialized to tasks period respectively
    task[0].counter to T1, task1[1].counter to T2.
		
		systick_seconds - task[i].counter :
 -> When the difference between  systick_seconds and task[i].counter is
    zero the rispectively task will be launched.
 -> When the difference between systick seconds and task[i].counter is
    greather then task[i].period means that systick_seconds	overflow
		has occured and OVERFLOW_THRESHOLD has been overcomes:
		  -then task[i].counter will be set again to task[i].period . 
 */


static uint8_t systick_seconds = 0;
static int16_t time_diff;





int main(void)
{
     
   
    function();
	  function10();
	return 0;


}

