# Draft bill of materials

**Status: early stage, not yet functional.** This is a shopping sketch for a future bench build, not a kit and not a quote. No part on this list has been ordered for the project, fitted, or measured.

Every price is an **estimate** of what a hobbyist might pay for one piece from a public module seller, in US dollars, as of late 2026 planning. They exclude shipping, tax, duties, tools, and failed prints. Real invoices will replace this table. Until then, do not treat a row as a budget.

A desk bring-up (development board, IMU, temperature) is likely on the order of **$15–40** in parts. A first sealed-capsule set, if every optional row is bought, is likely on the order of **$50–150** before shipping. Both ranges are estimates for planning, not a costed build.

## Candidates

| Function | Candidate | Why it is listed | Qty | Est. unit price | Notes |
| --- | --- | --- | --- | --- | --- |
| Microcontroller, default | ESP32-C3 module or a small dev board (ESP32-C3-MINI-1, SuperMini, or XIAO ESP32-C3 class) | Small, BLE included, PlatformIO support | 1 | $3–8 | Default in `firmware/platformio.ini` is a generic devkit so the skeleton has a known board id |
| Microcontroller, alternative | nRF52840 module (XIAO nRF52840, Nice!Nano, or similar) | Often the lower-current BLE choice | 1 | $8–25 | Not configured in firmware. Pick only after a current budget exists |
| IMU | LSM6DSOX, ICM-42688-P, or BMI270 | Accel and gyro for a later strike experiment | 1 | $3–8 | No motion model exists. Any of these is enough for Phase 1 |
| Water temperature | Sealed DS18B20 probe, or an NTC thermistor that can be potted | Simple temperature | 1 | $2–6 | A probe in epoxy will be slow. That limit should be measured, not assumed away |
| Depth | MS5837-30BA, or MS5837-02BA if the first body is shallow only | Gel-covered pressure sensor used in dive kit | 1 | $15–35 | Needs a port to the water. The rest of the capsule stays dry. Not selected |
| Light | VEML7700, or a phototransistor behind a light pipe | Relative light, not a lab lux meter | 1 | $1–6 | Window material is undecided |
| LED | One to three LEDs, color undecided (green, chartreuse, or a UV candidate) | Attractant experiment | 1–3 | $0.20–2 | No color here is claimed to attract fish |
| LED switch | Small MOSFET or a GPIO if the current stays inside the pin limit | Drive the LED | 1 | $0.10–1 | Resistor value comes after the LED is chosen |
| Vibration, optional | Coin ERM, or an LRA | Second attractant channel | 0–1 | $1–4 | Easy to wreck the balance of a small bait. Leave it off the first body if the mass budget is tight |
| Haptic driver, optional | DRV2605L, only if an LRA is chosen | Coil drive | 0–1 | $2–5 | Skip for a plain ERM on a transistor |
| Cell | Single-cell LiPo, about 80–300 mAh | Energy and ballast | 1 | $3–10 | Capacity is not a runtime claim. A protected pouch is preferable to a bare cell |
| Protection | A cell with protection built in, or a DW01A-class circuit | Short and over-discharge | 1 | $0.50–2 | Required before anyone seals a cell in plastic |
| Charge access | Bench pogo pads or a connector that is not the fishing configuration | Charge without a large hull port | 1 | $1–4 | Inductive charging is a later idea, not a Phase 1 part |
| Regulator and passives | 3.3 V only if the chosen module does not already regulate | Support parts | 1 set | $1–3 | Many dev boards already include this |
| PCB | 2-layer, planning size under about 20 × 40 mm | Carry the module once off the dev board | 1 | $2–15 plus shipping in small qty | No layout exists. Estimate is a prototype service, not a panel price |
| Shell experiment | Printed body, silicone or epoxy, O-ring, clear window | Waterproofing trials | 1 set | $5–30 | Method is not chosen. Do not pot a live cell as the first trial |
| Antenna, only if needed | Chip antenna | If potting or metal covers the module antenna | 0–1 | $1–3 | Measure before adding one. A plastic window may be enough |
| Hook and split ring | Match the body class once it is chosen | It still has to be a lure | 1 set | $1–4 | Terminal tackle rules vary by water |

## Mass and balance assumptions

Not measurements. Written here so a later design note can replace them:

- Electronics, including the cell, aimed at **under about 20 g**.
- Capsule length aimed at **about 35–50 mm** so it can sit in a bait rather than becoming the bait by accident.
- Cell low and near mid-body. Hooks and the line tie stay where that body class expects them.
- The pressure sensor is the part that may touch water. The cell is the part that must not.

## What this list refuses to settle

- ESP32-C3 versus nRF52840. The firmware default is ESP32-C3 for bring-up, not a decision that it wins the power budget.
- LED color, vibration on or off, and the lure body class.
- A supplier. Add a link, a date, and a paid price in a revision when someone actually orders.

## License

This bill of materials is documentation under the MIT license. Schematics and mechanical files added later are planned under CERN-OHL-P-2.0. See [hardware/README.md](README.md).
