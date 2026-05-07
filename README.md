# **Virtual Smart Embedded Monitoring System using Renode**

A bare-metal embedded firmware project developed for the ARM Cortex-M4 architecture using the Renode virtual hardware simulation platform.

This project simulates a runtime monitoring and fault-handling system on a virtual STM32F4 Discovery board without requiring physical hardware. The firmware demonstrates low-level embedded concepts including UART communication, GPIO peripheral control, runtime state-machine design, sensor simulation, and fault protection handling.

## **Features**
○ Bare-metal ARM Cortex-M4 firmware development

○ UART-based runtime serial monitoring

○ GPIO register-level peripheral programming

○ Dynamic virtual temperature sensor simulation

○ State-machine based monitoring architecture

○ Runtime WARNING, CRITICAL, and FAULT handling

○ Fault detection and protection logic

○ Modular multi-file firmware organization

○ Renode-based virtual hardware simulation

## Technologies Used
- ARM Cortex-M4
- STM32F4 Discovery
- Renode Simulator
- ARM GNU Toolchain (arm-none-eabi-gcc)
- Embedded C
- VS Code
## Runtime Monitoring Logic
| Temperature Range | System State |
| ----------------- | ------------ |
| Below 30°C        | NORMAL       |
| 30°C – 39°C       | WARNING      |
| 40°C – 54°C       | CRITICAL     |
| 55°C and above    | FAULT        |

## Example UART Runtime Logs
```
STATE: NORMAL
STATE: WARNING
STATE: CRITICAL
FAULT: SENSOR OVERLOAD
```

## Project Structure

```text
RENODE-VIRTUAL-EMBEDDED-MONITORING-SYSTEM/
│
├── docs/
├── screenshots/
├── gpio.c
├── gpio.h
├── linker.ld
├── main.c
├── sensor.c
├── sensor.h
├── startup.c
├── state_machine.c
├── state_machine.h
├── uart.c
├── uart.h
├── firmware.elf
└── README.md
```
## Build Command
```
arm-none-eabi-gcc -mcpu=cortex-m4 -mthumb -nostdlib -T linker.ld startup.c main.c uart.c gpio.c sensor.c state_machine.c -o firmware.elf
```
## Running the Firmware in Renode
```
mach create
machine LoadPlatformDescription @platforms/boards/stm32f4_discovery-kit.repl
sysbus LoadELF "YOUR_PROJECT_PATH/firmware.elf"
showAnalyzer sysbus.usart2
start
```
## Embedded Concepts Demonstrated
- ARM Cortex-M startup sequence
- Bare-metal firmware execution flow
- Linker script based memory mapping
- Memory-mapped peripheral programming
- UART communication internals
- GPIO register-level control
- Runtime state-machine implementation
- Fault handling architecture
- Modular embedded firmware design
- Virtual hardware-based firmware testing
## Screenshots
Project Structure

![alt text](project_structure.png)

Runtime UART Output
![alt text](firmware_execution.png)

## Future Improvements
- FreeRTOS integration
- Interrupt-driven UART handling
- DMA-based communication
- Multi-sensor monitoring
- GDB-based debugging support
- Physical STM32 hardware deployment

## Author
``` 
Ragul D 
VLSI and Embedded System engineering Student
Focused on Embedded Systems, Firmware Engineering, and Virtual Platform Development
```