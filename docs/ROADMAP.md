# Roadmap

Status of the whole project: **early stage, not yet functional.** No phase below has a prototype, a field trial, or a measured result. Exit criteria are checks a later contributor can point at. They are not claims that the check has been done.

The order is deliberate. A suggestion model before a log, or a sealed cell before a mass budget, creates a story the hardware cannot support.

## Phase 0 — Write down the plan

**Where the project is.**

- Repository, MIT license, and the hardware-license note.
- Architecture sketch and this roadmap.
- Draft bill of materials with price ranges marked as estimates.
- PlatformIO skeleton that does not talk to sensors or a radio.

**Exit.** A newcomer can tell what is planned, what is explicitly not built, and which license covers which future files.

## Phase 1 — Bench electronics, dry

Bring up a development board on the desk. No enclosure, no water, no fish.

- Pick the first board (ESP32-C3 devkit or a similarly small module) and record why.
- Read one IMU and one temperature sensor over serial for a sitting of at least ten minutes without a reset.
- Publish the wiring, the library versions, and a raw log. Invalid or missing samples stay marked invalid.

**Exit.** Someone else can rebuild the same log from the notes. Battery current is optional in this phase. If it is measured, the method goes in the same note.

## Phase 2 — Mass, balance, and a dry capsule

Still not a fishing lure. This phase decides whether a capsule can exist inside a bait.

- Choose one body class to study first and write the reason.
- Set a mass budget and a balance sketch (where the cell sits, where the hooks would be).
- Compare at least two waterproofing approaches on paper: gasket, potting, or a mixed capsule with a pressure port.
- Only after that, a leak trial on an empty shell is in scope. A dunk test of a potted battery is not in scope until a protection and failure note exists.

**Exit.** A short design note with numbers labeled as targets or as measurements, and one enclosure approach selected for the next phase.

## Phase 3 — BLE and a session log

- Advertise a documented GATT layout. The draft in the architecture doc is a starting point, not a frozen spec.
- A phone, or a desktop BLE tool if the app is still a placeholder, connects and stores a session of the fields that actually exist.
- The angler can add a manual note: catch or no catch, and a free-text species or lure note. Manual entry is the source of truth.

**Exit.** One saved session file, the matching firmware revision, and a sentence that says which fields were real and which were absent.

## Phase 4 — Pattern playback

- Named patterns from the phone (or from a serial command on the bench) drive an LED. Vibration stays optional and off unless the mass budget allows it.
- Patterns ship as named experiments. Descriptions say what the light does, not what fish do.

**Exit.** A bench recording or a short screen capture that shows the command and the resulting timing. No underwater video is required, and none should be presented as evidence of attraction.

## Phase 5 — Suggestions from the log

- Start with written rules ("if the logged water is colder than the trips where this pattern was marked successful, try the other pattern"). Rules are readable.
- A learned model is in scope only after the log has enough confirmed rows to say what "enough" means in the same document.
- Training, if it happens, runs on the phone or a computer. The lure does not train.
- Strike detection from the IMU is a separate experiment: propose features, label strikes by hand, and publish the misses. A flag the angler did not confirm is a candidate, not a catch.

**Exit.** A method section. Any rate or score includes the sample size and the definition of a hit. Until that exists, the README keeps saying there are no results.

## Phase 6 — Field manners

- Checklist for a waterproof trial, retrieval of a lost lure, and what to do if the shell cracks.
- A note on local fishing rules the designer looked up, with the jurisdiction and the date, clearly not legal advice.
- Decide whether the first water trial is a float in a bucket, a pool, or a legal water. Do not skip ahead of the battery hazard note.

**Exit.** A contributor can take the hardware to the water they named without inventing a procedure on the bank.

## Out of scope until a later roadmap says otherwise

- Autonomous boats, cameras, or live fish recognition.
- A cloud account as a requirement to log a trip.
- Multiple lures in a mesh.
- Selling a finished product.

## How to suggest a change

Open an issue that says which phase it belongs to and what exit criterion it would add or edit. Reordering phases is a design change, not a drive-by pull request.
