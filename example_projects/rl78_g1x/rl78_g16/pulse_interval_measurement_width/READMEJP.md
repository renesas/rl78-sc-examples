# RL78/G16 タイマ・アレイ・ユニット (パルス間隔測定: 幅)

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、タイマ・アレイ・ユニット (TAU) によるパルス間隔測定機能の使用方法を説明します。タイマ入力端子 (TI00) に入力されるパルスを両エッジで検出することでハイ・レベル幅とロウ・レベル幅の間隔を測定し、その測定値を内蔵 RAMに格納します。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | V8.10.00 |
| e2 studio | V2023-07 (23.7.0) |
| CC-RL | V1.12.01 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.7.0 |
| BSP | V1.61 |

## ハードウェア構成
- RL78/G16 Fast Prototyping Board (RTK5RLG160C00000BJ)
- パルス信号

## 適用可能デバイス
- RL78/G16

## APNリンク
[RL78/G16 タイマ・アレイ・ユニット (パルス間隔測定: 幅)](https://www.renesas.com/ja/document/apn/rl78g16-timer-array-unit-pulse-interval-measurement-width-rev100)
