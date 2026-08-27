/*
 * This file is part of the MicroPython project, http://micropython.org/
 * The MIT License (MIT)
 * Copyright (c) 2026 Arduino SA
 */

// MCU config
#define MICROPY_HW_BOARD_NAME       "Arduino Nano R4"
#define MICROPY_HW_MCU_NAME         "RA4M1"
#define MICROPY_HW_MCU_SYSCLK       48000000
#define MICROPY_HW_MCU_PCLK         48000000
#define MICROPY_HW_FLASH_FS_LABEL   "NANO R4"

// module config
#define MICROPY_EMIT_THUMB          (0)
#define MICROPY_EMIT_INLINE_THUMB   (0)
#define MICROPY_PY_BUILTINS_COMPLEX (0)
#define MICROPY_PY_GENERATOR_PEND_THROW (0)
#define MICROPY_PY_HEAPQ            (0)
#define MICROPY_PY_THREAD           (0)
// This board loses 16kB of flash to the Arduino bootloader and spends about
// 15kB more than the other RA4M1 boards on the USB stack, so on top of the
// settings above these four modules are disabled to make the build fit:
// framebuf ~5.2kB, deflate ~2.8kB, uctypes ~2.5kB and re ~2.9kB.  Dropping the
// frozen sdcard module (see manifest.py) frees a further ~2.7kB.  See also the
// region split documented in ra4m1_nano_r4.ld.
#define MICROPY_PY_FRAMEBUF         (0)
#define MICROPY_PY_DEFLATE          (0)
#define MICROPY_PY_UCTYPES          (0)
#define MICROPY_PY_RE               (0)
// Unlike the other RA4M1 boards, math is kept: trigonometry and logarithms are
// broadly useful here.  Its special functions (erf, gamma), factorial and
// isclose are not kept, because those alone account for about 6kB of the
// ~13.4kB that the complete module costs.
#define MICROPY_PY_MATH             (1)
#define MICROPY_PY_MATH_SPECIAL_FUNCTIONS (0)
#define MICROPY_PY_MATH_FACTORIAL   (0)
#define MICROPY_PY_MATH_ISCLOSE     (0)

// peripheral config
#define MICROPY_HW_ENABLE_RTC       (1)
#define MICROPY_HW_RTC_SOURCE       (1)    // 0: subclock, 1: LOCO.  No sub-clock crystal is fitted.
#define MICROPY_HW_ENABLE_ADC       (1)
#define MICROPY_HW_HAS_FLASH        (1)
#define MICROPY_HW_ENABLE_USBDEV    (1)
#define MICROPY_HW_ENABLE_UART_REPL (0)
#define MICROPY_HW_ENABLE_INTERNAL_FLASH_STORAGE (1)

#define MICROPY_BOARD_STARTUP       NANO_R4_board_startup
void NANO_R4_board_startup(void);

#define MICROPY_BOARD_ENTER_BOOTLOADER(nargs, args) NANO_R4_board_enter_bootloader()
void NANO_R4_board_enter_bootloader(void);

// board config

// USB
#define MICROPY_HW_USB_VID          (0x2341)
#define MICROPY_HW_USB_PID          (0x0474)

// UART
#define MICROPY_HW_UART2_TX         (pin_P302) // D1
#define MICROPY_HW_UART2_RX         (pin_P301) // D0
#if MICROPY_HW_ENABLE_UART_REPL
#define MICROPY_HW_UART_REPL        (HW_UART_2)
#define MICROPY_HW_UART_REPL_BAUD   (115200)
#endif

// I2C
// The board runs at 5V.  I2C0 goes to the Qwiic connector, which sits behind a
// level translator that shifts the bus down to 3.3V and has pull-ups on both
// sides.  I2C1 is on the A4/A5 header pins, wired straight to the MCU at 5V
// logic with no pull-ups fitted, so they need external ones to be usable.
#define MICROPY_HW_I2C0_SCL         (pin_P400) // Qwiic connector
#define MICROPY_HW_I2C0_SDA         (pin_P401) // Qwiic connector
#define MICROPY_HW_I2C1_SCL         (pin_P100) // A5, needs an external pull-up
#define MICROPY_HW_I2C1_SDA         (pin_P101) // A4, needs an external pull-up

// SPI
#define MICROPY_HW_SPI1_SSL         (pin_P112) // D10
#define MICROPY_HW_SPI1_RSPCK       (pin_P111) // D13
#define MICROPY_HW_SPI1_MISO        (pin_P110) // D12
#define MICROPY_HW_SPI1_MOSI        (pin_P109) // D11

// DAC
#define MICROPY_HW_DAC0             (pin_P014) // A0

// PWM
// GPT1 and GPT3 also reach D11/D12, and GPT5/GPT6 also reach A4/A5 and the
// Qwiic pins, but each output can only be routed to one pin here.  The header
// pins win, except for GPT5/GPT6 which are given to the RGB LED so that all
// three of its colours can be dimmed (A4/A5 are the I2C1 bus and the Qwiic
// pins are I2C only).
#define MICROPY_HW_PWM_0A           (pin_P107) // D7
#define MICROPY_HW_PWM_0B           (pin_P106) // D6
#define MICROPY_HW_PWM_1A           (pin_P105) // D2
#define MICROPY_HW_PWM_1B           (pin_P104) // D3
#define MICROPY_HW_PWM_2A           (pin_P103) // D4
#define MICROPY_HW_PWM_2B           (pin_P102) // D5
#define MICROPY_HW_PWM_3A           (pin_P111) // D13
#define MICROPY_HW_PWM_3B           (pin_P112) // D10
#define MICROPY_HW_PWM_4A           (pin_P302) // D1
#define MICROPY_HW_PWM_4B           (pin_P301) // D0
#define MICROPY_HW_PWM_5A           (pin_P409) // LEDR
#define MICROPY_HW_PWM_5B           (pin_P410) // LEDG
#define MICROPY_HW_PWM_6A           (pin_P411) // LEDB
#define MICROPY_HW_PWM_7A           (pin_P304) // D8
#define MICROPY_HW_PWM_7B           (pin_P303) // D9

// LEDs
// LED1 is the orange user LED and is active high, LED2-LED4 are the RGB LED
// and are active low, hence the test on the pin in MICROPY_HW_LED_ON/OFF.
#define MICROPY_HW_LED1             (pin_P204)
#define MICROPY_HW_LED2             (pin_P409) // red
#define MICROPY_HW_LED3             (pin_P410) // green
#define MICROPY_HW_LED4             (pin_P411) // blue
#define MICROPY_HW_LED_ACTIVE_HIGH(pin) ((pin) == MICROPY_HW_LED1)
#define MICROPY_HW_LED_ON(pin) \
        (MICROPY_HW_LED_ACTIVE_HIGH(pin) ? mp_hal_pin_high(pin) : mp_hal_pin_low(pin))
#define MICROPY_HW_LED_OFF(pin) \
        (MICROPY_HW_LED_ACTIVE_HIGH(pin) ? mp_hal_pin_low(pin) : mp_hal_pin_high(pin))
#define MICROPY_HW_LED_TOGGLE(pin)  mp_hal_pin_toggle(pin)
