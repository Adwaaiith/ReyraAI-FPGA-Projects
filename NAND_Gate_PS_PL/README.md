# NAND Gate Implementation Using PS-PL Integration

## Overview

This project demonstrates the implementation of a NAND gate using hardware-software co-design on the Xilinx PYNQ-Z2 FPGA development board.

The NAND operation is divided between the Programmable Logic (PL) and Processing System (PS).

## Architecture

- **Programmable Logic (PL):** AND gate implemented using Vitis HLS and integrated into Vivado as custom IP.
- **Processing System (PS):** NOT operation implemented using a Vitis C application.
- **Final Output:** NAND output obtained by applying NOT to the AND gate result.

The overall operation is:

\[
Y = \overline{A \cdot B}
\]

## Truth Table

| Input A | Input B | AND Output | NAND Output |
|:---:|:---:|:---:|:---:|
| 0 | 0 | 0 | 1 |
| 0 | 1 | 0 | 1 |
| 1 | 0 | 0 | 1 |
| 1 | 1 | 1 | 0 |

## Tools and Technologies

- Xilinx PYNQ-Z2
- Vitis HLS 2021.2
- Vivado 2021.2
- Vitis
- C/C++

## Implementation Steps

1. Design the AND gate using Vitis HLS.
2. Perform C simulation and C synthesis.
3. Verify the design using C/RTL co-simulation.
4. Export the AND gate as an IP.
5. Integrate the IP with the Zynq Processing System in Vivado.
6. Develop the PS application in Vitis to perform the NOT operation.
7. Combine both operations to obtain the NAND output.

## Expected Result

The system produces the NAND truth table output by combining hardware-based AND computation in PL with software-based NOT computation in PS.

## Repository Contents

- `HLS/` – HLS source code and testbench.
- `Vivado/` – Vivado block design and hardware configuration.
- `Vitis/` – Processing System application source code.
- `Images/` – Implementation screenshots and results.
