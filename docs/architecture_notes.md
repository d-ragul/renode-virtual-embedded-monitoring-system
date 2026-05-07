# Architecture Notes

## System Overview

This project simulates a bare-metal embedded monitoring system running on a virtual STM32F4 Discovery board using the Renode hardware simulation platform.

The firmware architecture focuses on low-level embedded system design concepts including UART communication, GPIO register-level control, runtime state evaluation, sensor simulation, and fault handling.

---

# Firmware Architecture

| Module | Responsibility |
|---|---|
| `main.c` | Main firmware execution loop |
| `uart.c` | UART communication driver |
| `gpio.c` | GPIO peripheral control |
| `sensor.c` | Virtual temperature sensor simulation |
| `state_machine.c` | Runtime state evaluation and handling |
| `startup.c` | ARM Cortex-M startup sequence |
| `linker.ld` | Memory layout and section mapping |

---

# Runtime Flow

```text
Sensor Simulation
        ↓
State Evaluation
        ↓
UART Runtime Output
        ↓
GPIO Status Handling
        ↓
Fault Detection
        ↓
Continuous Monitoring Loop
```

---

# Runtime States

| State | Condition |
|---|---|
| NORMAL | Below 30°C |
| WARNING | 30°C – 39°C |
| CRITICAL | 40°C – 54°C |
| FAULT | 55°C and above |

---

# Embedded Concepts Demonstrated

- ARM Cortex-M startup flow
- Bare-metal firmware execution
- Linker-script based memory organization
- Memory-mapped peripheral programming
- UART communication fundamentals
- GPIO register-level control
- Runtime state-machine architecture
- Fault detection and protection logic
- Modular embedded firmware structure
- Virtual hardware-based firmware testing

---

# Build and Simulation Flow

The firmware is cross-compiled using the ARM GNU Toolchain:

```bash
arm-none-eabi-gcc
```

The generated ELF firmware image is executed inside the Renode virtual simulation environment configured for the STM32F4 Discovery platform.

---

# Simulation Platform

- Virtual Platform: Renode
- Target Architecture: ARM Cortex-M4
- Virtual Board: STM32F4 Discovery
- Firmware Type: Bare-metal Embedded Firmware