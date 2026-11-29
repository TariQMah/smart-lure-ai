# Contributing to Smart Lure

Thanks for looking. The project is at the idea and early-design stage. There is no prototype to reproduce and no dataset to train. The most helpful contributions are careful notes, small documentation fixes, and tightly scoped code that stays honest about what is stubbed.

Please read the [Code of Conduct](CODE_OF_CONDUCT.md) before participating.

## What helps right now

- Corrections to the roadmap, architecture, or bill of materials, with a source and a date when you cite a part or a price.
- A written comparison of two real options (for example ESP32-C3 and nRF52840, or two waterproofing methods), including the downside of each.
- Firmware changes that keep the skeleton buildable and leave `TODO` comments on anything that does not touch real hardware.
- Issue reports when a document overclaims, a link rots, or the PlatformIO project fails to build.

## What to hold off on

- A phone app framework, a PCB layout, or a trained model, until an issue agrees there is something to build on. The app folder is a placeholder on purpose.
- Vendor SDKs, binary blobs, or large generated trees.
- Catch statistics, battery-life numbers, range tests, or "works underwater" language. Those need a method, a date, and the observations in the same change.
- Purchases made "for the project" that you expect the repo to reimburse. There is no budget process.

## Claims

Write goals as goals and measurements as measurements. If a number is a planning assumption, say so in the same sentence. If you did not run it, do not say it was tested.

## Licenses

- Software and documentation: [MIT](LICENSE), copyright Paul Thompson.
- Future schematics, PCB layouts, and mechanical models: CERN-OHL-P-2.0. Put `SPDX-License-Identifier: CERN-OHL-P-2.0` on those files when they are added. Do not drop manufacturing files in under MIT by accident.
- The draft bill of materials is documentation and stays MIT.

Do not add a dependency whose license you have not read. Prefer parts and code a hobbyist can buy and build without an NDA.

## Changes

1. Open an issue for anything that changes the architecture, the part list, or the milestone order. Small typo fixes can go straight to a pull request.
2. Keep the diff focused. A docs correction and a firmware rewrite should be two changes.
3. In firmware, match the style already in `firmware/src/main.cpp`: short comments, no fake sensor values presented as readings, invalid snapshots left invalid.
4. Update the status line in the README if a change would make "not yet functional" misleading. Do not remove that status until there is a device that actually does the thing the sentence claims.

## Reports without a patch

An issue is a complete contribution. Name the file, what you expected, and what you found. For part research, include the manufacturer part number, a public source, the date you looked, and whether the price is a single-unit hobby price or a reel price.

## Questions

Use a GitHub issue. There is no chat channel yet.
