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
* File Name        : Config_IICA0_user.c
* Component Version: 1.5.0
* Device(s)        : R5F12068xSP
* Description      : This file implements device driver for Config_IICA0.
***********************************************************************************************************************/
/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"
#include "Config_IICA0.h"
/* Start user code for include. Do not edit comment generated here */
#include "Config_TAU0_1.h"

#define USER_MODE
#define USER_MODE2

#ifndef USER_MODE
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
#pragma interrupt r_Config_IICA0_interrupt(vect=INTIICA0)
/* Start user code for pragma. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
extern volatile uint8_t g_iica0_master_status_flag;      /* iica0 master flag */
extern volatile uint8_t * gp_iica0_rx_address;           /* iica0 receive buffer address */
extern uint16_t g_iica0_rx_len;                          /* iica0 receive data length */
extern volatile uint16_t g_iica0_rx_cnt;                 /* iica0 receive data count */
extern volatile uint8_t * gp_iica0_tx_address;           /* iica0 send buffer address */
extern volatile uint16_t g_iica0_tx_cnt;                 /* iica0 send data count */
/* Start user code for global. Do not edit comment generated here */
/* End user code. Do not edit comment generated here */

/***********************************************************************************************************************
* Function Name: R_Config_IICA0_Create_UserInit
* Description  : This function adds user code after initializing the IICA0.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
void R_Config_IICA0_Create_UserInit(void)
{
    /* Start user code for user init. Do not edit comment generated here */
    /* End user code. Do not edit comment generated here */
}

/***********************************************************************************************************************
* Function Name: r_Config_IICA0_master_handler
* Description  : This function is IICA0 master handler
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
static void r_Config_IICA0_master_handler(void)
{
    if (!((0U == IICBSY0) && (0U != g_iica0_tx_cnt)))
    {
        /* Control for sended address */
        if (0U == (g_iica0_master_status_flag & _80_IICA_ADDRESS_COMPLETE))
        {
            if (1U == ACKD0)
            {
                g_iica0_master_status_flag |= _80_IICA_ADDRESS_COMPLETE;

                if (1U == TRC0)
                {
                    WTIM0 = 1U;

                    if (g_iica0_tx_cnt > 0U)
                    {
                        IICA0 = *gp_iica0_tx_address;
                        gp_iica0_tx_address++;
                        g_iica0_tx_cnt--;
                    }
                }
                else
                {
                    ACKE0 = 1U;
                    WTIM0 = 0U;
                    WREL0 = 1U;
                }
            }
        }
        else
        {
            /* Master send control */
            if (1U == TRC0)
            {
                if (!((0U == ACKD0) && (0U != g_iica0_tx_cnt)))
                {
                    if (g_iica0_tx_cnt > 0U)
                    {
                        IICA0 = *gp_iica0_tx_address;
                        gp_iica0_tx_address++;
                        g_iica0_tx_cnt--;
                    }
                }
            }
            /* Master receive control */
            else
            {
                if (g_iica0_rx_cnt < g_iica0_rx_len)
                {
                    *gp_iica0_rx_address = IICA0;
                    gp_iica0_rx_address++;
                    g_iica0_rx_cnt++;

                    if (g_iica0_rx_cnt == g_iica0_rx_len)
                    {
                        ACKE0 = 0U;
                        WTIM0 = 1U;
                        WREL0 = 1U;
                    }
                    else
                    {
                        WREL0 = 1U;
                    }
                }
            }
        }
    }
}

/***********************************************************************************************************************
* Function Name: r_Config_IICA0_interrupt
* Description  : This function is INTIICA0 interrupt service routine.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
static void __near r_Config_IICA0_interrupt(void)
{
    /* Start user code for r_Config_IICA0_interrupt. Do not edit comment generated here */
    /* End user code. Do not edit comment generated here */
    if (0x80U == (IICS0 & _80_IICA_STATUS_MASTER))
    {
        r_Config_IICA0_master_handler();
    }
}

/* Start user code for adding. Do not edit comment generated here */
/* above procedure is ignored   */
#endif

#ifdef USER_MODE

/********************************************************************************
*********************************************************************************
*                                                                               *
	The following area is actual program
*                                                                               *
*********************************************************************************
********************************************************************************/

#ifndef USER_MODE2
/***********************************************************************************************************************
Includes
***********************************************************************************************************************/
#include "r_cg_macrodriver.h"
#include "r_cg_userdefine.h"
#include "Config_IICA0.h"
#include "Config_TAU0_1.h"
#endif

/***********************************************************************************************************************
Pragma directive
***********************************************************************************************************************/
#pragma interrupt r_Config_IICA0_interrupt(vect=INTIICA0)

/***********************************************************************************************************************
Global variables and functions
***********************************************************************************************************************/
volatile uint8_t   g_iica0_status;                      /* iica0 master operationflag   */
/*
    0x00 : success(IIC_SUCCESS)
    0x01 : transmit operating(IIC_USING) same as ON_COMMU
    0x84 : no ACK from slave for data(NO_ACK)
    0x88 : no ACK for slave address(NO_SLAVE)
    0x8C : I2C BUS busy(BUS_BUSY)
*/

extern volatile uint8_t g_iica0_master_status_flag;     /* iica0 master flag            */
extern volatile uint8_t * gp_iica0_rx_address;          /* iica0 receive buffer address */
extern uint16_t g_iica0_rx_len;                         /* iica0 receive data length    */
extern volatile uint16_t g_iica0_rx_cnt;                /* iica0 receive data count     */
extern volatile uint8_t * gp_iica0_tx_address;          /* iica0 send buffer address    */
extern volatile uint16_t g_iica0_tx_cnt;                /* iica0 send data count        */

volatile uint8_t    g_write_data[MAX_DATA+1];           /* transmit data buffer         */

/*******************************************************************************
Local functions
*******************************************************************************/
uint8_t R_IICA0_bus_check(void);        /* check I2C bus status         */
static void r_IICA0_master_handler(void); /* IICA0 interrupt handler    */

/*******************************************************************************
* Function Name: R_Config_IICA0_Create_UserInit
* Description  : This function adds user code after initializing the IICA0.
* Arguments    : None
* Return Value : None
********************************************************************************/
void R_Config_IICA0_Create_UserInit(void)
{

}

/***********************************************************************************************************************
* Function Name: r_Config_IICA0_interrupt
* Description  : This function is INTIICA0 interrupt service routine.
* Arguments    : None
* Return Value : None
***********************************************************************************************************************/
static void __near r_Config_IICA0_interrupt(void)
{
    /* Start user code for r_Config_IICA0_interrupt. Do not edit comment generated here */
    if (0x80U == (IICS0 & _80_IICA_STATUS_MASTER))
    {
        r_IICA0_master_handler();
    }
    /* End user code. Do not edit comment generated here */

