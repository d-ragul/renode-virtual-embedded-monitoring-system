#include "gpio.h"

#define GPIOA_BASE      0x40020000

#define GPIOA_MODER     (*(volatile unsigned int*)(GPIOA_BASE + 0x00))
#define GPIOA_ODR       (*(volatile unsigned int*)(GPIOA_BASE + 0x14))

void gpio_init()
{
    GPIOA_MODER |= (1 << 10);
}

void led_on()
{
    GPIOA_ODR |= (1 << 5);
}

void led_off()
{
    GPIOA_ODR &= ~(1 << 5);
}