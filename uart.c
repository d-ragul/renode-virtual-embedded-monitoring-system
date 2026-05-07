#include "uart.h"

#define RCC_BASE        0x40023800
#define GPIOA_BASE      0x40020000
#define USART2_BASE     0x40004400

#define RCC_AHB1ENR     (*(volatile unsigned int*)(RCC_BASE + 0x30))
#define RCC_APB1ENR     (*(volatile unsigned int*)(RCC_BASE + 0x40))

#define GPIOA_MODER     (*(volatile unsigned int*)(GPIOA_BASE + 0x00))
#define GPIOA_AFRL      (*(volatile unsigned int*)(GPIOA_BASE + 0x20))

#define USART_SR        (*(volatile unsigned int*)(USART2_BASE + 0x00))
#define USART_DR        (*(volatile unsigned int*)(USART2_BASE + 0x04))
#define USART_BRR       (*(volatile unsigned int*)(USART2_BASE + 0x08))
#define USART_CR1       (*(volatile unsigned int*)(USART2_BASE + 0x0C))

void uart_init()
{
    RCC_AHB1ENR |= (1 << 0);

    RCC_APB1ENR |= (1 << 17);

    GPIOA_MODER |= (2 << 4);

    GPIOA_AFRL |= (7 << 8);

    USART_BRR = 0x0683;

    USART_CR1 |= (1 << 13);

    USART_CR1 |= (1 << 3);
}

void uart_send(char c)
{
    while(!(USART_SR & (1 << 7)));

    USART_DR = c;
}

void uart_print(char *str)
{
    while(*str)
    {
        uart_send(*str++);
    }
}