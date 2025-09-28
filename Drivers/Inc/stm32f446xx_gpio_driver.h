/*
 * stm32f446xx_gpio_driver.h
 *
 *  Created on: Sep 28, 2025
 *      Author: medok
 */

#ifndef INC_STM32F446XX_GPIO_DRIVER_H_
#define INC_STM32F446XX_GPIO_DRIVER_H_

#include <stdint.h>
#include "stm32f446xx.h"


// Configuration structure for a GPIO pin

typedef struct{

	uint8_t GPIO_PinNumber;
	uint8_t GPIO_PinMode;
	uint8_t GPIO_PinSpeed;
	uint8_t GPIO_PinPuPdControl;
	uint8_t GPIO_PinOPType;
	uint8_t GPIO_PinAltFunMode;

}GPIO_PinConfig_t;

// Handler structure for a GPIO pin

typedef struct{

	GPIO_RegDef_t *pGPIOx;							// Holds base address of the GPIO port to which the pin belongs
	GPIO_PinConfig_t GPIO_PinConfig;				// Holds GPIO pin configuration settings

}GPIO_Handle_t;

#endif /* INC_STM32F446XX_GPIO_DRIVER_H_ */
