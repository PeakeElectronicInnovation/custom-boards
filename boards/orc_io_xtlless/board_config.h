#ifndef BOARD_CONFIG_H
#define BOARD_CONFIG_H

#define VENDOR_NAME "Scion"
#define PRODUCT_NAME "Open Reactor Control M4"
#define VOLUME_LABEL "ORCM4BOOT"
#define INDEX_URL "https://github.com/PeakeElectronicInnovation/open-reactor-control-system"
#define BOARD_ID "SAMD51N20A-ORC-M4"
#define CRYSTALLESS 1

#define USB_VID 0x04D8
#define USB_PID 0xEB60

#define BOOT_USART_MODULE                 SERCOM1
#define BOOT_USART_MASK                   APBBMASK
#define BOOT_USART_BUS_CLOCK_INDEX        MCLK_APBBMASK_SERCOM2
#define BOOT_USART_PAD_SETTINGS           UART_RX_PAD1_TX_PAD0
#define BOOT_USART_PAD3                   PINMUX_UNUSED
#define BOOT_USART_PAD2                   PINMUX_UNUSED
#define BOOT_USART_PAD1                   PINMUX_UNUSED
#define BOOT_USART_PAD0                   PINMUX_UNUSED
#define BOOT_GCLK_ID_CORE                 SERCOM1_GCLK_ID_CORE
#define BOOT_GCLK_ID_SLOW                 SERCOM1_GCLK_ID_SLOW

#endif
