#include "stm32f4xx.h"
#include <stdbool.h>>



typedef  struct safety_data{
	uint16_t safety_angle:16;
	uint16_t safety_speed:16;
}safety_data_t;