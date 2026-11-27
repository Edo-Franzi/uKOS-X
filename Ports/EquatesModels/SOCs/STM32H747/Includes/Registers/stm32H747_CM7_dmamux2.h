/*
; stm32H747_CM7_dmamux2.
; ======================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H747_CM7_dmamux2 equates.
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

// DMAMUX2 address definitions
// ---------------------------

typedef struct {
	volatile	uint32_t	C0CR;
	volatile	uint32_t	C1CR;
	volatile	uint32_t	C2CR;
	volatile	uint32_t	C3CR;
	volatile	uint32_t	C4CR;
	volatile	uint32_t	C5CR;
	volatile	uint32_t	C6CR;
	volatile	uint32_t	C7CR;
	volatile	uint32_t	RESERVED0[24];
	volatile	uint32_t	CSR;
	volatile	uint32_t	CFR;
	volatile	uint32_t	RESERVED1[30];
	volatile	uint32_t	RG0CR;
	volatile	uint32_t	RG1CR;
	volatile	uint32_t	RG2CR;
	volatile	uint32_t	RG3CR;
	volatile	uint32_t	RG4CR;
	volatile	uint32_t	RG5CR;
	volatile	uint32_t	RG6CR;
	volatile	uint32_t	RG7CR;
	volatile	uint32_t	RESERVED2[8];
	volatile	uint32_t	RGSR;
	volatile	uint32_t	RGCFR;
} DMAMUX2_TypeDef;

#if	(defined(__cplusplus))
#define	DMAMUX2	reinterpret_cast<DMAMUX2_TypeDef *>(0x58025800u)

#else
#define	DMAMUX2	((DMAMUX2_TypeDef *)0x58025800u)
#endif

// C0CR Configuration

#define	DMAMUX2_C0CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C0CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C0CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C0CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C0CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C0CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C0CR_SE				(0x1u<<16u)
#define	DMAMUX2_C0CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C0CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C0CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C0CR_DMAREQ_ID_0	(0x1u<<0u)

// C1CR Configuration

#define	DMAMUX2_C1CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C1CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C1CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C1CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C1CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C1CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C1CR_SE				(0x1u<<16u)
#define	DMAMUX2_C1CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C1CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C1CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C1CR_DMAREQ_ID_0	(0x1u<<0u)

// C2CR Configuration

#define	DMAMUX2_C2CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C2CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C2CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C2CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C2CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C2CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C2CR_SE				(0x1u<<16u)
#define	DMAMUX2_C2CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C2CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C2CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C2CR_DMAREQ_ID_0	(0x1u<<0u)

// C3CR Configuration

#define	DMAMUX2_C3CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C3CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C3CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C3CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C3CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C3CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C3CR_SE				(0x1u<<16u)
#define	DMAMUX2_C3CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C3CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C3CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C3CR_DMAREQ_ID_0	(0x1u<<0u)

// C4CR Configuration

#define	DMAMUX2_C4CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C4CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C4CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C4CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C4CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C4CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C4CR_SE				(0x1u<<16u)
#define	DMAMUX2_C4CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C4CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C4CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C4CR_DMAREQ_ID_0	(0x1u<<0u)

// C5CR Configuration

#define	DMAMUX2_C5CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C5CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C5CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C5CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C5CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C5CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C5CR_SE				(0x1u<<16u)
#define	DMAMUX2_C5CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C5CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C5CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C5CR_DMAREQ_ID_0	(0x1u<<0u)

// C6CR Configuration

#define	DMAMUX2_C6CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C6CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C6CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C6CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C6CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C6CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C6CR_SE				(0x1u<<16u)
#define	DMAMUX2_C6CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C6CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C6CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C6CR_DMAREQ_ID_0	(0x1u<<0u)

// C7CR Configuration

#define	DMAMUX2_C7CR_SYNC_ID		(0x1Fu<<24u)
#define	DMAMUX2_C7CR_SYNC_ID_0		(0x1u<<24u)
#define	DMAMUX2_C7CR_NBREQ			(0x1Fu<<19u)
#define	DMAMUX2_C7CR_NBREQ_0		(0x1u<<19u)
#define	DMAMUX2_C7CR_SPOL			(0x3u<<17u)
#define	DMAMUX2_C7CR_SPOL_0			(0x1u<<17u)
#define	DMAMUX2_C7CR_SE				(0x1u<<16u)
#define	DMAMUX2_C7CR_EGE			(0x1u<<9u)
#define	DMAMUX2_C7CR_SOIE			(0x1u<<8u)
#define	DMAMUX2_C7CR_DMAREQ_ID		(0x1Fu<<0u)
#define	DMAMUX2_C7CR_DMAREQ_ID_0	(0x1u<<0u)

// CSR Configuration

#define	DMAMUX2_CSR_SOF7			(0x1u<<7u)
#define	DMAMUX2_CSR_SOF6			(0x1u<<6u)
#define	DMAMUX2_CSR_SOF5			(0x1u<<5u)
#define	DMAMUX2_CSR_SOF4			(0x1u<<4u)
#define	DMAMUX2_CSR_SOF3			(0x1u<<3u)
#define	DMAMUX2_CSR_SOF2			(0x1u<<2u)
#define	DMAMUX2_CSR_SOF1			(0x1u<<1u)
#define	DMAMUX2_CSR_SOF0			(0x1u<<0u)

// CFR Configuration

#define	DMAMUX2_CFR_CSOF7			(0x1u<<7u)
#define	DMAMUX2_CFR_CSOF6			(0x1u<<6u)
#define	DMAMUX2_CFR_CSOF5			(0x1u<<5u)
#define	DMAMUX2_CFR_CSOF4			(0x1u<<4u)
#define	DMAMUX2_CFR_CSOF3			(0x1u<<3u)
#define	DMAMUX2_CFR_CSOF2			(0x1u<<2u)
#define	DMAMUX2_CFR_CSOF1			(0x1u<<1u)
#define	DMAMUX2_CFR_CSOF0			(0x1u<<0u)

// RG0CR Configuration

#define	DMAMUX2_RG0CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG0CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG0CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG0CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG0CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG0CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG0CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG0CR_SIG_ID_0		(0x1u<<0u)

// RG1CR Configuration

#define	DMAMUX2_RG1CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG1CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG1CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG1CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG1CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG1CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG1CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG1CR_SIG_ID_0		(0x1u<<0u)

// RG2CR Configuration

#define	DMAMUX2_RG2CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG2CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG2CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG2CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG2CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG2CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG2CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG2CR_SIG_ID_0		(0x1u<<0u)

// RG3CR Configuration

#define	DMAMUX2_RG3CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG3CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG3CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG3CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG3CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG3CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG3CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG3CR_SIG_ID_0		(0x1u<<0u)

// RG4CR Configuration

#define	DMAMUX2_RG4CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG4CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG4CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG4CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG4CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG4CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG4CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG4CR_SIG_ID_0		(0x1u<<0u)

// RG5CR Configuration

#define	DMAMUX2_RG5CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG5CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG5CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG5CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG5CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG5CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG5CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG5CR_SIG_ID_0		(0x1u<<0u)

// RG6CR Configuration

#define	DMAMUX2_RG6CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG6CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG6CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG6CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG6CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG6CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG6CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG6CR_SIG_ID_0		(0x1u<<0u)

// RG7CR Configuration

#define	DMAMUX2_RG7CR_GNBREQ		(0x1Fu<<19u)
#define	DMAMUX2_RG7CR_GNBREQ_0		(0x1u<<19u)
#define	DMAMUX2_RG7CR_GPOL			(0x3u<<17u)
#define	DMAMUX2_RG7CR_GPOL_0		(0x1u<<17u)
#define	DMAMUX2_RG7CR_GE			(0x1u<<16u)
#define	DMAMUX2_RG7CR_OIE			(0x1u<<8u)
#define	DMAMUX2_RG7CR_SIG_ID		(0x1Fu<<0u)
#define	DMAMUX2_RG7CR_SIG_ID_0		(0x1u<<0u)

// RGSR Configuration

#define	DMAMUX2_RGSR_OF7			(0x1u<<7u)
#define	DMAMUX2_RGSR_OF6			(0x1u<<6u)
#define	DMAMUX2_RGSR_OF5			(0x1u<<5u)
#define	DMAMUX2_RGSR_OF4			(0x1u<<4u)
#define	DMAMUX2_RGSR_OF3			(0x1u<<3u)
#define	DMAMUX2_RGSR_OF2			(0x1u<<2u)
#define	DMAMUX2_RGSR_OF1			(0x1u<<1u)
#define	DMAMUX2_RGSR_OF0			(0x1u<<0u)

// RGCFR Configuration

#define	DMAMUX2_RGCFR_COF7			(0x1u<<7u)
#define	DMAMUX2_RGCFR_COF6			(0x1u<<6u)
#define	DMAMUX2_RGCFR_COF5			(0x1u<<5u)
#define	DMAMUX2_RGCFR_COF4			(0x1u<<4u)
#define	DMAMUX2_RGCFR_COF3			(0x1u<<3u)
#define	DMAMUX2_RGCFR_COF2			(0x1u<<2u)
#define	DMAMUX2_RGCFR_COF1			(0x1u<<1u)
#define	DMAMUX2_RGCFR_COF0			(0x1u<<0u)
