/*
; stm32H747_CM7_hrtim_timd.
; =========================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H747_CM7_hrtim_timd equates.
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

// HRTIM_TIMD address definitions
// ------------------------------

typedef struct {
	volatile	uint32_t	TIMDCR;
	volatile	uint32_t	TIMDISR;
	volatile	uint32_t	TIMDICR;
	volatile	uint32_t	TIMDDIER5;
	volatile	uint32_t	CNTDR;
	volatile	uint32_t	PERDR;
	volatile	uint32_t	REPDR;
	volatile	uint32_t	CMP1DR;
	volatile	uint32_t	CMP1CDR;
	volatile	uint32_t	CMP2DR;
	volatile	uint32_t	CMP3DR;
	volatile	uint32_t	CMP4DR;
	volatile	uint32_t	CPT1DR;
	volatile	uint32_t	CPT2DR;
	volatile	uint32_t	DTDR;
	volatile	uint32_t	SETD1R;
	volatile	uint32_t	RSTD1R;
	volatile	uint32_t	SETD2R;
	volatile	uint32_t	RSTD2R;
	volatile	uint32_t	EEFDR1;
	volatile	uint32_t	EEFDR2;
	volatile	uint32_t	RSTDR;
	volatile	uint32_t	CHPDR;
	volatile	uint32_t	CPT1DCR;
	volatile	uint32_t	CPT2DCR;
	volatile	uint32_t	OUTDR;
	volatile	uint32_t	FLTDR;
} HRTIM_TIMD_TypeDef;

#if	(defined(__cplusplus))
#define	HRTIM_TIMD	reinterpret_cast<HRTIM_TIMD_TypeDef *>(0x40017600u)

#else
#define	HRTIM_TIMD	((HRTIM_TIMD_TypeDef *)0x40017600u)
#endif

// TIMDCR Configuration

#define	HRTIM_TIMD_TIMDCR_CK_PSCX		(0x7u<<0u)
#define	HRTIM_TIMD_TIMDCR_CK_PSCX_0		(0x1u<<0u)
#define	HRTIM_TIMD_TIMDCR_CONT			(0x1u<<3u)
#define	HRTIM_TIMD_TIMDCR_RETRIG		(0x1u<<4u)
#define	HRTIM_TIMD_TIMDCR_HALF			(0x1u<<5u)
#define	HRTIM_TIMD_TIMDCR_PSHPLL		(0x1u<<6u)
#define	HRTIM_TIMD_TIMDCR_SYNCRSTX		(0x1u<<10u)
#define	HRTIM_TIMD_TIMDCR_SYNCSTRTX		(0x1u<<11u)
#define	HRTIM_TIMD_TIMDCR_DELCMP2		(0x3u<<12u)
#define	HRTIM_TIMD_TIMDCR_DELCMP2_0		(0x1u<<12u)
#define	HRTIM_TIMD_TIMDCR_DELCMP4		(0x3u<<14u)
#define	HRTIM_TIMD_TIMDCR_DELCMP4_0		(0x1u<<14u)
#define	HRTIM_TIMD_TIMDCR_TXREPU		(0x1u<<17u)
#define	HRTIM_TIMD_TIMDCR_TXRSTU		(0x1u<<18u)
#define	HRTIM_TIMD_TIMDCR_TBU			(0x1u<<20u)
#define	HRTIM_TIMD_TIMDCR_TCU			(0x1u<<21u)
#define	HRTIM_TIMD_TIMDCR_TDU			(0x1u<<22u)
#define	HRTIM_TIMD_TIMDCR_TEU			(0x1u<<23u)
#define	HRTIM_TIMD_TIMDCR_MSTU			(0x1u<<24u)
#define	HRTIM_TIMD_TIMDCR_DACSYNC		(0x3u<<25u)
#define	HRTIM_TIMD_TIMDCR_DACSYNC_0		(0x1u<<25u)
#define	HRTIM_TIMD_TIMDCR_PREEN			(0x1u<<27u)
#define	HRTIM_TIMD_TIMDCR_UPDGAT		(0xFu<<28u)
#define	HRTIM_TIMD_TIMDCR_UPDGAT_0		(0x1u<<28u)

// TIMDISR Configuration

#define	HRTIM_TIMD_TIMDISR_CMP1			(0x1u<<0u)
#define	HRTIM_TIMD_TIMDISR_CMP2			(0x1u<<1u)
#define	HRTIM_TIMD_TIMDISR_CMP3			(0x1u<<2u)
#define	HRTIM_TIMD_TIMDISR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMD_TIMDISR_REP			(0x1u<<4u)
#define	HRTIM_TIMD_TIMDISR_UPD			(0x1u<<6u)
#define	HRTIM_TIMD_TIMDISR_CPT1			(0x1u<<7u)
#define	HRTIM_TIMD_TIMDISR_CPT2			(0x1u<<8u)
#define	HRTIM_TIMD_TIMDISR_SETX1		(0x1u<<9u)
#define	HRTIM_TIMD_TIMDISR_RSTX1		(0x1u<<10u)
#define	HRTIM_TIMD_TIMDISR_SETX2		(0x1u<<11u)
#define	HRTIM_TIMD_TIMDISR_RSTX2		(0x1u<<12u)
#define	HRTIM_TIMD_TIMDISR_RST			(0x1u<<13u)
#define	HRTIM_TIMD_TIMDISR_DLYPRT		(0x1u<<14u)
#define	HRTIM_TIMD_TIMDISR_CPPSTAT		(0x1u<<16u)
#define	HRTIM_TIMD_TIMDISR_IPPSTAT		(0x1u<<17u)
#define	HRTIM_TIMD_TIMDISR_O1STAT		(0x1u<<18u)
#define	HRTIM_TIMD_TIMDISR_O2STAT		(0x1u<<19u)

// TIMDICR Configuration

#define	HRTIM_TIMD_TIMDICR_CMP1C		(0x1u<<0u)
#define	HRTIM_TIMD_TIMDICR_CMP2C		(0x1u<<1u)
#define	HRTIM_TIMD_TIMDICR_CMP3C		(0x1u<<2u)
#define	HRTIM_TIMD_TIMDICR_CMP4C		(0x1u<<3u)
#define	HRTIM_TIMD_TIMDICR_REPC			(0x1u<<4u)
#define	HRTIM_TIMD_TIMDICR_UPDC			(0x1u<<6u)
#define	HRTIM_TIMD_TIMDICR_CPT1C		(0x1u<<7u)
#define	HRTIM_TIMD_TIMDICR_CPT2C		(0x1u<<8u)
#define	HRTIM_TIMD_TIMDICR_SET1XC		(0x1u<<9u)
#define	HRTIM_TIMD_TIMDICR_RSTX1C		(0x1u<<10u)
#define	HRTIM_TIMD_TIMDICR_SET2XC		(0x1u<<11u)
#define	HRTIM_TIMD_TIMDICR_RSTX2C		(0x1u<<12u)
#define	HRTIM_TIMD_TIMDICR_RSTC			(0x1u<<13u)
#define	HRTIM_TIMD_TIMDICR_DLYPRTC		(0x1u<<14u)

// TIMDDIER5 Configuration

#define	HRTIM_TIMD_TIMDDIER5_CMP1IE		(0x1u<<0u)
#define	HRTIM_TIMD_TIMDDIER5_CMP2IE		(0x1u<<1u)
#define	HRTIM_TIMD_TIMDDIER5_CMP3IE		(0x1u<<2u)
#define	HRTIM_TIMD_TIMDDIER5_CMP4IE		(0x1u<<3u)
#define	HRTIM_TIMD_TIMDDIER5_REPIE		(0x1u<<4u)
#define	HRTIM_TIMD_TIMDDIER5_UPDIE		(0x1u<<6u)
#define	HRTIM_TIMD_TIMDDIER5_CPT1IE		(0x1u<<7u)
#define	HRTIM_TIMD_TIMDDIER5_CPT2IE		(0x1u<<8u)
#define	HRTIM_TIMD_TIMDDIER5_SET1XIE	(0x1u<<9u)
#define	HRTIM_TIMD_TIMDDIER5_RSTX1IE	(0x1u<<10u)
#define	HRTIM_TIMD_TIMDDIER5_SETX2IE	(0x1u<<11u)
#define	HRTIM_TIMD_TIMDDIER5_RSTX2IE	(0x1u<<12u)
#define	HRTIM_TIMD_TIMDDIER5_RSTIE		(0x1u<<13u)
#define	HRTIM_TIMD_TIMDDIER5_DLYPRTIE	(0x1u<<14u)
#define	HRTIM_TIMD_TIMDDIER5_CMP1DE		(0x1u<<16u)
#define	HRTIM_TIMD_TIMDDIER5_CMP2DE		(0x1u<<17u)
#define	HRTIM_TIMD_TIMDDIER5_CMP3DE		(0x1u<<18u)
#define	HRTIM_TIMD_TIMDDIER5_CMP4DE		(0x1u<<19u)
#define	HRTIM_TIMD_TIMDDIER5_REPDE		(0x1u<<20u)
#define	HRTIM_TIMD_TIMDDIER5_UPDDE		(0x1u<<22u)
#define	HRTIM_TIMD_TIMDDIER5_CPT1DE		(0x1u<<23u)
#define	HRTIM_TIMD_TIMDDIER5_CPT2DE		(0x1u<<24u)
#define	HRTIM_TIMD_TIMDDIER5_SET1XDE	(0x1u<<25u)
#define	HRTIM_TIMD_TIMDDIER5_RSTX1DE	(0x1u<<26u)
#define	HRTIM_TIMD_TIMDDIER5_SETX2DE	(0x1u<<27u)
#define	HRTIM_TIMD_TIMDDIER5_RSTX2DE	(0x1u<<28u)
#define	HRTIM_TIMD_TIMDDIER5_RSTDE		(0x1u<<29u)
#define	HRTIM_TIMD_TIMDDIER5_DLYPRTDE	(0x1u<<30u)

// CNTDR Configuration

#define	HRTIM_TIMD_CNTDR_CNTX			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CNTDR_CNTX_0			(0x1u<<0u)

// PERDR Configuration

#define	HRTIM_TIMD_PERDR_PERX			(0xFFFFu<<0u)
#define	HRTIM_TIMD_PERDR_PERX_0			(0x1u<<0u)

// REPDR Configuration

#define	HRTIM_TIMD_REPDR_REPX			(0xFFu<<0u)
#define	HRTIM_TIMD_REPDR_REPX_0			(0x1u<<0u)

// CMP1DR Configuration

#define	HRTIM_TIMD_CMP1DR_CMP1X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CMP1DR_CMP1X_0		(0x1u<<0u)

// CMP1CDR Configuration

#define	HRTIM_TIMD_CMP1CDR_CMP1X		(0xFFFFu<<0u)
#define	HRTIM_TIMD_CMP1CDR_CMP1X_0		(0x1u<<0u)
#define	HRTIM_TIMD_CMP1CDR_REPX			(0xFFu<<16u)
#define	HRTIM_TIMD_CMP1CDR_REPX_0		(0x1u<<16u)

// CMP2DR Configuration

#define	HRTIM_TIMD_CMP2DR_CMP2X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CMP2DR_CMP2X_0		(0x1u<<0u)

// CMP3DR Configuration

#define	HRTIM_TIMD_CMP3DR_CMP3X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CMP3DR_CMP3X_0		(0x1u<<0u)

// CMP4DR Configuration

#define	HRTIM_TIMD_CMP4DR_CMP4X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CMP4DR_CMP4X_0		(0x1u<<0u)

// CPT1DR Configuration

#define	HRTIM_TIMD_CPT1DR_CPT1X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CPT1DR_CPT1X_0		(0x1u<<0u)

// CPT2DR Configuration

#define	HRTIM_TIMD_CPT2DR_CPT2X			(0xFFFFu<<0u)
#define	HRTIM_TIMD_CPT2DR_CPT2X_0		(0x1u<<0u)

// DTDR Configuration

#define	HRTIM_TIMD_DTDR_DTRX			(0x1FFu<<0u)
#define	HRTIM_TIMD_DTDR_DTRX_0			(0x1u<<0u)
#define	HRTIM_TIMD_DTDR_SDTRX			(0x1u<<9u)
#define	HRTIM_TIMD_DTDR_DTPRSC			(0x7u<<10u)
#define	HRTIM_TIMD_DTDR_DTPRSC_0		(0x1u<<10u)
#define	HRTIM_TIMD_DTDR_DTRSLKX			(0x1u<<14u)
#define	HRTIM_TIMD_DTDR_DTRLKX			(0x1u<<15u)
#define	HRTIM_TIMD_DTDR_DTFX			(0x1FFu<<16u)
#define	HRTIM_TIMD_DTDR_DTFX_0			(0x1u<<16u)
#define	HRTIM_TIMD_DTDR_SDTFX			(0x1u<<25u)
#define	HRTIM_TIMD_DTDR_DTFSLKX			(0x1u<<30u)
#define	HRTIM_TIMD_DTDR_DTFLKX			(0x1u<<31u)

// SETD1R Configuration

#define	HRTIM_TIMD_SETD1R_SST			(0x1u<<0u)
#define	HRTIM_TIMD_SETD1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMD_SETD1R_PER			(0x1u<<2u)
#define	HRTIM_TIMD_SETD1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMD_SETD1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMD_SETD1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMD_SETD1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMD_SETD1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMD_SETD1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMD_SETD1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMD_SETD1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMD_SETD1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMD_SETD1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMD_SETD1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMD_SETD1R_UPDATE		(0x1u<<31u)

// RSTD1R Configuration

#define	HRTIM_TIMD_RSTD1R_SRT			(0x1u<<0u)
#define	HRTIM_TIMD_RSTD1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMD_RSTD1R_PER			(0x1u<<2u)
#define	HRTIM_TIMD_RSTD1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMD_RSTD1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMD_RSTD1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMD_RSTD1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMD_RSTD1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMD_RSTD1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMD_RSTD1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMD_RSTD1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMD_RSTD1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMD_RSTD1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMD_RSTD1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMD_RSTD1R_UPDATE		(0x1u<<31u)

// SETD2R Configuration

#define	HRTIM_TIMD_SETD2R_SST			(0x1u<<0u)
#define	HRTIM_TIMD_SETD2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMD_SETD2R_PER			(0x1u<<2u)
#define	HRTIM_TIMD_SETD2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMD_SETD2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMD_SETD2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMD_SETD2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMD_SETD2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMD_SETD2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMD_SETD2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMD_SETD2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMD_SETD2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMD_SETD2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMD_SETD2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMD_SETD2R_UPDATE		(0x1u<<31u)

// RSTD2R Configuration

#define	HRTIM_TIMD_RSTD2R_SRT			(0x1u<<0u)
#define	HRTIM_TIMD_RSTD2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMD_RSTD2R_PER			(0x1u<<2u)
#define	HRTIM_TIMD_RSTD2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMD_RSTD2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMD_RSTD2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMD_RSTD2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMD_RSTD2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMD_RSTD2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMD_RSTD2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMD_RSTD2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMD_RSTD2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMD_RSTD2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMD_RSTD2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMD_RSTD2R_UPDATE		(0x1u<<31u)

// EEFDR1 Configuration

#define	HRTIM_TIMD_EEFDR1_EE1LTCH		(0x1u<<0u)
#define	HRTIM_TIMD_EEFDR1_EE1FLTR		(0xFu<<1u)
#define	HRTIM_TIMD_EEFDR1_EE1FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMD_EEFDR1_EE2LTCH		(0x1u<<6u)
#define	HRTIM_TIMD_EEFDR1_EE2FLTR		(0xFu<<7u)
#define	HRTIM_TIMD_EEFDR1_EE2FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMD_EEFDR1_EE3LTCH		(0x1u<<12u)
#define	HRTIM_TIMD_EEFDR1_EE3FLTR		(0xFu<<13u)
#define	HRTIM_TIMD_EEFDR1_EE3FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMD_EEFDR1_EE4LTCH		(0x1u<<18u)
#define	HRTIM_TIMD_EEFDR1_EE4FLTR		(0xFu<<19u)
#define	HRTIM_TIMD_EEFDR1_EE4FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMD_EEFDR1_EE5LTCH		(0x1u<<24u)
#define	HRTIM_TIMD_EEFDR1_EE5FLTR		(0xFu<<25u)
#define	HRTIM_TIMD_EEFDR1_EE5FLTR_0		(0x1u<<25u)

// EEFDR2 Configuration

#define	HRTIM_TIMD_EEFDR2_EE6LTCH		(0x1u<<0u)
#define	HRTIM_TIMD_EEFDR2_EE6FLTR		(0xFu<<1u)
#define	HRTIM_TIMD_EEFDR2_EE6FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMD_EEFDR2_EE7LTCH		(0x1u<<6u)
#define	HRTIM_TIMD_EEFDR2_EE7FLTR		(0xFu<<7u)
#define	HRTIM_TIMD_EEFDR2_EE7FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMD_EEFDR2_EE8LTCH		(0x1u<<12u)
#define	HRTIM_TIMD_EEFDR2_EE8FLTR		(0xFu<<13u)
#define	HRTIM_TIMD_EEFDR2_EE8FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMD_EEFDR2_EE9LTCH		(0x1u<<18u)
#define	HRTIM_TIMD_EEFDR2_EE9FLTR		(0xFu<<19u)
#define	HRTIM_TIMD_EEFDR2_EE9FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMD_EEFDR2_EE10LTCH		(0x1u<<24u)
#define	HRTIM_TIMD_EEFDR2_EE10FLTR		(0xFu<<25u)
#define	HRTIM_TIMD_EEFDR2_EE10FLTR_0	(0x1u<<25u)

// RSTDR Configuration

#define	HRTIM_TIMD_RSTDR_UPDT			(0x1u<<1u)
#define	HRTIM_TIMD_RSTDR_CMP2			(0x1u<<2u)
#define	HRTIM_TIMD_RSTDR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMD_RSTDR_MSTPER			(0x1u<<4u)
#define	HRTIM_TIMD_RSTDR_MSTCMP1		(0x1u<<5u)
#define	HRTIM_TIMD_RSTDR_MSTCMP2		(0x1u<<6u)
#define	HRTIM_TIMD_RSTDR_MSTCMP3		(0x1u<<7u)
#define	HRTIM_TIMD_RSTDR_MSTCMP4		(0x1u<<8u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT1		(0x1u<<9u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT2		(0x1u<<10u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT3		(0x1u<<11u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT4		(0x1u<<12u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT5		(0x1u<<13u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT6		(0x1u<<14u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT7		(0x1u<<15u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT8		(0x1u<<16u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT9		(0x1u<<17u)
#define	HRTIM_TIMD_RSTDR_EXTEVNT10		(0x1u<<18u)
#define	HRTIM_TIMD_RSTDR_TIMACMP1		(0x1u<<19u)
#define	HRTIM_TIMD_RSTDR_TIMACMP2		(0x1u<<20u)
#define	HRTIM_TIMD_RSTDR_TIMACMP4		(0x1u<<21u)
#define	HRTIM_TIMD_RSTDR_TIMBCMP1		(0x1u<<22u)
#define	HRTIM_TIMD_RSTDR_TIMBCMP2		(0x1u<<23u)
#define	HRTIM_TIMD_RSTDR_TIMBCMP4		(0x1u<<24u)
#define	HRTIM_TIMD_RSTDR_TIMCCMP1		(0x1u<<25u)
#define	HRTIM_TIMD_RSTDR_TIMCCMP2		(0x1u<<26u)
#define	HRTIM_TIMD_RSTDR_TIMCCMP4		(0x1u<<27u)
#define	HRTIM_TIMD_RSTDR_TIMECMP1		(0x1u<<28u)
#define	HRTIM_TIMD_RSTDR_TIMECMP2		(0x1u<<29u)
#define	HRTIM_TIMD_RSTDR_TIMECMP4		(0x1u<<30u)

// CHPDR Configuration

#define	HRTIM_TIMD_CHPDR_CHPFRQ			(0xFu<<0u)
#define	HRTIM_TIMD_CHPDR_CHPFRQ_0		(0x1u<<0u)
#define	HRTIM_TIMD_CHPDR_CHPDTY			(0x7u<<4u)
#define	HRTIM_TIMD_CHPDR_CHPDTY_0		(0x1u<<4u)
#define	HRTIM_TIMD_CHPDR_STRTPW			(0xFu<<7u)
#define	HRTIM_TIMD_CHPDR_STRTPW_0		(0x1u<<7u)

// CPT1DCR Configuration

#define	HRTIM_TIMD_CPT1DCR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMD_CPT1DCR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMD_CPT1DCR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMD_CPT1DCR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMD_CPT1DCR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMD_CPT1DCR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMD_CPT1DCR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMD_CPT1DCR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMD_CPT1DCR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMD_CPT1DCR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMD_CPT1DCR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMD_CPT1DCR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMD_CPT1DCR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIMD_CPT1DCR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIMD_CPT1DCR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIMD_CPT1DCR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIMD_CPT1DCR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIMD_CPT1DCR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIMD_CPT1DCR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIMD_CPT1DCR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIMD_CPT1DCR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMD_CPT1DCR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMD_CPT1DCR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMD_CPT1DCR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMD_CPT1DCR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMD_CPT1DCR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMD_CPT1DCR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMD_CPT1DCR_TECMP2		(0x1u<<31u)

// CPT2DCR Configuration

#define	HRTIM_TIMD_CPT2DCR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMD_CPT2DCR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMD_CPT2DCR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMD_CPT2DCR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMD_CPT2DCR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMD_CPT2DCR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMD_CPT2DCR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMD_CPT2DCR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMD_CPT2DCR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMD_CPT2DCR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMD_CPT2DCR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMD_CPT2DCR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMD_CPT2DCR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIMD_CPT2DCR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIMD_CPT2DCR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIMD_CPT2DCR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIMD_CPT2DCR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIMD_CPT2DCR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIMD_CPT2DCR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIMD_CPT2DCR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIMD_CPT2DCR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMD_CPT2DCR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMD_CPT2DCR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMD_CPT2DCR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMD_CPT2DCR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMD_CPT2DCR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMD_CPT2DCR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMD_CPT2DCR_TECMP2		(0x1u<<31u)

// OUTDR Configuration

#define	HRTIM_TIMD_OUTDR_POL1			(0x1u<<1u)
#define	HRTIM_TIMD_OUTDR_IDLEM1			(0x1u<<2u)
#define	HRTIM_TIMD_OUTDR_IDLES1			(0x1u<<3u)
#define	HRTIM_TIMD_OUTDR_FAULT1			(0x3u<<4u)
#define	HRTIM_TIMD_OUTDR_FAULT1_0		(0x1u<<4u)
#define	HRTIM_TIMD_OUTDR_CHP1			(0x1u<<6u)
#define	HRTIM_TIMD_OUTDR_DIDL1			(0x1u<<7u)
#define	HRTIM_TIMD_OUTDR_DTEN			(0x1u<<8u)
#define	HRTIM_TIMD_OUTDR_DLYPRTEN		(0x1u<<9u)
#define	HRTIM_TIMD_OUTDR_DLYPRT			(0x7u<<10u)
#define	HRTIM_TIMD_OUTDR_DLYPRT_0		(0x1u<<10u)
#define	HRTIM_TIMD_OUTDR_POL2			(0x1u<<17u)
#define	HRTIM_TIMD_OUTDR_IDLEM2			(0x1u<<18u)
#define	HRTIM_TIMD_OUTDR_IDLES2			(0x1u<<19u)
#define	HRTIM_TIMD_OUTDR_FAULT2			(0x3u<<20u)
#define	HRTIM_TIMD_OUTDR_FAULT2_0		(0x1u<<20u)
#define	HRTIM_TIMD_OUTDR_CHP2			(0x1u<<22u)
#define	HRTIM_TIMD_OUTDR_DIDL2			(0x1u<<23u)

// FLTDR Configuration

#define	HRTIM_TIMD_FLTDR_FLT1EN			(0x1u<<0u)
#define	HRTIM_TIMD_FLTDR_FLT2EN			(0x1u<<1u)
#define	HRTIM_TIMD_FLTDR_FLT3EN			(0x1u<<2u)
#define	HRTIM_TIMD_FLTDR_FLT4EN			(0x1u<<3u)
#define	HRTIM_TIMD_FLTDR_FLT5EN			(0x1u<<4u)
#define	HRTIM_TIMD_FLTDR_FLTLCK			(0x1u<<31u)
