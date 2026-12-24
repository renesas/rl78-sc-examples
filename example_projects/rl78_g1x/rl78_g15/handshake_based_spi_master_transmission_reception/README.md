# RL78/G15 Handshake-based SPI Master Transmission/Reception

日本語版は[こちら](./READMEJP.md)

## Overview
This application note describes how the serial array unit (SAU) performs master transmission/reception by the simple SPI (CSI). The SAU uses the chip select (CS) signal to select a slave device and perform single transmission/reception. The SAU also performs handshake processing using the BUSY signal.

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
- RL78/G15 Fast Prototyping Board (RTK5RLG150C00000BJ)

## Applicable Devices
- RL78/G15

## Link of APN
[RL78/G15 Handshake-based SPI Master Transmission/Reception](https://www.renesas.com/en/document/apn/rl78g15-handshake-based-spi-master-transmissionreception-rev100)
