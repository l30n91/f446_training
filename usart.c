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
#define BAUDRATE_115200     0x008B
#define BAUDRATE_9600       0x0683



/*----------------------------------------------------------------------------
  Initialize UART pins, Baudrate
 *----------------------------------------------------------------------------*/
void USART2_init (void) {
    RCC->AHB1ENR |= 1;                         /* Enable GPIOA clock */
    RCC->APB1ENR |= 0x00020000;               /* Enable USART2 clock */

    /* Configure PA3 for USART2 RX */
    GPIOA->AFR[0] &= ~0xF000;
    GPIOA->AFR[0] |=  0x7000;              /* alt1 for USART2 */
    GPIOA->MODER  &= ~0x00C0;
    GPIOA->MODER  |=  0x0080;            /* enable alternate function for PA3 */

    USART2->BRR =     BAUDRATE_115200; /* 115200 baud @ 16MHz */
    USART2->CR1 =     0x0004;         /* enable Rx, 8-bit data */
    USART2->CR2 =     0x0000;        /* 1 stop bit */
    USART2->CR3 =     0x0000;       /* no flow control */
    USART2->CR1 |=    0x2000;      /* enable USART2 */
}




/* Write a character to USART2 */
void USART2_write (int ch) {
    while (!(USART2->SR & 0x0080)) {}   /* wait until Tx buffer empty*/
    USART2->DR = (ch & 0xFF);
}
