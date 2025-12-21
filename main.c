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
#include "usart.h"

void LED_blink(int value);
void delayMs(int);

/*----------------------------------------------------------------------------
  MAIN function
 *----------------------------------------------------------------------------*/


extern uint8_t String_Length(uint8_t*);
extern uint8_t Palyndrome(uint8_t* , uint8_t);
static uint8_t s_length;
static uint8_t Pal;
extern GpioConfig(GPIO_TypeDef*);

static union U{
 struct {
 uint8_t field0;
 uint8_t field1;
 }fields;
 uint8_t union_array[2];
}Union_;







int main (void) {
    //__disable_irq();                /* global disable IRQs */

    RCC->AHB1ENR |=  1;             /* enable GPIOA clock */
    GPIOA->MODER &= ~0x00000C00;    /* clear pin mode */
    GPIOA->MODER |=  0x00000400;    /* set pin to output mode */

    USART2_init();                  /* initialize USART2 */
    
    //USART2->CR1 |= 0x0020;          /* enable Rx interrupt */    
    //NVIC_EnableIRQ(USART2_IRQn);    /* enable interrupt in NVIC */
     uint8_t c='c';
     char string_[]= "anna ";
     uint8_t* p_string=(uint8_t*)string_;
     
     while(*p_string !=' ')
     {
       while(!(USART2->SR & USART_SR_TXE)); /* wait until TX is enabled*/
       
       USART2->DR= *p_string;
       
       p_string ++;       
     }
     
     
     s_length=String_Length((uint8_t*)string_);
     Pal=Palyndrome((uint8_t*)string_,s_length);
     
     Union_.fields.field0=1;
     Union_.fields.field1=20;
     
     uint8_t a=5;
     uint8_t *pointer= &a;
     //*pointer++;
     *(pointer)++;
     GpioConfig(GPIOA);
     uint8_t k1 = 0b01101001;
     uint8_t k2 = 0b00000000;
     k2|=k1>>7&1;
     k2|=k1>>5&2;
     k2|=k1>>3&4;
     k2|=k1>>1&8;
     
     
      while(1) { }

}

void USART2_IRQHandler(void){
    uint8_t c;
   if(USART2->SR & USART_SR_RXNE) 
   c = (uint8_t)USART2->DR;      
   if(USART2->SR &  USART_SR_TXE)
   c = USART2->DR;            
    
   
}



