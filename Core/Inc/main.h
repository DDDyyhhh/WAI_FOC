/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define OLED_SCL_Pin GPIO_PIN_13
#define OLED_SCL_GPIO_Port GPIOC
#define OLED_SDA_Pin GPIO_PIN_14
#define OLED_SDA_GPIO_Port GPIOC
#define M2_SOB_Pin GPIO_PIN_0
#define M2_SOB_GPIO_Port GPIOC
#define M2_SOC_Pin GPIO_PIN_1
#define M2_SOC_GPIO_Port GPIOC
#define VBUS_SENSE_Pin GPIO_PIN_2
#define VBUS_SENSE_GPIO_Port GPIOC
#define M1_SOA_Pin GPIO_PIN_0
#define M1_SOA_GPIO_Port GPIOA
#define M1_SOB_Pin GPIO_PIN_1
#define M1_SOB_GPIO_Port GPIOA
#define M1_SOC_Pin GPIO_PIN_2
#define M1_SOC_GPIO_Port GPIOA
#define M2_SOA_Pin GPIO_PIN_3
#define M2_SOA_GPIO_Port GPIOA
#define M1_ENC_Z_Pin GPIO_PIN_4
#define M1_ENC_Z_GPIO_Port GPIOA
#define M2_ENC_Z_Pin GPIO_PIN_5
#define M2_ENC_Z_GPIO_Port GPIOA
#define LED_STATUS_Pin GPIO_PIN_6
#define LED_STATUS_GPIO_Port GPIOA
#define M1_ENABLE_Pin GPIO_PIN_4
#define M1_ENABLE_GPIO_Port GPIOC
#define M2_ENABLE_Pin GPIO_PIN_5
#define M2_ENABLE_GPIO_Port GPIOC
#define M1_FAULT_Pin GPIO_PIN_2
#define M1_FAULT_GPIO_Port GPIOB
#define M1_CS_Pin GPIO_PIN_12
#define M1_CS_GPIO_Port GPIOB
#define BRAKE_CTRL_Pin GPIO_PIN_9
#define BRAKE_CTRL_GPIO_Port GPIOC
#define LED_ERROR_Pin GPIO_PIN_15
#define LED_ERROR_GPIO_Port GPIOA
#define M2_CS_Pin GPIO_PIN_2
#define M2_CS_GPIO_Port GPIOD
#define M2_FAULT_Pin GPIO_PIN_3
#define M2_FAULT_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
