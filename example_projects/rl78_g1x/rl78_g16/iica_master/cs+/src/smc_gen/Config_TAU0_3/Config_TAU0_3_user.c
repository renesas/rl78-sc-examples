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
* File Name        : Config_TAU0_3_user.c
* Component Version: 1.4.0
* Device(s)        : R5F121BCxFP
* Description      : This file implements device driver for Config_TAU0_3.
***********************************************************************************************************************/
/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"
#include "Config_TAU0_3.h"
/* Start user code for include. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
#pragma interrupt r_Config_TAU0_3_interrupt(vect=INTTM03)
/* Start user code for pragma. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
/* Start user code for global. Do not edit comment generated here */
volatile    uint16_t    g_ms_timer1S;           /* 16bit down counter1 (ms) */

void delay_ms(uint16_t);                        /* wait for millisecond(S)  */
void set_delay_ms(uint16_t);                    /* set wait time for ms(S)  */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_TAU0_3_Create_UserInit
* Description  : This function adds user code after initializing the TAU0 channel3.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_TAU0_3_Create_UserInit(void)
{
    /* Start user code for user init. Do not edit comment generated here */
    /* End user code. Do not edit comment generated here */
}

/***********************************************************************************************************************
* Function Name: r_Config_TAU0_3_interrupt
* Description  : This function is INTTM03 interrupt service routine.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
static void __near r_Config_TAU0_3_interrupt(void)
{
    /* Start user code for r_Config_TAU0_3_interrupt. Do not edit comment generated here */
/*--------------------------------------------------------------*/
/*      count down timer hanndling                              */
/*--------------------------------------------------------------*/

    g_ms_timer1S--;                     /* count down 1mS remaining time*/

    if ( g_ms_timer1S  == 0x0000 )      /* check remainig time          */
    {

/*--------------------------------------*/
/* time is up and stop TM03 operation   */
/*--------------------------------------*/

        TMMK03 = 1;                     /* disable INTTM03              */
        TT0L =0x08;                     /* stop TM03 operation          */

    }
    else
    {
        /* do nothing   */
    }
    /* End user code. Do not edit comment generated here */
}

/* Start user code for adding. Do not edit comment generated here */
/*********************************************************************************
* Function Name: delay_ms
* Description  : This function wait for milli second upto 65s
* Arguments    : wait time
* Return Value : None
*********************************************************************************/
void delay_ms(uint16_t ms)
{

    if ( ms > 0 )
    {
        set_delay_ms(ms);                       /* set wait time(MS)        */

        while ( (TE0L & 0x08) )                 /* wait for TM03 count end  */
        {
            HALT();                             /* stop CPU operation       */
        }

    }
}
/*********************************************************************************
* Function Name: set_delay_ms
* Description  : This function set wait time
* Arguments    : wait time(ms)
* Return Value : None
*********************************************************************************/
void set_delay_ms(uint16_t ms)
{

    TMIF03 = 0;
    g_ms_timer1S = ms;                          /* set delay time(ms)       */
    TS0 = 0x08;                                 /* start TM03 operation     */
    TMMK03 = 0;                                 /* enable INTTM03           */

}
/* End user code. Do not edit comment generated here */

