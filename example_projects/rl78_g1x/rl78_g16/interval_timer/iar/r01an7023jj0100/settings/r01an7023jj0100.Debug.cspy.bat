@REM このバッチファイルはIAR Embedded WorkbenchC-SPYデバッガによって
@REM  適切な設定を使用するcspybatコマンドライン
@REM ユーティリティを実行するためのコマンドラインの準備を支援するものとして生成されています。
@REM
@REM このファイルは新しいデバッグセッションが初期化されるたびに生成されるため、
@REM ファイルを名称変更または移動してから
@REM 変更を行うことを推奨します。
@REM
@REM cspybatは、このバッチファイル名に続いてデバッグファイル名(通常はELF/DWARFまたはUBROFファイル)を入力することにより、
@REM 起動できます。
@REM
@REM 使用可能なコマンドラインのパラメータについては、C-SPYデバッグガイドを参照してください。
@REM 特定の場合に役立つコマンドラインパラメータに関する他のヒント
@REM :
@REM   --download_only   後にデバッグセッションを起動せずにコードのイメージをダウンロードします
@REM                     。
@REM   --silent          サインオンのメッセージを省略します。
@REM   --timeout         実行時間の上限を設定します。
@REM 


@echo off 

if not "%~1" == "" goto debugFile 

@echo on 

"C:\Program Files\IAR Systems\Embedded Workbench 9.1\common\bin\cspybat" -f "\\relstr01.idc.renesas.com\REL-5028\Low-end_MCU_support\MCP\デバイス\RL78_G16\仮置きG16APN\インターバルタイマ\r01an7023xx0100-rl78g16\workspace\IAR\r01an7023jj0100\settings\r01an7023jj0100.Debug.general.xcl" --backend -f "\\relstr01.idc.renesas.com\REL-5028\Low-end_MCU_support\MCP\デバイス\RL78_G16\仮置きG16APN\インターバルタイマ\r01an7023xx0100-rl78g16\workspace\IAR\r01an7023jj0100\settings\r01an7023jj0100.Debug.driver.xcl" 

@echo off 
goto end 

:debugFile 

@echo on 

"C:\Program Files\IAR Systems\Embedded Workbench 9.1\common\bin\cspybat" -f "\\relstr01.idc.renesas.com\REL-5028\Low-end_MCU_support\MCP\デバイス\RL78_G16\仮置きG16APN\インターバルタイマ\r01an7023xx0100-rl78g16\workspace\IAR\r01an7023jj0100\settings\r01an7023jj0100.Debug.general.xcl" "--debug_file=%~1" --backend -f "\\relstr01.idc.renesas.com\REL-5028\Low-end_MCU_support\MCP\デバイス\RL78_G16\仮置きG16APN\インターバルタイマ\r01an7023xx0100-rl78g16\workspace\IAR\r01an7023jj0100\settings\r01an7023jj0100.Debug.driver.xcl" 

@echo off 
:end