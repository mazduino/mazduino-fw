/**
 * @file status_led.h
 * Critical error LED on PB4, shared by mazduino-mini6ch and mazduino-mini6ch-bigfuel.
 *
 * PB4 is LED 1 on v1.3C to v1.3E, not connected on older revisions and on v1.5, and the input of the
 * boost driver on v1.4 and v1.4B. v1.4 cannot be told apart from v1.3D and older by a board ID, so
 * PB4 is only used as an LED on a board that is known to have it: v1.3E (ID on PC4) or an STM32F427,
 * which v1.3C and later carry. Everywhere else it is held low.
 *
 * LED_CRITICAL_ERROR_BRAIN_PIN is left unassigned in board.mk, so rusEFI never drives PB4 on its own.
 */

#pragma once

#include "error_handling_led.h"

static bool isPb4StatusLed(bool isV13E, bool isF427, bool turnedOff) {
	return (isV13E || isF427) && !turnedOff;
}

// Reset leaves PB4 as NJTRST with a pull-up, and a released pin gets a pull-up too. Either can switch
// the v1.4 boost driver on, so PB4 is driven low whenever nothing else owns it.
static void holdPb4Low() {
	palClearPad(GPIOB, 4);
	palSetPadMode(GPIOB, 4, PAL_MODE_OUTPUT_PUSHPULL);
}

static void holdUnusedPb4Low() {
	if (getBrainUsedPin(brainPin_to_index(Gpio::B4)) == nullptr) {
		holdPb4Low();
	}
}

// The first call, when the configuration is loaded at start, decides for this run. Later calls (a
// settings write, a reset to defaults) must not take PB4 from an output that uses it by then.
static void claimPb4StatusLed(bool isV13E) {
	static bool decided = false;
	if (decided) {
		return;
	}
	decided = true;
	if (!isPb4StatusLed(isV13E, isStm32F42x(), config->boardCriticalErrorLedOff)) {
		return;
	}

	enginePins.errorLedPin.initPin("led: CRITICAL status", Gpio::B4, OM_DEFAULT, true);
	criticalErrorLedPort = getHwPort("CRITICAL", Gpio::B4);
	criticalErrorLedPin = getHwPin("CRITICAL", Gpio::B4);
	criticalErrorLedState = 1;
	if (hasFirmwareError()) {
		TURN_FATAL_LED();
	}
}
