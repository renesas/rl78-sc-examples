/***********************************************************************************************************************
* DISCLAIMER
* This software is supplied by Renesas Electronics Corporation and is only intended for use with Renesas products.
* No other uses are authorized. This software is owned by Renesas Electronics Corporation and is protected under all
* applicable laws, including copyright laws. 
* THIS SOFTWARE IS PROVIDED "AS IS" AND RENESAS MAKES NO WARRANTIES REGARDING THIS SOFTWARE, WHETHER EXPRESS, IMPLIED
* OR STATUTORY, INCLUDING BUT NOT LIMITED TO WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
* NON-INFRINGEMENT.  ALL SUCH WARRANTIES ARE EXPRESSLY DISCLAIMED.TO THE MAXIMUM EXTENT PERMITTED NOT PROHIBITED BY
* LAW, NEITHER RENESAS ELECTRONICS CORPORATION NOR ANY OF ITS AFFILIATED COMPANIES SHALL BE LIABLE FOR ANY DIRECT,
* INDIRECT, SPECIAL, INCIDENTAL OR CONSEQUENTIAL DAMAGES FOR ANY REASON RELATED TO THIS SOFTWARE, EVEN IF RENESAS OR
* ITS AFFILIATES HAVE BEEN ADVISED OF THE POSSIBILITY OF SUCH DAMAGES.
* Renesas reserves the right, without notice, to make changes to this software and to discontinue the availability 
* of this software. By using this software, you agree to the additional terms and conditions found by accessing the 
* following link:
* http://www.renesas.com/disclaimer
*
* Copyright (C) 2021, 2023 Renesas Electronics Corporation. All rights reserved.
***********************************************************************************************************************/

/***********************************************************************************************************************
* File Name        : r_cg_pclbuz.h
* Version          : 1.0.3
* Device(s)        : R5F12068xSP
* Description      : General header file for PCLBUZ peripheral.
***********************************************************************************************************************/

#ifndef PCLBUZ_H
#define PCLBUZ_H

/***********************************************************************************************************************
Macro definitions (Register bit)
***********************************************************************************************************************/
/*
    Clock Output Select Register 0 (CKS0)
*/
/* PCLBUZ0 pin output enable/disable specification (PCLOE0) */
#define _00_PCLBUZ_OUTPUT_DISABLE       (0x00U)    /* pclbuz pin output disable */
#define _80_PCLBUZ_OUTPUT_ENABLE        (0x80U)    /* pclbuz pin output enable */
/* PCLBUZ0 pin output clock selection (CCS02 - CCS00) */
#define _00_PCLBUZ_OUTCLK_FMAIN0        (0x00U)    /* fMAIN */
#define _01_PCLBUZ_OUTCLK_FMAIN1        (0x01U)    /* fMAIN/2 */
#define _02_PCLBUZ_OUTCLK_FMAIN2        (0x02U)    /* fMAIN/2^2 */
#define _03_PCLBUZ_OUTCLK_FMAIN3        (0x03U)    /* fMAIN/2^3 */
#define _04_PCLBUZ_OUTCLK_FMAIN4        (0x04U)    /* fMAIN/2^4 */
#define _05_PCLBUZ_OUTCLK_FMAIN11       (0x05U)    /* fMAIN/2^11 */
#define _06_PCLBUZ_OUTCLK_FMAIN12       (0x06U)    /* fMAIN/2^12 */
#define _07_PCLBUZ_OUTCLK_FMAIN13       (0x07U)    /* fMAIN/2^13 */

/***********************************************************************************************************************
Macro definitions
***********************************************************************************************************************/

/***********************************************************************************************************************
Typedef definitions
***********************************************************************************************************************/

/***********************************************************************************************************************
Global functions
***********************************************************************************************************************/
/* Start user code for function. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */
#endif
