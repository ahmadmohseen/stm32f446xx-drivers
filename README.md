# STM32F446xx Peripheral Driver Library

> **Professional bare-metal drivers for STM32F446xx microcontrollers**  
> *Comprehensive peripheral support with production-ready code quality*

[![Build Status](https://img.shields.io/badge/build-passing-brightgreen)](https://github.com/ahmadmohseen/stm32f446xx-drivers)
[![License](https://img.shields.io/badge/license-MIT-blue.svg)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-STM32F446xx-orange.svg)](https://www.st.com/en/microcontrollers-microprocessors/stm32f446.html)
[![Language](https://img.shields.io/badge/language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))

## 🚀 Project Overview

This project implements comprehensive bare-metal drivers for STM32F446xx microcontrollers, demonstrating professional embedded systems development practices. Built from scratch using only the microcontroller reference manual, these drivers provide hardware abstraction while maintaining performance and reliability.

### 🎯 Key Highlights

- **4 Complete Peripheral Drivers** with full functionality
- **Production-Ready Code** with comprehensive error handling
- **Interrupt Support** for real-time applications
- **13 Practical Examples** demonstrating real-world usage
- **Professional Documentation** with detailed API reference
- **Zero Warnings** compilation with strict coding standards

## 📋 Supported Peripherals

| Peripheral | Features | Examples | Status |
|------------|----------|----------|--------|
| **GPIO** | Pin control, External interrupts, Configuration modes | 1 | ✅ Complete |
| **SPI** | Master/Slave modes, Interrupt-driven I/O, Arduino communication | 4 | ✅ Complete |
| **I2C** | Master operations, Interrupt support, Error handling | 3 | ✅ Complete |
| **USART** | Async communication, Multiple baud rates, Flow control | 1 | ✅ Complete |

## 🛠️ Technical Skills Demonstrated

### Embedded Systems
- **Bare-metal programming** without HAL dependencies
- **Register-level hardware control** using memory-mapped I/O
- **Interrupt service routines** and NVIC configuration
- **Real-time constraints** and timing-critical operations

### Software Engineering
- **Modular architecture** with clean API design
- **Comprehensive documentation** using Doxygen-style comments
- **Error handling** and robust fault tolerance
- **Code quality** with consistent styling and zero warnings

### Communication Protocols
- **SPI Protocol**: Master/slave implementation with Arduino integration
- **I2C Protocol**: Master mode with multi-device support
- **USART Protocol**: Asynchronous serial communication
- **Custom Protocols**: Command-response patterns and state machines

## 🚀 Quick Start

### Prerequisites
- STM32F446xx development board (NUCLEO-F446RE recommended)
- STM32CubeIDE or ARM GCC toolchain
- ST-Link programmer/debugger

### Basic Usage

```c
#include "stm32f446xx_gpio_driver.h"

int main(void) {
    // Initialize GPIO for LED
    GPIO_Handle_t led;
    led.pGPIOx = GPIOA;
    led.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_5;
    led.GPIO_PinConfig.GPIO_PinMode = GPIO_MODE_OUT;
    led.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_FAST;
    led.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
    
    GPIO_PeriClockControl(GPIOA, ENABLE);
    GPIO_Init(&led);
    
    while(1) {
        GPIO_ToggleOutputPin(GPIOA, GPIO_PIN_NO_5);
        for(int i = 0; i < 500000; i++); // Simple delay
    }
}
```

### Building the Project

1. **Clone the repository**
   ```bash
   git clone https://github.com/ahmadmohseen/stm32f446xx-drivers.git
   cd stm32f446xx-drivers
   ```

2. **Import into STM32CubeIDE**
   - File → Import → Existing Projects into Workspace
   - Select the project directory

3. **Build and Flash**
   - Build the project (Ctrl+B)
   - Flash to your STM32F446xx board

## 📁 Project Structure

```
STM32F446xx-Drivers/
├── 📂 Drivers/
│   ├── 📂 Inc/                    # Driver header files
│   │   ├── stm32f446xx.h         # Main MCU definitions
│   │   ├── stm32f446xx_gpio_driver.h
│   │   ├── stm32f446xx_spi_driver.h
│   │   ├── stm32f446xx_i2c_driver.h
│   │   └── stm32f446xx_usart_driver.h
│   └── 📂 Src/                    # Driver source files
│       ├── stm32f446xx_gpio_driver.c
│       ├── stm32f446xx_spi_driver.c
│       ├── stm32f446xx_i2c_driver.c
│       └── stm32f446xx_usart_driver.c
├── 📂 examples/                   # Practical usage examples
│   ├── 📂 gpio_examples/         # GPIO demonstrations
│   ├── 📂 spi_examples/          # SPI communication examples
│   ├── 📂 i2c_examples/          # I2C master operations
│   └── 📂 usart_examples/        # Serial communication
├── 📂 Src/                       # System source files
├── 📂 Startup/                   # MCU startup files
├── 📄 README.md                  # This file
└── 📄 *.ld                       # Linker scripts
```

## 💡 Examples & Tutorials

Explore comprehensive examples in the [`examples/`](examples/) directory:

### 🔌 GPIO Examples
- **Button Interrupt**: External interrupt handling with debouncing
- **LED Control**: Basic output operations and timing

### 📡 SPI Examples  
- **Basic Communication**: Master-slave data transmission
- **Arduino Integration**: Cross-platform communication demo
- **Command Protocol**: Advanced command-response implementation
- **Interrupt Mode**: Non-blocking communication patterns

### 🔄 I2C Examples
- **Master Transmission**: Writing data to I2C devices
- **Master Reception**: Reading sensor data (blocking & interrupt modes)
- **Device Communication**: Real-world I2C device integration

### 📺 USART Examples
- **Serial Output**: Basic UART transmission for debugging
- **Terminal Communication**: Interactive serial interface

Each example includes detailed documentation, hardware setup instructions, and learning objectives.

## 🔧 API Reference

### GPIO Driver
```c
// Peripheral clock control
void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnorDi);

// Initialize and de-initialize
void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx);

// Data read and write
uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);
void GPIO_WriteToOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value);
void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);

// IRQ configuration and handling
void GPIO_IRQInterruptConfig(uint8_t IRQNumber, uint8_t EnorDi);
void GPIO_IRQPriorityConfig(uint8_t IRQNumber, uint32_t IRQPriority);
void GPIO_IRQHandling(uint8_t PinNumber);
```

*[Similar sections for SPI, I2C, and USART drivers...]*

## 🎓 Learning Outcomes

This project demonstrates proficiency in:

### Technical Skills
- **Embedded C Programming**: Advanced pointer manipulation, bit operations
- **Hardware Abstraction**: Clean API design over register-level access  
- **Interrupt Programming**: Real-time event handling and NVIC configuration
- **Communication Protocols**: Implementation of industry-standard interfaces
- **Memory Management**: Efficient use of microcontroller resources

### Professional Practices
- **Code Documentation**: Comprehensive API documentation and examples
- **Project Organization**: Modular structure with clear separation of concerns
- **Version Control**: Professional Git workflow and commit practices
- **Testing & Validation**: Practical examples with hardware verification

## 🏗️ Architecture & Design

### Driver Architecture
```
Application Layer
    ↓
Driver API Layer (stm32f446xx_*_driver.h)
    ↓  
Hardware Abstraction Layer
    ↓
Register Definitions (stm32f446xx.h)
    ↓
STM32F446xx Hardware
```

### Key Design Principles
- **Modularity**: Each peripheral has independent driver implementation
- **Consistency**: Uniform API patterns across all drivers
- **Performance**: Minimal overhead with direct register access
- **Reliability**: Comprehensive error checking and timeout handling
- **Maintainability**: Clear code structure with extensive documentation


## 📄 License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.


## 📞 Contact

**Ahmad Mohsen** - Mechatronics Engineer  
🔗 [LinkedIn](https://www.linkedin.com/in/ahmadmohseen)  
💻 [GitHub](https://github.com/ahmadmohseen)

---