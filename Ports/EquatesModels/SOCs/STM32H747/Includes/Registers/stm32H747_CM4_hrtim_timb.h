/*
; stm32H747_CM4_hrtim_timb.
; =========================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H747_CM4_hrtim_timb equates.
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

// HRTIM_TIMB address definitions
// ------------------------------

typedef struct {
	volatile	uint32_t	TIMBCR;
	volatile	uint32_t	TIMBISR;
	volatile	uint32_t	TIMBICR;
	volatile	uint32_t	TIMBDIER5;
	volatile	uint32_t	CNTR;
	volatile	uint32_t	PERBR;
	volatile	uint32_t	REPBR;
	volatile	uint32_t	CMP1BR;
	volatile	uint32_t	CMP1CBR;
	volatile	uint32_t	CMP2BR;
	volatile	uint32_t	CMP3BR;
	volatile	uint32_t	CMP4BR;
	volatile	uint32_t	CPT1BR;
	volatile	uint32_t	CPT2BR;
	volatile	uint32_t	DTBR;
	volatile	uint32_t	SETB1R;
	volatile	uint32_t	RSTB1R;
	volatile	uint32_t	SETB2R;
	volatile	uint32_t	RSTB2R;
	volatile	uint32_t	EEFBR1;
	volatile	uint32_t	EEFBR2;
	volatile	uint32_t	RSTBR;
	volatile	uint32_t	CHPBR;
	volatile	uint32_t	CPT1BCR;
	volatile	uint32_t	CPT2BCR;
	volatile	uint32_t	OUTBR;
	volatile	uint32_t	FLTBR;
} HRTIM_TIMB_TypeDef;

#if	(defined(__cplusplus))
#define	HRTIM_TIMB	reinterpret_cast<HRTIM_TIMB_TypeDef *>(0x40017500u)

#else
#define	HRTIM_TIMB	((HRTIM_TIMB_TypeDef *)0x40017500u)
#endif

// TIMBCR Configuration

#define	HRTIM_TIMB_TIMBCR_CK_PSCX		(0x7u<<0u)
#define	HRTIM_TIMB_TIMBCR_CK_PSCX_0		(0x1u<<0u)
#define	HRTIM_TIMB_TIMBCR_CONT			(0x1u<<3u)
#define	HRTIM_TIMB_TIMBCR_RETRIG		(0x1u<<4u)
#define	HRTIM_TIMB_TIMBCR_HALF			(0x1u<<5u)
#define	HRTIM_TIMB_TIMBCR_PSHPLL		(0x1u<<6u)
#define	HRTIM_TIMB_TIMBCR_SYNCRSTX		(0x1u<<10u)
#define	HRTIM_TIMB_TIMBCR_SYNCSTRTX		(0x1u<<11u)
#define	HRTIM_TIMB_TIMBCR_DELCMP2		(0x3u<<12u)
#define	HRTIM_TIMB_TIMBCR_DELCMP2_0		(0x1u<<12u)
#define	HRTIM_TIMB_TIMBCR_DELCMP4		(0x3u<<14u)
#define	HRTIM_TIMB_TIMBCR_DELCMP4_0		(0x1u<<14u)
#define	HRTIM_TIMB_TIMBCR_TXREPU		(0x1u<<17u)
#define	HRTIM_TIMB_TIMBCR_TXRSTU		(0x1u<<18u)
#define	HRTIM_TIMB_TIMBCR_TBU			(0x1u<<20u)
#define	HRTIM_TIMB_TIMBCR_TCU			(0x1u<<21u)
#define	HRTIM_TIMB_TIMBCR_TDU			(0x1u<<22u)
#define	HRTIM_TIMB_TIMBCR_TEU			(0x1u<<23u)
#define	HRTIM_TIMB_TIMBCR_MSTU			(0x1u<<24u)
#define	HRTIM_TIMB_TIMBCR_DACSYNC		(0x3u<<25u)
#define	HRTIM_TIMB_TIMBCR_DACSYNC_0		(0x1u<<25u)
#define	HRTIM_TIMB_TIMBCR_PREEN			(0x1u<<27u)
#define	HRTIM_TIMB_TIMBCR_UPDGAT		(0xFu<<28u)
#define	HRTIM_TIMB_TIMBCR_UPDGAT_0		(0x1u<<28u)

// TIMBISR Configuration

#define	HRTIM_TIMB_TIMBISR_CMP1			(0x1u<<0u)
#define	HRTIM_TIMB_TIMBISR_CMP2			(0x1u<<1u)
#define	HRTIM_TIMB_TIMBISR_CMP3			(0x1u<<2u)
#define	HRTIM_TIMB_TIMBISR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMB_TIMBISR_REP			(0x1u<<4u)
#define	HRTIM_TIMB_TIMBISR_UPD			(0x1u<<6u)
#define	HRTIM_TIMB_TIMBISR_CPT1			(0x1u<<7u)
#define	HRTIM_TIMB_TIMBISR_CPT2			(0x1u<<8u)
#define	HRTIM_TIMB_TIMBISR_SETX1		(0x1u<<9u)
#define	HRTIM_TIMB_TIMBISR_RSTX1		(0x1u<<10u)
#define	HRTIM_TIMB_TIMBISR_SETX2		(0x1u<<11u)
#define	HRTIM_TIMB_TIMBISR_RSTX2		(0x1u<<12u)
#define	HRTIM_TIMB_TIMBISR_RST			(0x1u<<13u)
#define	HRTIM_TIMB_TIMBISR_DLYPRT		(0x1u<<14u)
#define	HRTIM_TIMB_TIMBISR_CPPSTAT		(0x1u<<16u)
#define	HRTIM_TIMB_TIMBISR_IPPSTAT		(0x1u<<17u)
#define	HRTIM_TIMB_TIMBISR_O1STAT		(0x1u<<18u)
#define	HRTIM_TIMB_TIMBISR_O2STAT		(0x1u<<19u)

// TIMBICR Configuration

#define	HRTIM_TIMB_TIMBICR_CMP1C		(0x1u<<0u)
#define	HRTIM_TIMB_TIMBICR_CMP2C		(0x1u<<1u)
#define	HRTIM_TIMB_TIMBICR_CMP3C		(0x1u<<2u)
#define	HRTIM_TIMB_TIMBICR_CMP4C		(0x1u<<3u)
#define	HRTIM_TIMB_TIMBICR_REPC			(0x1u<<4u)
#define	HRTIM_TIMB_TIMBICR_UPDC			(0x1u<<6u)
#define	HRTIM_TIMB_TIMBICR_CPT1C		(0x1u<<7u)
#define	HRTIM_TIMB_TIMBICR_CPT2C		(0x1u<<8u)
#define	HRTIM_TIMB_TIMBICR_SET1XC		(0x1u<<9u)
#define	HRTIM_TIMB_TIMBICR_RSTX1C		(0x1u<<10u)
#define	HRTIM_TIMB_TIMBICR_SET2XC		(0x1u<<11u)
#define	HRTIM_TIMB_TIMBICR_RSTX2C		(0x1u<<12u)
#define	HRTIM_TIMB_TIMBICR_RSTC			(0x1u<<13u)
#define	HRTIM_TIMB_TIMBICR_DLYPRTC		(0x1u<<14u)

// TIMBDIER5 Configuration

#define	HRTIM_TIMB_TIMBDIER5_CMP1IE		(0x1u<<0u)
#define	HRTIM_TIMB_TIMBDIER5_CMP2IE		(0x1u<<1u)
#define	HRTIM_TIMB_TIMBDIER5_CMP3IE		(0x1u<<2u)
#define	HRTIM_TIMB_TIMBDIER5_CMP4IE		(0x1u<<3u)
#define	HRTIM_TIMB_TIMBDIER5_REPIE		(0x1u<<4u)
#define	HRTIM_TIMB_TIMBDIER5_UPDIE		(0x1u<<6u)
#define	HRTIM_TIMB_TIMBDIER5_CPT1IE		(0x1u<<7u)
#define	HRTIM_TIMB_TIMBDIER5_CPT2IE		(0x1u<<8u)
#define	HRTIM_TIMB_TIMBDIER5_SET1XIE	(0x1u<<9u)
#define	HRTIM_TIMB_TIMBDIER5_RSTX1IE	(0x1u<<10u)
#define	HRTIM_TIMB_TIMBDIER5_SETX2IE	(0x1u<<11u)
#define	HRTIM_TIMB_TIMBDIER5_RSTX2IE	(0x1u<<12u)
#define	HRTIM_TIMB_TIMBDIER5_RSTIE		(0x1u<<13u)
#define	HRTIM_TIMB_TIMBDIER5_DLYPRTIE	(0x1u<<14u)
#define	HRTIM_TIMB_TIMBDIER5_CMP1DE		(0x1u<<16u)
#define	HRTIM_TIMB_TIMBDIER5_CMP2DE		(0x1u<<17u)
#define	HRTIM_TIMB_TIMBDIER5_CMP3DE		(0x1u<<18u)
#define	HRTIM_TIMB_TIMBDIER5_CMP4DE		(0x1u<<19u)
#define	HRTIM_TIMB_TIMBDIER5_REPDE		(0x1u<<20u)
#define	HRTIM_TIMB_TIMBDIER5_UPDDE		(0x1u<<22u)
#define	HRTIM_TIMB_TIMBDIER5_CPT1DE		(0x1u<<23u)
#define	HRTIM_TIMB_TIMBDIER5_CPT2DE		(0x1u<<24u)
#define	HRTIM_TIMB_TIMBDIER5_SET1XDE	(0x1u<<25u)
#define	HRTIM_TIMB_TIMBDIER5_RSTX1DE	(0x1u<<26u)
#define	HRTIM_TIMB_TIMBDIER5_SETX2DE	(0x1u<<27u)
#define	HRTIM_TIMB_TIMBDIER5_RSTX2DE	(0x1u<<28u)
#define	HRTIM_TIMB_TIMBDIER5_RSTDE		(0x1u<<29u)
#define	HRTIM_TIMB_TIMBDIER5_DLYPRTDE	(0x1u<<30u)

// CNTR Configuration

#define	HRTIM_TIMB_CNTR_CNTX			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CNTR_CNTX_0			(0x1u<<0u)

// PERBR Configuration

#define	HRTIM_TIMB_PERBR_PERX			(0xFFFFu<<0u)
#define	HRTIM_TIMB_PERBR_PERX_0			(0x1u<<0u)

// REPBR Configuration

#define	HRTIM_TIMB_REPBR_REPX			(0xFFu<<0u)
#define	HRTIM_TIMB_REPBR_REPX_0			(0x1u<<0u)

// CMP1BR Configuration

#define	HRTIM_TIMB_CMP1BR_CMP1X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CMP1BR_CMP1X_0		(0x1u<<0u)

// CMP1CBR Configuration

#define	HRTIM_TIMB_CMP1CBR_CMP1X		(0xFFFFu<<0u)
#define	HRTIM_TIMB_CMP1CBR_CMP1X_0		(0x1u<<0u)
#define	HRTIM_TIMB_CMP1CBR_REPX			(0xFFu<<16u)
#define	HRTIM_TIMB_CMP1CBR_REPX_0		(0x1u<<16u)

// CMP2BR Configuration

#define	HRTIM_TIMB_CMP2BR_CMP2X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CMP2BR_CMP2X_0		(0x1u<<0u)

// CMP3BR Configuration

#define	HRTIM_TIMB_CMP3BR_CMP3X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CMP3BR_CMP3X_0		(0x1u<<0u)

// CMP4BR Configuration

#define	HRTIM_TIMB_CMP4BR_CMP4X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CMP4BR_CMP4X_0		(0x1u<<0u)

// CPT1BR Configuration

#define	HRTIM_TIMB_CPT1BR_CPT1X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CPT1BR_CPT1X_0		(0x1u<<0u)

// CPT2BR Configuration

#define	HRTIM_TIMB_CPT2BR_CPT2X			(0xFFFFu<<0u)
#define	HRTIM_TIMB_CPT2BR_CPT2X_0		(0x1u<<0u)

// DTBR Configuration

#define	HRTIM_TIMB_DTBR_DTRX			(0x1FFu<<0u)
#define	HRTIM_TIMB_DTBR_DTRX_0			(0x1u<<0u)
#define	HRTIM_TIMB_DTBR_SDTRX			(0x1u<<9u)
#define	HRTIM_TIMB_DTBR_DTPRSC			(0x7u<<10u)
#define	HRTIM_TIMB_DTBR_DTPRSC_0		(0x1u<<10u)
#define	HRTIM_TIMB_DTBR_DTRSLKX			(0x1u<<14u)
#define	HRTIM_TIMB_DTBR_DTRLKX			(0x1u<<15u)
#define	HRTIM_TIMB_DTBR_DTFX			(0x1FFu<<16u)
#define	HRTIM_TIMB_DTBR_DTFX_0			(0x1u<<16u)
#define	HRTIM_TIMB_DTBR_SDTFX			(0x1u<<25u)
#define	HRTIM_TIMB_DTBR_DTFSLKX			(0x1u<<30u)
#define	HRTIM_TIMB_DTBR_DTFLKX			(0x1u<<31u)

// SETB1R Configuration

#define	HRTIM_TIMB_SETB1R_SST			(0x1u<<0u)
#define	HRTIM_TIMB_SETB1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMB_SETB1R_PER			(0x1u<<2u)
#define	HRTIM_TIMB_SETB1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMB_SETB1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMB_SETB1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMB_SETB1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMB_SETB1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMB_SETB1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMB_SETB1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMB_SETB1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMB_SETB1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMB_SETB1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMB_SETB1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMB_SETB1R_UPDATE		(0x1u<<31u)

// RSTB1R Configuration

#define	HRTIM_TIMB_RSTB1R_SRT			(0x1u<<0u)
#define	HRTIM_TIMB_RSTB1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMB_RSTB1R_PER			(0x1u<<2u)
#define	HRTIM_TIMB_RSTB1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMB_RSTB1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMB_RSTB1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMB_RSTB1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMB_RSTB1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMB_RSTB1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMB_RSTB1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMB_RSTB1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMB_RSTB1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMB_RSTB1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMB_RSTB1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMB_RSTB1R_UPDATE		(0x1u<<31u)

// SETB2R Configuration

#define	HRTIM_TIMB_SETB2R_SST			(0x1u<<0u)
#define	HRTIM_TIMB_SETB2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMB_SETB2R_PER			(0x1u<<2u)
#define	HRTIM_TIMB_SETB2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMB_SETB2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMB_SETB2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMB_SETB2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMB_SETB2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMB_SETB2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMB_SETB2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMB_SETB2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMB_SETB2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMB_SETB2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMB_SETB2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMB_SETB2R_UPDATE		(0x1u<<31u)

// RSTB2R Configuration

#define	HRTIM_TIMB_RSTB2R_SRT			(0x1u<<0u)
#define	HRTIM_TIMB_RSTB2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMB_RSTB2R_PER			(0x1u<<2u)
#define	HRTIM_TIMB_RSTB2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMB_RSTB2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMB_RSTB2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMB_RSTB2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMB_RSTB2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMB_RSTB2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMB_RSTB2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMB_RSTB2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMB_RSTB2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMB_RSTB2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMB_RSTB2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMB_RSTB2R_UPDATE		(0x1u<<31u)

// EEFBR1 Configuration

#define	HRTIM_TIMB_EEFBR1_EE1LTCH		(0x1u<<0u)
#define	HRTIM_TIMB_EEFBR1_EE1FLTR		(0xFu<<1u)
#define	HRTIM_TIMB_EEFBR1_EE1FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMB_EEFBR1_EE2LTCH		(0x1u<<6u)
#define	HRTIM_TIMB_EEFBR1_EE2FLTR		(0xFu<<7u)
#define	HRTIM_TIMB_EEFBR1_EE2FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMB_EEFBR1_EE3LTCH		(0x1u<<12u)
#define	HRTIM_TIMB_EEFBR1_EE3FLTR		(0xFu<<13u)
#define	HRTIM_TIMB_EEFBR1_EE3FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMB_EEFBR1_EE4LTCH		(0x1u<<18u)
#define	HRTIM_TIMB_EEFBR1_EE4FLTR		(0xFu<<19u)
#define	HRTIM_TIMB_EEFBR1_EE4FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMB_EEFBR1_EE5LTCH		(0x1u<<24u)
#define	HRTIM_TIMB_EEFBR1_EE5FLTR		(0xFu<<25u)
#define	HRTIM_TIMB_EEFBR1_EE5FLTR_0		(0x1u<<25u)

// EEFBR2 Configuration

#define	HRTIM_TIMB_EEFBR2_EE6LTCH		(0x1u<<0u)
#define	HRTIM_TIMB_EEFBR2_EE6FLTR		(0xFu<<1u)
#define	HRTIM_TIMB_EEFBR2_EE6FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMB_EEFBR2_EE7LTCH		(0x1u<<6u)
#define	HRTIM_TIMB_EEFBR2_EE7FLTR		(0xFu<<7u)
#define	HRTIM_TIMB_EEFBR2_EE7FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMB_EEFBR2_EE8LTCH		(0x1u<<12u)
#define	HRTIM_TIMB_EEFBR2_EE8FLTR		(0xFu<<13u)
#define	HRTIM_TIMB_EEFBR2_EE8FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMB_EEFBR2_EE9LTCH		(0x1u<<18u)
#define	HRTIM_TIMB_EEFBR2_EE9FLTR		(0xFu<<19u)
#define	HRTIM_TIMB_EEFBR2_EE9FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMB_EEFBR2_EE10LTCH		(0x1u<<24u)
#define	HRTIM_TIMB_EEFBR2_EE10FLTR		(0xFu<<25u)
#define	HRTIM_TIMB_EEFBR2_EE10FLTR_0	(0x1u<<25u)

// RSTBR Configuration

#define	HRTIM_TIMB_RSTBR_UPDT			(0x1u<<1u)
#define	HRTIM_TIMB_RSTBR_CMP2			(0x1u<<2u)
#define	HRTIM_TIMB_RSTBR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMB_RSTBR_MSTPER			(0x1u<<4u)
#define	HRTIM_TIMB_RSTBR_MSTCMP1		(0x1u<<5u)
#define	HRTIM_TIMB_RSTBR_MSTCMP2		(0x1u<<6u)
#define	HRTIM_TIMB_RSTBR_MSTCMP3		(0x1u<<7u)
#define	HRTIM_TIMB_RSTBR_MSTCMP4		(0x1u<<8u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT1		(0x1u<<9u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT2		(0x1u<<10u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT3		(0x1u<<11u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT4		(0x1u<<12u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT5		(0x1u<<13u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT6		(0x1u<<14u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT7		(0x1u<<15u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT8		(0x1u<<16u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT9		(0x1u<<17u)
#define	HRTIM_TIMB_RSTBR_EXTEVNT10		(0x1u<<18u)
#define	HRTIM_TIMB_RSTBR_TIMACMP1		(0x1u<<19u)
#define	HRTIM_TIMB_RSTBR_TIMACMP2		(0x1u<<20u)
#define	HRTIM_TIMB_RSTBR_TIMACMP4		(0x1u<<21u)
#define	HRTIM_TIMB_RSTBR_TIMCCMP1		(0x1u<<22u)
#define	HRTIM_TIMB_RSTBR_TIMCCMP2		(0x1u<<23u)
#define	HRTIM_TIMB_RSTBR_TIMCCMP4		(0x1u<<24u)
#define	HRTIM_TIMB_RSTBR_TIMDCMP1		(0x1u<<25u)
#define	HRTIM_TIMB_RSTBR_TIMDCMP2		(0x1u<<26u)
#define	HRTIM_TIMB_RSTBR_TIMDCMP4		(0x1u<<27u)
#define	HRTIM_TIMB_RSTBR_TIMECMP1		(0x1u<<28u)
#define	HRTIM_TIMB_RSTBR_TIMECMP2		(0x1u<<29u)
#define	HRTIM_TIMB_RSTBR_TIMECMP4		(0x1u<<30u)

// CHPBR Configuration

#define	HRTIM_TIMB_CHPBR_CHPFRQ			(0xFu<<0u)
#define	HRTIM_TIMB_CHPBR_CHPFRQ_0		(0x1u<<0u)
#define	HRTIM_TIMB_CHPBR_CHPDTY			(0x7u<<4u)
#define	HRTIM_TIMB_CHPBR_CHPDTY_0		(0x1u<<4u)
#define	HRTIM_TIMB_CHPBR_STRTPW			(0xFu<<7u)
#define	HRTIM_TIMB_CHPBR_STRTPW_0		(0x1u<<7u)

// CPT1BCR Configuration

#define	HRTIM_TIMB_CPT1BCR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMB_CPT1BCR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMB_CPT1BCR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMB_CPT1BCR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMB_CPT1BCR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMB_CPT1BCR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMB_CPT1BCR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMB_CPT1BCR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMB_CPT1BCR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMB_CPT1BCR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMB_CPT1BCR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMB_CPT1BCR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMB_CPT1BCR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIMB_CPT1BCR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIMB_CPT1BCR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIMB_CPT1BCR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIMB_CPT1BCR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMB_CPT1BCR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMB_CPT1BCR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMB_CPT1BCR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMB_CPT1BCR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIMB_CPT1BCR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIMB_CPT1BCR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIMB_CPT1BCR_TDCMP2		(0x1u<<27u)
#define	HRTIM_TIMB_CPT1BCR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMB_CPT1BCR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMB_CPT1BCR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMB_CPT1BCR_TECMP2		(0x1u<<31u)

// CPT2BCR Configuration

#define	HRTIM_TIMB_CPT2BCR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMB_CPT2BCR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMB_CPT2BCR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMB_CPT2BCR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMB_CPT2BCR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMB_CPT2BCR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMB_CPT2BCR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMB_CPT2BCR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMB_CPT2BCR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMB_CPT2BCR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMB_CPT2BCR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMB_CPT2BCR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMB_CPT2BCR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIMB_CPT2BCR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIMB_CPT2BCR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIMB_CPT2BCR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIMB_CPT2BCR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMB_CPT2BCR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMB_CPT2BCR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMB_CPT2BCR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMB_CPT2BCR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIMB_CPT2BCR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIMB_CPT2BCR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIMB_CPT2BCR_TDCMP2		(0x1u<<27u)
#define	HRTIM_TIMB_CPT2BCR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMB_CPT2BCR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMB_CPT2BCR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMB_CPT2BCR_TECMP2		(0x1u<<31u)

// OUTBR Configuration

#define	HRTIM_TIMB_OUTBR_POL1			(0x1u<<1u)
#define	HRTIM_TIMB_OUTBR_IDLEM1			(0x1u<<2u)
#define	HRTIM_TIMB_OUTBR_IDLES1			(0x1u<<3u)
#define	HRTIM_TIMB_OUTBR_FAULT1			(0x3u<<4u)
#define	HRTIM_TIMB_OUTBR_FAULT1_0		(0x1u<<4u)
#define	HRTIM_TIMB_OUTBR_CHP1			(0x1u<<6u)
#define	HRTIM_TIMB_OUTBR_DIDL1			(0x1u<<7u)
#define	HRTIM_TIMB_OUTBR_DTEN			(0x1u<<8u)
#define	HRTIM_TIMB_OUTBR_DLYPRTEN		(0x1u<<9u)
#define	HRTIM_TIMB_OUTBR_DLYPRT			(0x7u<<10u)
#define	HRTIM_TIMB_OUTBR_DLYPRT_0		(0x1u<<10u)
#define	HRTIM_TIMB_OUTBR_POL2			(0x1u<<17u)
#define	HRTIM_TIMB_OUTBR_IDLEM2			(0x1u<<18u)
#define	HRTIM_TIMB_OUTBR_IDLES2			(0x1u<<19u)
#define	HRTIM_TIMB_OUTBR_FAULT2			(0x3u<<20u)
#define	HRTIM_TIMB_OUTBR_FAULT2_0		(0x1u<<20u)
#define	HRTIM_TIMB_OUTBR_CHP2			(0x1u<<22u)
#define	HRTIM_TIMB_OUTBR_DIDL2			(0x1u<<23u)

// FLTBR Configuration

#define	HRTIM_TIMB_FLTBR_FLT1EN			(0x1u<<0u)
#define	HRTIM_TIMB_FLTBR_FLT2EN			(0x1u<<1u)
#define	HRTIM_TIMB_FLTBR_FLT3EN			(0x1u<<2u)
#define	HRTIM_TIMB_FLTBR_FLT4EN			(0x1u<<3u)
#define	HRTIM_TIMB_FLTBR_FLT5EN			(0x1u<<4u)
#define	HRTIM_TIMB_FLTBR_FLTLCK			(0x1u<<31u)
