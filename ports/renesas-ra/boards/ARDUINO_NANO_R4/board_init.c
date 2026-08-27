/*
 * This file is part of the MicroPython project, http://micropython.org/
 *
 * The MIT License (MIT)
 *
 * Copyright (c) 2026 Arduino SA
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 */

#include "py/mphal.h"

// Key code for writing the PRCR register.
#define BSP_PRV_PRCR_KEY            (0xA500U)
#define BSP_PRV_PRCR_PRC1_UNLOCK    ((BSP_PRV_PRCR_KEY) | 0x2U)
#define BSP_PRV_PRCR_LOCK           ((BSP_PRV_PRCR_KEY) | 0x0U)

// The Arduino bootloader stays in DFU mode when it finds this value in the
// first battery-backup register.
#define BOOT_DOUBLE_TAP_DATA        (*((volatile uint32_t *)&R_SYSTEM->VBTBKR[0]))
#define BOOT_DOUBLE_TAP_MAGIC       (0x07738135)

void NANO_R4_board_startup(void) {
    // Take the USB full-speed peripheral out of module-stop, and enable its
    // on-chip regulator: the board has no external USB supply, VBUS feeds
    // VCC_USB through this regulator.
    R_SYSTEM->PRCR = (uint16_t)BSP_PRV_PRCR_PRC1_UNLOCK;
    R_MSTP->MSTPCRB &= ~(1U << 11U);
    R_SYSTEM->PRCR = (uint16_t)BSP_PRV_PRCR_LOCK;
    R_USB_FS0->USBMC_b.VDCEN = 1;

    // Re-enable IRQs after the jump from the bootloader.
    __enable_irq();
}

void NANO_R4_board_enter_bootloader(void) {
    R_SYSTEM->PRCR = (uint16_t)BSP_PRV_PRCR_PRC1_UNLOCK;
    BOOT_DOUBLE_TAP_DATA = BOOT_DOUBLE_TAP_MAGIC;
    R_SYSTEM->PRCR = (uint16_t)BSP_PRV_PRCR_LOCK;
    // Release the USB D+ pull-up so the host sees the device go away.
    R_USB_FS0->SYSCFG_b.DPRPU = 0;
    NVIC_SystemReset();
}
