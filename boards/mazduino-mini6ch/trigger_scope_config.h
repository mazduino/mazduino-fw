/**
 * @file trigger_scope_config.h
 * Trigger oscilloscope on PC1 (ADC123_IN11). Mini 6CH v1.3E wires PC1 to the buffered crank VR1
 * signal. On v1.4 PC1 is a spare analog input and on v1.3C/D the unused second knock channel, so the
 * scope only starts when the board ID says v1.3E and leaves PC1 alone otherwise.
 */

#pragma once

bool boardHasTriggerScope();
#define TRIGGER_SCOPE_BOARD_HAS_SCOPE() boardHasTriggerScope()

#define TRIGGER_SCOPE_ADC ADCD3

#define TRIGGER_SCOPE_SAMPLE_TIME ADC_SAMPLE_144

#define TRIGGER_SCOPE_PIN_CH1 Gpio::C1
#define TRIGGER_SCOPE_ADC_CH1 ADC_CHANNEL_IN11

// One channel: the second sample of each pair reads PC1 again
#define TRIGGER_SCOPE_HAS_CH2 false
#define TRIGGER_SCOPE_ADC_CH2 ADC_CHANNEL_IN11
