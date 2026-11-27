/*
; stm32U5Gx_lptim.
; ================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_lptim equates.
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

// LPTIM address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	ISR;
	volatile	uint32_t	ICR;
	volatile	uint32_t	DIER;
	volatile	uint32_t	CFGR;
	volatile	uint32_t	CR;
	volatile	uint32_t	CCR1;
	volatile	uint32_t	ARR;
	volatile	uint32_t	CNT;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	CFGR2;
	volatile	uint32_t	RCR;
	volatile	uint32_t	CCMR1;
	volatile	uint32_t	RESERVED1;
	volatile	uint32_t	CCR2;
} LPTIM_TypeDef;

#if	(defined(__cplusplus))
#define	LPTIM1_NS	reinterpret_cast<LPTIM_TypeDef *>(0x46004400u)
#define	LPTIM1_S	reinterpret_cast<LPTIM_TypeDef *>(0x56004400u)
#define	LPTIM2_NS	reinterpret_cast<LPTIM_TypeDef *>(0x40009400u)
#define	LPTIM2_S	reinterpret_cast<LPTIM_TypeDef *>(0x50009400u)
#define	LPTIM3_NS	reinterpret_cast<LPTIM_TypeDef *>(0x46004800u)
#define	LPTIM3_S	reinterpret_cast<LPTIM_TypeDef *>(0x56004800u)
#define	LPTIM4_NS	reinterpret_cast<LPTIM_TypeDef *>(0x46004C00u)
#define	LPTIM4_S	reinterpret_cast<LPTIM_TypeDef *>(0x56004C00u)

#else
#define	LPTIM1_NS	((LPTIM_TypeDef *)0x46004400u)
#define	LPTIM1_S	((LPTIM_TypeDef *)0x56004400u)
#define	LPTIM2_NS	((LPTIM_TypeDef *)0x40009400u)
#define	LPTIM2_S	((LPTIM_TypeDef *)0x50009400u)
#define	LPTIM3_NS	((LPTIM_TypeDef *)0x46004800u)
#define	LPTIM3_S	((LPTIM_TypeDef *)0x56004800u)
#define	LPTIM4_NS	((LPTIM_TypeDef *)0x46004C00u)
#define	LPTIM4_S	((LPTIM_TypeDef *)0x56004C00u)
#endif

// ISR Configuration

#define	LPTIM_ISR_CC1IF			(0x1u<<0u)
#define	LPTIM_ISR_ARRM			(0x1u<<1u)
#define	LPTIM_ISR_EXTTRIG		(0x1u<<2u)
#define	LPTIM_ISR_CMP1OK		(0x1u<<3u)
#define	LPTIM_ISR_ARROK			(0x1u<<4u)
#define	LPTIM_ISR_UP			(0x1u<<5u)
#define	LPTIM_ISR_DOWN			(0x1u<<6u)
#define	LPTIM_ISR_UE			(0x1u<<7u)
#define	LPTIM_ISR_REPOK			(0x1u<<8u)
#define	LPTIM_ISR_CC2IF			(0x1u<<9u)
#define	LPTIM_ISR_CMP2OK		(0x1u<<19u)
#define	LPTIM_ISR_DIEROK		(0x1u<<24u)

// ICR Configuration

#define	LPTIM_ICR_CC1IF			(0x1u<<0u)
#define	LPTIM_ICR_ARRMCF		(0x1u<<1u)
#define	LPTIM_ICR_EXTTRIGCF		(0x1u<<2u)
#define	LPTIM_ICR_CMP1OKCF		(0x1u<<3u)
#define	LPTIM_ICR_ARROKCF		(0x1u<<4u)
#define	LPTIM_ICR_UPCF			(0x1u<<5u)
#define	LPTIM_ICR_DOWNCF		(0x1u<<6u)
#define	LPTIM_ICR_UECF			(0x1u<<7u)
#define	LPTIM_ICR_REPOKCF		(0x1u<<8u)
#define	LPTIM_ICR_CC2CF			(0x1u<<9u)
#define	LPTIM_ICR_CMP2OKCF		(0x1u<<19u)
#define	LPTIM_ICR_DIEROKCF		(0x1u<<24u)

// DIER Configuration

#define	LPTIM_DIER_CC1IF		(0x1u<<0u)
#define	LPTIM_DIER_ARRMIE		(0x1u<<1u)
#define	LPTIM_DIER_EXTTRIGIE	(0x1u<<2u)
#define	LPTIM_DIER_CMP1OKIE		(0x1u<<3u)
#define	LPTIM_DIER_ARROKIE		(0x1u<<4u)
#define	LPTIM_DIER_UPIE			(0x1u<<5u)
#define	LPTIM_DIER_DOWNIE		(0x1u<<6u)
#define	LPTIM_DIER_UEIE			(0x1u<<7u)
#define	LPTIM_DIER_REPOKIE		(0x1u<<8u)
#define	LPTIM_DIER_CC2IE		(0x1u<<9u)
#define	LPTIM_DIER_CMP2OKIE		(0x1u<<19u)
#define	LPTIM_DIER_UEDE			(0x1u<<23u)

// CFGR Configuration

#define	LPTIM_CFGR_CKSEL		(0x1u<<0u)
#define	LPTIM_CFGR_CKPOL		(0x3u<<1u)
#define	LPTIM_CFGR_CKPOL_0		(0x1u<<1u)
#define	LPTIM_CFGR_CKFLT		(0x3u<<3u)
#define	LPTIM_CFGR_CKFLT_0		(0x1u<<3u)
#define	LPTIM_CFGR_TRGFLT		(0x3u<<6u)
#define	LPTIM_CFGR_TRGFLT_0		(0x1u<<6u)
#define	LPTIM_CFGR_PRESC		(0x7u<<9u)
#define	LPTIM_CFGR_PRESC_0		(0x1u<<9u)
#define	LPTIM_CFGR_TRIGSEL		(0x7u<<13u)
#define	LPTIM_CFGR_TRIGSEL_0	(0x1u<<13u)
#define	LPTIM_CFGR_TRIGEN		(0x3u<<17u)
#define	LPTIM_CFGR_TRIGEN_0		(0x1u<<17u)
#define	LPTIM_CFGR_TIMOUT		(0x1u<<19u)
#define	LPTIM_CFGR_WAVE			(0x1u<<20u)
#define	LPTIM_CFGR_WAVPOL		(0x1u<<21u)
#define	LPTIM_CFGR_PRELOAD		(0x1u<<22u)
#define	LPTIM_CFGR_COUNTMODE	(0x1u<<23u)
#define	LPTIM_CFGR_ENC			(0x1u<<24u)

// CR Configuration

#define	LPTIM_CR_ENABLE			(0x1u<<0u)
#define	LPTIM_CR_SNGSTRT		(0x1u<<1u)
#define	LPTIM_CR_CNTSTRT		(0x1u<<2u)
#define	LPTIM_CR_COUNTRST		(0x1u<<3u)
#define	LPTIM_CR_RSTARE			(0x1u<<4u)

// CCR1 Configuration

#define	LPTIM_CCR1_CCR1			(0xFFFFu<<0u)
#define	LPTIM_CCR1_CCR1_0		(0x1u<<0u)

// ARR Configuration

#define	LPTIM_ARR_ARR			(0xFFFFu<<0u)
#define	LPTIM_ARR_ARR_0			(0x1u<<0u)

// CNT Configuration

#define	LPTIM_CNT_CNT			(0xFFFFu<<0u)
#define	LPTIM_CNT_CNT_0			(0x1u<<0u)

// CFGR2 Configuration

#define	LPTIM_CFGR2_IN1SEL		(0x3u<<0u)
#define	LPTIM_CFGR2_IN1SEL_0	(0x1u<<0u)
#define	LPTIM_CFGR2_IN2SEL		(0x3u<<4u)
#define	LPTIM_CFGR2_IN2SEL_0	(0x1u<<4u)
#define	LPTIM_CFGR2_IC1SEL		(0x3u<<16u)
#define	LPTIM_CFGR2_IC1SEL_0	(0x1u<<16u)
#define	LPTIM_CFGR2_IC2SEL		(0x3u<<20u)
#define	LPTIM_CFGR2_IC2SEL_0	(0x1u<<20u)

// RCR Configuration

#define	LPTIM_RCR_REP			(0xFFu<<0u)
#define	LPTIM_RCR_REP_0			(0x1u<<0u)

// CCMR1 Configuration

#define	LPTIM_CCMR1_IC2F		(0x3u<<28u)
#define	LPTIM_CCMR1_IC2F_0		(0x1u<<28u)
#define	LPTIM_CCMR1_IC2PSC		(0x3u<<24u)
#define	LPTIM_CCMR1_IC2PSC_0	(0x1u<<24u)
#define	LPTIM_CCMR1_CC2P		(0x3u<<18u)
#define	LPTIM_CCMR1_CC2P_0		(0x1u<<18u)
#define	LPTIM_CCMR1_CC2E		(0x1u<<17u)
#define	LPTIM_CCMR1_CC2SEL		(0x1u<<16u)
#define	LPTIM_CCMR1_IC1F		(0x3u<<12u)
#define	LPTIM_CCMR1_IC1F_0		(0x1u<<12u)
#define	LPTIM_CCMR1_IC1PSC		(0x3u<<8u)
#define	LPTIM_CCMR1_IC1PSC_0	(0x1u<<8u)
#define	LPTIM_CCMR1_CC1P		(0x3u<<2u)
#define	LPTIM_CCMR1_CC1P_0		(0x1u<<2u)
#define	LPTIM_CCMR1_CC1E		(0x1u<<1u)
#define	LPTIM_CCMR1_CC1SEL		(0x1u<<0u)

// CCR2 Configuration

#define	LPTIM_CCR2_CCR2			(0xFFFFu<<0u)
#define	LPTIM_CCR2_CCR2_0		(0x1u<<0u)
