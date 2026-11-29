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
#include "stm32g0xx_hal.h"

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
#define VOLT_SENSE_Pin GPIO_PIN_0
#define VOLT_SENSE_GPIO_Port GPIOA
#define CURR3_Pin GPIO_PIN_1
#define CURR3_GPIO_Port GPIOA
#define CURR2_Pin GPIO_PIN_2
#define CURR2_GPIO_Port GPIOA
#define CURR1_Pin GPIO_PIN_3
#define CURR1_GPIO_Port GPIOA
#define PANEL_TEMP_Pin GPIO_PIN_6
#define PANEL_TEMP_GPIO_Port GPIOA
#define BOARD_TEMP_Pin GPIO_PIN_7
#define BOARD_TEMP_GPIO_Port GPIOA
#define Q4_TEMP_Pin GPIO_PIN_0
#define Q4_TEMP_GPIO_Port GPIOB
#define Q3_TEMP_Pin GPIO_PIN_1
#define Q3_TEMP_GPIO_Port GPIOB
#define Q2_TEMP_Pin GPIO_PIN_2
#define Q2_TEMP_GPIO_Port GPIOB
#define SENSE_12V_Pin GPIO_PIN_10
#define SENSE_12V_GPIO_Port GPIOB
#define EN_12V_Pin GPIO_PIN_8
#define EN_12V_GPIO_Port GPIOA
#define STATUS_LED_Pin GPIO_PIN_9
#define STATUS_LED_GPIO_Port GPIOC

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
