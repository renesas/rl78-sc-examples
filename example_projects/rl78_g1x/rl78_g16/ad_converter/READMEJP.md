# RL78/G16 A/Dコンバータ

English page is [here](./README.md)

## 概要
本アプリケーションノートでは、RL78/G16 のA/D コンバータを使用してアナログ電圧をA/D 変換するための方法について説明します。 本アプリケーションノートでは、A/D 変換結果をデータ変換（データを 6 ビット右にシフト）し、変換値を内蔵 RAM に格納していきます。

## 動作確認条件
| 項目 | バージョン情報 |
|----|----|
| CS+ | 8.09.00 |
| e2 studio | V2023-04 (23.4.0) |
| CC-RL | V1.12.00 |
| IAR Embedded Workbench | V5.10.1 |
| IAR Compiler | V5.10.1 |
| Smart Configurator | V1.60 |
| BSP | V1.60 |

## ハードウェア構成
- RL78/G16-32p Fast Prototyping Board (RTK5RLG160C00002BJ)
- 測定対象アナログ入力信号

## 適用可能デバイス
- RL78/G16

## APNリンク
[RL78/G16 A/Dコンバータ](https://www.renesas.com/ja/document/apn/rl78g16-ad-converter-rev110)
