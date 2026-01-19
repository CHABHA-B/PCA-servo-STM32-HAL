/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "i2c.h"
#include "gpio.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "pca9685.h"
#undef PCA9685_SERVO_MODE
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */
uint8_t Servo1 = 0;
uint8_t Servo2 = 1;
uint8_t Servo3 = 2;
uint8_t Servo4 = 3;
uint8_t Servo5 = 4;
uint8_t Servo6 = 5;
uint8_t Servo7 = 6;
uint8_t Servo8=7;
uint8_t Servo9= 8;
uint8_t Servo10=9;
uint8_t Servo11= 10;
uint8_t Servo12= 11;
uint8_t Servo13= 12;
uint8_t Servo14=13;
uint8_t Servo15= 14;
uint8_t Servo16= 15;

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
void SystemClock_Config(void);
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_I2C1_Init();
  /* USER CODE BEGIN 2 */
  PCA9685_Init(&hi2c1);

    PCA9685_SetServoAngle(0, 0);
    PCA9685_SetServoAngle(1, 0);
    PCA9685_SetServoAngle(2, 0);
    PCA9685_SetServoAngle(3, 0);
    PCA9685_SetServoAngle(4, 0);
    PCA9685_SetServoAngle(5, 0);
    PCA9685_SetServoAngle(6, 0);
    PCA9685_SetServoAngle(7, 0);
    PCA9685_SetServoAngle(8, 0);
    PCA9685_SetServoAngle(9, 0);
    PCA9685_SetServoAngle(10, 0);
    PCA9685_SetServoAngle(11, 0);
    PCA9685_SetServoAngle(12, 0);
    PCA9685_SetServoAngle(13, 0);
    PCA9685_SetServoAngle(14, 0);
    PCA9685_SetServoAngle(15, 0);
    HAL_Delay(2000);
    PCA9685_SetServoAngle(0, 90);//FAIRE BOUGER LE SERVO A 90
    PCA9685_SetServoAngle(1, 90);
    PCA9685_SetServoAngle(2, 90);
    PCA9685_SetServoAngle(3, 90);
    PCA9685_SetServoAngle(4, 90);
    PCA9685_SetServoAngle(5, 90);
    PCA9685_SetServoAngle(6, 90);
    PCA9685_SetServoAngle(7, 90);
    PCA9685_SetServoAngle(8, 90);
    PCA9685_SetServoAngle(9, 90);
    PCA9685_SetServoAngle(10, 90);
    PCA9685_SetServoAngle(11, 90);
    PCA9685_SetServoAngle(12, 90);
    PCA9685_SetServoAngle(13, 90);
    PCA9685_SetServoAngle(14, 90);
    HAL_Delay(2000);
    PCA9685_SetServoAngle(0, 180);
    PCA9685_SetServoAngle(1, 180);
    PCA9685_SetServoAngle(2, 180);
    PCA9685_SetServoAngle(3, 180);
    PCA9685_SetServoAngle(4, 180);
    PCA9685_SetServoAngle(5, 180);
    PCA9685_SetServoAngle(6, 180);
    PCA9685_SetServoAngle(7, 180);
    PCA9685_SetServoAngle(8, 180);
    PCA9685_SetServoAngle(9, 180);
    PCA9685_SetServoAngle(10, 180);
    PCA9685_SetServoAngle(11, 180);
    PCA9685_SetServoAngle(12, 180);
    PCA9685_SetServoAngle(13, 180);
    PCA9685_SetServoAngle(14, 180);
    PCA9685_SetServoAngle(15, 180);
    HAL_Delay(2000);

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */

          while (1)
          {
              // Monter le servo de 0° à 180°
              for (uint8_t Angle = 0; Angle <= 180; Angle++)
              {
            	  PCA9685_SetServoAngle(Servo1, Angle);
            	  PCA9685_SetServoAngle(Servo2, Angle);  // le 2e servo suit en même temps
            	  PCA9685_SetServoAngle(Servo3, Angle);
            	  PCA9685_SetServoAngle(Servo4, Angle);
            	  PCA9685_SetServoAngle(Servo5, Angle);
            	  PCA9685_SetServoAngle(Servo6, Angle);
            	  PCA9685_SetServoAngle(Servo7, Angle);
            	  PCA9685_SetServoAngle(Servo8, Angle);
            	  PCA9685_SetServoAngle(Servo9, Angle);
            	  PCA9685_SetServoAngle(Servo10,Angle);
            	  PCA9685_SetServoAngle(Servo11,Angle);
            	  PCA9685_SetServoAngle(Servo12,Angle);
            	  PCA9685_SetServoAngle(Servo13,Angle);
            	  PCA9685_SetServoAngle(Servo14,Angle);
            	  PCA9685_SetServoAngle(Servo15,Angle);
            	  PCA9685_SetServoAngle(Servo16,Angle);
                  HAL_Delay(20);  // petit délai pour que le servo suive
              }

              HAL_Delay(500);  // pause à 180°

              // Descendre le servo de 180° à 0°
              for (int Angle = 180; Angle >= 0; Angle--)
              {
                  PCA9685_SetServoAngle(Servo1, Angle);
                  PCA9685_SetServoAngle(Servo2, Angle);  // le 2e servo suit en même temps
            	  PCA9685_SetServoAngle(Servo3, Angle);
            	  PCA9685_SetServoAngle(Servo4, Angle);
            	  PCA9685_SetServoAngle(Servo5, Angle);
            	  PCA9685_SetServoAngle(Servo6, Angle);
            	  PCA9685_SetServoAngle(Servo7, Angle);
            	  PCA9685_SetServoAngle(Servo8, Angle);
            	  PCA9685_SetServoAngle(Servo9, Angle);
            	  PCA9685_SetServoAngle(Servo10,Angle);
            	  PCA9685_SetServoAngle(Servo11,Angle);
            	  PCA9685_SetServoAngle(Servo12,Angle);
            	  PCA9685_SetServoAngle(Servo13,Angle);
            	  PCA9685_SetServoAngle(Servo14,Angle);
            	  PCA9685_SetServoAngle(Servo15,Angle);
            	  PCA9685_SetServoAngle(Servo16,Angle);
                  HAL_Delay(20);
              }

              HAL_Delay(500);  // pause à 0°

          }
    /* USER CODE END 3 */
  }


/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  if (HAL_PWREx_ControlVoltageScaling(PWR_REGULATOR_VOLTAGE_SCALE0) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_MSI;
  RCC_OscInitStruct.MSIState = RCC_MSI_ON;
  RCC_OscInitStruct.MSICalibrationValue = RCC_MSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.MSIClockRange = RCC_MSIRANGE_6;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_MSI;
  RCC_OscInitStruct.PLL.PLLM = 1;
  RCC_OscInitStruct.PLL.PLLN = 55;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV7;
  RCC_OscInitStruct.PLL.PLLQ = RCC_PLLQ_DIV2;
  RCC_OscInitStruct.PLL.PLLR = RCC_PLLR_DIV2;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_5) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
