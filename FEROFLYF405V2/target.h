/*
 * This file is part of INAV.
 *
 * INAV is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * INAV is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with INAV.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#define TARGET_BOARD_IDENTIFIER "FF42"
#define USBD_PRODUCT_STRING     "FEROFLYF405V2"

#define USE_TARGET_CONFIG

/***** Indicators *****/
#define LED0                    PC2
#define LED1                    PA4
#define BEEPER                  PC5

/***** SPI & I2C *****/
#define USE_SPI
#define USE_SPI_DEVICE_1
#define SPI1_NSS_PIN            PC4
#define SPI1_SCK_PIN            PA5
#define SPI1_MISO_PIN           PA6
#define SPI1_MOSI_PIN           PA7

#define USE_SPI_DEVICE_3
#define SPI3_NSS_PIN            PB9
#define SPI3_SCK_PIN            PB3
#define SPI3_MISO_PIN           PB4
#define SPI3_MOSI_PIN           PB5

#define USE_I2C
#define USE_I2C_DEVICE_1
#define I2C1_SCL                PB6
#define I2C1_SDA                PB7

#define USE_I2C_DEVICE_2
#define I2C2_SCL                PB10
#define I2C2_SDA                PB11

/***** IMU Sensors *****/

/**** Accel & Gyro ****/

// LSM6DSL
#define USE_IMU_LSM6DXX
#define IMU_LSM6DXX_ALIGN       CW90_DEG
#define LSM6DXX_SPI_BUS         BUS_SPI1
#define LSM6DXX_CS_PIN          SPI1_NSS_PIN

// ICM42605/ICM42688P
#define USE_IMU_ICM42605
#define IMU_ICM42605_ALIGN      CW90_DEG
#define ICM42605_SPI_BUS        BUS_SPI1
#define ICM42605_CS_PIN         SPI1_NSS_PIN

/***** Barometers *****/
#define USE_BARO
#define BARO_I2C_BUS            BUS_I2C2

#define USE_BARO_DPS310
#define DPS310_I2C_ADDR         (0x77)

#define USE_BARO_BMP388
#define USE_BARO_MS5611

/**** Magnetometer ****/
#define USE_MAG
#define MAG_I2C_BUS             BUS_I2C1
#define USE_MAG_ALL

/**** Serial Ports ****/
#define USE_VCP

#define USE_UART2
#define UART2_RX_PIN            PA3
#define UART2_TX_PIN            PA2

#define USE_UART4
#define UART4_RX_PIN            PC11
#define UART4_TX_PIN            PC10

#define USE_UART5
#define UART5_RX_PIN            PD2
#define UART5_TX_PIN            PC12

#define USE_UART6
#define UART6_RX_PIN            PC7
#define UART6_TX_PIN            PC6

#define SERIAL_PORT_COUNT       6

/******** ADC ********/
#define USE_ADC
#define ADC_CHANNEL_1_PIN       PC0
#define ADC_CHANNEL_2_PIN       PC1

#define VBAT_ADC_CHANNEL          ADC_CHN_2
#define CURRENT_METER_ADC_CHANNEL ADC_CHN_1
#define VBAT_SCALE_DEFAULT        1125

/******* SDCard *******/

#define USE_SDCARD
#define USE_SDCARD_SPI
#define SDCARD_SPI_BUS          BUS_SPI3
#define SDCARD_CS_PIN           SPI3_NSS_PIN
#define ENABLE_BLACKBOX_LOGGING_ON_SDCARD_BY_DEFAULT

/*** Optical Flow & Lidar ***/
#define USE_RANGEFINDER
#define USE_RANGEFINDER_MSP
#define USE_OPFLOW
#define USE_OPFLOW_MSP

/**** PWM Outputs ****/
#define MAX_PWM_OUTPUT_PORTS    11
#define USE_SERIAL_4WAY_BLHELI_INTERFACE
#define USE_DSHOT
#define USE_ESC_SENSOR

/** Default Settings **/
#define DEFAULT_FEATURES        (FEATURE_TX_PROF_SEL | FEATURE_CURRENT_METER | FEATURE_VBAT | FEATURE_TELEMETRY | FEATURE_BLACKBOX)
#define DEFAULT_RX_TYPE         RX_TYPE_SERIAL
#define SERIALRX_PROVIDER       SERIALRX_CRSF
#define SERIALRX_UART           SERIAL_PORT_USART4

/***** LED Strip *****/
#define USE_LED_STRIP
#define WS2811_PIN              PA0

/*** Available Pins ***/
#define TARGET_IO_PORTA         0xffff
#define TARGET_IO_PORTB         0xffff
#define TARGET_IO_PORTC         0xffff
#define TARGET_IO_PORTD         (BIT(2))
