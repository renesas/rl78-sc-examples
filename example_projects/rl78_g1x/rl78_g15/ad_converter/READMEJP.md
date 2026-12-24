# RL78/G15 A/Dコンバータ

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、RL78/G15 のA/D コンバータを使用してアナログ電圧をA/D 変換するための方法について説明します。本アプリケーションノートでは、A/D 変換結果をデータ変換（データを6ビット右にシフト）し、変換値を内蔵RAMに格納していきます。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | V8.09.00 |
| e2 studio | V2023-01 (23.1.0) |
| CC-RL | V1.12.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1.2667 |
| Smart Configurator | V1.50 |
| BSP | V1.40 |

## ハードウェア構成
- RL78/G15-20p Fast Prototyping Board (RTK5RLG150CLG00000BJ)
- 測定対象アナログ入力信号

## 適用可能デバイス
- RL78/G15

## APNリンク
[RL78/G15 A/Dコンバータ](https://www.renesas.com/ja/document/apn/rl78g15-ad-converter-rev101)
