# RL78/G15 Timer Array Unit (Pulse Interval Measurement: Period)

日本語版は[こちら](./READMEJP.md)

## Overview
This application note describes how the timer array unit (TAU) measures the interval of the pulse. This unit detects the valid edges of the pulse that are input to the timer input pin (TI00) and measures the pulse intervals. Then, measurement results are stored in the on-chip RAM.

## Software/Tool Version
| Software/Tool | Version |
|----|----|
| CS+ (IDE) | V8.10.00 |
| e2 studio (IDE) | V2023-07 (23.7.0) |
| CC-RL (C compiler) | V1.12.01 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.7.0 |
| BSP | V1.60 |

## Hardware Configuration
- RL78/G15 Fast Prototyping Board (RTK5RLG150C00000BJ)
- External pulse input

## Applicable Devices
- RL78/G15

## Link of APN
[RL78/G15 Timer Array Unit (Pulse Interval Measurement: Period)](https://www.renesas.com/en/document/apn/rl78g15-timer-array-unit-pulse-interval-measurement-period-rev100)
