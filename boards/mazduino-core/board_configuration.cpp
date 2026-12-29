/**
 * @file board_configuration.cpp
 * Mazduino Core
 * https://wiki.mazduino.com/mazduino-core/
 *
 * Defaults follow the 48-pin connector labels of brain rev0 on carrier 48p rev1.
 */

#include "pch.h"
#include "board_overrides.h"
#include "../../common/default_dwell.h"

static void setInjectorPins() {
	// LS1-LS6, connector INJ1-INJ6
	engineConfiguration->injectionPins[0] = Gpio::D7;
	engineConfiguration->injectionPins[1] = Gpio::G9;
	engineConfiguration->injectionPins[2] = Gpio::G10;
	engineConfiguration->injectionPins[3] = Gpio::G11;
	engineConfiguration->injectionPins[4] = Gpio::G12;
	engineConfiguration->injectionPins[5] = Gpio::G13;
}

static void setIgnitionPins() {
	// IGN1-IGN6. IGN5 and IGN6 reach the connector only when their carrier jumpers are set to IGN.
	engineConfiguration->ignitionPins[0] = Gpio::D4;
	engineConfiguration->ignitionPins[1] = Gpio::D3;
	engineConfiguration->ignitionPins[2] = Gpio::C9;
	engineConfiguration->ignitionPins[3] = Gpio::C8;
	engineConfiguration->ignitionPins[4] = Gpio::C7;
	engineConfiguration->ignitionPins[5] = Gpio::G8;
}

Gpio getCommsLedPin() { return Gpio::E4; }
Gpio getRunningLedPin() { return Gpio::E5; }
// no warning LED on this board
Gpio getWarningLedPin() { return Gpio::Unassigned; }
// PE3 is the critical error LED, configured in board.mk

static void setupVbatt() {
	// 470R in series + 910R to ground after the input buffer = 1.5165 ratio divider
	engineConfiguration->analogInputDividerCoefficient = 1.5165f;

	// 82k high side/10k low side = 9.2
	engineConfiguration->vbattDividerCoeff = (92.0f / 10.0f);

	// Battery sense on PA7
	engineConfiguration->vbattAdcChannel = EFI_ADC_7;

	engineConfiguration->adcVcc = 3.3f;
}

static void setupEtb() {
	// TLE9201 driver: DIR / PWM / DIS

	// Throttle #1
	engineConfiguration->etbIo[0].controlPin = Gpio::D12;   // PWM
	engineConfiguration->etbIo[0].directionPin1 = Gpio::D10; // DIR
	engineConfiguration->etbIo[0].disablePin = Gpio::D11;    // Disable

	// Throttle #2
	engineConfiguration->etbIo[1].controlPin = Gpio::D13;   // PWM
	engineConfiguration->etbIo[1].directionPin1 = Gpio::D9;  // DIR
	engineConfiguration->etbIo[1].disablePin = Gpio::D8;     // Disable

	// we only have pwm/dir, no dira/dirb
	engineConfiguration->etb_use_two_wires = false;

	// Off by default, so a cable throttle can use the TPS grab buttons. Set H-Bridge #1 function to
	// Throttle 1 to use the ETB.
	engineConfiguration->etbFunctions[0] = DC_None;
	engineConfiguration->etbFunctions[1] = DC_None;
}

static void setupDefaultSensorInputs() {
	// Hall crank on Digital 1 (PC6), cam on Digital 2 (PE11)
	engineConfiguration->triggerInputPins[0] = Gpio::C6;
	engineConfiguration->triggerInputPins[1] = Gpio::Unassigned;
	engineConfiguration->camInputs[0] = Gpio::E11;

	engineConfiguration->map.sensor.hwChannel = EFI_ADC_10; // PC0 - Analog Volt 1, connector MAP
	engineConfiguration->afr.hwChannel = EFI_ADC_11;        // PC1 - Analog Volt 2, connector O2
	engineConfiguration->tps1_1AdcChannel = EFI_ADC_13;     // PC3 - Analog Volt 4, connector TPS
	engineConfiguration->clt.adcChannel = EFI_ADC_14;       // PC4 - Analog Temp 1, connector CLT
	engineConfiguration->iat.adcChannel = EFI_ADC_15;       // PC5 - Analog Temp 2, connector IAT
}

static void setupAuxOutputs() {
	engineConfiguration->idle.solenoidPin = Gpio::G14;  // LS7, connector IDLE1
	engineConfiguration->secondSolenoidPin = Gpio::B4;  // LS8, connector IDLE2
	engineConfiguration->boostControlPin = Gpio::B5;    // LS9, connector BOOST
	engineConfiguration->vvtPins[0] = Gpio::B6;         // LS10, connector VVT
	engineConfiguration->tachOutputPin = Gpio::B7;      // LC11, connector TACH
	engineConfiguration->fuelPumpPin = Gpio::B8;        // LC12, connector FUELP
	engineConfiguration->fanPin = Gpio::B9;             // LC13, connector FAN
	engineConfiguration->acRelayPin = Gpio::E0;         // LC14, connector AC_RELAY
	engineConfiguration->mainRelayPin = Gpio::E1;       // LC15, connector MAIN_RELAY
	// HS1 (PA9) and HS2 (PA8) are free for general purpose outputs
}

static void setupSdCard() {
	engineConfiguration->sdCardSpiDevice = SPI_DEVICE_3;
	engineConfiguration->sdCardCsPin = Gpio::D2;

	engineConfiguration->is_enabled_spi_3 = true;
	engineConfiguration->spi3sckPin = Gpio::C10;
	engineConfiguration->spi3misoPin = Gpio::C11;
	engineConfiguration->spi3mosiPin = Gpio::C12;
}

static void customBoardDefaultConfiguration() {
	setInjectorPins();
	setIgnitionPins();
	setupEtb();
	setupSdCard();
	setupVbatt();
	setupDefaultSensorInputs();
	setupAuxOutputs();

	engineConfiguration->isSdCardEnabled = true;

	engineConfiguration->clt.config.bias_resistor = 2700;
	engineConfiguration->iat.config.bias_resistor = 2700;

	// CAN
	engineConfiguration->canTxPin = Gpio::D1;
	engineConfiguration->canRxPin = Gpio::D0;
	engineConfiguration->can2RxPin = Gpio::B12;
	engineConfiguration->can2TxPin = Gpio::B13;

	// onboard LPS25 baro sensor
	engineConfiguration->lps25BaroSensorScl = Gpio::B10;
	engineConfiguration->lps25BaroSensorSda = Gpio::B11;

	setMazduinoDwellDefaults();
}

void setup_custom_board_overrides() {
	custom_board_DefaultConfiguration = customBoardDefaultConfiguration;
}
