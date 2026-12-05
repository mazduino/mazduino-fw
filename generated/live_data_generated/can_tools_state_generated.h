// this section was generated automatically by rusEFI tool config_definition_base-all.jar based on (unknown script) controllers/can/can_tools_state.txt
// by class com.rusefi.output.CHeaderConsumer
// begin
#pragma once
#include "rusefi_types.h"
// start of can_tools_state_s
struct can_tools_state_s {
	/**
	 * CAN test: sending
	offset 0 bit 0 */
	bool canTestSending : 1 {};
	/**
	 * CAN monitor: last frame 29 bit
	offset 0 bit 1 */
	bool canMonitorLastExtended : 1 {};
	/**
	offset 0 bit 2 */
	bool unusedBit_2_2 : 1 {};
	/**
	offset 0 bit 3 */
	bool unusedBit_2_3 : 1 {};
	/**
	offset 0 bit 4 */
	bool unusedBit_2_4 : 1 {};
	/**
	offset 0 bit 5 */
	bool unusedBit_2_5 : 1 {};
	/**
	offset 0 bit 6 */
	bool unusedBit_2_6 : 1 {};
	/**
	offset 0 bit 7 */
	bool unusedBit_2_7 : 1 {};
	/**
	offset 0 bit 8 */
	bool unusedBit_2_8 : 1 {};
	/**
	offset 0 bit 9 */
	bool unusedBit_2_9 : 1 {};
	/**
	offset 0 bit 10 */
	bool unusedBit_2_10 : 1 {};
	/**
	offset 0 bit 11 */
	bool unusedBit_2_11 : 1 {};
	/**
	offset 0 bit 12 */
	bool unusedBit_2_12 : 1 {};
	/**
	offset 0 bit 13 */
	bool unusedBit_2_13 : 1 {};
	/**
	offset 0 bit 14 */
	bool unusedBit_2_14 : 1 {};
	/**
	offset 0 bit 15 */
	bool unusedBit_2_15 : 1 {};
	/**
	offset 0 bit 16 */
	bool unusedBit_2_16 : 1 {};
	/**
	offset 0 bit 17 */
	bool unusedBit_2_17 : 1 {};
	/**
	offset 0 bit 18 */
	bool unusedBit_2_18 : 1 {};
	/**
	offset 0 bit 19 */
	bool unusedBit_2_19 : 1 {};
	/**
	offset 0 bit 20 */
	bool unusedBit_2_20 : 1 {};
	/**
	offset 0 bit 21 */
	bool unusedBit_2_21 : 1 {};
	/**
	offset 0 bit 22 */
	bool unusedBit_2_22 : 1 {};
	/**
	offset 0 bit 23 */
	bool unusedBit_2_23 : 1 {};
	/**
	offset 0 bit 24 */
	bool unusedBit_2_24 : 1 {};
	/**
	offset 0 bit 25 */
	bool unusedBit_2_25 : 1 {};
	/**
	offset 0 bit 26 */
	bool unusedBit_2_26 : 1 {};
	/**
	offset 0 bit 27 */
	bool unusedBit_2_27 : 1 {};
	/**
	offset 0 bit 28 */
	bool unusedBit_2_28 : 1 {};
	/**
	offset 0 bit 29 */
	bool unusedBit_2_29 : 1 {};
	/**
	offset 0 bit 30 */
	bool unusedBit_2_30 : 1 {};
	/**
	offset 0 bit 31 */
	bool unusedBit_2_31 : 1 {};
	/**
	 * CAN monitor: last frame ID
	 * offset 4
	 */
	uint32_t canMonitorLastId = (uint32_t)0;
	/**
	 * CAN monitor: frames captured
	 * offset 8
	 */
	uint32_t canMonitorFrameCount = (uint32_t)0;
	/**
	 * CAN test: frames sent
	 * offset 12
	 */
	uint32_t canTestSentCount = (uint32_t)0;
	/**
	 * CAN monitor: last frame bus
	 * offset 16
	 */
	uint8_t canMonitorLastBus = (uint8_t)0;
	/**
	 * CAN monitor: last frame length
	 * offset 17
	 */
	uint8_t canMonitorLastDlc = (uint8_t)0;
	/**
	 * CAN monitor: byte 0
	 * offset 18
	 */
	uint8_t canMonitorByte0 = (uint8_t)0;
	/**
	 * CAN monitor: byte 1
	 * offset 19
	 */
	uint8_t canMonitorByte1 = (uint8_t)0;
	/**
	 * CAN monitor: byte 2
	 * offset 20
	 */
	uint8_t canMonitorByte2 = (uint8_t)0;
	/**
	 * CAN monitor: byte 3
	 * offset 21
	 */
	uint8_t canMonitorByte3 = (uint8_t)0;
	/**
	 * CAN monitor: byte 4
	 * offset 22
	 */
	uint8_t canMonitorByte4 = (uint8_t)0;
	/**
	 * CAN monitor: byte 5
	 * offset 23
	 */
	uint8_t canMonitorByte5 = (uint8_t)0;
	/**
	 * CAN monitor: byte 6
	 * offset 24
	 */
	uint8_t canMonitorByte6 = (uint8_t)0;
	/**
	 * CAN monitor: byte 7
	 * offset 25
	 */
	uint8_t canMonitorByte7 = (uint8_t)0;
	/**
	 * need 4 byte alignment
	 * units: units
	 * offset 26
	 */
	uint8_t alignmentFill_at_26[2] = {};
};
static_assert(sizeof(can_tools_state_s) == 28);

// end
// this section was generated automatically by rusEFI tool config_definition_base-all.jar based on (unknown script) controllers/can/can_tools_state.txt
