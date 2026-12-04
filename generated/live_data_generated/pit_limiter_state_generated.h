// this section was generated automatically by rusEFI tool config_definition_base-all.jar based on (unknown script) controllers/modules/pit_limiter/pit_limiter_state.txt
// by class com.rusefi.output.CHeaderConsumer
// begin
#pragma once
#include "rusefi_types.h"
// start of pit_limiter_state_s
struct pit_limiter_state_s {
	/**
	 * Pit Limiter: requested
	offset 0 bit 0 */
	bool isPitLimiterActive : 1 {};
	/**
	 * Pit Limiter: limiting
	offset 0 bit 1 */
	bool isPitLimiterLimiting : 1 {};
	/**
	 * Pit Limiter: switch state
	offset 0 bit 2 */
	bool pitLimiterSwitchState : 1 {};
	/**
	 * Pit Limiter: Lua trigger
	offset 0 bit 3 */
	bool luaPitLimiterState : 1 {};
	/**
	 * Pit Limiter: ramp-out active
	offset 0 bit 4 */
	bool isPitLimiterRampActive : 1 {};
	/**
	 * Pit Limiter: no speed signal
	offset 0 bit 5 */
	bool pitLimiterSpeedInvalid : 1 {};
	/**
	offset 0 bit 6 */
	bool unusedBit_6_6 : 1 {};
	/**
	offset 0 bit 7 */
	bool unusedBit_6_7 : 1 {};
	/**
	offset 0 bit 8 */
	bool unusedBit_6_8 : 1 {};
	/**
	offset 0 bit 9 */
	bool unusedBit_6_9 : 1 {};
	/**
	offset 0 bit 10 */
	bool unusedBit_6_10 : 1 {};
	/**
	offset 0 bit 11 */
	bool unusedBit_6_11 : 1 {};
	/**
	offset 0 bit 12 */
	bool unusedBit_6_12 : 1 {};
	/**
	offset 0 bit 13 */
	bool unusedBit_6_13 : 1 {};
	/**
	offset 0 bit 14 */
	bool unusedBit_6_14 : 1 {};
	/**
	offset 0 bit 15 */
	bool unusedBit_6_15 : 1 {};
	/**
	offset 0 bit 16 */
	bool unusedBit_6_16 : 1 {};
	/**
	offset 0 bit 17 */
	bool unusedBit_6_17 : 1 {};
	/**
	offset 0 bit 18 */
	bool unusedBit_6_18 : 1 {};
	/**
	offset 0 bit 19 */
	bool unusedBit_6_19 : 1 {};
	/**
	offset 0 bit 20 */
	bool unusedBit_6_20 : 1 {};
	/**
	offset 0 bit 21 */
	bool unusedBit_6_21 : 1 {};
	/**
	offset 0 bit 22 */
	bool unusedBit_6_22 : 1 {};
	/**
	offset 0 bit 23 */
	bool unusedBit_6_23 : 1 {};
	/**
	offset 0 bit 24 */
	bool unusedBit_6_24 : 1 {};
	/**
	offset 0 bit 25 */
	bool unusedBit_6_25 : 1 {};
	/**
	offset 0 bit 26 */
	bool unusedBit_6_26 : 1 {};
	/**
	offset 0 bit 27 */
	bool unusedBit_6_27 : 1 {};
	/**
	offset 0 bit 28 */
	bool unusedBit_6_28 : 1 {};
	/**
	offset 0 bit 29 */
	bool unusedBit_6_29 : 1 {};
	/**
	offset 0 bit 30 */
	bool unusedBit_6_30 : 1 {};
	/**
	offset 0 bit 31 */
	bool unusedBit_6_31 : 1 {};
	/**
	 * Pit Limiter: target speed
	 * offset 4
	 */
	float pitLimiterTargetSpeed = (float)0;
	/**
	 * Pit Limiter: spark skip ratio
	 * offset 8
	 */
	float pitLimiterSparkSkipRatio = (float)0;
	/**
	 * Pit Limiter: timing retard
	 * offset 12
	 */
	float pitLimiterTimingRetardOut = (float)0;
	/**
	 * Pit Limiter: throttle cap
	 * offset 16
	 */
	float pitLimiterEtbMaxOut = (float)0;
};
static_assert(sizeof(pit_limiter_state_s) == 20);

// end
// this section was generated automatically by rusEFI tool config_definition_base-all.jar based on (unknown script) controllers/modules/pit_limiter/pit_limiter_state.txt
