# RL78/G16 Realtime Clock 2

日本語版は[こちら](./READMEJP.md)

## Overview
This application note shows usage examples of the fixed-cycle interrupt function and the alarm interrupt function of the realtime clock 2 (RTC2). The fixed-cycle interrupt function inverts the outputs of output ports and displays the clock time on the LCD. The alarm interrupt function generates an alarm interrupt five seconds after the set clock time. Continuous RTC2 operation can be monitored with the clock time display on the LCD even during a reset period.

## Software/Tool Version
| Software/Tool | Version |
|----|----|
| CS+ (IDE) | E8.10.00 |
| e2 studio (IDE) | V2023-10 (23.10.0) |
| CC-RL (C compiler) | V1.12.01 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.8.0 |
| BSP | V1.60 |

## Hardware Configuration
- RL78/G16 Fast Prototyping Board (RTK5RLG160C00000BJ)
- ACM1602NI-FLW-FBW-M01

## Applicable Devices
- RL78/G16

## Link of APN
[RL78/G16 Realtime Clock 2](https://www.renesas.com/en/document/apn/rl78g16-realtime-clock2-rev101)
