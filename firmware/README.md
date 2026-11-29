# Firmware skeleton

**Status: early stage, not yet functional.**

`src/main.cpp` is a PlatformIO placeholder for an ESP32-C3. It does not initialize an IMU, a temperature sensor, a depth sensor, a light sensor, an LED, a motor, or BLE. Sensor snapshots are returned with `valid == false`. The attractant code is a timing state machine that only computes a desired output. The BLE functions return immediately and leave the radio off.

The pattern names (`Off`, `Steady`, `SlowPulse`, `DoubleFlash`) are labels for that stub. They are not fishing instructions.

## Build

PlatformIO is not wired into CI. From this directory, with PlatformIO installed:

```bash
pio run -e esp32-c3
```

On 2026-11-29 the placeholder compiled with PlatformIO 6.2.0 and the `espressif32` platform 8.0.0, board `esp32-c3-devkitm-1`. That was a compile only. No board was flashed, and no sensor, LED, motor, or radio was exercised. A later compile failure is a real bug. A later compile success is still not a working lure.

## Next code, when someone starts Phase 1

- Read one real sensor and set `valid` only for the fields that read succeeded.
- Keep the serial log honest: print "invalid" rather than a zero that looks like 0 °C or 0 m.
- Do not start BLE until the GATT draft in [docs/ARCHITECTURE.md](../docs/ARCHITECTURE.md) is accepted in an issue.
