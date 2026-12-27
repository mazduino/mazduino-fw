ifneq ($(PROJECT_CPU),simulator)
BOARDCPPSRC += \
    $(BOARD_DIR)/board_configuration.cpp \

endif

DDEFS += -DEFI_WIDEBAND_FIRMWARE_UPDATE=TRUE
DDEFS += -DRAM_UNUSED_SIZE=100
DDEFS += -DSTM32_ADC_USE_ADC3=TRUE
# Software knock without the knock spectrogram (KNOCK_SPECTROGRAM, an #ifdef: leave it undefined
# rather than FALSE). Detection and retard are unaffected; leaving out the 12KB spectrogram buffer
# gives that RAM to the Lua heap.
DDEFS += -DEFI_SOFTWARE_KNOCK=TRUE -DSTM32_ADC_USE_ADC3=TRUE

# INI embedded in flash overflows the 768KB budget with CAN feature additions.
# INI is published as a GitHub Releases artifact instead.
DDEFS += -DEFI_EMBED_INI_MSD=FALSE

# Mazda PFI — no GDI high-pressure fuel pump
DDEFS += -DEFI_HPFP=FALSE

# Secondary TunerStudio channel on USART3 (PB10 = TXD3, PB11 = RXD3), for a Bluetooth module such as
# an HC-05. See mazduino-mini6ch/board.mk for why it uses the Serial driver.
DDEFS += -DSTM32_SERIAL_USE_USART3=TRUE -DSTM32_SERIAL_USART3_PRIORITY=6
DDEFS += -DTS_SECONDARY_UxART_PORT=SD3 -DEFI_TS_SECONDARY_IS_SERIAL=TRUE

# Critical-error LED. The rusEFI default is PD14, which is HS Out 2 on v2.5 (HS-IN2 into the TC4424
# driver), so the boot LED test pulsed HS Out 2, a critical error or hard fault latched it at +12 V,
# and assigning HS Out 2 in the tune stopped the ECU with a pin conflict. PB6 is LED4 on v2.3 and
# later and is not connected on older revisions. Also applies to mazduino-compact-bigfuel.
DDEFS += -DLED_CRITICAL_ERROR_BRAIN_PIN=Gpio::B6

# Transmission control: the TunerStudio pages are on (ts_show_tcu), and without this nothing behind
# them is built. It stays idle until tcuEnabled is set in the tune.
DDEFS += -DEFI_TCU=TRUE
