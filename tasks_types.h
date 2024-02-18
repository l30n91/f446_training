#include "stdint.h"

#define OVERFLOW_THRESHOLD (4u)
#define TASK1_PERIOD (1u)
#define TASK2_PERIOD (2u)
#define TASK_NUM     (2u)
#define PADDING_BIT  (0u)

extern void task1(void);
extern void task2(void);

typedef struct 
{
	uint8_t task_period:8; 
	uint8_t task_counter:8;
	uint16_t padding:16;
	void(*task_ptr)(void);
}task_t;

extern task_t task[TASK_NUM];








