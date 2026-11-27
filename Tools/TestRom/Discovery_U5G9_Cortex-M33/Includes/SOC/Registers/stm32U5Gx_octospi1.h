/*
; stm32U5Gx_octospi1.
; ===================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_octospi1 equates.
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

// OCTOSPI1 address definitions
// ----------------------------

typedef struct {
	volatile	uint32_t	CR;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	DCR1;
	volatile	uint32_t	DCR2;
	volatile	uint32_t	DCR3;
	volatile	uint32_t	DCR4;
	volatile	uint32_t	RESERVED1[2];
	volatile	uint32_t	SR;
	volatile	uint32_t	FCR;
	volatile	uint32_t	RESERVED2[6];
	volatile	uint32_t	DLR;
	volatile	uint32_t	RESERVED3;
	volatile	uint32_t	AR;
	volatile	uint32_t	RESERVED4;
	volatile	uint32_t	DR;
	volatile	uint32_t	RESERVED5[11];
	volatile	uint32_t	PSMKR;
	volatile	uint32_t	RESERVED6;
	volatile	uint32_t	PSMAR;
	volatile	uint32_t	RESERVED7;
	volatile	uint32_t	PIR;
	volatile	uint32_t	RESERVED8[27];
	volatile	uint32_t	CCR;
	volatile	uint32_t	RESERVED9;
	volatile	uint32_t	TCR;
	volatile	uint32_t	RESERVED10;
	volatile	uint32_t	IR;
	volatile	uint32_t	RESERVED11[3];
	volatile	uint32_t	ABR;
	volatile	uint32_t	RESERVED12[3];
	volatile	uint32_t	LPTR;
	volatile	uint32_t	RESERVED13[3];
	volatile	uint32_t	WPCCR;
	volatile	uint32_t	RESERVED14;
	volatile	uint32_t	WPTCR;
	volatile	uint32_t	RESERVED15;
	volatile	uint32_t	WPIR;
	volatile	uint32_t	RESERVED16[3];
	volatile	uint32_t	WPABR;
	volatile	uint32_t	RESERVED17[7];
	volatile	uint32_t	WCCR;
	volatile	uint32_t	RESERVED18;
	volatile	uint32_t	WTCR;
	volatile	uint32_t	RESERVED19;
	volatile	uint32_t	WIR;
	volatile	uint32_t	RESERVED20[3];
	volatile	uint32_t	WABR;
	volatile	uint32_t	RESERVED21[23];
	volatile	uint32_t	HLCR;
} OCTOSPI1_TypeDef;

#if	(defined(__cplusplus))
#define	OCTOSPI1_NS	reinterpret_cast<OCTOSPI1_TypeDef *>(0x420D1400u)
#define	OCTOSPI1_S	reinterpret_cast<OCTOSPI1_TypeDef *>(0x520D1400u)

#else
#define	OCTOSPI1_NS	((OCTOSPI1_TypeDef *)0x420D1400u)
#define	OCTOSPI1_S	((OCTOSPI1_TypeDef *)0x520D1400u)
#endif

// CR Configuration

#define	OCTOSPI1_CR_EN				(0x1u<<0u)
#define	OCTOSPI1_CR_ABORT			(0x1u<<1u)
#define	OCTOSPI1_CR_DMAEN			(0x1u<<2u)
#define	OCTOSPI1_CR_TCEN			(0x1u<<3u)
#define	OCTOSPI1_CR_DQM				(0x1u<<6u)
#define	OCTOSPI1_CR_FSEL			(0x1u<<7u)
#define	OCTOSPI1_CR_FTHRES			(0x1Fu<<8u)
#define	OCTOSPI1_CR_FTHRES_0		(0x1u<<8u)
#define	OCTOSPI1_CR_TEIE			(0x1u<<16u)
#define	OCTOSPI1_CR_TCIE			(0x1u<<17u)
#define	OCTOSPI1_CR_FTIE			(0x1u<<18u)
#define	OCTOSPI1_CR_SMIE			(0x1u<<19u)
#define	OCTOSPI1_CR_TOIE			(0x1u<<20u)
#define	OCTOSPI1_CR_APMS			(0x1u<<22u)
#define	OCTOSPI1_CR_PMM				(0x1u<<23u)
#define	OCTOSPI1_CR_FMODE			(0x3u<<28u)
#define	OCTOSPI1_CR_FMODE_0			(0x1u<<28u)

// DCR1 Configuration

#define	OCTOSPI1_DCR1_MTYP			(0x7u<<24u)
#define	OCTOSPI1_DCR1_MTYP_0		(0x1u<<24u)
#define	OCTOSPI1_DCR1_DEVSIZE		(0x1Fu<<16u)
#define	OCTOSPI1_DCR1_DEVSIZE_0		(0x1u<<16u)
#define	OCTOSPI1_DCR1_CSHT			(0x3Fu<<8u)
#define	OCTOSPI1_DCR1_CSHT_0		(0x1u<<8u)
#define	OCTOSPI1_DCR1_DLYBYP		(0x1u<<3u)
#define	OCTOSPI1_DCR1_FRCK			(0x1u<<1u)
#define	OCTOSPI1_DCR1_CKMODE		(0x1u<<0u)

// DCR2 Configuration

#define	OCTOSPI1_DCR2_WRAPSIZE		(0x7u<<16u)
#define	OCTOSPI1_DCR2_WRAPSIZE_0	(0x1u<<16u)
#define	OCTOSPI1_DCR2_PRESCALER		(0xFFu<<0u)
#define	OCTOSPI1_DCR2_PRESCALER_0	(0x1u<<0u)

// DCR3 Configuration

#define	OCTOSPI1_DCR3_CSBOUND		(0x1Fu<<16u)
#define	OCTOSPI1_DCR3_CSBOUND_0		(0x1u<<16u)
#define	OCTOSPI1_DCR3_MAXTRAN		(0xFFu<<0u)
#define	OCTOSPI1_DCR3_MAXTRAN_0		(0x1u<<0u)

// DCR4 Configuration

#define	OCTOSPI1_DCR4_REFRESH		(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_DCR4_REFRESH_0		(0x1u<<0u)

// SR Configuration

#define	OCTOSPI1_SR_FLEVEL			(0x3Fu<<8u)
#define	OCTOSPI1_SR_FLEVEL_0		(0x1u<<8u)
#define	OCTOSPI1_SR_BUSY			(0x1u<<5u)
#define	OCTOSPI1_SR_TOF				(0x1u<<4u)
#define	OCTOSPI1_SR_SMF				(0x1u<<3u)
#define	OCTOSPI1_SR_FTF				(0x1u<<2u)
#define	OCTOSPI1_SR_TCF				(0x1u<<1u)
#define	OCTOSPI1_SR_TEF				(0x1u<<0u)

// FCR Configuration

#define	OCTOSPI1_FCR_CTOF			(0x1u<<4u)
#define	OCTOSPI1_FCR_CSMF			(0x1u<<3u)
#define	OCTOSPI1_FCR_CTCF			(0x1u<<1u)
#define	OCTOSPI1_FCR_CTEF			(0x1u<<0u)

// DLR Configuration

#define	OCTOSPI1_DLR_DL				(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_DLR_DL_0			(0x1u<<0u)

// AR Configuration

#define	OCTOSPI1_AR_ADDRESS			(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_AR_ADDRESS_0		(0x1u<<0u)

// DR Configuration

#define	OCTOSPI1_DR_DATA			(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_DR_DATA_0			(0x1u<<0u)

// PSMKR Configuration

#define	OCTOSPI1_PSMKR_MASK			(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_PSMKR_MASK_0		(0x1u<<0u)

// PSMAR Configuration

#define	OCTOSPI1_PSMAR_MATCH		(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_PSMAR_MATCH_0		(0x1u<<0u)

// PIR Configuration

#define	OCTOSPI1_PIR_INTERVAL		(0xFFFFu<<0u)
#define	OCTOSPI1_PIR_INTERVAL_0		(0x1u<<0u)

// CCR Configuration

#define	OCTOSPI1_CCR_SIOO			(0x1u<<31u)
#define	OCTOSPI1_CCR_DQSE			(0x1u<<29u)
#define	OCTOSPI1_CCR_DDTR			(0x1u<<27u)
#define	OCTOSPI1_CCR_DMODE			(0x7u<<24u)
#define	OCTOSPI1_CCR_DMODE_0		(0x1u<<24u)
#define	OCTOSPI1_CCR_ABSIZE			(0x3u<<20u)
#define	OCTOSPI1_CCR_ABSIZE_0		(0x1u<<20u)
#define	OCTOSPI1_CCR_ABDTR			(0x1u<<19u)
#define	OCTOSPI1_CCR_ABMODE			(0x7u<<16u)
#define	OCTOSPI1_CCR_ABMODE_0		(0x1u<<16u)
#define	OCTOSPI1_CCR_ADSIZE			(0x3u<<12u)
#define	OCTOSPI1_CCR_ADSIZE_0		(0x1u<<12u)
#define	OCTOSPI1_CCR_ADDTR			(0x1u<<11u)
#define	OCTOSPI1_CCR_ADMODE			(0x7u<<8u)
#define	OCTOSPI1_CCR_ADMODE_0		(0x1u<<8u)
#define	OCTOSPI1_CCR_ISIZE			(0x3u<<4u)
#define	OCTOSPI1_CCR_ISIZE_0		(0x1u<<4u)
#define	OCTOSPI1_CCR_IDTR			(0x1u<<3u)
#define	OCTOSPI1_CCR_IMODE			(0x7u<<0u)
#define	OCTOSPI1_CCR_IMODE_0		(0x1u<<0u)

// TCR Configuration

#define	OCTOSPI1_TCR_SSHIFT			(0x1u<<30u)
#define	OCTOSPI1_TCR_DHQC			(0x1u<<28u)
#define	OCTOSPI1_TCR_DCYC			(0x1Fu<<0u)
#define	OCTOSPI1_TCR_DCYC_0			(0x1u<<0u)

// IR Configuration

#define	OCTOSPI1_IR_INSTRUCTION		(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_IR_INSTRUCTION_0	(0x1u<<0u)

// ABR Configuration

#define	OCTOSPI1_ABR_ALTERNATE		(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_ABR_ALTERNATE_0	(0x1u<<0u)

// LPTR Configuration

#define	OCTOSPI1_LPTR_TIMEOUT		(0xFFFFu<<0u)
#define	OCTOSPI1_LPTR_TIMEOUT_0		(0x1u<<0u)

// WPCCR Configuration

#define	OCTOSPI1_WPCCR_DQSE			(0x1u<<29u)
#define	OCTOSPI1_WPCCR_DDTR			(0x1u<<27u)
#define	OCTOSPI1_WPCCR_DMODE		(0x7u<<24u)
#define	OCTOSPI1_WPCCR_DMODE_0		(0x1u<<24u)
#define	OCTOSPI1_WPCCR_ABSIZE		(0x3u<<20u)
#define	OCTOSPI1_WPCCR_ABSIZE_0		(0x1u<<20u)
#define	OCTOSPI1_WPCCR_ABDTR		(0x1u<<19u)
#define	OCTOSPI1_WPCCR_ABMODE		(0x7u<<16u)
#define	OCTOSPI1_WPCCR_ABMODE_0		(0x1u<<16u)
#define	OCTOSPI1_WPCCR_ADSIZE		(0x3u<<12u)
#define	OCTOSPI1_WPCCR_ADSIZE_0		(0x1u<<12u)
#define	OCTOSPI1_WPCCR_ADDTR		(0x1u<<11u)
#define	OCTOSPI1_WPCCR_ADMODE		(0x7u<<8u)
#define	OCTOSPI1_WPCCR_ADMODE_0		(0x1u<<8u)
#define	OCTOSPI1_WPCCR_ISIZE		(0x3u<<4u)
#define	OCTOSPI1_WPCCR_ISIZE_0		(0x1u<<4u)
#define	OCTOSPI1_WPCCR_IDTR			(0x1u<<3u)
#define	OCTOSPI1_WPCCR_IMODE		(0x7u<<0u)
#define	OCTOSPI1_WPCCR_IMODE_0		(0x1u<<0u)

// WPTCR Configuration

#define	OCTOSPI1_WPTCR_SSHIFT		(0x1u<<30u)
#define	OCTOSPI1_WPTCR_DHQC			(0x1u<<28u)
#define	OCTOSPI1_WPTCR_DCYC			(0x1Fu<<0u)
#define	OCTOSPI1_WPTCR_DCYC_0		(0x1u<<0u)

// WPIR Configuration

#define	OCTOSPI1_WPIR_INSTRUCTION	(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_WPIR_INSTRUCTION_0	(0x1u<<0u)

// WPABR Configuration

#define	OCTOSPI1_WPABR_ALTERNATE	(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_WPABR_ALTERNATE_0	(0x1u<<0u)

// WCCR Configuration

#define	OCTOSPI1_WCCR_DQSE			(0x1u<<29u)
#define	OCTOSPI1_WCCR_DDTR			(0x1u<<27u)
#define	OCTOSPI1_WCCR_DMODE			(0x7u<<24u)
#define	OCTOSPI1_WCCR_DMODE_0		(0x1u<<24u)
#define	OCTOSPI1_WCCR_ABSIZE		(0x3u<<20u)
#define	OCTOSPI1_WCCR_ABSIZE_0		(0x1u<<20u)
#define	OCTOSPI1_WCCR_ABDTR			(0x1u<<19u)
#define	OCTOSPI1_WCCR_ABMODE		(0x7u<<16u)
#define	OCTOSPI1_WCCR_ABMODE_0		(0x1u<<16u)
#define	OCTOSPI1_WCCR_ADSIZE		(0x3u<<12u)
#define	OCTOSPI1_WCCR_ADSIZE_0		(0x1u<<12u)
#define	OCTOSPI1_WCCR_ADDTR			(0x1u<<11u)
#define	OCTOSPI1_WCCR_ADMODE		(0x7u<<8u)
#define	OCTOSPI1_WCCR_ADMODE_0		(0x1u<<8u)
#define	OCTOSPI1_WCCR_ISIZE			(0x3u<<4u)
#define	OCTOSPI1_WCCR_ISIZE_0		(0x1u<<4u)
#define	OCTOSPI1_WCCR_IDTR			(0x1u<<3u)
#define	OCTOSPI1_WCCR_IMODE			(0x7u<<0u)
#define	OCTOSPI1_WCCR_IMODE_0		(0x1u<<0u)

// WTCR Configuration

#define	OCTOSPI1_WTCR_DCYC			(0x1Fu<<0u)
#define	OCTOSPI1_WTCR_DCYC_0		(0x1u<<0u)

// WIR Configuration

#define	OCTOSPI1_WIR_INSTRUCTION	(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_WIR_INSTRUCTION_0	(0x1u<<0u)

// WABR Configuration

#define	OCTOSPI1_WABR_ALTERNATE		(0xFFFFFFFFu<<0u)
#define	OCTOSPI1_WABR_ALTERNATE_0	(0x1u<<0u)

// HLCR Configuration

#define	OCTOSPI1_HLCR_TRWR			(0xFFu<<16u)
#define	OCTOSPI1_HLCR_TRWR_0		(0x1u<<16u)
#define	OCTOSPI1_HLCR_TACC			(0xFFu<<8u)
#define	OCTOSPI1_HLCR_TACC_0		(0x1u<<8u)
#define	OCTOSPI1_HLCR_WZL			(0x1u<<1u)
#define	OCTOSPI1_HLCR_LM			(0x1u<<0u)
