#include "sensor.h"

static int temperature = 20;

static int direction = 1;

int sensor_read()
{
    temperature += direction;

    if(temperature >= 60)
    {
        direction = -1;
    }

    if(temperature <= 20)
    {
        direction = 1;
    }

    return temperature;
}