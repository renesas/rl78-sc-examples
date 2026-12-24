# RL78/G16 リアルタイム・クロック 2

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、リアルタイム・クロック 2 (RTC2) の定周期割り込み機能、およびアラーム割り込み機能の使用例を示します。 定周期割り込み機能を利用して出力ポートの反転出力と LCDでの時刻表示を行います。アラーム割り込み機能を利用して時計の設定日時から 5 秒後にアラーム割り込みを発生させます。 また、リセット期間中でもRTC2動作が継続していることをLCDの時刻表示で確認できます。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | E8.10.00 |
| e2 studio | V2023-10 (23.10.0) |
| CC-RL | V1.12.01 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.8.0 |
| BSP | V1.60 |

## ハードウェア構成
- RL78/G16 Fast Prototyping Board (RTK5RLG160C00000BJ)
- ACM1602NI-FLW-FBW-M01

## 適用可能デバイス
- RL78/G16

## APNリンク
[RL78/G16 リアルタイム・クロック 2](https://www.renesas.com/ja/document/apn/rl78g16-realtime-clock2-rev101)
