# I2C Examples

This directory contains examples demonstrating I2C driver functionality for master mode operations.

## Examples

### 010i2c_master_tx_testing.c
**Description**: I2C master transmission testing
**Features**:
- I2C master mode configuration
- Data transmission to I2C slave devices
- Address and data handling
- Basic I2C protocol implementation

### 011i2c_master_rx_testing.c
**Description**: I2C master reception (blocking mode)
**Features**:
- I2C master receive operations
- Blocking/polling mode communication
- Data reading from I2C slave devices
- Synchronous communication handling

### 012i2c_master_rx_testingIT.c
**Description**: I2C master reception with interrupts
**Features**:
- Interrupt-driven I2C communication
- Non-blocking data reception
- Asynchronous I2C operations
- Event-driven programming model

## Hardware Setup

**Common I2C Connections**:
```
STM32F446xx    |    I2C Device
---------------|----------------
PB8 (SCL)      |    SCL (Clock)
PB9 (SDA)      |    SDA (Data)
3.3V           |    VCC
GND            |    GND
```

**Pull-up Resistors**:
- 4.7kΩ resistors on both SCL and SDA lines
- Connect between signal lines and VCC (3.3V)

**Compatible I2C Devices**:
- EEPROM (24C02, 24C256)
- Temperature sensors (DS1621, LM75)
- Real-time clocks (DS1307, DS3231)
- I/O expanders (PCF8574)

## Key Learning Points

- I2C protocol implementation
- Master mode operations
- 7-bit and 10-bit addressing
- Start/Stop condition generation
- ACK/NACK handling
- Interrupt-driven vs polling communication
- Error handling and recovery
- Multi-master considerations

## I2C Protocol Features Demonstrated

- **Start Condition**: Bus arbitration and communication initiation
- **Address Phase**: 7-bit slave addressing
- **Data Phase**: 8-bit data transmission/reception
- **ACK/NACK**: Acknowledgment handling
- **Stop Condition**: Communication termination
- **Clock Stretching**: Slave-controlled timing
- **Error Detection**: Bus error and timeout handling

## Usage

1. Include I2C driver: `#include "stm32f446xx_i2c_driver.h"`
2. Configure I2C pins using GPIO driver (alternate function mode)
3. Initialize I2C peripheral with desired speed and settings
4. Implement master read/write operations
5. Handle errors and timeouts appropriately

## Timing Considerations

- **Standard Mode**: 100 kHz
- **Fast Mode**: 400 kHz
- **Fast Mode Plus**: 1 MHz (if supported by slave)

## Compilation Notes

- Ensure GPIO and I2C drivers are included
- Configure appropriate I2C clock frequency
- Enable I2C interrupts if using interrupt-driven examples
- Implement proper error handling for production use
