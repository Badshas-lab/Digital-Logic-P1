# Digital-Logic-F1

### DESOS — Destination of Silicon

A hands-on digital hardware engineering project focused on digital logic design, Verilog RTL development, hardware verification, FPGA concepts, and ASIC/VLSI implementation.

This repository documents my journey from fundamental digital circuits to increasingly complex hardware architectures and silicon implementation workflows.

---

## About the Project

**Digital-Logic-F1** is an evolving hardware engineering laboratory where I design, simulate, verify, and implement digital circuits using Verilog HDL and industry-relevant EDA tools.

The primary objective is to develop a strong understanding of how digital systems are designed—from Boolean logic and combinational circuits to sequential systems, processor architectures, and ASIC physical design.

This project is part of my long-term engineering learning initiative:

**DESOS — Destination of Silicon**

---

## Technical Focus

- Digital Logic Design
- Boolean Algebra and Logic Gates
- Combinational Circuit Design
- Sequential Circuit Design
- Arithmetic Logic Circuits
- Carry Lookahead Adders (CLA)
- Verilog HDL and RTL Design
- Functional Simulation and Verification
- Logic Synthesis
- FPGA Design Fundamentals
- ASIC Design Flow
- VLSI Physical Design

---

## Repository Structure

| Directory | Description |
|---|---|
| `8bit/` | 8-bit digital logic and arithmetic circuits |
| `32bit/` | 32-bit arithmetic and logic designs |
| `64bit/` | 64-bit circuit development |
| `CLA/` | Carry Lookahead Adder implementations |
| `CSA/` | Carry Save Adder experiments |
| `CodeConverter/` | Binary and Gray code conversion |
| `FA/` | Full Adder implementation |
| `Subtractors/` | Half Subtractor and Full Subtractor |
| `RandomP/` | Verilog experiments and testing |

*The repository structure will evolve as new designs and experiments are added.*

---

## Featured Project: CLA32Flat ASIC Implementation

One of the major milestones in this repository is the implementation of a **32-bit Flat Carry Lookahead Adder** using the SkyWater SKY130 technology platform.

### Implementation Highlights

- 32-bit Carry Lookahead Adder RTL
- Verilator functional verification
- Yosys logic synthesis
- SKY130 standard-cell mapping
- Floorplanning and placement
- Power Distribution Network (PDN) generation
- Global routing
- Detailed routing
- GDSII export

### EDA Tools

| Tool | Purpose |
|---|---|
| Verilator | RTL verification |
| Yosys | Logic synthesis |
| OpenROAD | ASIC physical design |
| KLayout | Layout visualization and GDS handling |
| SkyWater SKY130 | Open-source process design kit |

**Important:** Physical implementation and GDS export have been completed for this learning project. Independent DRC/LVS verification and foundry signoff remain pending. This is not a tapeout-ready design.

Project documentation: [`CLA/CLA32Flat/README.md`](CLA/CLA32Flat/README.md)

---

## Development Environment

- Operating System: Ubuntu 24.04 LTS (WSL2)
- Hardware Description Language: Verilog HDL
- Simulation: Verilator, Icarus Verilog
- Synthesis: Yosys
- Physical Design: OpenROAD
- Layout: KLayout
- Process Technology: SkyWater SKY130

---

## Learning Philosophy

The development approach follows an engineering-oriented workflow:

1. Understand the underlying digital logic.
2. Design the circuit architecture.
3. Implement the design using Verilog.
4. Verify functionality through simulation.
5. Synthesize the RTL into a gate-level representation.
6. Analyze the implementation.
7. Explore physical design and layout.
8. Document results, limitations, and future improvements.

The goal is not simply to write RTL code, but to understand how hardware behaves and how design decisions affect the final implementation.

---

## Project Roadmap

- [x] Basic digital logic implementations
- [x] Arithmetic circuit development
- [x] 32-bit Flat CLA RTL
- [x] Functional verification
- [x] Logic synthesis
- [x] Initial ASIC physical implementation
- [x] GDSII export
- [ ] Independent DRC/LVS signoff
- [ ] Sequential circuit design
- [ ] Register-based architectures
- [ ] Processor architecture
- [ ] Advanced RTL design
- [ ] FPGA implementation
- [ ] Advanced ASIC/VLSI projects

---

## Long-Term Vision

The long-term objective of DESOS is to progress toward advanced digital hardware engineering, including:

- RTL Design Engineering
- FPGA Development
- ASIC Design
- Physical Design Engineering
- VLSI and Semiconductor Design

---

## Author

**Badshas-lab**

Student and independent hardware engineering learner.

**Project:** DESOS — Destination of Silicon

**Focus:** Digital Logic → RTL → FPGA → ASIC → VLSI

---

*Learning by designing. Improving through verification. Building toward silicon.*