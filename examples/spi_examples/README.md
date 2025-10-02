# SPI Examples

This directory contains examples demonstrating SPI driver functionality for various communication scenarios.

## Examples

### 006spi_tx_testing.c
**Description**: Basic SPI transmission testing
**Features**:
- SPI master configuration
- Data transmission to SPI slave
- Basic SPI communication protocol

### 007spi_txonly_arduino.c
**Description**: SPI communication with Arduino as slave
**Features**:
- STM32 as SPI master, Arduino as slave
- Unidirectional data transmission
- Cross-platform communication demonstration

### 008spi_cmd_handling.c
**Description**: Advanced SPI command handling
**Features**:
- Command-response protocol implementation
- SPI master-slave command processing
- Protocol state machine

### 009spi_message_rcv_it.c
**Description**: SPI interrupt-driven message reception
**Features**:
- Interrupt-based SPI communication
- Non-blocking data reception
- Message parsing and handling
- Real-time communication

## Hardware Setup

**For Arduino Communication (007spi_txonly_arduino.c)**:
```
STM32F446xx    |    Arduino Uno
---------------|----------------
PB15 (MOSI)    |    Pin 11 (MOSI)
PB14 (MISO)    |    Pin 12 (MISO)
PB13 (SCLK)    |    Pin 13 (SCK)
PB12 (NSS)     |    Pin 10 (SS)
GND            |    GND
```

**For General SPI Testing**:
- Connect SPI pins according to your slave device requirements
- Ensure proper voltage levels (3.3V for STM32)
- Use appropriate pull-up resistors if needed

## Key Learning Points

- SPI protocol implementation
- Master-slave communication
- Interrupt-driven I/O
- Cross-platform communication
- Protocol design and state machines
- Real-time data handling

## Usage

1. Include SPI driver: `#include "stm32f446xx_spi_driver.h"`
2. Configure SPI pins using GPIO driver
3. Initialize SPI peripheral with desired settings
4. Implement communication protocol
5. Handle data transmission/reception

## Compilation Notes

- Ensure both GPIO and SPI drivers are included
- Configure system clock appropriately for SPI timing
- Enable interrupts if using interrupt-driven examples
