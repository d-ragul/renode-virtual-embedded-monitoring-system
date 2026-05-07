#include "uart.h"
#include "gpio.h"
#include "sensor.h"
#include "state_machine.h"

int main()
{
    int temperature;

    SystemState state;

    uart_init();

    gpio_init();

    while(1)
    {
        temperature = sensor_read();

        state = update_state(temperature);

        switch(state)
        {
            case NORMAL:

                led_off();

                uart_print("STATE: NORMAL\r\n");

                break;

            case WARNING:

                led_on();

                uart_print("STATE: WARNING\r\n");

                break;

            case CRITICAL:

                led_on();

                uart_print("STATE: CRITICAL\r\n");

                break;

            case FAULT:

                led_on();

                uart_print("FAULT: SENSOR OVERLOAD\r\n");

                break;
        }

        for(volatile int i = 0; i < 2000000; i++);
    }
}