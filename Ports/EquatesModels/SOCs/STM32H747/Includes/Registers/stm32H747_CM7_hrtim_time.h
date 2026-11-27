/*
; stm32H747_CM7_hrtim_time.
; =========================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H747_CM7_hrtim_time equates.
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

// HRTIM_TIME address definitions
// ------------------------------

typedef struct {
	volatile	uint32_t	TIMECR;
	volatile	uint32_t	TIMEISR;
	volatile	uint32_t	TIMEICR;
	volatile	uint32_t	TIMEDIER5;
	volatile	uint32_t	CNTER;
	volatile	uint32_t	PERER;
	volatile	uint32_t	REPER;
	volatile	uint32_t	CMP1ER;
	volatile	uint32_t	CMP1CER;
	volatile	uint32_t	CMP2ER;
	volatile	uint32_t	CMP3ER;
	volatile	uint32_t	CMP4ER;
	volatile	uint32_t	CPT1ER;
	volatile	uint32_t	CPT2ER;
	volatile	uint32_t	DTER;
	volatile	uint32_t	SETE1R;
	volatile	uint32_t	RSTE1R;
	volatile	uint32_t	SETE2R;
	volatile	uint32_t	RSTE2R;
	volatile	uint32_t	EEFER1;
	volatile	uint32_t	EEFER2;
	volatile	uint32_t	RSTER;
	volatile	uint32_t	CHPER;
	volatile	uint32_t	CPT1ECR;
	volatile	uint32_t	CPT2ECR;
	volatile	uint32_t	OUTER;
	volatile	uint32_t	FLTER;
} HRTIM_TIME_TypeDef;

#if	(defined(__cplusplus))
#define	HRTIM_TIME	reinterpret_cast<HRTIM_TIME_TypeDef *>(0x40017680u)

#else
#define	HRTIM_TIME	((HRTIM_TIME_TypeDef *)0x40017680u)
#endif

// TIMECR Configuration

#define	HRTIM_TIME_TIMECR_CK_PSCX		(0x7u<<0u)
#define	HRTIM_TIME_TIMECR_CK_PSCX_0		(0x1u<<0u)
#define	HRTIM_TIME_TIMECR_CONT			(0x1u<<3u)
#define	HRTIM_TIME_TIMECR_RETRIG		(0x1u<<4u)
#define	HRTIM_TIME_TIMECR_HALF			(0x1u<<5u)
#define	HRTIM_TIME_TIMECR_PSHPLL		(0x1u<<6u)
#define	HRTIM_TIME_TIMECR_SYNCRSTX		(0x1u<<10u)
#define	HRTIM_TIME_TIMECR_SYNCSTRTX		(0x1u<<11u)
#define	HRTIM_TIME_TIMECR_DELCMP2		(0x3u<<12u)
#define	HRTIM_TIME_TIMECR_DELCMP2_0		(0x1u<<12u)
#define	HRTIM_TIME_TIMECR_DELCMP4		(0x3u<<14u)
#define	HRTIM_TIME_TIMECR_DELCMP4_0		(0x1u<<14u)
#define	HRTIM_TIME_TIMECR_TXREPU		(0x1u<<17u)
#define	HRTIM_TIME_TIMECR_TXRSTU		(0x1u<<18u)
#define	HRTIM_TIME_TIMECR_TBU			(0x1u<<20u)
#define	HRTIM_TIME_TIMECR_TCU			(0x1u<<21u)
#define	HRTIM_TIME_TIMECR_TDU			(0x1u<<22u)
#define	HRTIM_TIME_TIMECR_TEU			(0x1u<<23u)
#define	HRTIM_TIME_TIMECR_MSTU			(0x1u<<24u)
#define	HRTIM_TIME_TIMECR_DACSYNC		(0x3u<<25u)
#define	HRTIM_TIME_TIMECR_DACSYNC_0		(0x1u<<25u)
#define	HRTIM_TIME_TIMECR_PREEN			(0x1u<<27u)
#define	HRTIM_TIME_TIMECR_UPDGAT		(0xFu<<28u)
#define	HRTIM_TIME_TIMECR_UPDGAT_0		(0x1u<<28u)

// TIMEISR Configuration

#define	HRTIM_TIME_TIMEISR_CMP1			(0x1u<<0u)
#define	HRTIM_TIME_TIMEISR_CMP2			(0x1u<<1u)
#define	HRTIM_TIME_TIMEISR_CMP3			(0x1u<<2u)
#define	HRTIM_TIME_TIMEISR_CMP4			(0x1u<<3u)
#define	HRTIM_TIME_TIMEISR_REP			(0x1u<<4u)
#define	HRTIM_TIME_TIMEISR_UPD			(0x1u<<6u)
#define	HRTIM_TIME_TIMEISR_CPT1			(0x1u<<7u)
#define	HRTIM_TIME_TIMEISR_CPT2			(0x1u<<8u)
#define	HRTIM_TIME_TIMEISR_SETX1		(0x1u<<9u)
#define	HRTIM_TIME_TIMEISR_RSTX1		(0x1u<<10u)
#define	HRTIM_TIME_TIMEISR_SETX2		(0x1u<<11u)
#define	HRTIM_TIME_TIMEISR_RSTX2		(0x1u<<12u)
#define	HRTIM_TIME_TIMEISR_RST			(0x1u<<13u)
#define	HRTIM_TIME_TIMEISR_DLYPRT		(0x1u<<14u)
#define	HRTIM_TIME_TIMEISR_CPPSTAT		(0x1u<<16u)
#define	HRTIM_TIME_TIMEISR_IPPSTAT		(0x1u<<17u)
#define	HRTIM_TIME_TIMEISR_O1STAT		(0x1u<<18u)
#define	HRTIM_TIME_TIMEISR_O2STAT		(0x1u<<19u)

// TIMEICR Configuration

#define	HRTIM_TIME_TIMEICR_CMP1C		(0x1u<<0u)
#define	HRTIM_TIME_TIMEICR_CMP2C		(0x1u<<1u)
#define	HRTIM_TIME_TIMEICR_CMP3C		(0x1u<<2u)
#define	HRTIM_TIME_TIMEICR_CMP4C		(0x1u<<3u)
#define	HRTIM_TIME_TIMEICR_REPC			(0x1u<<4u)
#define	HRTIM_TIME_TIMEICR_UPDC			(0x1u<<6u)
#define	HRTIM_TIME_TIMEICR_CPT1C		(0x1u<<7u)
#define	HRTIM_TIME_TIMEICR_CPT2C		(0x1u<<8u)
#define	HRTIM_TIME_TIMEICR_SET1XC		(0x1u<<9u)
#define	HRTIM_TIME_TIMEICR_RSTX1C		(0x1u<<10u)
#define	HRTIM_TIME_TIMEICR_SET2XC		(0x1u<<11u)
#define	HRTIM_TIME_TIMEICR_RSTX2C		(0x1u<<12u)
#define	HRTIM_TIME_TIMEICR_RSTC			(0x1u<<13u)
#define	HRTIM_TIME_TIMEICR_DLYPRTC		(0x1u<<14u)

// TIMEDIER5 Configuration

#define	HRTIM_TIME_TIMEDIER5_CMP1IE		(0x1u<<0u)
#define	HRTIM_TIME_TIMEDIER5_CMP2IE		(0x1u<<1u)
#define	HRTIM_TIME_TIMEDIER5_CMP3IE		(0x1u<<2u)
#define	HRTIM_TIME_TIMEDIER5_CMP4IE		(0x1u<<3u)
#define	HRTIM_TIME_TIMEDIER5_REPIE		(0x1u<<4u)
#define	HRTIM_TIME_TIMEDIER5_UPDIE		(0x1u<<6u)
#define	HRTIM_TIME_TIMEDIER5_CPT1IE		(0x1u<<7u)
#define	HRTIM_TIME_TIMEDIER5_CPT2IE		(0x1u<<8u)
#define	HRTIM_TIME_TIMEDIER5_SET1XIE	(0x1u<<9u)
#define	HRTIM_TIME_TIMEDIER5_RSTX1IE	(0x1u<<10u)
#define	HRTIM_TIME_TIMEDIER5_SETX2IE	(0x1u<<11u)
#define	HRTIM_TIME_TIMEDIER5_RSTX2IE	(0x1u<<12u)
#define	HRTIM_TIME_TIMEDIER5_RSTIE		(0x1u<<13u)
#define	HRTIM_TIME_TIMEDIER5_DLYPRTIE	(0x1u<<14u)
#define	HRTIM_TIME_TIMEDIER5_CMP1DE		(0x1u<<16u)
#define	HRTIM_TIME_TIMEDIER5_CMP2DE		(0x1u<<17u)
#define	HRTIM_TIME_TIMEDIER5_CMP3DE		(0x1u<<18u)
#define	HRTIM_TIME_TIMEDIER5_CMP4DE		(0x1u<<19u)
#define	HRTIM_TIME_TIMEDIER5_REPDE		(0x1u<<20u)
#define	HRTIM_TIME_TIMEDIER5_UPDDE		(0x1u<<22u)
#define	HRTIM_TIME_TIMEDIER5_CPT1DE		(0x1u<<23u)
#define	HRTIM_TIME_TIMEDIER5_CPT2DE		(0x1u<<24u)
#define	HRTIM_TIME_TIMEDIER5_SET1XDE	(0x1u<<25u)
#define	HRTIM_TIME_TIMEDIER5_RSTX1DE	(0x1u<<26u)
#define	HRTIM_TIME_TIMEDIER5_SETX2DE	(0x1u<<27u)
#define	HRTIM_TIME_TIMEDIER5_RSTX2DE	(0x1u<<28u)
#define	HRTIM_TIME_TIMEDIER5_RSTDE		(0x1u<<29u)
#define	HRTIM_TIME_TIMEDIER5_DLYPRTDE	(0x1u<<30u)

// CNTER Configuration

#define	HRTIM_TIME_CNTER_CNTX			(0xFFFFu<<0u)
#define	HRTIM_TIME_CNTER_CNTX_0			(0x1u<<0u)

// PERER Configuration

#define	HRTIM_TIME_PERER_PERX			(0xFFFFu<<0u)
#define	HRTIM_TIME_PERER_PERX_0			(0x1u<<0u)

// REPER Configuration

#define	HRTIM_TIME_REPER_REPX			(0xFFu<<0u)
#define	HRTIM_TIME_REPER_REPX_0			(0x1u<<0u)

// CMP1ER Configuration

#define	HRTIM_TIME_CMP1ER_CMP1X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CMP1ER_CMP1X_0		(0x1u<<0u)

// CMP1CER Configuration

#define	HRTIM_TIME_CMP1CER_CMP1X		(0xFFFFu<<0u)
#define	HRTIM_TIME_CMP1CER_CMP1X_0		(0x1u<<0u)
#define	HRTIM_TIME_CMP1CER_REPX			(0xFFu<<16u)
#define	HRTIM_TIME_CMP1CER_REPX_0		(0x1u<<16u)

// CMP2ER Configuration

#define	HRTIM_TIME_CMP2ER_CMP2X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CMP2ER_CMP2X_0		(0x1u<<0u)

// CMP3ER Configuration

#define	HRTIM_TIME_CMP3ER_CMP3X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CMP3ER_CMP3X_0		(0x1u<<0u)

// CMP4ER Configuration

#define	HRTIM_TIME_CMP4ER_CMP4X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CMP4ER_CMP4X_0		(0x1u<<0u)

// CPT1ER Configuration

#define	HRTIM_TIME_CPT1ER_CPT1X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CPT1ER_CPT1X_0		(0x1u<<0u)

// CPT2ER Configuration

#define	HRTIM_TIME_CPT2ER_CPT2X			(0xFFFFu<<0u)
#define	HRTIM_TIME_CPT2ER_CPT2X_0		(0x1u<<0u)

// DTER Configuration

#define	HRTIM_TIME_DTER_DTRX			(0x1FFu<<0u)
#define	HRTIM_TIME_DTER_DTRX_0			(0x1u<<0u)
#define	HRTIM_TIME_DTER_SDTRX			(0x1u<<9u)
#define	HRTIM_TIME_DTER_DTPRSC			(0x7u<<10u)
#define	HRTIM_TIME_DTER_DTPRSC_0		(0x1u<<10u)
#define	HRTIM_TIME_DTER_DTRSLKX			(0x1u<<14u)
#define	HRTIM_TIME_DTER_DTRLKX			(0x1u<<15u)
#define	HRTIM_TIME_DTER_DTFX			(0x1FFu<<16u)
#define	HRTIM_TIME_DTER_DTFX_0			(0x1u<<16u)
#define	HRTIM_TIME_DTER_SDTFX			(0x1u<<25u)
#define	HRTIM_TIME_DTER_DTFSLKX			(0x1u<<30u)
#define	HRTIM_TIME_DTER_DTFLKX			(0x1u<<31u)

// SETE1R Configuration

#define	HRTIM_TIME_SETE1R_SST			(0x1u<<0u)
#define	HRTIM_TIME_SETE1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIME_SETE1R_PER			(0x1u<<2u)
#define	HRTIM_TIME_SETE1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIME_SETE1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIME_SETE1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIME_SETE1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIME_SETE1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIME_SETE1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIME_SETE1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIME_SETE1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIME_SETE1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIME_SETE1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIME_SETE1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIME_SETE1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIME_SETE1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIME_SETE1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIME_SETE1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIME_SETE1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIME_SETE1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIME_SETE1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIME_SETE1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIME_SETE1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIME_SETE1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIME_SETE1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIME_SETE1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIME_SETE1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIME_SETE1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIME_SETE1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIME_SETE1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIME_SETE1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIME_SETE1R_UPDATE		(0x1u<<31u)

// RSTE1R Configuration

#define	HRTIM_TIME_RSTE1R_SRT			(0x1u<<0u)
#define	HRTIM_TIME_RSTE1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIME_RSTE1R_PER			(0x1u<<2u)
#define	HRTIM_TIME_RSTE1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIME_RSTE1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIME_RSTE1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIME_RSTE1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIME_RSTE1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIME_RSTE1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIME_RSTE1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIME_RSTE1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIME_RSTE1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIME_RSTE1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIME_RSTE1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIME_RSTE1R_UPDATE		(0x1u<<31u)

// SETE2R Configuration

#define	HRTIM_TIME_SETE2R_SST			(0x1u<<0u)
#define	HRTIM_TIME_SETE2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIME_SETE2R_PER			(0x1u<<2u)
#define	HRTIM_TIME_SETE2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIME_SETE2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIME_SETE2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIME_SETE2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIME_SETE2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIME_SETE2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIME_SETE2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIME_SETE2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIME_SETE2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIME_SETE2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIME_SETE2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIME_SETE2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIME_SETE2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIME_SETE2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIME_SETE2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIME_SETE2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIME_SETE2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIME_SETE2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIME_SETE2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIME_SETE2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIME_SETE2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIME_SETE2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIME_SETE2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIME_SETE2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIME_SETE2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIME_SETE2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIME_SETE2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIME_SETE2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIME_SETE2R_UPDATE		(0x1u<<31u)

// RSTE2R Configuration

#define	HRTIM_TIME_RSTE2R_SRT			(0x1u<<0u)
#define	HRTIM_TIME_RSTE2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIME_RSTE2R_PER			(0x1u<<2u)
#define	HRTIM_TIME_RSTE2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIME_RSTE2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIME_RSTE2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIME_RSTE2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIME_RSTE2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIME_RSTE2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIME_RSTE2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIME_RSTE2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIME_RSTE2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIME_RSTE2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIME_RSTE2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIME_RSTE2R_UPDATE		(0x1u<<31u)

// EEFER1 Configuration

#define	HRTIM_TIME_EEFER1_EE1LTCH		(0x1u<<0u)
#define	HRTIM_TIME_EEFER1_EE1FLTR		(0xFu<<1u)
#define	HRTIM_TIME_EEFER1_EE1FLTR_0		(0x1u<<1u)
#define	HRTIM_TIME_EEFER1_EE2LTCH		(0x1u<<6u)
#define	HRTIM_TIME_EEFER1_EE2FLTR		(0xFu<<7u)
#define	HRTIM_TIME_EEFER1_EE2FLTR_0		(0x1u<<7u)
#define	HRTIM_TIME_EEFER1_EE3LTCH		(0x1u<<12u)
#define	HRTIM_TIME_EEFER1_EE3FLTR		(0xFu<<13u)
#define	HRTIM_TIME_EEFER1_EE3FLTR_0		(0x1u<<13u)
#define	HRTIM_TIME_EEFER1_EE4LTCH		(0x1u<<18u)
#define	HRTIM_TIME_EEFER1_EE4FLTR		(0xFu<<19u)
#define	HRTIM_TIME_EEFER1_EE4FLTR_0		(0x1u<<19u)
#define	HRTIM_TIME_EEFER1_EE5LTCH		(0x1u<<24u)
#define	HRTIM_TIME_EEFER1_EE5FLTR		(0xFu<<25u)
#define	HRTIM_TIME_EEFER1_EE5FLTR_0		(0x1u<<25u)

// EEFER2 Configuration

#define	HRTIM_TIME_EEFER2_EE6LTCH		(0x1u<<0u)
#define	HRTIM_TIME_EEFER2_EE6FLTR		(0xFu<<1u)
#define	HRTIM_TIME_EEFER2_EE6FLTR_0		(0x1u<<1u)
#define	HRTIM_TIME_EEFER2_EE7LTCH		(0x1u<<6u)
#define	HRTIM_TIME_EEFER2_EE7FLTR		(0xFu<<7u)
#define	HRTIM_TIME_EEFER2_EE7FLTR_0		(0x1u<<7u)
#define	HRTIM_TIME_EEFER2_EE8LTCH		(0x1u<<12u)
#define	HRTIM_TIME_EEFER2_EE8FLTR		(0xFu<<13u)
#define	HRTIM_TIME_EEFER2_EE8FLTR_0		(0x1u<<13u)
#define	HRTIM_TIME_EEFER2_EE9LTCH		(0x1u<<18u)
#define	HRTIM_TIME_EEFER2_EE9FLTR		(0xFu<<19u)
#define	HRTIM_TIME_EEFER2_EE9FLTR_0		(0x1u<<19u)
#define	HRTIM_TIME_EEFER2_EE10LTCH		(0x1u<<24u)
#define	HRTIM_TIME_EEFER2_EE10FLTR		(0xFu<<25u)
#define	HRTIM_TIME_EEFER2_EE10FLTR_0	(0x1u<<25u)

// RSTER Configuration

#define	HRTIM_TIME_RSTER_UPDT			(0x1u<<1u)
#define	HRTIM_TIME_RSTER_CMP2			(0x1u<<2u)
#define	HRTIM_TIME_RSTER_CMP4			(0x1u<<3u)
#define	HRTIM_TIME_RSTER_MSTPER			(0x1u<<4u)
#define	HRTIM_TIME_RSTER_MSTCMP1		(0x1u<<5u)
#define	HRTIM_TIME_RSTER_MSTCMP2		(0x1u<<6u)
#define	HRTIM_TIME_RSTER_MSTCMP3		(0x1u<<7u)
#define	HRTIM_TIME_RSTER_MSTCMP4		(0x1u<<8u)
#define	HRTIM_TIME_RSTER_EXTEVNT1		(0x1u<<9u)
#define	HRTIM_TIME_RSTER_EXTEVNT2		(0x1u<<10u)
#define	HRTIM_TIME_RSTER_EXTEVNT3		(0x1u<<11u)
#define	HRTIM_TIME_RSTER_EXTEVNT4		(0x1u<<12u)
#define	HRTIM_TIME_RSTER_EXTEVNT5		(0x1u<<13u)
#define	HRTIM_TIME_RSTER_EXTEVNT6		(0x1u<<14u)
#define	HRTIM_TIME_RSTER_EXTEVNT7		(0x1u<<15u)
#define	HRTIM_TIME_RSTER_EXTEVNT8		(0x1u<<16u)
#define	HRTIM_TIME_RSTER_EXTEVNT9		(0x1u<<17u)
#define	HRTIM_TIME_RSTER_EXTEVNT10		(0x1u<<18u)
#define	HRTIM_TIME_RSTER_TIMACMP1		(0x1u<<19u)
#define	HRTIM_TIME_RSTER_TIMACMP2		(0x1u<<20u)
#define	HRTIM_TIME_RSTER_TIMACMP4		(0x1u<<21u)
#define	HRTIM_TIME_RSTER_TIMBCMP1		(0x1u<<22u)
#define	HRTIM_TIME_RSTER_TIMBCMP2		(0x1u<<23u)
#define	HRTIM_TIME_RSTER_TIMBCMP4		(0x1u<<24u)
#define	HRTIM_TIME_RSTER_TIMCCMP1		(0x1u<<25u)
#define	HRTIM_TIME_RSTER_TIMCCMP2		(0x1u<<26u)
#define	HRTIM_TIME_RSTER_TIMCCMP4		(0x1u<<27u)
#define	HRTIM_TIME_RSTER_TIMDCMP1		(0x1u<<28u)
#define	HRTIM_TIME_RSTER_TIMDCMP2		(0x1u<<29u)
#define	HRTIM_TIME_RSTER_TIMDCMP4		(0x1u<<30u)

// CHPER Configuration

#define	HRTIM_TIME_CHPER_CHPFRQ			(0xFu<<0u)
#define	HRTIM_TIME_CHPER_CHPFRQ_0		(0x1u<<0u)
#define	HRTIM_TIME_CHPER_CHPDTY			(0x7u<<4u)
#define	HRTIM_TIME_CHPER_CHPDTY_0		(0x1u<<4u)
#define	HRTIM_TIME_CHPER_STRTPW			(0xFu<<7u)
#define	HRTIM_TIME_CHPER_STRTPW_0		(0x1u<<7u)

// CPT1ECR Configuration

#define	HRTIM_TIME_CPT1ECR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIME_CPT1ECR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIME_CPT1ECR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIME_CPT1ECR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIME_CPT1ECR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIME_CPT1ECR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIME_CPT1ECR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIME_CPT1ECR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIME_CPT1ECR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIME_CPT1ECR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIME_CPT1ECR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIME_CPT1ECR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIME_CPT1ECR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIME_CPT1ECR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIME_CPT1ECR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIME_CPT1ECR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIME_CPT1ECR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIME_CPT1ECR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIME_CPT1ECR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIME_CPT1ECR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIME_CPT1ECR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIME_CPT1ECR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIME_CPT1ECR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIME_CPT1ECR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIME_CPT1ECR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIME_CPT1ECR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIME_CPT1ECR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIME_CPT1ECR_TDCMP2		(0x1u<<27u)

// CPT2ECR Configuration

#define	HRTIM_TIME_CPT2ECR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIME_CPT2ECR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIME_CPT2ECR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIME_CPT2ECR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIME_CPT2ECR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIME_CPT2ECR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIME_CPT2ECR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIME_CPT2ECR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIME_CPT2ECR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIME_CPT2ECR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIME_CPT2ECR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIME_CPT2ECR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIME_CPT2ECR_TA1SET		(0x1u<<12u)
#define	HRTIM_TIME_CPT2ECR_TA1RST		(0x1u<<13u)
#define	HRTIM_TIME_CPT2ECR_TACMP1		(0x1u<<14u)
#define	HRTIM_TIME_CPT2ECR_TACMP2		(0x1u<<15u)
#define	HRTIM_TIME_CPT2ECR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIME_CPT2ECR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIME_CPT2ECR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIME_CPT2ECR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIME_CPT2ECR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIME_CPT2ECR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIME_CPT2ECR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIME_CPT2ECR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIME_CPT2ECR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIME_CPT2ECR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIME_CPT2ECR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIME_CPT2ECR_TDCMP2		(0x1u<<27u)

// OUTER Configuration

#define	HRTIM_TIME_OUTER_POL1			(0x1u<<1u)
#define	HRTIM_TIME_OUTER_IDLEM1			(0x1u<<2u)
#define	HRTIM_TIME_OUTER_IDLES1			(0x1u<<3u)
#define	HRTIM_TIME_OUTER_FAULT1			(0x3u<<4u)
#define	HRTIM_TIME_OUTER_FAULT1_0		(0x1u<<4u)
#define	HRTIM_TIME_OUTER_CHP1			(0x1u<<6u)
#define	HRTIM_TIME_OUTER_DIDL1			(0x1u<<7u)
#define	HRTIM_TIME_OUTER_DTEN			(0x1u<<8u)
#define	HRTIM_TIME_OUTER_DLYPRTEN		(0x1u<<9u)
#define	HRTIM_TIME_OUTER_DLYPRT			(0x7u<<10u)
#define	HRTIM_TIME_OUTER_DLYPRT_0		(0x1u<<10u)
#define	HRTIM_TIME_OUTER_POL2			(0x1u<<17u)
#define	HRTIM_TIME_OUTER_IDLEM2			(0x1u<<18u)
#define	HRTIM_TIME_OUTER_IDLES2			(0x1u<<19u)
#define	HRTIM_TIME_OUTER_FAULT2			(0x3u<<20u)
#define	HRTIM_TIME_OUTER_FAULT2_0		(0x1u<<20u)
#define	HRTIM_TIME_OUTER_CHP2			(0x1u<<22u)
#define	HRTIM_TIME_OUTER_DIDL2			(0x1u<<23u)

// FLTER Configuration

#define	HRTIM_TIME_FLTER_FLT1EN			(0x1u<<0u)
#define	HRTIM_TIME_FLTER_FLT2EN			(0x1u<<1u)
#define	HRTIM_TIME_FLTER_FLT3EN			(0x1u<<2u)
#define	HRTIM_TIME_FLTER_FLT4EN			(0x1u<<3u)
#define	HRTIM_TIME_FLTER_FLT5EN			(0x1u<<4u)
#define	HRTIM_TIME_FLTER_FLTLCK			(0x1u<<31u)
