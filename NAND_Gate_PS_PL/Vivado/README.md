# Vivado Implementation

## Overview

Vivado is used to integrate the custom AND gate IP generated using Vitis HLS with the Zynq-7000 Processing System on the PYNQ-Z2 board.

## Block Design Components

- **Zynq7 Processing System:** Provides the ARM Processing System.
- **AND Gate IP:** Custom HLS IP that performs the AND operation.
- **AXI Interconnect:** Provides communication between the PS and peripherals.
- **AXI GPIO:** Used for interfacing with physical input switches and output LED, when enabled in the design.
- **Processor System Reset:** Provides synchronized reset signals.

## Design Flow

1. Create a Vivado project for the PYNQ-Z2 board.
2. Add the exported AND gate HLS IP repository.
3. Create a block design and add the Zynq Processing System.
4. Add the AND gate IP.
5. Connect the AXI interfaces, clock and reset.
6. Assign memory addresses using Address Editor.
7. Validate the block design.
8. Generate the HDL wrapper and bitstream.
9. Export the hardware platform (XSA) for Vitis.

## Hardware Platform

- FPGA: XC7Z020-1CLG400C
- Board: PYNQ-Z2
- Design tool: Vivado 2021.2

## Results

The HLS AND gate IP is integrated into the Zynq Processing System and made accessible through an AXI4-Lite interface.
