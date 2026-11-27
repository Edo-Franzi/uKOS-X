/*
; GD32VF103_timer0.
; =================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		GD32VF103_timer0 equates.
;
;   (c) 2025-2026, Edo. Franzi
;   --------------------------
;                                              __ ______  _____
;   Edo. Franzi                         __  __/ //_/ __ \/ ___/
;   5-Route de Cheseaux                / / / / ,< / / / /\__ \
;   CH 1400 Cheseaux-Noréaz           / /_/ / /| / /_/ /___/ /
;                                     \__,_/_/ |_\____//____/
;   edo.franzi@ukos.ch
;
;   Description: Lightweight, real-time multitasking operating
;   system for embedded microcontroller and DSP-based systems.
;
;   Permission is hereby granted, free of charge, to any person
;   obtaining a copy of this software and associated documentation
;   files (the "Software"), to deal in the Software without restriction,
;   including without limitation the rights to use, copy, modify,
;   merge, publish, distribute, sublicense, and/or sell copies of the
;   Software, and to permit persons to whom the Software is furnished
;   to do so, subject to the following conditions:
;
;   The above copyright notice and this permission notice shall be
;   included in all copies or substantial portions of the Software.
;
;   THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
;   EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
;   MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
;   NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS
;   BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN
;   ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
;   CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
;   SOFTWARE.
;
;------------------------------------------------------------------------
*/

#pragma	once

// TIMER0 address definitions
// --------------------------

typedef struct {
	volatile	uint16_t	CTL0;
	volatile	uint16_t	RESERVED0;
	volatile	uint16_t	CTL1;
	volatile	uint16_t	RESERVED1;
	volatile	uint16_t	SMCFG;
	volatile	uint16_t	RESERVED2;
	volatile	uint16_t	DMAINTEN;
	volatile	uint16_t	RESERVED3;
	volatile	uint16_t	INTF;
	volatile	uint16_t	RESERVED4;
	volatile	uint16_t	SWEVG;
	volatile	uint16_t	RESERVED5;
	volatile	uint16_t	CHCTL0;
	volatile	uint16_t	RESERVED6;
	volatile	uint16_t	CHCTL1;
	volatile	uint16_t	RESERVED7;
	volatile	uint16_t	CHCTL2;
	volatile	uint16_t	RESERVED8;
	volatile	uint16_t	CNT;
	volatile	uint16_t	RESERVED9;
	volatile	uint16_t	PSC;
	volatile	uint16_t	RESERVED10;
	volatile	uint16_t	CAR;
	volatile	uint16_t	RESERVED11;
	volatile	uint16_t	CREP;
	volatile	uint16_t	RESERVED12;
	volatile	uint16_t	CH0CV;
	volatile	uint16_t	RESERVED13;
	volatile	uint16_t	CH1CV;
	volatile	uint16_t	RESERVED14;
	volatile	uint16_t	CH2CV;
	volatile	uint16_t	RESERVED15;
	volatile	uint16_t	CH3CV;
	volatile	uint16_t	RESERVED16;
	volatile	uint16_t	CCHP;
	volatile	uint16_t	RESERVED17;
	volatile	uint16_t	DMACFG;
	volatile	uint16_t	RESERVED18;
	volatile	uint16_t	DMATB;
} TIMER0_TypeDef;

#if	(defined(__cplusplus))
#define	TIMER0	reinterpret_cast<TIMER0_TypeDef *>(0x40012C00u)

#else
#define	TIMER0	((TIMER0_TypeDef *)0x40012C00u)
#endif

// CTL0 Configuration

#define	TIMER0_CTL0_CEN				(0x1u<<0u)
#define	TIMER0_CTL0_UPDIS			(0x1u<<1u)
#define	TIMER0_CTL0_UPS				(0x1u<<2u)
#define	TIMER0_CTL0_SPM				(0x1u<<3u)
#define	TIMER0_CTL0_DIR				(0x1u<<4u)
#define	TIMER0_CTL0_CAM				(0x3u<<5u)
#define	TIMER0_CTL0_CAM_0			(0x1u<<5u)
#define	TIMER0_CTL0_ARSE			(0x1u<<7u)
#define	TIMER0_CTL0_CKDIV			(0x3u<<8u)
#define	TIMER0_CTL0_CKDIV_0			(0x1u<<8u)

// CTL1 Configuration

#define	TIMER0_CTL1_CCSE			(0x1u<<0u)
#define	TIMER0_CTL1_CCUC			(0x1u<<2u)
#define	TIMER0_CTL1_DMAS			(0x1u<<3u)
#define	TIMER0_CTL1_MMC				(0x7u<<4u)
#define	TIMER0_CTL1_MMC_0			(0x1u<<4u)
#define	TIMER0_CTL1_TI0S			(0x1u<<7u)
#define	TIMER0_CTL1_ISO0			(0x1u<<8u)
#define	TIMER0_CTL1_ISO0N			(0x1u<<9u)
#define	TIMER0_CTL1_ISO1			(0x1u<<10u)
#define	TIMER0_CTL1_ISO1N			(0x1u<<11u)
#define	TIMER0_CTL1_ISO2			(0x1u<<12u)
#define	TIMER0_CTL1_ISO2N			(0x1u<<13u)
#define	TIMER0_CTL1_ISO3			(0x1u<<14u)

// SMCFG Configuration

#define	TIMER0_SMCFG_SMC			(0x7u<<0u)
#define	TIMER0_SMCFG_SMC_0			(0x1u<<0u)
#define	TIMER0_SMCFG_TRGS			(0x7u<<4u)
#define	TIMER0_SMCFG_TRGS_0			(0x1u<<4u)
#define	TIMER0_SMCFG_MSM			(0x1u<<7u)
#define	TIMER0_SMCFG_ETFC			(0xFu<<8u)
#define	TIMER0_SMCFG_ETFC_0			(0x1u<<8u)
#define	TIMER0_SMCFG_ETPSC			(0x3u<<12u)
#define	TIMER0_SMCFG_ETPSC_0		(0x1u<<12u)
#define	TIMER0_SMCFG_SMC1			(0x1u<<14u)
#define	TIMER0_SMCFG_ETP			(0x1u<<15u)

// DMAINTEN Configuration

#define	TIMER0_DMAINTEN_UPIE		(0x1u<<0u)
#define	TIMER0_DMAINTEN_CH0IE		(0x1u<<1u)
#define	TIMER0_DMAINTEN_CH1IE		(0x1u<<2u)
#define	TIMER0_DMAINTEN_CH2IE		(0x1u<<3u)
#define	TIMER0_DMAINTEN_CH3IE		(0x1u<<4u)
#define	TIMER0_DMAINTEN_CMTIE		(0x1u<<5u)
#define	TIMER0_DMAINTEN_TRGIE		(0x1u<<6u)
#define	TIMER0_DMAINTEN_BRKIE		(0x1u<<7u)
#define	TIMER0_DMAINTEN_UPDEN		(0x1u<<8u)
#define	TIMER0_DMAINTEN_CH0DEN		(0x1u<<9u)
#define	TIMER0_DMAINTEN_CH1DEN		(0x1u<<10u)
#define	TIMER0_DMAINTEN_CH2DEN		(0x1u<<11u)
#define	TIMER0_DMAINTEN_CH3DEN		(0x1u<<12u)
#define	TIMER0_DMAINTEN_CMTDEN		(0x1u<<13u)
#define	TIMER0_DMAINTEN_TRGDEN		(0x1u<<14u)

// INTF Configuration

#define	TIMER0_INTF_UPIF			(0x1u<<0u)
#define	TIMER0_INTF_CH0IF			(0x1u<<1u)
#define	TIMER0_INTF_CH1IF			(0x1u<<2u)
#define	TIMER0_INTF_CH2IF			(0x1u<<3u)
#define	TIMER0_INTF_CH3IF			(0x1u<<4u)
#define	TIMER0_INTF_CMTIF			(0x1u<<5u)
#define	TIMER0_INTF_TRGIF			(0x1u<<6u)
#define	TIMER0_INTF_BRKIF			(0x1u<<7u)
#define	TIMER0_INTF_CH0OF			(0x1u<<9u)
#define	TIMER0_INTF_CH1OF			(0x1u<<10u)
#define	TIMER0_INTF_CH2OF			(0x1u<<11u)
#define	TIMER0_INTF_CH3OF			(0x1u<<12u)

// SWEVG Configuration

#define	TIMER0_SWEVG_UPG			(0x1u<<0u)
#define	TIMER0_SWEVG_CH0G			(0x1u<<1u)
#define	TIMER0_SWEVG_CH1G			(0x1u<<2u)
#define	TIMER0_SWEVG_CH2G			(0x1u<<3u)
#define	TIMER0_SWEVG_CH3G			(0x1u<<4u)
#define	TIMER0_SWEVG_CMTG			(0x1u<<5u)
#define	TIMER0_SWEVG_TRGG			(0x1u<<6u)
#define	TIMER0_SWEVG_BRKG			(0x1u<<7u)

// CHCTL0 Configuration

#define	TIMER0_CHCTL0_CH0MS			(0x3u<<0u)
#define	TIMER0_CHCTL0_CH0MS_0		(0x1u<<0u)
#define	TIMER0_CHCTL0_CH0COMFEN		(0x1u<<2u)
#define	TIMER0_CHCTL0_CH0COMSEN		(0x1u<<3u)
#define	TIMER0_CHCTL0_CH0COMCTL		(0x7u<<4u)
#define	TIMER0_CHCTL0_CH0COMCTL_0	(0x1u<<4u)
#define	TIMER0_CHCTL0_CH0COMCEN		(0x1u<<7u)
#define	TIMER0_CHCTL0_CH1MS			(0x3u<<8u)
#define	TIMER0_CHCTL0_CH1MS_0		(0x1u<<8u)
#define	TIMER0_CHCTL0_CH1COMFEN		(0x1u<<10u)
#define	TIMER0_CHCTL0_CH1COMSEN		(0x1u<<11u)
#define	TIMER0_CHCTL0_CH1COMCTL		(0x7u<<12u)
#define	TIMER0_CHCTL0_CH1COMCTL_0	(0x1u<<12u)
#define	TIMER0_CHCTL0_CH1COMCEN		(0x1u<<15u)

// CHCTL1 Configuration

#define	TIMER0_CHCTL1_CH2MS			(0x3u<<0u)
#define	TIMER0_CHCTL1_CH2MS_0		(0x1u<<0u)
#define	TIMER0_CHCTL1_CH2COMFEN		(0x1u<<2u)
#define	TIMER0_CHCTL1_CH2COMSEN		(0x1u<<3u)
#define	TIMER0_CHCTL1_CH2COMCTL		(0x7u<<4u)
#define	TIMER0_CHCTL1_CH2COMCTL_0	(0x1u<<4u)
#define	TIMER0_CHCTL1_CH2COMCEN		(0x1u<<7u)
#define	TIMER0_CHCTL1_CH3MS			(0x3u<<8u)
#define	TIMER0_CHCTL1_CH3MS_0		(0x1u<<8u)
#define	TIMER0_CHCTL1_CH3COMFEN		(0x1u<<10u)
#define	TIMER0_CHCTL1_CH3COMSEN		(0x1u<<11u)
#define	TIMER0_CHCTL1_CH3COMCTL		(0x7u<<12u)
#define	TIMER0_CHCTL1_CH3COMCTL_0	(0x1u<<12u)
#define	TIMER0_CHCTL1_CH3COMCEN		(0x1u<<15u)

// CHCTL2 Configuration

#define	TIMER0_CHCTL2_CH0EN			(0x1u<<0u)
#define	TIMER0_CHCTL2_CH0P			(0x1u<<1u)
#define	TIMER0_CHCTL2_CH0NEN		(0x1u<<2u)
#define	TIMER0_CHCTL2_CH0NP			(0x1u<<3u)
#define	TIMER0_CHCTL2_CH1EN			(0x1u<<4u)
#define	TIMER0_CHCTL2_CH1P			(0x1u<<5u)
#define	TIMER0_CHCTL2_CH1NEN		(0x1u<<6u)
#define	TIMER0_CHCTL2_CH1NP			(0x1u<<7u)
#define	TIMER0_CHCTL2_CH2EN			(0x1u<<8u)
#define	TIMER0_CHCTL2_CH2P			(0x1u<<9u)
#define	TIMER0_CHCTL2_CH2NEN		(0x1u<<10u)
#define	TIMER0_CHCTL2_CH2NP			(0x1u<<11u)
#define	TIMER0_CHCTL2_CH3EN			(0x1u<<12u)
#define	TIMER0_CHCTL2_CH3P			(0x1u<<13u)

// CNT Configuration

#define	TIMER0_CNT_CNT				(0xFFFFu<<0u)
#define	TIMER0_CNT_CNT_0			(0x1u<<0u)

// PSC Configuration

#define	TIMER0_PSC_PSC				(0xFFFFu<<0u)
#define	TIMER0_PSC_PSC_0			(0x1u<<0u)

// CAR Configuration

#define	TIMER0_CAR_CARL				(0xFFFFu<<0u)
#define	TIMER0_CAR_CARL_0			(0x1u<<0u)

// CREP Configuration

#define	TIMER0_CREP_CREP			(0xFFu<<0u)
#define	TIMER0_CREP_CREP_0			(0x1u<<0u)

// CH0CV Configuration

#define	TIMER0_CH0CV_CH0VAL			(0xFFFFu<<0u)
#define	TIMER0_CH0CV_CH0VAL_0		(0x1u<<0u)

// CH1CV Configuration

#define	TIMER0_CH1CV_CH1VAL			(0xFFFFu<<0u)
#define	TIMER0_CH1CV_CH1VAL_0		(0x1u<<0u)

// CH2CV Configuration

#define	TIMER0_CH2CV_CH2VAL			(0xFFFFu<<0u)
#define	TIMER0_CH2CV_CH2VAL_0		(0x1u<<0u)

// CH3CV Configuration

#define	TIMER0_CH3CV_CH3VAL			(0xFFFFu<<0u)
#define	TIMER0_CH3CV_CH3VAL_0		(0x1u<<0u)

// CCHP Configuration

#define	TIMER0_CCHP_DTCFG			(0xFFu<<0u)
#define	TIMER0_CCHP_DTCFG_0			(0x1u<<0u)
#define	TIMER0_CCHP_PROT			(0x3u<<8u)
#define	TIMER0_CCHP_PROT_0			(0x1u<<8u)
#define	TIMER0_CCHP_IOS				(0x1u<<10u)
#define	TIMER0_CCHP_ROS				(0x1u<<11u)
#define	TIMER0_CCHP_BRKEN			(0x1u<<12u)
#define	TIMER0_CCHP_BRKP			(0x1u<<13u)
#define	TIMER0_CCHP_OAEN			(0x1u<<14u)
#define	TIMER0_CCHP_POEN			(0x1u<<15u)

// DMACFG Configuration

#define	TIMER0_DMACFG_DMATA			(0x1Fu<<0u)
#define	TIMER0_DMACFG_DMATA_0		(0x1u<<0u)
#define	TIMER0_DMACFG_DMATC			(0x1Fu<<8u)
#define	TIMER0_DMACFG_DMATC_0		(0x1u<<8u)

// DMATB Configuration

#define	TIMER0_DMATB_DMATB			(0xFFFFu<<0u)
#define	TIMER0_DMATB_DMATB_0		(0x1u<<0u)
