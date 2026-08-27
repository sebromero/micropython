/* generated pin source file - do not edit */
#include "bsp_api.h"
#include "r_ioport_api.h"

const ioport_pin_cfg_t g_bsp_pin_cfg_data[] =
{
    /* SWD debug port (P108: SWDIO, P300: SWCLK). */
    { .pin = BSP_IO_PORT_01_PIN_08, .pin_cfg = ((uint32_t)IOPORT_CFG_PERIPHERAL_PIN
        | (uint32_t)IOPORT_PERIPHERAL_DEBUG) },
    /* Orange user LED, active high. */
    { .pin = BSP_IO_PORT_02_PIN_04, .pin_cfg = ((uint32_t)IOPORT_CFG_PORT_DIRECTION_OUTPUT
        | (uint32_t)IOPORT_CFG_PORT_OUTPUT_LOW) },
    { .pin = BSP_IO_PORT_03_PIN_00, .pin_cfg = ((uint32_t)IOPORT_CFG_PERIPHERAL_PIN
        | (uint32_t)IOPORT_PERIPHERAL_DEBUG) },
    /* RGB LED, active low, so drive high to start with all colours off. */
    { .pin = BSP_IO_PORT_04_PIN_09, .pin_cfg = ((uint32_t)IOPORT_CFG_PORT_DIRECTION_OUTPUT
        | (uint32_t)IOPORT_CFG_PORT_OUTPUT_HIGH) },
    { .pin = BSP_IO_PORT_04_PIN_10, .pin_cfg = ((uint32_t)IOPORT_CFG_PORT_DIRECTION_OUTPUT
        | (uint32_t)IOPORT_CFG_PORT_OUTPUT_HIGH) },
    { .pin = BSP_IO_PORT_04_PIN_11, .pin_cfg = ((uint32_t)IOPORT_CFG_PORT_DIRECTION_OUTPUT
        | (uint32_t)IOPORT_CFG_PORT_OUTPUT_HIGH) },
    /* USB full-speed D+/D-.  VBUS is detected internally (see USBMC.VDCEN in
     * board_init.c) so P407 is left unconfigured. */
    { .pin = BSP_IO_PORT_09_PIN_14, .pin_cfg = ((uint32_t)IOPORT_CFG_PERIPHERAL_PIN
        | (uint32_t)IOPORT_PERIPHERAL_USB_FS) },
    { .pin = BSP_IO_PORT_09_PIN_15, .pin_cfg = ((uint32_t)IOPORT_CFG_PERIPHERAL_PIN
        | (uint32_t)IOPORT_PERIPHERAL_USB_FS) },
    /* P500 enables the on-board 3.3V regulator and is held high by an external
     * pull-up, so it is deliberately left as an input here. */
};

const ioport_cfg_t g_bsp_pin_cfg =
{ .number_of_pins = sizeof(g_bsp_pin_cfg_data) / sizeof(ioport_pin_cfg_t), .p_pin_cfg_data = &g_bsp_pin_cfg_data[0], };
