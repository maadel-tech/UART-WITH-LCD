/*
 ================================================================================================
 Name        : MC1.c
 Author      : Maha Adel
 Description : MC1 Code
 ================================================================================================
 */

#include "uart.h"

#define MC2_READY 0x10

int main(void)
{
	/* Initialize the UART driver with Baud-rate = 9600 bits/sec */
	UART_init(9600);

	/* Wait until MC2 is ready to receive the string */
	while(UART_recieveByte() != MC2_READY){}

	/* Send the required string to MC2 through UART */
	UART_sendString("I am Micro1#");

    while(1)
    {
		 
    }
}
