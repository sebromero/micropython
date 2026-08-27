/* generated vector source file - do not edit */
#include "bsp_api.h"
/* Do not build these data structures if no interrupts are currently allocated because IAR will have build errors. */
#if VECTOR_DATA_IRQ_COUNT > 0
BSP_DONT_REMOVE const fsp_vector_t g_vector_table[BSP_ICU_VECTOR_MAX_ENTRIES] BSP_PLACE_IN_SECTION(BSP_SECTION_APPLICATION_VECTORS) =
{
    [0] = sci_uart_rxi_isr,         /* SCI2 RXI (Received data full) */
    [1] = sci_uart_txi_isr,         /* SCI2 TXI (Transmit data empty) */
    [2] = sci_uart_tei_isr,         /* SCI2 TEI (Transmit end) */
    [3] = sci_uart_eri_isr,         /* SCI2 ERI (Receive error) */
    [4] = rtc_alarm_periodic_isr,         /* RTC ALARM (Alarm interrupt) */
    [5] = rtc_alarm_periodic_isr,         /* RTC PERIOD (Periodic interrupt) */
    [6] = rtc_carry_isr,         /* RTC CARRY (Carry interrupt) */
    [7] = agt_int_isr,         /* AGT0 INT (AGT interrupt) */
    [8] = agt_int_isr,         /* AGT1 INT (AGT interrupt) */
    [9] = usbfs_interrupt_handler,         /* USBFS INT (USBFS interrupt) */
    [10] = usbfs_resume_handler,         /* USBFS RESUME (USBFS resume interrupt) */
    [11] = spi_rxi_isr,         /* SPI1 RXI (Receive buffer full) */
    [12] = spi_txi_isr,         /* SPI1 TXI (Transmit buffer empty) */
    [13] = spi_tei_isr,         /* SPI1 TEI (Transmission complete event) */
    [14] = spi_eri_isr,         /* SPI1 ERI (Error) */
    [15] = iic_master_rxi_isr,         /* IIC0 RXI (Receive data full) */
    [16] = iic_master_txi_isr,         /* IIC0 TXI (Transmit data empty) */
    [17] = iic_master_tei_isr,         /* IIC0 TEI (Transmit end) */
    [18] = iic_master_eri_isr,         /* IIC0 ERI (Transfer error) */
    [19] = iic_master_rxi_isr,         /* IIC1 RXI (Receive data full) */
    [20] = iic_master_txi_isr,         /* IIC1 TXI (Transmit data empty) */
    [21] = iic_master_tei_isr,         /* IIC1 TEI (Transmit end) */
    [22] = iic_master_eri_isr,         /* IIC1 ERI (Transfer error) */
    [23] = r_icu_isr,         /* ICU IRQ0 (External pin interrupt 0) */
    [24] = r_icu_isr,         /* ICU IRQ1 (External pin interrupt 1) */
    [25] = r_icu_isr,         /* ICU IRQ2 (External pin interrupt 2) */
    [26] = r_icu_isr,         /* ICU IRQ3 (External pin interrupt 3) */
    [27] = r_icu_isr,         /* ICU IRQ4 (External pin interrupt 4) */
    [28] = r_icu_isr,         /* ICU IRQ5 (External pin interrupt 5) */
    [29] = r_icu_isr,         /* ICU IRQ6 (External pin interrupt 6) */
    [30] = r_icu_isr,         /* ICU IRQ7 (External pin interrupt 7) */
    [31] = r_icu_isr,         /* ICU IRQ9 (External pin interrupt 9) */
};
const bsp_interrupt_event_t g_interrupt_event_link_select[BSP_ICU_VECTOR_MAX_ENTRIES] =
{
    [0] = BSP_PRV_IELS_ENUM(EVENT_SCI2_RXI),         /* SCI2 RXI (Received data full) */
    [1] = BSP_PRV_IELS_ENUM(EVENT_SCI2_TXI),         /* SCI2 TXI (Transmit data empty) */
    [2] = BSP_PRV_IELS_ENUM(EVENT_SCI2_TEI),         /* SCI2 TEI (Transmit end) */
    [3] = BSP_PRV_IELS_ENUM(EVENT_SCI2_ERI),         /* SCI2 ERI (Receive error) */
    [4] = BSP_PRV_IELS_ENUM(EVENT_RTC_ALARM),         /* RTC ALARM (Alarm interrupt) */
    [5] = BSP_PRV_IELS_ENUM(EVENT_RTC_PERIOD),         /* RTC PERIOD (Periodic interrupt) */
    [6] = BSP_PRV_IELS_ENUM(EVENT_RTC_CARRY),         /* RTC CARRY (Carry interrupt) */
    [7] = BSP_PRV_IELS_ENUM(EVENT_AGT0_INT),         /* AGT0 INT (AGT interrupt) */
    [8] = BSP_PRV_IELS_ENUM(EVENT_AGT1_INT),         /* AGT1 INT (AGT interrupt) */
    [9] = BSP_PRV_IELS_ENUM(EVENT_USBFS_INT),         /* USBFS INT (USBFS interrupt) */
    [10] = BSP_PRV_IELS_ENUM(EVENT_USBFS_RESUME),         /* USBFS RESUME (USBFS resume interrupt) */
    [11] = BSP_PRV_IELS_ENUM(EVENT_SPI1_RXI),         /* SPI1 RXI (Receive buffer full) */
    [12] = BSP_PRV_IELS_ENUM(EVENT_SPI1_TXI),         /* SPI1 TXI (Transmit buffer empty) */
    [13] = BSP_PRV_IELS_ENUM(EVENT_SPI1_TEI),         /* SPI1 TEI (Transmission complete event) */
    [14] = BSP_PRV_IELS_ENUM(EVENT_SPI1_ERI),         /* SPI1 ERI (Error) */
    [15] = BSP_PRV_IELS_ENUM(EVENT_IIC0_RXI),         /* IIC0 RXI (Receive data full) */
    [16] = BSP_PRV_IELS_ENUM(EVENT_IIC0_TXI),         /* IIC0 TXI (Transmit data empty) */
    [17] = BSP_PRV_IELS_ENUM(EVENT_IIC0_TEI),         /* IIC0 TEI (Transmit end) */
    [18] = BSP_PRV_IELS_ENUM(EVENT_IIC0_ERI),         /* IIC0 ERI (Transfer error) */
    [19] = BSP_PRV_IELS_ENUM(EVENT_IIC1_RXI),         /* IIC1 RXI (Receive data full) */
    [20] = BSP_PRV_IELS_ENUM(EVENT_IIC1_TXI),         /* IIC1 TXI (Transmit data empty) */
    [21] = BSP_PRV_IELS_ENUM(EVENT_IIC1_TEI),         /* IIC1 TEI (Transmit end) */
    [22] = BSP_PRV_IELS_ENUM(EVENT_IIC1_ERI),         /* IIC1 ERI (Transfer error) */
    [23] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ0),         /* ICU IRQ0 (External pin interrupt 0) */
    [24] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ1),         /* ICU IRQ1 (External pin interrupt 1) */
    [25] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ2),         /* ICU IRQ2 (External pin interrupt 2) */
    [26] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ3),         /* ICU IRQ3 (External pin interrupt 3) */
    [27] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ4),         /* ICU IRQ4 (External pin interrupt 4) */
    [28] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ5),         /* ICU IRQ5 (External pin interrupt 5) */
    [29] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ6),         /* ICU IRQ6 (External pin interrupt 6) */
    [30] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ7),         /* ICU IRQ7 (External pin interrupt 7) */
    [31] = BSP_PRV_IELS_ENUM(EVENT_ICU_IRQ9),         /* ICU IRQ9 (External pin interrupt 9) */
};
#endif
