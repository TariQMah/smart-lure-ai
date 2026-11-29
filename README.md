# Smart Lure

An open-source plan for a small fishing lure with onboard sensors, a simple light or vibration pattern, and a phone link. Started by Paul Thompson.

> **Status: Early stage, not yet functional.**
>
> Pre-prototype. There is no assembled lure, no waterproof capsule, no phone app, no catch log, no trained model, and no test or benchmark results. This repository is a design sketch and a firmware placeholder. Nothing here has been shown to catch fish, survive the water, or run for a useful time on a battery.

The word "AI" on this project means a later piece of software, on the phone or at the edge, that would suggest a pattern, a retrieve, and a depth from conditions and from catches the angler chooses to log, and that would flag possible strikes in motion data. That software does not exist yet. The first versions, if they are built, should be logs and hand-written rules. A learned model waits on a dataset nobody has collected.

## Vision

Sport fishing already depends on water temperature, light, depth, and how the lure moves. Those choices sit in the angler's head and disappear after the trip. The aim is a lure that can:

- measure a few of those conditions on the lure itself
- play back a named light or vibration pattern while it is retrieved
- send a short record to a phone the angler already has
- later, rank suggestions against that private log

The lure should still behave like a lure. Electronics that ruin the swim, the weight, or the balance are a failed design, even if the radio works. A lost lure must not become a discarded lithium cell. Those constraints are part of the product, not a footnote.

This is a hobby research project. It is not a commercial product, a medical device, or a claim about fishing success.

## How it is planned to work

Nothing in this section is implemented. It is the path the design is aiming at.

1. A sealed capsule in the lure body holds a small microcontroller (ESP32-C3 as the default sketch, nRF52 as the battery-life alternative), an inertial sensor, and temperature, pressure, and light sensors.
2. The microcontroller samples those sensors. It does not train a model. At most, a later firmware might run a tiny strike check on motion samples.
3. A Bluetooth Low Energy link carries a short telemetry packet to a phone and carries a pattern command back.
4. An attractant state machine on the microcontroller turns that command into LED timing and, if a motor is even fitted, vibration timing. Patterns are experiments. No pattern in this repo is a known fish-catching recipe.
5. The phone stores the session. The angler can mark a catch or confirm a strike. Suggestions, when they exist, are computed on the phone from that log and from the live conditions, then sent back as a pattern name, a retrieve note, and a depth note.

A block diagram and the same path as a data-flow sequence are in [docs/ARCHITECTURE.md](docs/ARCHITECTURE.md). Phased milestones are in [docs/ROADMAP.md](docs/ROADMAP.md). Candidate parts and price ranges, all marked as estimates, are in [hardware/BOM.md](hardware/BOM.md).

## Planned features

| Area | Goal | State today |
| --- | --- | --- |
| Motion | IMU samples for a future strike flag | Not designed in hardware, no detector |
| Water temperature | A sealed probe or thermistor on the capsule | Candidate parts only |
| Depth | Pressure at a port open to the water, electronics kept dry | Candidate part only, port not designed |
| Light | Relative light through a window or light pipe | Candidate part only |
| Attractant | Named LED patterns, vibration optional | Software stub, no pins driven |
| Link | BLE to a phone | Not started |
| Phone app | Session log, manual catch note, later suggestions | Placeholder note only |
| Suggestions | Rules first, a model only after a real log exists | No data, no model |
| Body | Waterproofing, mass, and balance that still swim | Design goals, no shell |

## Design constraints

These are targets for later design work, not measurements.

**Waterproofing.** The battery and the radio want to stay dry. A depth sensor needs a pressure path to the water. Likely approaches to compare are a gasketed shell, a potted capsule with a gel-isolated pressure sensor, and a light window that is not a leak. No approach has been tried.

**Battery.** A single lithium cell is the planning assumption because the capsule is small. Runtime is a goal (a trip, not a season), and there is no measured milliamp budget. Charging should not require a large open port. A protection circuit is required before any cell is sealed in plastic. Losing the lure in a lake is part of the hazard review, not an afterthought.

**Weight and balance.** The cell is the main mass and should sit low, near the middle of the body, so the lure does not roll. A planning assumption for a first body study is a capsule on the order of 35–50 mm long and an electronics mass that a bait can still ballast, roughly under 20 g all-up. Those figures are assumptions to argue with, not a weighed prototype. The first body class (spoon, spinner, crankbait, soft bait) is not chosen.

**Radio.** BLE through a thin plastic wall is a goal. Metal, carbon-filled potting, and a battery parked on the antenna can all detune the link. Leave a plastic window in the layout until someone measures it.

**Power and the microcontroller choice.** ESP32-C3 is the default in the firmware skeleton because the modules are small, inexpensive, and already include BLE. An nRF52 is the alternative if a later current budget shows the radio dominating the cell. Neither has been measured here.

## Repository layout

```text
.
├── README.md                 this page
├── LICENSE                   MIT for software and docs
├── CONTRIBUTING.md
├── CODE_OF_CONDUCT.md
├── app/README.md             phone app placeholder
├── docs/ARCHITECTURE.md      block diagram and data flow
├── docs/ROADMAP.md           phased milestones
├── firmware/                 PlatformIO skeleton, not a working device
│   ├── README.md
│   ├── platformio.ini
│   └── src/main.cpp
└── hardware/
    ├── README.md             future hardware license
    └── BOM.md                draft parts and estimate ranges
```

## Contributing

The useful work right now is design notes, part research with sources and dates, and small fixes to this skeleton. Read [CONTRIBUTING.md](CONTRIBUTING.md) before opening a pull request. Behavior in issues and reviews is covered by [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).

Please do not add claims of catches, runtime, accuracy, or waterproofing unless the change includes the method, the date, and the raw observations. A guess labeled as a measurement is worse than a gap.

## Safety and local rules

A sealed lithium cell is a fire hazard and a pollution hazard if the lure is lost or crushed. Do not pot a cell because this README mentioned potting. Follow the fishing rules where you are. Some waters restrict lights, electronics, or the number of hooks. This project does not advise anyone to work around those rules.

## License

Software and documentation in this repository are under the MIT license, copyright 2026 Paul Thompson. See [LICENSE](LICENSE).

Hardware design files, when they exist (schematics, PCB layout, and mechanical models), are planned under the CERN Open Hardware Licence Version 2 - Permissive (CERN-OHL-P-2.0). None of those design files are in the tree yet. The draft bill of materials is documentation and stays with the MIT docs. Details are in [hardware/README.md](hardware/README.md).
