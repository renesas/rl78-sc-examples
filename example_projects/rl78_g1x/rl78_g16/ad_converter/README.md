# RL78/G16 A/D Converter

日本語版は[こちら](./READMEJP.md)

## Overview
This application note describes how to use the the A/D converter on the RL78/G16 to convert analog voltages into digital values. The sample program discussed in this application note performs data conversion on the A/D conversion results (shifting the data right by six bits) and places the converted values in the internal RAM.

## Software/Tool Version
| Software/Tool | Version |
|----|----|
| CS+ (IDE) | 8.09.00 |
| e2 studio (IDE) | V2023-04 (23.4.0) |
| CC-RL (C compiler) | V1.12.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.60 |
| BSP | V1.60 |

## Hardware Configuration
- RL78/G16-32p Fast Prototyping Board (RTK5RLG160C00002BJ)
- External analog signal source

## Applicable Devices
- RL78/G16

## Link of APN
[RL78/G16 A/D Converter](https://www.renesas.com/en/document/apn/rl78g16-ad-converter-rev110)
