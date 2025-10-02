# USART Examples

This directory contains examples demonstrating USART driver functionality for serial communication.

## Examples

### 013uart_tx.c
**Description**: Basic USART transmission example
**Features**:
- USART configuration and initialization
- Data transmission to serial terminal
- Baud rate configuration
- Basic serial communication

## Hardware Setup

**USART Connection (USB-to-Serial Adapter)**:
```
STM32F446xx    |    USB-Serial Adapter
---------------|----------------------
PA2 (USART2_TX)|    RX
PA3 (USART2_RX)|    TX
GND            |    GND
```

**Alternative: ST-Link Virtual COM Port**:
- Many STM32 development boards have built-in ST-Link with Virtual COM Port
- Check your board's user manual for USART routing

## Key Learning Points

- USART peripheral configuration
- Baud rate calculation and setup
- Asynchronous serial communication
- Data framing (start bit, data bits, stop bits)
- Parity configuration
- Flow control (RTS/CTS)
- Interrupt-driven vs polling communication

## USART Configuration Options

### Baud Rates Supported
- 1200, 2400, 9600, 19200, 38400, 57600, 115200, 230400, 460800, 921600 bps
- Custom baud rates up to 2-3 Mbps

### Data Format Options
- **Word Length**: 8 or 9 bits
- **Stop Bits**: 0.5, 1, 1.5, or 2 stop bits
- **Parity**: None, Even, or Odd parity
- **Flow Control**: None, RTS, CTS, or RTS/CTS

### Communication Modes
- **TX Only**: Transmit only mode
- **RX Only**: Receive only mode
- **TX/RX**: Full-duplex bidirectional communication

## Serial Terminal Setup

**Recommended Terminal Applications**:
- **Windows**: PuTTY, Tera Term, Hercules
- **Linux/Mac**: minicom, screen, picocom
- **Cross-platform**: Arduino IDE Serial Monitor

**Terminal Configuration**:
```
Baud Rate: 115200 (or as configured in code)
Data Bits: 8
Stop Bits: 1
Parity: None
Flow Control: None
```

## Usage

1. Include USART driver: `#include "stm32f446xx_usart_driver.h"`
2. Configure USART pins using GPIO driver (alternate function mode)
3. Initialize USART peripheral with desired settings
4. Implement data transmission/reception functions
5. Connect to serial terminal for testing

## Example Output

When running 013uart_tx.c, you should see output in your serial terminal:
```
Hello from STM32F446xx!
USART Driver Test
Data transmission successful
```

## Advanced Features (Future Extensions)

- **Interrupt-driven communication**: Non-blocking TX/RX
- **DMA support**: High-speed data transfer
- **Printf implementation**: Formatted output support
- **Command line interface**: Interactive communication
- **Protocol implementation**: Custom communication protocols

## Compilation Notes

- Ensure GPIO and USART drivers are included
- Configure system clock for accurate baud rate generation
- Enable USART interrupts if using interrupt-driven communication
- Implement proper error handling and timeout mechanisms

## Troubleshooting

**Common Issues**:
- **No output**: Check wiring, baud rate, and terminal settings
- **Garbled text**: Verify baud rate matches between STM32 and terminal
- **Missing characters**: Check for proper timing and flow control
- **Communication errors**: Verify voltage levels and ground connections
