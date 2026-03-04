/* p6_3.c UART on USART2 Receive at 115200 Baud
 *
 * Receive key strokes from terminal emulator (Tera Term) of the
 * host PC to the UART on USART2 of the Nucleo-F030R8 board and
 * use the key value to blink the LED.
 * Same program as p4_2 but is interrupt driven.
 * 
 * By default, the clock is running at 8 MHz.
 * The UART is configured for 115200 Baud.
 * PA3 - USART2 RX (AF1)
 *
 * This program was tested with Keil uVision v5.23 with DFP v2.0.0
 */
#include "stm32F4xx.h"






typedef union
{
  uint8_t  CanDataArray[8];
  struct {
    uint8_t data0;
    uint8_t data1;
    uint8_t data2;
    uint8_t data3;
    uint8_t data4;
    uint8_t data5;
    uint8_t data6;
    uint8_t data7;
  }CanDataStruct;
}CanData_t;

void InitCanStruct(void);
void bitRevFunc(uint8_t);



CanData_t CanFrame;

int main (void) {
    
	  
	   InitCanStruct();
	   bitRevFunc(0);
    
    
   
     
     
      while(1) { }

}

void InitCanStruct(void){

    CanFrame.CanDataStruct.data0=0b10100011;
    CanFrame.CanDataStruct.data1=0b10100011;
    CanFrame.CanDataStruct.data2=0b10100011;
    CanFrame.CanDataStruct.data3=0b10100011;
    CanFrame.CanDataStruct.data4=0b10100011;
    CanFrame.CanDataStruct.data5=0b10100011;
    CanFrame.CanDataStruct.data6=0b10100011;
    CanFrame.CanDataStruct.data7=0b10100011;
}

 uint8_t tmp_var;
void bitRevFunc(uint8_t frameIndex)
{
  uint8_t* CanData_pointer = (uint8_t*)(&CanFrame.CanDataStruct.data0);
 
  tmp_var |= (((CanData_pointer[frameIndex] >>7)& 0x01)<<0);
  tmp_var |= (((CanData_pointer[frameIndex] >>6)& 0x01)<<1);
  tmp_var |= (((CanData_pointer[frameIndex] >>5)& 0x01)<<2);
  tmp_var |= (((CanData_pointer[frameIndex] >>4)& 0x01)<<3);
  
	tmp_var |= (((CanData_pointer[frameIndex] <<7)& 0x80)>>0);
  tmp_var |= (((CanData_pointer[frameIndex] <<6)& 0x80)>>1);
  tmp_var |= (((CanData_pointer[frameIndex] <<5)& 0x80)>>2);
  tmp_var |= (((CanData_pointer[frameIndex] <<4)& 0x80)>>3);
	
	CanData_pointer[frameIndex]=tmp_var;
}
