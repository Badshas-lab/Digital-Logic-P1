# CLA32Flat — 32-bit Flat Carry Lookahead Adder

## 1. Project Overview

CLA32Flat is a 32-bit Flat Carry Lookahead Adder (CLA) implemented in Verilog and taken through an ASIC physical-design workflow using the SkyWater SKY130 PDK.

**Project:** DESOS — Destination of Silicon
**Design:** 32-bit Flat Carry Lookahead Adder
**Technology:** SkyWater SKY130
**Standard Cell Library:** SKY130 HD

## 2. Project Objectives

- Implement a 32-bit combinational adder.
- Understand carry lookahead architecture.
- Verify RTL functionality.
- Perform logic synthesis.
- Explore ASIC floorplanning and placement.
- Perform power distribution network implementation.
- Execute detailed routing.
- Export a GDSII layout for inspection.

## 3. RTL and Functional Verification

Main source files:

- `CLA32Flat.v` — Flat CLA RTL implementation.
- `CLA32F_tb.v` — Verilog testbench.
- `CLA32F.vcd` — Simulation waveform.

**Reported verification result:** 50,024 tests passed using Verilator.

## 4. Synthesis

Synthesis flow used Yosys.

Important outputs:

- `CLA32Flat_generic.v`
- `CLA32Flat_synth.v`
- `CLA32Flat_sky130_mapped.v`
- `CLA32Flat_sky130_clean.v`

Previously recorded synthesis result: 382 mapped cells.

## 5. Physical Design

The following implementation stages were completed:

1. Floorplanning
2. Global placement
3. Detailed placement
4. Tapcell insertion
5. Power Distribution Network implementation
6. Global routing
7. Detailed routing

Important database and layout files:

- `CLA32Flat_floorplan.odb`
- `CLA32Flat_global_place.odb`
- `CLA32Flat_pdn.odb`
- `CLA32Flat_tapcell.odb`
- `CLA32Flat_detailed_place.odb`
- `CLA32Flat_detailed_routed.odb`
- `CLA32Flat_detailed_routed.def`
- `CLA32Flat.gds`

The detailed routing database and DEF are preserved.

## 6. DRC Status

Two DRC reports are available:

| Report | Reported violations |
|---|---:|
| CLA32Flat_drc.rpt | 2,354 |
| CLA32Flat_drc_clean.rpt | 392 |

The December 3 report contains:

- 255 Short markers
- 137 Metal Spacing markers

Most reported markers are on metal2.

**Important:** The origin and exact checking methodology of these reports have not been independently established. The design must not be described as DRC-clean or signoff-ready.

LVS and foundry signoff verification remain pending.

## 7. Backup

The `FINAL_BACKUP/` directory preserves:

- `CLA32Flat.gds`
- `CLA32Flat_detailed_routed.ORIGINAL.def`
- `CLA32Flat_detailed_routed.ORIGINAL.odb`

These files should be retained as project recovery copies.

## 8. Project Status

| Milestone | Status |
|---|---|
| RTL implementation | Complete |
| Functional simulation | Passed |
| Logic synthesis | Complete |
| Floorplanning | Complete |
| Placement | Complete |
| PDN implementation | Complete |
| Detailed routing | Complete |
| GDSII export | Completed |
| Independent DRC verification | Pending |
| LVS verification | Pending |
| Signoff | Pending |

## 9. Future Learning Objectives

- Reproduce the complete flow independently.
- Study timing analysis and setup/hold constraints.
- Understand standard-cell placement and routing.
- Investigate DRC and LVS methodology.
- Study RTL-to-GDSII implementation in greater depth.

---

**Project phase:** Initial CLA32Flat implementation completed.
**Verification qualification:** Physical-design signoff remains incomplete.
