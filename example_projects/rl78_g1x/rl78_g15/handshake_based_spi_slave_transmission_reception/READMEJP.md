# RL78/G15 ハンドシェイク対応 SPI スレーブ送受信

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、シリアル・アレイ・ユニット (SAU) による簡易SPI (CSI) のスレーブ送受信の使用方法を説明します。チップセレクト (CS) 信号で選択されたスレーブは、処理に応じてシングル送受信、シングル送信またはシングル受信を行います。さらに、BUSY信号を使用し、ハンドシェイクを行います。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | V8.11.00 |
| e2 studio | V2024-01 (24.1.0) |
| CC-RL | V1.13.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V.1.9.0 |
| BSP | V.1.62 |

## ハードウェア構成
- RL78/G15 Fast Prototyping Board (RTK5RLG150C00000BJ)

## 適用可能デバイス
- RL78/G15

## APNリンク
[RL78/G15 ハンドシェイク対応 SPI スレーブ送受信](https://www.renesas.com/ja/document/apn/rl78g15-handshake-based-spi-slave-transmissionreception-rev100)
