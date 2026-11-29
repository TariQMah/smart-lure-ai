// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Paul Thompson
//
// Smart Lure firmware skeleton.
// Status: early stage, not yet functional.
//
// This translation unit is a placeholder. It does not initialize an IMU,
// temperature, depth, or light sensor, and it does not start a BLE radio
// or drive an LED or a motor. Sensor fields are meaningless unless `valid`
// is true. Callers must ignore them when `valid` is false.
//
// Target under consideration: ESP32-C3 (see platformio.ini). An nRF52 is the
// other candidate and is not configured in this tree.

#include <Arduino.h>

// ----- Sensor snapshot -----------------------------------------------------

struct SensorSnapshot {
  bool valid;
  float waterTempC;
  float depthM;
  float lightLux;
  float accelG[3];
  float gyroDps[3];
};

// TODO(phase-1): replace this with a real read. Set `valid` only after the
// transfer succeeds, and only publish fields that the device actually has.
static SensorSnapshot readSensorsStub() {
  SensorSnapshot sample = {};
  sample.valid = false;
  return sample;
}

// ----- Attractant state machine --------------------------------------------
//
// Computes a desired output from a pattern name and a timestamp.
// Nothing in this file writes a GPIO. Timings are placeholders so the
// switch has somewhere to go; they are not a tested attractant recipe.

enum class AttractantPattern : uint8_t {
  Off = 0,
  Steady,
  SlowPulse,
  DoubleFlash,
};

struct AttractantOutput {
  bool ledOn;
  uint8_t ledLevel;  // 0-255 planning scale. No PWM channel is configured.
  bool vibrationOn;
};

static const char *patternName(AttractantPattern pattern) {
  switch (pattern) {
    case AttractantPattern::Off:
      return "off";
    case AttractantPattern::Steady:
      return "steady";
    case AttractantPattern::SlowPulse:
      return "slow-pulse";
    case AttractantPattern::DoubleFlash:
      return "double-flash";
  }
  return "unknown";
}

static AttractantOutput stepAttractant(AttractantPattern pattern, uint32_t nowMs) {
  AttractantOutput out = {};

  switch (pattern) {
    case AttractantPattern::Off:
      break;

    case AttractantPattern::Steady:
      // Dim placeholder level, not a measured brightness.
      out.ledOn = true;
      out.ledLevel = 64;
      break;

    case AttractantPattern::SlowPulse: {
      // 1.2 s on, 1.2 s off. Arbitrary stand-in for a later timing table.
      const bool on = ((nowMs / 1200UL) % 2UL) == 0UL;
      out.ledOn = on;
      out.ledLevel = on ? 128 : 0;
      out.vibrationOn = on;
      break;
    }

    case AttractantPattern::DoubleFlash: {
      const uint32_t phase = nowMs % 2000UL;
      const bool on = (phase < 80UL) || ((phase >= 200UL) && (phase < 280UL));
      out.ledOn = on;
      out.ledLevel = on ? 200 : 0;
      break;
    }
  }

  return out;
}

// TODO(phase-4): accept a pattern id from a phone write or a serial line.
// Until that protocol exists, the skeleton stays off so a serial log cannot
// be mistaken for a running attractant program.
static AttractantPattern gPattern = AttractantPattern::Off;

// ----- BLE link ------------------------------------------------------------

struct BleLinkStatus {
  bool radioStarted;
  bool clientConnected;
};

static BleLinkStatus gBle = {};

static void bleLinkSetup() {
  // TODO(phase-3): start advertising after the GATT layout in
  // docs/ARCHITECTURE.md is accepted. Do not invent UUIDs in this function
  // ahead of that.
  gBle.radioStarted = false;
  gBle.clientConnected = false;
}

static void bleLinkPoll(const SensorSnapshot &sample, const AttractantOutput &out) {
  (void)sample;
  (void)out;
  // TODO(phase-3): if a client is connected, notify telemetry.
  // TODO(phase-3): apply a pattern command by updating gPattern.
  // TODO(phase-5): a strike candidate notify belongs here only after a
  // detector exists. This stub must not emit candidates.
}

// ----- Bench log -----------------------------------------------------------

static void logSkeletonState(uint32_t nowMs, const SensorSnapshot &sample,
                             const AttractantOutput &out) {
  static uint32_t lastLogMs = 0;
  if (nowMs - lastLogMs < 2000UL) {
    return;
  }
  lastLogMs = nowMs;

  Serial.print("smart-lure skeleton");
  Serial.print(" pattern=");
  Serial.print(patternName(gPattern));
  Serial.print(" led=");
  Serial.print(out.ledOn ? "on" : "off");
  Serial.print(" vibe=");
  Serial.print(out.vibrationOn ? "on" : "off");
  Serial.print(" sensors=");
  Serial.print(sample.valid ? "valid" : "invalid");
  Serial.print(" ble=");
  Serial.println(gBle.radioStarted ? "up" : "down");
}

void setup() {
  Serial.begin(115200);
  delay(50);
  Serial.println("smart-lure skeleton: early stage, not yet functional");
  bleLinkSetup();
}

void loop() {
  const uint32_t nowMs = millis();
  const SensorSnapshot sample = readSensorsStub();
  const AttractantOutput out = stepAttractant(gPattern, nowMs);
  bleLinkPoll(sample, out);
  logSkeletonState(nowMs, sample, out);

  // TODO(phase-1): replace this delay with the sample period of the IMU
  // once a real sensor is on the board. 20 ms is only a yield.
  delay(20);
}
