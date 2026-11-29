# Hardware

**Status: early stage, not yet functional.** There is no schematic, no PCB, no enclosure model, and no assembled capsule. The only hardware document today is the [draft bill of materials](BOM.md).

## License for design files

When schematics, PCB layouts, or mechanical models are added, they are planned to be released under the CERN Open Hardware Licence Version 2 - Permissive:

- SPDX identifier: `CERN-OHL-P-2.0`
- Text: <https://cern.ch/cern-ohl>

Put that SPDX line in the file header or in a `LICENSE` file beside the design. Software and the written docs, including the bill of materials, stay under the MIT license in the repository root, copyright 2026 Paul Thompson.

Do not check in a manufacturer's proprietary footprint library if its license forbids redistribution. Prefer parts a contributor can order in small quantity without an NDA.

## What a later design has to answer

The bill of materials lists candidate parts. A design is not started until it also answers:

- where water is allowed to reach (the pressure port) and where it is not (cell, MCU, antenna)
- where the cell sits so the bait can be ballasted instead of rolling
- how the cell is protected, charged on the bench, and contained if the shell cracks
- how BLE gets out through the wall that was chosen

Those answers belong in a design note next to the CAD, with targets and measurements written as different things.
