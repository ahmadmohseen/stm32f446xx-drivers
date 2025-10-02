# STM32F446xx Driver Examples

This directory contains practical examples demonstrating the usage of STM32F446xx peripheral drivers. Each example is designed to showcase specific features and provide hands-on learning opportunities.

## 📁 Directory Structure

```
examples/
├── gpio_examples/          # GPIO driver examples
│   ├── 005button_interrupt.c
│   └── README.md
├── spi_examples/           # SPI driver examples
│   ├── 006spi_tx_testing.c
│   ├── 007spi_txonly_arduino.c
│   ├── 008spi_cmd_handling.c
│   ├── 009spi_message_rcv_it.c
│   └── README.md
├── i2c_examples/           # I2C driver examples
│   ├── 010i2c_master_tx_testing.c
│   ├── 011i2c_master_rx_testing.c
│   ├── 012i2c_master_rx_testingIT.c
│   └── README.md
├── usart_examples/         # USART driver examples
│   ├── 013uart_tx.c
│   └── README.md
└── README.md              # This file
```

## 🚀 Quick Start Guide

### Prerequisites
- STM32F446xx development board (e.g., NUCLEO-F446RE)
- STM32CubeIDE or compatible toolchain
- USB cable for programming and debugging
- Breadboard and jumper wires for connections
- External components as specified in individual examples

### Building Examples

1. **Copy Example Files**: Copy the desired example file to your project's `Src/` directory
2. **Include Drivers**: Ensure the corresponding driver files are included in your project
3. **Configure Hardware**: Set up hardware connections as specified in each example's README
4. **Build Project**: Compile using your STM32 toolchain
5. **Flash and Test**: Program the microcontroller and test functionality

### Example Selection Guide

| **Peripheral** | **Difficulty** | **Features Demonstrated** | **Recommended Order** |
|----------------|----------------|---------------------------|----------------------|
| **GPIO** | Beginner | Interrupts, Pin Control | 1st - Start here |
| **USART** | Beginner | Serial Communication | 2nd - Basic I/O |
| **SPI** | Intermediate | Master/Slave, Protocols | 3rd - Communication |
| **I2C** | Intermediate | Master Mode, Interrupts | 4th - Advanced Comm |

## 🛠️ Hardware Requirements

### Basic Setup (All Examples)
- STM32F446xx development board
- USB cable for ST-Link connection
- Breadboard and jumper wires

### Additional Components by Example Type

#### GPIO Examples
- Push button with pull-up resistor (10kΩ)
- LED with current limiting resistor (330Ω)

#### SPI Examples
- Arduino Uno (for Arduino communication example)
- Logic analyzer or oscilloscope (optional, for signal analysis)

#### I2C Examples
- I2C slave device (EEPROM, sensor, etc.)
- Pull-up resistors (4.7kΩ) for SCL and SDA lines

#### USART Examples
- USB-to-Serial adapter or built-in ST-Link Virtual COM Port
- Serial terminal application (PuTTY, Tera Term, etc.)

## 📚 Learning Path

### Beginner Path
1. **GPIO Button Interrupt** - Learn basic GPIO and interrupt handling
2. **USART Transmission** - Understand serial communication basics
3. **SPI Basic Testing** - Introduction to synchronous communication

### Intermediate Path
4. **SPI Arduino Communication** - Cross-platform communication
5. **I2C Master Operations** - Learn I2C protocol implementation
6. **Interrupt-driven Communication** - Advanced non-blocking I/O

### Advanced Path
7. **SPI Command Handling** - Protocol design and state machines
8. **I2C Interrupt Mode** - Asynchronous communication patterns
9. **Multi-peripheral Integration** - Combining multiple drivers

## 🔧 Common Setup Instructions

### 1. GPIO Configuration
Most examples require GPIO pins to be configured for alternate functions:
```c
#include "stm32f446xx_gpio_driver.h"

GPIO_Handle_t gpio_pins;
// Configure pins for peripheral alternate functions
GPIO_Init(&gpio_pins);
```

### 2. Clock Configuration
Ensure peripheral clocks are enabled:
```c
// Enable peripheral clocks
USART2_PCLK_EN();  // For USART examples
SPI2_PCLK_EN();    // For SPI examples
I2C1_PCLK_EN();    // For I2C examples
```

### 3. Interrupt Configuration
For interrupt-based examples:
```c
// Configure NVIC
USART_IRQInterruptConfig(IRQ_NO_USART2, ENABLE);
USART_IRQPriorityConfig(IRQ_NO_USART2, NVIC_IRQ_PRI15);
```

## 🐛 Troubleshooting

### Common Issues

**Compilation Errors**:
- Ensure all driver header files are included
- Check that driver source files are added to build
- Verify include paths are correctly configured

**Hardware Issues**:
- Double-check wiring connections
- Verify voltage levels (3.3V for STM32)
- Ensure proper ground connections
- Check for loose connections on breadboard

**Communication Problems**:
- Verify baud rates match (for USART)
- Check clock polarity and phase (for SPI)
- Ensure pull-up resistors are present (for I2C)
- Use oscilloscope or logic analyzer for signal verification

### Getting Help

1. **Check Individual READMEs**: Each example directory has detailed setup instructions
2. **Review Driver Documentation**: Refer to driver header files for API documentation
3. **Hardware Verification**: Use multimeter or oscilloscope to verify connections
4. **Code Review**: Compare your setup with the example code structure

## 📖 Additional Resources

- **STM32F446xx Reference Manual**: Detailed peripheral descriptions
- **STM32F446xx Datasheet**: Pin configurations and electrical characteristics
- **Development Board User Manual**: Board-specific information and pin mappings
- **Driver Source Code**: Comprehensive API documentation in header files

## 🎯 Next Steps

After working through these examples, consider:

1. **Combining Peripherals**: Create projects using multiple drivers together
2. **Real-world Applications**: Implement practical embedded systems projects
3. **Performance Optimization**: Explore DMA and advanced peripheral features
4. **Protocol Implementation**: Design custom communication protocols
5. **Error Handling**: Implement robust error detection and recovery mechanisms

Happy coding! 🚀
