# RL78/G15 コンパレータ機能を用いた温度警報機

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、RL78/G15のコンパレータ機能を使用してIVCMP端子に入力されるアナログ入力電圧と基準電圧の比較を行うことで、設定した温度を超えた場合にブザーを鳴らす方法を説明します。ブザー鳴動には、クロック出力/ブザー出力制御回路を使用します。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | V8.09.00 |
| e2 studio | V2023-04 (23.4.0) |
| CC-RL | V1.12.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.6.0 |
| BSP | V1.60 |

## ハードウェア構成
- RL78/G15-20p Fast Prototyping Board (RTK5RLG150C00000BJ)
- NTCサーミスタ
- ブザー

## 適用可能デバイス
- RL78/G15

## APNリンク
[RL78/G15 コンパレータ機能を用いた温度警報機](https://www.renesas.com/ja/document/apn/rl78g15-temperature-alarm-device-utilizing-comparator-function)
