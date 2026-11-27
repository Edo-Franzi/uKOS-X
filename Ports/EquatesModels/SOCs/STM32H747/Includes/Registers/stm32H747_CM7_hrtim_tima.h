/*
; stm32H747_CM7_hrtim_tima.
; =========================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H747_CM7_hrtim_tima equates.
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

// HRTIM_TIMA address definitions
// ------------------------------

typedef struct {
	volatile	uint32_t	TIMACR;
	volatile	uint32_t	TIMAISR;
	volatile	uint32_t	TIMAICR;
	volatile	uint32_t	TIMADIER5;
	volatile	uint32_t	CNTAR;
	volatile	uint32_t	PERAR;
	volatile	uint32_t	REPAR;
	volatile	uint32_t	CMP1AR;
	volatile	uint32_t	CMP1CAR;
	volatile	uint32_t	CMP2AR;
	volatile	uint32_t	CMP3AR;
	volatile	uint32_t	CMP4AR;
	volatile	uint32_t	CPT1AR;
	volatile	uint32_t	CPT2AR;
	volatile	uint32_t	DTAR;
	volatile	uint32_t	SETA1R;
	volatile	uint32_t	RSTA1R;
	volatile	uint32_t	SETA2R;
	volatile	uint32_t	RSTA2R;
	volatile	uint32_t	EEFAR1;
	volatile	uint32_t	EEFAR2;
	volatile	uint32_t	RSTAR;
	volatile	uint32_t	CHPAR;
	volatile	uint32_t	CPT1ACR;
	volatile	uint32_t	CPT2ACR;
	volatile	uint32_t	OUTAR;
	volatile	uint32_t	FLTAR;
} HRTIM_TIMA_TypeDef;

#if	(defined(__cplusplus))
#define	HRTIM_TIMA	reinterpret_cast<HRTIM_TIMA_TypeDef *>(0x40017480u)

#else
#define	HRTIM_TIMA	((HRTIM_TIMA_TypeDef *)0x40017480u)
#endif

// TIMACR Configuration

#define	HRTIM_TIMA_TIMACR_CK_PSCX		(0x7u<<0u)
#define	HRTIM_TIMA_TIMACR_CK_PSCX_0		(0x1u<<0u)
#define	HRTIM_TIMA_TIMACR_CONT			(0x1u<<3u)
#define	HRTIM_TIMA_TIMACR_RETRIG		(0x1u<<4u)
#define	HRTIM_TIMA_TIMACR_HALF			(0x1u<<5u)
#define	HRTIM_TIMA_TIMACR_PSHPLL		(0x1u<<6u)
#define	HRTIM_TIMA_TIMACR_SYNCRSTX		(0x1u<<10u)
#define	HRTIM_TIMA_TIMACR_SYNCSTRTX		(0x1u<<11u)
#define	HRTIM_TIMA_TIMACR_DELCMP2		(0x3u<<12u)
#define	HRTIM_TIMA_TIMACR_DELCMP2_0		(0x1u<<12u)
#define	HRTIM_TIMA_TIMACR_DELCMP4		(0x3u<<14u)
#define	HRTIM_TIMA_TIMACR_DELCMP4_0		(0x1u<<14u)
#define	HRTIM_TIMA_TIMACR_TXREPU		(0x1u<<17u)
#define	HRTIM_TIMA_TIMACR_TXRSTU		(0x1u<<18u)
#define	HRTIM_TIMA_TIMACR_TBU			(0x1u<<20u)
#define	HRTIM_TIMA_TIMACR_TCU			(0x1u<<21u)
#define	HRTIM_TIMA_TIMACR_TDU			(0x1u<<22u)
#define	HRTIM_TIMA_TIMACR_TEU			(0x1u<<23u)
#define	HRTIM_TIMA_TIMACR_MSTU			(0x1u<<24u)
#define	HRTIM_TIMA_TIMACR_DACSYNC		(0x3u<<25u)
#define	HRTIM_TIMA_TIMACR_DACSYNC_0		(0x1u<<25u)
#define	HRTIM_TIMA_TIMACR_PREEN			(0x1u<<27u)
#define	HRTIM_TIMA_TIMACR_UPDGAT		(0xFu<<28u)
#define	HRTIM_TIMA_TIMACR_UPDGAT_0		(0x1u<<28u)

// TIMAISR Configuration

#define	HRTIM_TIMA_TIMAISR_CMP1			(0x1u<<0u)
#define	HRTIM_TIMA_TIMAISR_CMP2			(0x1u<<1u)
#define	HRTIM_TIMA_TIMAISR_CMP3			(0x1u<<2u)
#define	HRTIM_TIMA_TIMAISR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMA_TIMAISR_REP			(0x1u<<4u)
#define	HRTIM_TIMA_TIMAISR_UPD			(0x1u<<6u)
#define	HRTIM_TIMA_TIMAISR_CPT1			(0x1u<<7u)
#define	HRTIM_TIMA_TIMAISR_CPT2			(0x1u<<8u)
#define	HRTIM_TIMA_TIMAISR_SETX1		(0x1u<<9u)
#define	HRTIM_TIMA_TIMAISR_RSTX1		(0x1u<<10u)
#define	HRTIM_TIMA_TIMAISR_SETX2		(0x1u<<11u)
#define	HRTIM_TIMA_TIMAISR_RSTX2		(0x1u<<12u)
#define	HRTIM_TIMA_TIMAISR_RST			(0x1u<<13u)
#define	HRTIM_TIMA_TIMAISR_DLYPRT		(0x1u<<14u)
#define	HRTIM_TIMA_TIMAISR_CPPSTAT		(0x1u<<16u)
#define	HRTIM_TIMA_TIMAISR_IPPSTAT		(0x1u<<17u)
#define	HRTIM_TIMA_TIMAISR_O1STAT		(0x1u<<18u)
#define	HRTIM_TIMA_TIMAISR_O2STAT		(0x1u<<19u)

// TIMAICR Configuration

#define	HRTIM_TIMA_TIMAICR_CMP1C		(0x1u<<0u)
#define	HRTIM_TIMA_TIMAICR_CMP2C		(0x1u<<1u)
#define	HRTIM_TIMA_TIMAICR_CMP3C		(0x1u<<2u)
#define	HRTIM_TIMA_TIMAICR_CMP4C		(0x1u<<3u)
#define	HRTIM_TIMA_TIMAICR_REPC			(0x1u<<4u)
#define	HRTIM_TIMA_TIMAICR_UPDC			(0x1u<<6u)
#define	HRTIM_TIMA_TIMAICR_CPT1C		(0x1u<<7u)
#define	HRTIM_TIMA_TIMAICR_CPT2C		(0x1u<<8u)
#define	HRTIM_TIMA_TIMAICR_SET1XC		(0x1u<<9u)
#define	HRTIM_TIMA_TIMAICR_RSTX1C		(0x1u<<10u)
#define	HRTIM_TIMA_TIMAICR_SET2XC		(0x1u<<11u)
#define	HRTIM_TIMA_TIMAICR_RSTX2C		(0x1u<<12u)
#define	HRTIM_TIMA_TIMAICR_RSTC			(0x1u<<13u)
#define	HRTIM_TIMA_TIMAICR_DLYPRTC		(0x1u<<14u)

// TIMADIER5 Configuration

#define	HRTIM_TIMA_TIMADIER5_CMP1IE		(0x1u<<0u)
#define	HRTIM_TIMA_TIMADIER5_CMP2IE		(0x1u<<1u)
#define	HRTIM_TIMA_TIMADIER5_CMP3IE		(0x1u<<2u)
#define	HRTIM_TIMA_TIMADIER5_CMP4IE		(0x1u<<3u)
#define	HRTIM_TIMA_TIMADIER5_REPIE		(0x1u<<4u)
#define	HRTIM_TIMA_TIMADIER5_UPDIE		(0x1u<<6u)
#define	HRTIM_TIMA_TIMADIER5_CPT1IE		(0x1u<<7u)
#define	HRTIM_TIMA_TIMADIER5_CPT2IE		(0x1u<<8u)
#define	HRTIM_TIMA_TIMADIER5_SET1XIE	(0x1u<<9u)
#define	HRTIM_TIMA_TIMADIER5_RSTX1IE	(0x1u<<10u)
#define	HRTIM_TIMA_TIMADIER5_SETX2IE	(0x1u<<11u)
#define	HRTIM_TIMA_TIMADIER5_RSTX2IE	(0x1u<<12u)
#define	HRTIM_TIMA_TIMADIER5_RSTIE		(0x1u<<13u)
#define	HRTIM_TIMA_TIMADIER5_DLYPRTIE	(0x1u<<14u)
#define	HRTIM_TIMA_TIMADIER5_CMP1DE		(0x1u<<16u)
#define	HRTIM_TIMA_TIMADIER5_CMP2DE		(0x1u<<17u)
#define	HRTIM_TIMA_TIMADIER5_CMP3DE		(0x1u<<18u)
#define	HRTIM_TIMA_TIMADIER5_CMP4DE		(0x1u<<19u)
#define	HRTIM_TIMA_TIMADIER5_REPDE		(0x1u<<20u)
#define	HRTIM_TIMA_TIMADIER5_UPDDE		(0x1u<<22u)
#define	HRTIM_TIMA_TIMADIER5_CPT1DE		(0x1u<<23u)
#define	HRTIM_TIMA_TIMADIER5_CPT2DE		(0x1u<<24u)
#define	HRTIM_TIMA_TIMADIER5_SET1XDE	(0x1u<<25u)
#define	HRTIM_TIMA_TIMADIER5_RSTX1DE	(0x1u<<26u)
#define	HRTIM_TIMA_TIMADIER5_SETX2DE	(0x1u<<27u)
#define	HRTIM_TIMA_TIMADIER5_RSTX2DE	(0x1u<<28u)
#define	HRTIM_TIMA_TIMADIER5_RSTDE		(0x1u<<29u)
#define	HRTIM_TIMA_TIMADIER5_DLYPRTDE	(0x1u<<30u)

// CNTAR Configuration

#define	HRTIM_TIMA_CNTAR_CNTX			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CNTAR_CNTX_0			(0x1u<<0u)

// PERAR Configuration

#define	HRTIM_TIMA_PERAR_PERX			(0xFFFFu<<0u)
#define	HRTIM_TIMA_PERAR_PERX_0			(0x1u<<0u)

// REPAR Configuration

#define	HRTIM_TIMA_REPAR_REPX			(0xFFu<<0u)
#define	HRTIM_TIMA_REPAR_REPX_0			(0x1u<<0u)

// CMP1AR Configuration

#define	HRTIM_TIMA_CMP1AR_CMP1X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CMP1AR_CMP1X_0		(0x1u<<0u)

// CMP1CAR Configuration

#define	HRTIM_TIMA_CMP1CAR_CMP1X		(0xFFFFu<<0u)
#define	HRTIM_TIMA_CMP1CAR_CMP1X_0		(0x1u<<0u)
#define	HRTIM_TIMA_CMP1CAR_REPX			(0xFFu<<16u)
#define	HRTIM_TIMA_CMP1CAR_REPX_0		(0x1u<<16u)

// CMP2AR Configuration

#define	HRTIM_TIMA_CMP2AR_CMP2X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CMP2AR_CMP2X_0		(0x1u<<0u)

// CMP3AR Configuration

#define	HRTIM_TIMA_CMP3AR_CMP3X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CMP3AR_CMP3X_0		(0x1u<<0u)

// CMP4AR Configuration

#define	HRTIM_TIMA_CMP4AR_CMP4X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CMP4AR_CMP4X_0		(0x1u<<0u)

// CPT1AR Configuration

#define	HRTIM_TIMA_CPT1AR_CPT1X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CPT1AR_CPT1X_0		(0x1u<<0u)

// CPT2AR Configuration

#define	HRTIM_TIMA_CPT2AR_CPT2X			(0xFFFFu<<0u)
#define	HRTIM_TIMA_CPT2AR_CPT2X_0		(0x1u<<0u)

// DTAR Configuration

#define	HRTIM_TIMA_DTAR_DTRX			(0x1FFu<<0u)
#define	HRTIM_TIMA_DTAR_DTRX_0			(0x1u<<0u)
#define	HRTIM_TIMA_DTAR_SDTRX			(0x1u<<9u)
#define	HRTIM_TIMA_DTAR_DTPRSC			(0x7u<<10u)
#define	HRTIM_TIMA_DTAR_DTPRSC_0		(0x1u<<10u)
#define	HRTIM_TIMA_DTAR_DTRSLKX			(0x1u<<14u)
#define	HRTIM_TIMA_DTAR_DTRLKX			(0x1u<<15u)
#define	HRTIM_TIMA_DTAR_DTFX			(0x1FFu<<16u)
#define	HRTIM_TIMA_DTAR_DTFX_0			(0x1u<<16u)
#define	HRTIM_TIMA_DTAR_SDTFX			(0x1u<<25u)
#define	HRTIM_TIMA_DTAR_DTFSLKX			(0x1u<<30u)
#define	HRTIM_TIMA_DTAR_DTFLKX			(0x1u<<31u)

// SETA1R Configuration

#define	HRTIM_TIMA_SETA1R_SST			(0x1u<<0u)
#define	HRTIM_TIMA_SETA1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMA_SETA1R_PER			(0x1u<<2u)
#define	HRTIM_TIMA_SETA1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMA_SETA1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMA_SETA1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMA_SETA1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMA_SETA1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMA_SETA1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMA_SETA1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMA_SETA1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMA_SETA1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMA_SETA1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMA_SETA1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMA_SETA1R_UPDATE		(0x1u<<31u)

// RSTA1R Configuration

#define	HRTIM_TIMA_RSTA1R_SRT			(0x1u<<0u)
#define	HRTIM_TIMA_RSTA1R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMA_RSTA1R_PER			(0x1u<<2u)
#define	HRTIM_TIMA_RSTA1R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMA_RSTA1R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMA_RSTA1R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMA_RSTA1R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMA_RSTA1R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMA_RSTA1R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMA_RSTA1R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMA_RSTA1R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMA_RSTA1R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMA_RSTA1R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMA_RSTA1R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMA_RSTA1R_UPDATE		(0x1u<<31u)

// SETA2R Configuration

#define	HRTIM_TIMA_SETA2R_SST			(0x1u<<0u)
#define	HRTIM_TIMA_SETA2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMA_SETA2R_PER			(0x1u<<2u)
#define	HRTIM_TIMA_SETA2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMA_SETA2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMA_SETA2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMA_SETA2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMA_SETA2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMA_SETA2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMA_SETA2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMA_SETA2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMA_SETA2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMA_SETA2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMA_SETA2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMA_SETA2R_UPDATE		(0x1u<<31u)

// RSTA2R Configuration

#define	HRTIM_TIMA_RSTA2R_SRT			(0x1u<<0u)
#define	HRTIM_TIMA_RSTA2R_RESYNC		(0x1u<<1u)
#define	HRTIM_TIMA_RSTA2R_PER			(0x1u<<2u)
#define	HRTIM_TIMA_RSTA2R_CMP1			(0x1u<<3u)
#define	HRTIM_TIMA_RSTA2R_CMP2			(0x1u<<4u)
#define	HRTIM_TIMA_RSTA2R_CMP3			(0x1u<<5u)
#define	HRTIM_TIMA_RSTA2R_CMP4			(0x1u<<6u)
#define	HRTIM_TIMA_RSTA2R_MSTPER		(0x1u<<7u)
#define	HRTIM_TIMA_RSTA2R_MSTCMP1		(0x1u<<8u)
#define	HRTIM_TIMA_RSTA2R_MSTCMP2		(0x1u<<9u)
#define	HRTIM_TIMA_RSTA2R_MSTCMP3		(0x1u<<10u)
#define	HRTIM_TIMA_RSTA2R_MSTCMP4		(0x1u<<11u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT1		(0x1u<<12u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT2		(0x1u<<13u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT3		(0x1u<<14u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT4		(0x1u<<15u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT5		(0x1u<<16u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT6		(0x1u<<17u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT7		(0x1u<<18u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT8		(0x1u<<19u)
#define	HRTIM_TIMA_RSTA2R_TIMEVNT9		(0x1u<<20u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT1		(0x1u<<21u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT2		(0x1u<<22u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT3		(0x1u<<23u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT4		(0x1u<<24u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT5		(0x1u<<25u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT6		(0x1u<<26u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT7		(0x1u<<27u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT8		(0x1u<<28u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT9		(0x1u<<29u)
#define	HRTIM_TIMA_RSTA2R_EXTEVNT10		(0x1u<<30u)
#define	HRTIM_TIMA_RSTA2R_UPDATE		(0x1u<<31u)

// EEFAR1 Configuration

#define	HRTIM_TIMA_EEFAR1_EE1LTCH		(0x1u<<0u)
#define	HRTIM_TIMA_EEFAR1_EE1FLTR		(0xFu<<1u)
#define	HRTIM_TIMA_EEFAR1_EE1FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMA_EEFAR1_EE2LTCH		(0x1u<<6u)
#define	HRTIM_TIMA_EEFAR1_EE2FLTR		(0xFu<<7u)
#define	HRTIM_TIMA_EEFAR1_EE2FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMA_EEFAR1_EE3LTCH		(0x1u<<12u)
#define	HRTIM_TIMA_EEFAR1_EE3FLTR		(0xFu<<13u)
#define	HRTIM_TIMA_EEFAR1_EE3FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMA_EEFAR1_EE4LTCH		(0x1u<<18u)
#define	HRTIM_TIMA_EEFAR1_EE4FLTR		(0xFu<<19u)
#define	HRTIM_TIMA_EEFAR1_EE4FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMA_EEFAR1_EE5LTCH		(0x1u<<24u)
#define	HRTIM_TIMA_EEFAR1_EE5FLTR		(0xFu<<25u)
#define	HRTIM_TIMA_EEFAR1_EE5FLTR_0		(0x1u<<25u)

// EEFAR2 Configuration

#define	HRTIM_TIMA_EEFAR2_EE6LTCH		(0x1u<<0u)
#define	HRTIM_TIMA_EEFAR2_EE6FLTR		(0xFu<<1u)
#define	HRTIM_TIMA_EEFAR2_EE6FLTR_0		(0x1u<<1u)
#define	HRTIM_TIMA_EEFAR2_EE7LTCH		(0x1u<<6u)
#define	HRTIM_TIMA_EEFAR2_EE7FLTR		(0xFu<<7u)
#define	HRTIM_TIMA_EEFAR2_EE7FLTR_0		(0x1u<<7u)
#define	HRTIM_TIMA_EEFAR2_EE8LTCH		(0x1u<<12u)
#define	HRTIM_TIMA_EEFAR2_EE8FLTR		(0xFu<<13u)
#define	HRTIM_TIMA_EEFAR2_EE8FLTR_0		(0x1u<<13u)
#define	HRTIM_TIMA_EEFAR2_EE9LTCH		(0x1u<<18u)
#define	HRTIM_TIMA_EEFAR2_EE9FLTR		(0xFu<<19u)
#define	HRTIM_TIMA_EEFAR2_EE9FLTR_0		(0x1u<<19u)
#define	HRTIM_TIMA_EEFAR2_EE10LTCH		(0x1u<<24u)
#define	HRTIM_TIMA_EEFAR2_EE10FLTR		(0xFu<<25u)
#define	HRTIM_TIMA_EEFAR2_EE10FLTR_0	(0x1u<<25u)

// RSTAR Configuration

#define	HRTIM_TIMA_RSTAR_UPDT			(0x1u<<1u)
#define	HRTIM_TIMA_RSTAR_CMP2			(0x1u<<2u)
#define	HRTIM_TIMA_RSTAR_CMP4			(0x1u<<3u)
#define	HRTIM_TIMA_RSTAR_MSTPER			(0x1u<<4u)
#define	HRTIM_TIMA_RSTAR_MSTCMP1		(0x1u<<5u)
#define	HRTIM_TIMA_RSTAR_MSTCMP2		(0x1u<<6u)
#define	HRTIM_TIMA_RSTAR_MSTCMP3		(0x1u<<7u)
#define	HRTIM_TIMA_RSTAR_MSTCMP4		(0x1u<<8u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT1		(0x1u<<9u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT2		(0x1u<<10u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT3		(0x1u<<11u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT4		(0x1u<<12u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT5		(0x1u<<13u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT6		(0x1u<<14u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT7		(0x1u<<15u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT8		(0x1u<<16u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT9		(0x1u<<17u)
#define	HRTIM_TIMA_RSTAR_EXTEVNT10		(0x1u<<18u)
#define	HRTIM_TIMA_RSTAR_TIMBCMP1		(0x1u<<19u)
#define	HRTIM_TIMA_RSTAR_TIMBCMP2		(0x1u<<20u)
#define	HRTIM_TIMA_RSTAR_TIMBCMP4		(0x1u<<21u)
#define	HRTIM_TIMA_RSTAR_TIMCCMP1		(0x1u<<22u)
#define	HRTIM_TIMA_RSTAR_TIMCCMP2		(0x1u<<23u)
#define	HRTIM_TIMA_RSTAR_TIMCCMP4		(0x1u<<24u)
#define	HRTIM_TIMA_RSTAR_TIMDCMP1		(0x1u<<25u)
#define	HRTIM_TIMA_RSTAR_TIMDCMP2		(0x1u<<26u)
#define	HRTIM_TIMA_RSTAR_TIMDCMP4		(0x1u<<27u)
#define	HRTIM_TIMA_RSTAR_TIMECMP1		(0x1u<<28u)
#define	HRTIM_TIMA_RSTAR_TIMECMP2		(0x1u<<29u)
#define	HRTIM_TIMA_RSTAR_TIMECMP4		(0x1u<<30u)

// CHPAR Configuration

#define	HRTIM_TIMA_CHPAR_CHPFRQ			(0xFu<<0u)
#define	HRTIM_TIMA_CHPAR_CHPFRQ_0		(0x1u<<0u)
#define	HRTIM_TIMA_CHPAR_CHPDTY			(0x7u<<4u)
#define	HRTIM_TIMA_CHPAR_CHPDTY_0		(0x1u<<4u)
#define	HRTIM_TIMA_CHPAR_STRTPW			(0xFu<<7u)
#define	HRTIM_TIMA_CHPAR_STRTPW_0		(0x1u<<7u)

// CPT1ACR Configuration

#define	HRTIM_TIMA_CPT1ACR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMA_CPT1ACR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMA_CPT1ACR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMA_CPT1ACR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMA_CPT1ACR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMA_CPT1ACR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMA_CPT1ACR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMA_CPT1ACR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMA_CPT1ACR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMA_CPT1ACR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMA_CPT1ACR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMA_CPT1ACR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMA_CPT1ACR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIMA_CPT1ACR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIMA_CPT1ACR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIMA_CPT1ACR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIMA_CPT1ACR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMA_CPT1ACR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMA_CPT1ACR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMA_CPT1ACR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMA_CPT1ACR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIMA_CPT1ACR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIMA_CPT1ACR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIMA_CPT1ACR_TDCMP2		(0x1u<<27u)
#define	HRTIM_TIMA_CPT1ACR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMA_CPT1ACR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMA_CPT1ACR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMA_CPT1ACR_TECMP2		(0x1u<<31u)

// CPT2ACR Configuration

#define	HRTIM_TIMA_CPT2ACR_SWCPT		(0x1u<<0u)
#define	HRTIM_TIMA_CPT2ACR_UDPCPT		(0x1u<<1u)
#define	HRTIM_TIMA_CPT2ACR_EXEV1CPT		(0x1u<<2u)
#define	HRTIM_TIMA_CPT2ACR_EXEV2CPT		(0x1u<<3u)
#define	HRTIM_TIMA_CPT2ACR_EXEV3CPT		(0x1u<<4u)
#define	HRTIM_TIMA_CPT2ACR_EXEV4CPT		(0x1u<<5u)
#define	HRTIM_TIMA_CPT2ACR_EXEV5CPT		(0x1u<<6u)
#define	HRTIM_TIMA_CPT2ACR_EXEV6CPT		(0x1u<<7u)
#define	HRTIM_TIMA_CPT2ACR_EXEV7CPT		(0x1u<<8u)
#define	HRTIM_TIMA_CPT2ACR_EXEV8CPT		(0x1u<<9u)
#define	HRTIM_TIMA_CPT2ACR_EXEV9CPT		(0x1u<<10u)
#define	HRTIM_TIMA_CPT2ACR_EXEV10CPT	(0x1u<<11u)
#define	HRTIM_TIMA_CPT2ACR_TB1SET		(0x1u<<16u)
#define	HRTIM_TIMA_CPT2ACR_TB1RST		(0x1u<<17u)
#define	HRTIM_TIMA_CPT2ACR_TBCMP1		(0x1u<<18u)
#define	HRTIM_TIMA_CPT2ACR_TBCMP2		(0x1u<<19u)
#define	HRTIM_TIMA_CPT2ACR_TC1SET		(0x1u<<20u)
#define	HRTIM_TIMA_CPT2ACR_TC1RST		(0x1u<<21u)
#define	HRTIM_TIMA_CPT2ACR_TCCMP1		(0x1u<<22u)
#define	HRTIM_TIMA_CPT2ACR_TCCMP2		(0x1u<<23u)
#define	HRTIM_TIMA_CPT2ACR_TD1SET		(0x1u<<24u)
#define	HRTIM_TIMA_CPT2ACR_TD1RST		(0x1u<<25u)
#define	HRTIM_TIMA_CPT2ACR_TDCMP1		(0x1u<<26u)
#define	HRTIM_TIMA_CPT2ACR_TDCMP2		(0x1u<<27u)
#define	HRTIM_TIMA_CPT2ACR_TE1SET		(0x1u<<28u)
#define	HRTIM_TIMA_CPT2ACR_TE1RST		(0x1u<<29u)
#define	HRTIM_TIMA_CPT2ACR_TECMP1		(0x1u<<30u)
#define	HRTIM_TIMA_CPT2ACR_TECMP2		(0x1u<<31u)

// OUTAR Configuration

#define	HRTIM_TIMA_OUTAR_POL1			(0x1u<<1u)
#define	HRTIM_TIMA_OUTAR_IDLEM1			(0x1u<<2u)
#define	HRTIM_TIMA_OUTAR_IDLES1			(0x1u<<3u)
#define	HRTIM_TIMA_OUTAR_FAULT1			(0x3u<<4u)
#define	HRTIM_TIMA_OUTAR_FAULT1_0		(0x1u<<4u)
#define	HRTIM_TIMA_OUTAR_CHP1			(0x1u<<6u)
#define	HRTIM_TIMA_OUTAR_DIDL1			(0x1u<<7u)
#define	HRTIM_TIMA_OUTAR_DTEN			(0x1u<<8u)
#define	HRTIM_TIMA_OUTAR_DLYPRTEN		(0x1u<<9u)
#define	HRTIM_TIMA_OUTAR_DLYPRT			(0x7u<<10u)
#define	HRTIM_TIMA_OUTAR_DLYPRT_0		(0x1u<<10u)
#define	HRTIM_TIMA_OUTAR_POL2			(0x1u<<17u)
#define	HRTIM_TIMA_OUTAR_IDLEM2			(0x1u<<18u)
#define	HRTIM_TIMA_OUTAR_IDLES2			(0x1u<<19u)
#define	HRTIM_TIMA_OUTAR_FAULT2			(0x3u<<20u)
#define	HRTIM_TIMA_OUTAR_FAULT2_0		(0x1u<<20u)
#define	HRTIM_TIMA_OUTAR_CHP2			(0x1u<<22u)
#define	HRTIM_TIMA_OUTAR_DIDL2			(0x1u<<23u)

// FLTAR Configuration

#define	HRTIM_TIMA_FLTAR_FLT1EN			(0x1u<<0u)
#define	HRTIM_TIMA_FLTAR_FLT2EN			(0x1u<<1u)
#define	HRTIM_TIMA_FLTAR_FLT3EN			(0x1u<<2u)
#define	HRTIM_TIMA_FLTAR_FLT4EN			(0x1u<<3u)
#define	HRTIM_TIMA_FLTAR_FLT5EN			(0x1u<<4u)
#define	HRTIM_TIMA_FLTAR_FLTLCK			(0x1u<<31u)
