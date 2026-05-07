#ifndef STATE_MACHINE_H
#define STATE_MACHINE_H

typedef enum
{
    NORMAL,
    WARNING,
    CRITICAL,
    FAULT

} SystemState;

SystemState update_state(int temperature);

#endif