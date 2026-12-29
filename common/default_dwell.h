/**
 * @file default_dwell.h
 * Default coil dwell of the Mazduino boards, for a new or reset tune. A saved tune keeps its own values.
 *
 * No default is safe for every coil: the dwell from the coil's data must still be entered. The battery
 * voltage curve is a starting point (1.00 at 14 V), not data of a particular coil.
 *
 * Call it from the board's custom_board_DefaultConfiguration.
 */

#pragma once

inline void setMazduinoDwellDefaults() {
	setConstantDwell(3);
	engineConfiguration->ignitionDwellForCrankingMs = 4;

	// Stored in steps of 0.1 V and 0.02
	static const float volts[]      = {    8,     9,    10,    11,    12,    13,    14,    15 };
	static const float correction[] = { 1.60f, 1.46f, 1.34f, 1.24f, 1.14f, 1.06f, 1.00f, 0.92f };
	copyArray(config->dwellVoltageCorrVoltBins, volts);
	copyArray(config->dwellVoltageCorrValues, correction);
}
