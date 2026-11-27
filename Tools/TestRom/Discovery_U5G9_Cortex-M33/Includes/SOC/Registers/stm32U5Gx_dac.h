/*
; stm32U5Gx_dac.
; ==============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_dac equates.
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

// DAC address definitions
// -----------------------

typedef struct {
	volatile	uint32_t	CR;
	volatile	uint32_t	SWTRGR;
	volatile	uint32_t	DHR12R1;
	volatile	uint32_t	DHR12L1;
	volatile	uint32_t	DHR8R1;
	volatile	uint32_t	DHR12R2;
	volatile	uint32_t	DHR12L2;
	volatile	uint32_t	DHR8R2;
	volatile	uint32_t	DHR12RD;
	volatile	uint32_t	DHR12LD;
	volatile	uint32_t	DHR8RD;
	volatile	uint32_t	DOR1;
	volatile	uint32_t	DOR2;
	volatile	uint32_t	SR;
	volatile	uint32_t	CCR;
	volatile	uint32_t	MCR;
	volatile	uint32_t	SHSR1;
	volatile	uint32_t	SHSR2;
	volatile	uint32_t	SHHR;
	volatile	uint32_t	SHRR;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	AUTOCR;
} DAC_TypeDef;

#if	(defined(__cplusplus))
#define	DAC1_NS	reinterpret_cast<DAC_TypeDef *>(0x46021800u)
#define	DAC1_S	reinterpret_cast<DAC_TypeDef *>(0x56021800u)

#else
#define	DAC1_NS	((DAC_TypeDef *)0x46021800u)
#define	DAC1_S	((DAC_TypeDef *)0x56021800u)
#endif

// CR Configuration

#define	DAC_CR_CEN2				(0x1u<<30u)
#define	DAC_CR_DMAUDRIE2		(0x1u<<29u)
#define	DAC_CR_DMAEN2			(0x1u<<28u)
#define	DAC_CR_MAMP2			(0xFu<<24u)
#define	DAC_CR_MAMP2_0			(0x1u<<24u)
#define	DAC_CR_WAVE2			(0x3u<<22u)
#define	DAC_CR_WAVE2_0			(0x1u<<22u)
#define	DAC_CR_TSEL2			(0xFu<<18u)
#define	DAC_CR_TSEL2_0			(0x1u<<18u)
#define	DAC_CR_TEN2				(0x1u<<17u)
#define	DAC_CR_EN2				(0x1u<<16u)
#define	DAC_CR_CEN1				(0x1u<<14u)
#define	DAC_CR_DMAUDRIE1		(0x1u<<13u)
#define	DAC_CR_DMAEN1			(0x1u<<12u)
#define	DAC_CR_MAMP1			(0xFu<<8u)
#define	DAC_CR_MAMP1_0			(0x1u<<8u)
#define	DAC_CR_WAVE1			(0x3u<<6u)
#define	DAC_CR_WAVE1_0			(0x1u<<6u)
#define	DAC_CR_TSEL1			(0xFu<<2u)
#define	DAC_CR_TSEL1_0			(0x1u<<2u)
#define	DAC_CR_TEN1				(0x1u<<1u)
#define	DAC_CR_EN1				(0x1u<<0u)

// SWTRGR Configuration

#define	DAC_SWTRGR_SWTRIG2		(0x1u<<1u)
#define	DAC_SWTRGR_SWTRIG1		(0x1u<<0u)

// DHR12R1 Configuration

#define	DAC_DHR12R1_DACC1DHRB	(0xFFFu<<16u)
#define	DAC_DHR12R1_DACC1DHRB_0	(0x1u<<16u)
#define	DAC_DHR12R1_DACC1DHR	(0xFFFu<<0u)
#define	DAC_DHR12R1_DACC1DHR_0	(0x1u<<0u)

// DHR12L1 Configuration

#define	DAC_DHR12L1_DACC1DHRB	(0xFFFu<<20u)
#define	DAC_DHR12L1_DACC1DHRB_0	(0x1u<<20u)
#define	DAC_DHR12L1_DACC1DHR	(0xFFFu<<4u)
#define	DAC_DHR12L1_DACC1DHR_0	(0x1u<<4u)

// DHR8R1 Configuration

#define	DAC_DHR8R1_DACC1DHRB	(0xFFu<<8u)
#define	DAC_DHR8R1_DACC1DHRB_0	(0x1u<<8u)
#define	DAC_DHR8R1_DACC1DHR		(0xFFu<<0u)
#define	DAC_DHR8R1_DACC1DHR_0	(0x1u<<0u)

// DHR12R2 Configuration

#define	DAC_DHR12R2_DACC2DHRB	(0xFFFu<<16u)
#define	DAC_DHR12R2_DACC2DHRB_0	(0x1u<<16u)
#define	DAC_DHR12R2_DACC2DHR	(0xFFFu<<0u)
#define	DAC_DHR12R2_DACC2DHR_0	(0x1u<<0u)

// DHR12L2 Configuration

#define	DAC_DHR12L2_DACC2DHRB	(0xFFFu<<20u)
#define	DAC_DHR12L2_DACC2DHRB_0	(0x1u<<20u)
#define	DAC_DHR12L2_DACC2DHR	(0xFFFu<<4u)
#define	DAC_DHR12L2_DACC2DHR_0	(0x1u<<4u)

// DHR8R2 Configuration

#define	DAC_DHR8R2_DACC2DHRB	(0xFFu<<8u)
#define	DAC_DHR8R2_DACC2DHRB_0	(0x1u<<8u)
#define	DAC_DHR8R2_DACC2DHR		(0xFFu<<0u)
#define	DAC_DHR8R2_DACC2DHR_0	(0x1u<<0u)

// DHR12RD Configuration

#define	DAC_DHR12RD_DACC2DHR	(0xFFFu<<16u)
#define	DAC_DHR12RD_DACC2DHR_0	(0x1u<<16u)
#define	DAC_DHR12RD_DACC1DHR	(0xFFFu<<0u)
#define	DAC_DHR12RD_DACC1DHR_0	(0x1u<<0u)

// DHR12LD Configuration

#define	DAC_DHR12LD_DACC2DHR	(0xFFFu<<20u)
#define	DAC_DHR12LD_DACC2DHR_0	(0x1u<<20u)
#define	DAC_DHR12LD_DACC1DHR	(0xFFFu<<4u)
#define	DAC_DHR12LD_DACC1DHR_0	(0x1u<<4u)

// DHR8RD Configuration

#define	DAC_DHR8RD_DACC2DHR		(0xFFu<<8u)
#define	DAC_DHR8RD_DACC2DHR_0	(0x1u<<8u)
#define	DAC_DHR8RD_DACC1DHR		(0xFFu<<0u)
#define	DAC_DHR8RD_DACC1DHR_0	(0x1u<<0u)

// DOR1 Configuration

#define	DAC_DOR1_DACC1DORB		(0xFFFu<<16u)
#define	DAC_DOR1_DACC1DORB_0	(0x1u<<16u)
#define	DAC_DOR1_DACC1DOR		(0xFFFu<<0u)
#define	DAC_DOR1_DACC1DOR_0		(0x1u<<0u)

// DOR2 Configuration

#define	DAC_DOR2_DACC2DORB		(0xFFFu<<16u)
#define	DAC_DOR2_DACC2DORB_0	(0x1u<<16u)
#define	DAC_DOR2_DACC2DOR		(0xFFFu<<0u)
#define	DAC_DOR2_DACC2DOR_0		(0x1u<<0u)

// SR Configuration

#define	DAC_SR_BWST2			(0x1u<<31u)
#define	DAC_SR_CAL_FLAG2		(0x1u<<30u)
#define	DAC_SR_DMAUDR2			(0x1u<<29u)
#define	DAC_SR_DORSTAT2			(0x1u<<28u)
#define	DAC_SR_DAC2RDY			(0x1u<<27u)
#define	DAC_SR_BWST1			(0x1u<<15u)
#define	DAC_SR_CAL_FLAG1		(0x1u<<14u)
#define	DAC_SR_DMAUDR1			(0x1u<<13u)
#define	DAC_SR_DORSTAT1			(0x1u<<12u)
#define	DAC_SR_DAC1RDY			(0x1u<<11u)

// CCR Configuration

#define	DAC_CCR_OTRIM2			(0x1Fu<<16u)
#define	DAC_CCR_OTRIM2_0		(0x1u<<16u)
#define	DAC_CCR_OTRIM1			(0x1Fu<<0u)
#define	DAC_CCR_OTRIM1_0		(0x1u<<0u)

// MCR Configuration

#define	DAC_MCR_SINFORMAT2		(0x1u<<25u)
#define	DAC_MCR_DMADOUBLE2		(0x1u<<24u)
#define	DAC_MCR_MODE2			(0x7u<<16u)
#define	DAC_MCR_MODE2_0			(0x1u<<16u)
#define	DAC_MCR_HFSEL			(0x3u<<14u)
#define	DAC_MCR_HFSEL_0			(0x1u<<14u)
#define	DAC_MCR_SINFORMAT1		(0x1u<<9u)
#define	DAC_MCR_DMADOUBLE1		(0x1u<<8u)
#define	DAC_MCR_MODE1			(0x7u<<0u)
#define	DAC_MCR_MODE1_0			(0x1u<<0u)

// SHSR1 Configuration

#define	DAC_SHSR1_TSAMPLE1		(0x3FFu<<0u)
#define	DAC_SHSR1_TSAMPLE1_0	(0x1u<<0u)

// SHSR2 Configuration

#define	DAC_SHSR2_TSAMPLE2		(0x3FFu<<0u)
#define	DAC_SHSR2_TSAMPLE2_0	(0x1u<<0u)

// SHHR Configuration

#define	DAC_SHHR_THOLD2			(0x3FFu<<16u)
#define	DAC_SHHR_THOLD2_0		(0x1u<<16u)
#define	DAC_SHHR_THOLD1			(0x3FFu<<0u)
#define	DAC_SHHR_THOLD1_0		(0x1u<<0u)

// SHRR Configuration

#define	DAC_SHRR_TREFRESH2		(0xFFu<<16u)
#define	DAC_SHRR_TREFRESH2_0	(0x1u<<16u)
#define	DAC_SHRR_TREFRESH1		(0xFFu<<0u)
#define	DAC_SHRR_TREFRESH1_0	(0x1u<<0u)

// AUTOCR Configuration

#define	DAC_AUTOCR_AUTOMODE		(0x1u<<22u)
