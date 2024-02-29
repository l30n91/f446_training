/* p4_1.c Send a string "YES" to USART2
 *
 * USART2 is connected to the ST-Link virtual COM port.
 * Use Tera Term to see the message "YES" on a PC.
 *
 * By default, the clock is running at 8 MHz.
 * The UART2 is configured for 9600 Baud.
 * PA2 - USART2 TX (AF1)
 *
 * This program was tested with Keil uVision v5.23 with DFP v2.0.0
 */
#include "stm32f4xx.h"
#include "usart.h"
#include "usart_type.h"

void delayMs(int);


/*----------------------------------------------------------------------------
  MAIN function
 *----------------------------------------------------------------------------*/
int main (void) {
  
  USART2_init();          /* initialize USART2 */
    GPIOA->MODER &= ~0x00000C00;    /* clear pin mode */
    GPIOA->MODER |=  0x00000400;    /* set pin to output mode */

    while(1) {              /* Loop forever */
        GPIOA->ODR ^=  0x00000020;  /* turn on LED */
        USART2_write('Y');
        USART2_write('e');
        USART2_write('s');
        delayMs(10);        /* leave a gap between messages */
    }
  
  
  

}


void delayMs(int n) {
    int i;
    for (; n > 0; n--)
        for (i = 0; i < 3195; i++) ;
}