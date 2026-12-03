#pragma once

#include <px4_platform_common/px4_config.h>
#include <nuttx/compiler.h>
#include <stdint.h>
#include <stm32_gpio.h>

/* LEDs (active HIGH) */
#define GPIO_nLED_BLUE  /* PE10 */ (GPIO_OUTPUT|GPIO_PUSHPULL|GPIO_SPEED_50MHz|GPIO_OUTPUT_CLEAR|GPIO_PORTE|GPIO_PIN10)
#define GPIO_nLED_GREEN /* PE15 */ (GPIO_OUTPUT|GPIO_PUSHPULL|GPIO_SPEED_50MHz|GPIO_OUTPUT_CLEAR|GPIO_PORTE|GPIO_PIN15)
#define GPIO_nLED_RED   /* PB11 */ (GPIO_OUTPUT|GPIO_PUSHPULL|GPIO_SPEED_50MHz|GPIO_OUTPUT_CLEAR|GPIO_PORTB|GPIO_PIN11)

#define BOARD_HAS_CONTROL_STATUS_LEDS      1
#define BOARD_OVERLOAD_LED     LED_RED
#define BOARD_ARMED_STATE_LED  LED_BLUE

/* PWM */
#define DIRECT_PWM_OUTPUT_CHANNELS  12

/* High-resolution timer */
#define HRT_TIMER               3  /* use timer3 for the HRT */
#define HRT_TIMER_CHANNEL       2

/* RC Serial port (USART2) */
#define RC_SERIAL_PORT          "/dev/ttyS1"

/* No PX4IO processor present */
#define PX4_MFT_HW_SUPPORTED_PX4_MFT_PX4IO 0

/* No analog battery ADC wired */
#define BOARD_NUMBER_BRICKS             0
#define ADC_BATTERY_VOLTAGE_CHANNEL     (-1)
#define ADC_BATTERY_CURRENT_CHANNEL     (-1)
#define ADC_CHANNELS                    0

/* Unused pin PE4 for bootloader VBUS check */
#define GPIO_OTGFS_VBUS         (GPIO_INPUT|GPIO_FLOAT|GPIO_PORTE|GPIO_PIN4)

#define BOARD_ADC_USB_CONNECTED (1)
#define BOARD_ADC_USB_VALID     (1)
#define BOARD_ADC_SERVO_VALID   (1)
#define BOARD_ADC_BRICK_VALID   (1)

/* This board provides a DMA pool and APIs */
#define BOARD_DMA_ALLOC_POOL_SIZE 5120

/* This board provides the board_on_reset interface */
#define BOARD_HAS_ON_RESET 1

#define BOARD_HAS_STATIC_MANIFEST 1

#define BOARD_NUM_IO_TIMERS 4

#define BOARD_ENABLE_CONSOLE_BUFFER

#define PX4_GPIO_INIT_LIST { \
		GPIO_CAN1_TX, \
		GPIO_CAN1_RX, \
	}

__BEGIN_DECLS
#ifndef __ASSEMBLY__

extern void stm32_spiinitialize(void);
extern void board_peripheral_reset(int ms);

#include <px4_platform_common/board_common.h>
#endif /* __ASSEMBLY__ */
__END_DECLS
