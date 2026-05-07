#include "state_machine.h"

SystemState update_state(int temperature)
{
    if(temperature >= 55)
    {
        return FAULT;
    }

    if(temperature >= 40)
    {
        return CRITICAL;
    }

    if(temperature >= 30)
    {
        return WARNING;
    }

    return NORMAL;
}