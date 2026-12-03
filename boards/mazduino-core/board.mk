# The board uses STM32F429ZGT6 (LQFP144), not the VGT6 (LQFP100) used by the
# rest of the mazduino fleet: this pinout uses GPIOG (LS 2-7, IGN 6), which the
# 100-pin package does not bond out.

ifneq ($(PROJECT_CPU),simulator)
BOARDCPPSRC += \
    $(BOARD_DIR)/board_configuration.cpp \

endif

# Built as F427: the F429 on the board is the same chip plus LTDC/DMA2D, which
# the firmware does not use. Enables SRAM3 (+64KB), correct flash driver, and
# EFI_IS_F42x features.
# Clock stays at 168MHz so USB 48MHz remains exact (PLLN=336, PLLQ=7).
IS_STM32F427 = yes

# Hardware serial port on UART 2 -> PD5/PD6. Brain rev1 routes these to the carrier ESP32-S3;
# brain rev0 leaves them unconnected and tunes over USB.
DDEFS += -DSTM32_UART_USE_USART2=TRUE
DDEFS += -DTS_PRIMARY_UxART_PORT=UARTD2
DDEFS += -DEFI_CONSOLE_TX_BRAIN_PIN=Gpio::D5 -DEFI_CONSOLE_RX_BRAIN_PIN=Gpio::D6

DDEFS += -DEFI_WIDEBAND_FIRMWARE_UPDATE=FALSE
DDEFS += -DRAM_UNUSED_SIZE=100
DDEFS += -DSTM32_ADC_USE_ADC3=TRUE
# Software knock without the knock spectrogram (KNOCK_SPECTROGRAM, an #ifdef: leave it undefined
# rather than FALSE). Detection and retard are unaffected; leaving out the 12KB spectrogram buffer
# gives that RAM to the Lua heap.
DDEFS += -DEFI_SOFTWARE_KNOCK=TRUE -DSTM32_ADC_USE_ADC3=TRUE

# Comms/Running LEDs at PE4/PE5, error LED at PE3
DDEFS += -DLED_CRITICAL_ERROR_BRAIN_PIN=Gpio::E3

# INI embedded in flash overflows the 768KB budget with CAN feature additions.
# INI is published as a GitHub Releases artifact instead.
DDEFS += -DEFI_EMBED_INI_MSD=FALSE

# EGO/DYNO view and RTC don't fit the F4 flash budget alongside ETB and the
# other outputs.
DDEFS += -DEFI_DYNO_VIEW=FALSE
DDEFS += -DEFI_RTC=FALSE

# Mazda PFI — no GDI high-pressure fuel pump
DDEFS += -DEFI_HPFP=FALSE

# Transmission control: the TunerStudio pages are on (ts_show_tcu), and without this nothing behind
# them is built. It stays idle until tcuEnabled is set in the tune.
DDEFS += -DEFI_TCU=TRUE
