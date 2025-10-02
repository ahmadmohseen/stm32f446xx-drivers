# GPIO Examples

This directory contains examples demonstrating GPIO driver functionality.

## Examples

### 005button_interrupt.c
**Description**: Demonstrates external interrupt handling using GPIO pins
**Features**:
- External interrupt configuration
- Interrupt service routine implementation
- Button debouncing techniques
- LED control via interrupt

**Hardware Setup**:
- Connect a push button to GPIO pin (with pull-up resistor)
- Connect LED to output GPIO pin
- Configure interrupt on button press

**Key Learning Points**:
- GPIO interrupt configuration
- NVIC (Nested Vectored Interrupt Controller) setup
- Interrupt priority management
- Real-time response to external events

## Usage

1. Include the GPIO driver header: `#include "stm32f446xx_gpio_driver.h"`
2. Configure GPIO pins for input (button) and output (LED)
3. Set up external interrupt for button pin
4. Implement interrupt service routine
5. Build and flash to STM32F446xx board

## Hardware Connections

```
STM32F446xx    |    External Hardware
---------------|--------------------
PA0            |    Push Button (with pull-up)
PA5            |    LED (with current limiting resistor)
GND            |    Common Ground
```

## Compilation

Ensure the GPIO driver is included in your build system and compile with your STM32 toolchain.
