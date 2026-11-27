/*
; stm32F217_dac.
; ==============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32F217_dac equates.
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
	volatile	uint32_t	SWTRIGR;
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
} DAC_TypeDef;

#if	(defined(__cplusplus))
#define	DAC	reinterpret_cast<DAC_TypeDef *>(0x40007400u)

#else
#define	DAC	((DAC_TypeDef *)0x40007400u)
#endif

// CR Configuration

#define	DAC_CR_EN1				(0x1u<<0u)
#define	DAC_CR_BOFF1			(0x1u<<1u)
#define	DAC_CR_TEN1				(0x1u<<2u)
#define	DAC_CR_TSEL1			(0x7u<<3u)
#define	DAC_CR_TSEL1_0			(0x1u<<3u)
#define	DAC_CR_WAVE1			(0x3u<<6u)
#define	DAC_CR_WAVE1_0			(0x1u<<6u)
#define	DAC_CR_MAMP1			(0xFu<<8u)
#define	DAC_CR_MAMP1_0			(0x1u<<8u)
#define	DAC_CR_DMAEN1			(0x1u<<12u)
#define	DAC_CR_DMAUDRIE1		(0x1u<<13u)
#define	DAC_CR_EN2				(0x1u<<16u)
#define	DAC_CR_BOFF2			(0x1u<<17u)
#define	DAC_CR_TEN2				(0x1u<<18u)
#define	DAC_CR_TSEL2			(0x7u<<19u)
#define	DAC_CR_TSEL2_0			(0x1u<<19u)
#define	DAC_CR_WAVE2			(0x3u<<22u)
#define	DAC_CR_WAVE2_0			(0x1u<<22u)
#define	DAC_CR_MAMP2			(0xFu<<24u)
#define	DAC_CR_MAMP2_0			(0x1u<<24u)
#define	DAC_CR_DMAEN2			(0x1u<<28u)
#define	DAC_CR_DMAUDRIE2		(0x1u<<29u)

// SWTRIGR Configuration

#define	DAC_SWTRIGR_SWTRIG1		(0x1u<<0u)
#define	DAC_SWTRIGR_SWTRIG2		(0x1u<<1u)

// DHR12R1 Configuration

#define	DAC_DHR12R1_DACC1DHR	(0xFFFu<<0u)
#define	DAC_DHR12R1_DACC1DHR_0	(0x1u<<0u)

// DHR12L1 Configuration

#define	DAC_DHR12L1_DACC1DHR	(0xFFFu<<4u)
#define	DAC_DHR12L1_DACC1DHR_0	(0x1u<<4u)

// DHR8R1 Configuration

#define	DAC_DHR8R1_DACC1DHR		(0xFFu<<0u)
#define	DAC_DHR8R1_DACC1DHR_0	(0x1u<<0u)

// DHR12R2 Configuration

#define	DAC_DHR12R2_DACC2DHR	(0xFFFu<<0u)
#define	DAC_DHR12R2_DACC2DHR_0	(0x1u<<0u)

// DHR12L2 Configuration

#define	DAC_DHR12L2_DACC2DHR	(0xFFFu<<4u)
#define	DAC_DHR12L2_DACC2DHR_0	(0x1u<<4u)

// DHR8R2 Configuration

#define	DAC_DHR8R2_DACC2DHR		(0xFFu<<0u)
#define	DAC_DHR8R2_DACC2DHR_0	(0x1u<<0u)

// DHR12RD Configuration

#define	DAC_DHR12RD_DACC1DHR	(0xFFFu<<0u)
#define	DAC_DHR12RD_DACC1DHR_0	(0x1u<<0u)
#define	DAC_DHR12RD_DACC2DHR	(0xFFFu<<16u)
#define	DAC_DHR12RD_DACC2DHR_0	(0x1u<<16u)

// DHR12LD Configuration

#define	DAC_DHR12LD_DACC1DHR	(0xFFFu<<4u)
#define	DAC_DHR12LD_DACC1DHR_0	(0x1u<<4u)
#define	DAC_DHR12LD_DACC2DHR	(0xFFFu<<20u)
#define	DAC_DHR12LD_DACC2DHR_0	(0x1u<<20u)

// DHR8RD Configuration

#define	DAC_DHR8RD_DACC1DHR		(0xFFu<<0u)
#define	DAC_DHR8RD_DACC1DHR_0	(0x1u<<0u)
#define	DAC_DHR8RD_DACC2DHR		(0xFFu<<8u)
#define	DAC_DHR8RD_DACC2DHR_0	(0x1u<<8u)

// DOR1 Configuration

#define	DAC_DOR1_DACC1DOR		(0xFFFu<<0u)
#define	DAC_DOR1_DACC1DOR_0		(0x1u<<0u)

// DOR2 Configuration

#define	DAC_DOR2_DACC2DOR		(0xFFFu<<0u)
#define	DAC_DOR2_DACC2DOR_0		(0x1u<<0u)

// SR Configuration

#define	DAC_SR_DMAUDR1			(0x1u<<13u)
#define	DAC_SR_DMAUDR2			(0x1u<<29u)
