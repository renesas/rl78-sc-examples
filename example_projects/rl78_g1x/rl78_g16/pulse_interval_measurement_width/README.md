# RL78/G16 Timer Array Unit (Pulse Interval Measurement: Width)

日本語版は[こちら](./READMEJP.md)

## Overview
This application note describes how the timer array unit (TAU) measures the interval of the pulse. This unit detects both the rising and falling edges of the pulse that are input to the timer input pin (TI00) and measures the high-level width and low-level width of the pulse. Then, measurement results are stored in the on-chip RAM.

## Software/Tool Version
| Software/Tool | Version |
|----|----|
| CS+ (IDE) | V8.10.00 |
| e2 studio (IDE) | V2023-07 (23.7.0) |
| CC-RL (C compiler) | V1.12.01 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.7.0 |
| BSP | V1.61 |

## Hardware Configuration
- RL78/G16 Fast Prototyping Board (RTK5RLG160C00000BJ)
- Pulse signal

## Applicable Devices
- RL78/G16

## Link of APN
[RL78/G16 Timer Array Unit (Pulse Interval Measurement: Width)](https://www.renesas.com/en/document/apn/rl78g16-timer-array-unit-pulse-interval-measurement-width-rev100)
