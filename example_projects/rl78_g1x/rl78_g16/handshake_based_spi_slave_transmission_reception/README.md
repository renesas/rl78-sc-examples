# RL78/G16 Handshake-based SPI Slave Transmission/Reception

日本語版は[こちら](./READMEJP.md)

## Overview
This application note describes how the serial array unit (SAU) performs slave transmission/reception by the simple SPI (CSI). The slave selected by the chip select (CS) signal performs single transmission/reception, single transmission, or single reception according to the processing. The SAU also performs handshake processing using the BUSY signal.

## Software/Tool Version
| Software/Tool | Version |
|----|----|
| CS+ (IDE) | V8.11.00 |
| e2 studio (IDE) | V2024-01 (24.1.0) |
| CC-RL (C compiler) | V1.13.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V.1.9.0 |
| BSP | V.1.62 |

## Hardware Configuration
- RL78/G16 Fast Prototyping Board (RTK5RLG160C00000BJ)

## Applicable Devices
- RL78/G16

## Link of APN
[RL78/G16 Handshake-based SPI Slave Transmission/Reception](https://www.renesas.com/en/document/apn/rl78g16-handshake-based-spi-slave-transmissionreception-rev100)
