#include "stm32F4xx.h"

uint8_t String_Length(uint8_t* string_p)
{
  uint8_t s_length=0;
  while(*(string_p++)!=' ') s_length++;
  return s_length;
}

uint8_t Palyndrome(uint8_t* string_p, uint8_t length)
{
   uint8_t i=0;
   uint8_t pal=0;
   for(i=0;i<length/2;i++)
    {
      if(string_p[i]==string_p[length-1-i])
      pal=1;
    }
   return pal;
}