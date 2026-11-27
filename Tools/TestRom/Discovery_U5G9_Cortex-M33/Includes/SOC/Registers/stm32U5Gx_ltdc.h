/*
; stm32U5Gx_ltdc.
; ===============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_ltdc equates.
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

// LTDC address definitions
// ------------------------

#if (!defined(ADDITIONAL_LTDC_S))
typedef struct {
	volatile	uint32_t	RESERVED0[2];
	volatile	uint32_t	SSCR;
	volatile	uint32_t	BPCR;
	volatile	uint32_t	AWCR;
	volatile	uint32_t	TWCR;
	volatile	uint32_t	GCR;
	volatile	uint32_t	RESERVED1[2];
	volatile	uint32_t	SRCR;
	volatile	uint32_t	RESERVED2;
	volatile	uint32_t	BCCR;
	volatile	uint32_t	RESERVED3;
	volatile	uint32_t	IER;
	volatile	uint32_t	ISR;
	volatile	uint32_t	ICR;
	volatile	uint32_t	LIPCR;
	volatile	uint32_t	CPSR;
	volatile	uint32_t	CDSR;
	volatile	uint32_t	RESERVED4[14];
	volatile	uint32_t	L1CR;
	volatile	uint32_t	L1WHPCR;
	volatile	uint32_t	L1WVPCR;
	volatile	uint32_t	L1CKCR;
	volatile	uint32_t	L1PFCR;
	volatile	uint32_t	L1CACR;
	volatile	uint32_t	L1DCCR;
	volatile	uint32_t	L1BFCR;
	volatile	uint32_t	RESERVED5[2];
	volatile	uint32_t	L1CFBAR;
	volatile	uint32_t	L1CFBLR;
	volatile	uint32_t	L1CFBLNR;
	volatile	uint32_t	RESERVED6[3];
	volatile	uint32_t	L1CLUTWR;
	volatile	uint32_t	RESERVED7[15];
	volatile	uint32_t	L2CR;
	volatile	uint32_t	L2WHPCR;
	volatile	uint32_t	L2WVPCR;
	volatile	uint32_t	L2CKCR;
	volatile	uint32_t	L2PFCR;
	volatile	uint32_t	L2CACR;
	volatile	uint32_t	L2DCCR;
	volatile	uint32_t	L2BFCR;
	volatile	uint32_t	RESERVED8[2];
	volatile	uint32_t	L2CFBAR;
	volatile	uint32_t	L2CFBLR;
	volatile	uint32_t	L2CFBLNR;
	volatile	uint32_t	RESERVED9[3];
	volatile	uint32_t	L2CLUTWR;
} LTDC_TypeDef;

#if	(defined(__cplusplus))
#define	LTDC_NS	reinterpret_cast<LTDC_TypeDef *>(0x40016800u)
#define	LTDC_S	reinterpret_cast<LTDC_TypeDef *>(0x50016800u)

#else
#define	LTDC_NS	((LTDC_TypeDef *)0x40016800u)
#define	LTDC_S	((LTDC_TypeDef *)0x50016800u)
#endif
#endif

// SSCR Configuration

#define	LTDC_SSCR_HSW			(0xFFFu<<16u)
#define	LTDC_SSCR_HSW_0			(0x1u<<16u)
#define	LTDC_SSCR_VSH			(0x7FFu<<0u)
#define	LTDC_SSCR_VSH_0			(0x1u<<0u)

// BPCR Configuration

#define	LTDC_BPCR_AHBP			(0xFFFu<<16u)
#define	LTDC_BPCR_AHBP_0		(0x1u<<16u)
#define	LTDC_BPCR_AVBP			(0x7FFu<<0u)
#define	LTDC_BPCR_AVBP_0		(0x1u<<0u)

// AWCR Configuration

#define	LTDC_AWCR_AAW			(0xFFFu<<16u)
#define	LTDC_AWCR_AAW_0			(0x1u<<16u)
#define	LTDC_AWCR_AAH			(0x7FFu<<0u)
#define	LTDC_AWCR_AAH_0			(0x1u<<0u)

// TWCR Configuration

#define	LTDC_TWCR_TOTALW		(0xFFFu<<16u)
#define	LTDC_TWCR_TOTALW_0		(0x1u<<16u)
#define	LTDC_TWCR_TOTALH		(0x7FFu<<0u)
#define	LTDC_TWCR_TOTALH_0		(0x1u<<0u)

// GCR Configuration

#define	LTDC_GCR_HSPOL			(0x1u<<31u)
#define	LTDC_GCR_VSPOL			(0x1u<<30u)
#define	LTDC_GCR_DEPOL			(0x1u<<29u)
#define	LTDC_GCR_PCPOL			(0x1u<<28u)
#define	LTDC_GCR_DEN			(0x1u<<16u)
#define	LTDC_GCR_DRW			(0x7u<<12u)
#define	LTDC_GCR_DRW_0			(0x1u<<12u)
#define	LTDC_GCR_DGW			(0x7u<<8u)
#define	LTDC_GCR_DGW_0			(0x1u<<8u)
#define	LTDC_GCR_DBW			(0x7u<<4u)
#define	LTDC_GCR_DBW_0			(0x1u<<4u)
#define	LTDC_GCR_LTDCEN			(0x1u<<0u)

#define	LTDC_GCR_HSPOL_B_0X0	(0x0u<<31u)
#define	LTDC_GCR_HSPOL_B_0X1	(0x1u<<31u)
#define	LTDC_GCR_VSPOL_B_0X0	(0x0u<<30u)
#define	LTDC_GCR_VSPOL_B_0X1	(0x1u<<30u)
#define	LTDC_GCR_DEPOL_B_0X0	(0x0u<<29u)
#define	LTDC_GCR_DEPOL_B_0X1	(0x1u<<29u)
#define	LTDC_GCR_PCPOL_B_0X0	(0x0u<<28u)
#define	LTDC_GCR_PCPOL_B_0X1	(0x1u<<28u)
#define	LTDC_GCR_DEN_B_0X0		(0x0u<<16u)
#define	LTDC_GCR_DEN_B_0X1		(0x1u<<16u)
#define	LTDC_GCR_LTDCEN_B_0X0	(0x0u<<0u)
#define	LTDC_GCR_LTDCEN_B_0X1	(0x1u<<0u)

// SRCR Configuration

#define	LTDC_SRCR_VBR			(0x1u<<1u)
#define	LTDC_SRCR_IMR			(0x1u<<0u)

#define	LTDC_SRCR_VBR_B_0X0		(0x0u<<1u)
#define	LTDC_SRCR_VBR_B_0X1		(0x1u<<1u)
#define	LTDC_SRCR_IMR_B_0X0		(0x0u<<0u)
#define	LTDC_SRCR_IMR_B_0X1		(0x1u<<0u)

// BCCR Configuration

#define	LTDC_BCCR_BCRED			(0xFFu<<16u)
#define	LTDC_BCCR_BCRED_0		(0x1u<<16u)
#define	LTDC_BCCR_BCGREEN		(0xFFu<<8u)
#define	LTDC_BCCR_BCGREEN_0		(0x1u<<8u)
#define	LTDC_BCCR_BCBLUE		(0xFFu<<0u)
#define	LTDC_BCCR_BCBLUE_0		(0x1u<<0u)

// IER Configuration

#define	LTDC_IER_RRIE			(0x1u<<3u)
#define	LTDC_IER_TERRIE			(0x1u<<2u)
#define	LTDC_IER_FUIE			(0x1u<<1u)
#define	LTDC_IER_LIE			(0x1u<<0u)

#define	LTDC_IER_RRIE_B_0X0		(0x0u<<3u)
#define	LTDC_IER_RRIE_B_0X1		(0x1u<<3u)
#define	LTDC_IER_TERRIE_B_0X0	(0x0u<<2u)
#define	LTDC_IER_TERRIE_B_0X1	(0x1u<<2u)
#define	LTDC_IER_FUIE_B_0X0		(0x0u<<1u)
#define	LTDC_IER_FUIE_B_0X1		(0x1u<<1u)
#define	LTDC_IER_LIE_B_0X0		(0x0u<<0u)
#define	LTDC_IER_LIE_B_0X1		(0x1u<<0u)

// ISR Configuration

#define	LTDC_ISR_RRIF			(0x1u<<3u)
#define	LTDC_ISR_TERRIF			(0x1u<<2u)
#define	LTDC_ISR_FUIF			(0x1u<<1u)
#define	LTDC_ISR_LIF			(0x1u<<0u)

#define	LTDC_ISR_RRIF_B_0X0		(0x0u<<3u)
#define	LTDC_ISR_RRIF_B_0X1		(0x1u<<3u)
#define	LTDC_ISR_TERRIF_B_0X0	(0x0u<<2u)
#define	LTDC_ISR_TERRIF_B_0X1	(0x1u<<2u)
#define	LTDC_ISR_FUIF_B_0X0		(0x0u<<1u)
#define	LTDC_ISR_FUIF_B_0X1		(0x1u<<1u)
#define	LTDC_ISR_LIF_B_0X0		(0x0u<<0u)
#define	LTDC_ISR_LIF_B_0X1		(0x1u<<0u)

// ICR Configuration

#define	LTDC_ICR_CRRIF			(0x1u<<3u)
#define	LTDC_ICR_CTERRIF		(0x1u<<2u)
#define	LTDC_ICR_CFUIF			(0x1u<<1u)
#define	LTDC_ICR_CLIF			(0x1u<<0u)

#define	LTDC_ICR_CRRIF_B_0X0	(0x0u<<3u)
#define	LTDC_ICR_CRRIF_B_0X1	(0x1u<<3u)
#define	LTDC_ICR_CTERRIF_B_0X0	(0x0u<<2u)
#define	LTDC_ICR_CTERRIF_B_0X1	(0x1u<<2u)
#define	LTDC_ICR_CFUIF_B_0X0	(0x0u<<1u)
#define	LTDC_ICR_CFUIF_B_0X1	(0x1u<<1u)
#define	LTDC_ICR_CLIF_B_0X0		(0x0u<<0u)
#define	LTDC_ICR_CLIF_B_0X1		(0x1u<<0u)

// LIPCR Configuration

#define	LTDC_LIPCR_LIPOS		(0x7FFu<<0u)
#define	LTDC_LIPCR_LIPOS_0		(0x1u<<0u)

// CPSR Configuration

#define	LTDC_CPSR_CXPOS			(0xFFFFu<<16u)
#define	LTDC_CPSR_CXPOS_0		(0x1u<<16u)
#define	LTDC_CPSR_CYPOS			(0xFFFFu<<0u)
#define	LTDC_CPSR_CYPOS_0		(0x1u<<0u)

// CDSR Configuration

#define	LTDC_CDSR_HSYNCS		(0x1u<<3u)
#define	LTDC_CDSR_VSYNCS		(0x1u<<2u)
#define	LTDC_CDSR_HDES			(0x1u<<1u)
#define	LTDC_CDSR_VDES			(0x1u<<0u)

#define	LTDC_CDSR_HSYNCS_B_0X0	(0x0u<<3u)
#define	LTDC_CDSR_HSYNCS_B_0X1	(0x1u<<3u)
#define	LTDC_CDSR_VSYNCS_B_0X0	(0x0u<<2u)
#define	LTDC_CDSR_VSYNCS_B_0X1	(0x1u<<2u)
#define	LTDC_CDSR_HDES_B_0X0	(0x0u<<1u)
#define	LTDC_CDSR_HDES_B_0X1	(0x1u<<1u)
#define	LTDC_CDSR_VDES_B_0X0	(0x0u<<0u)
#define	LTDC_CDSR_VDES_B_0X1	(0x1u<<0u)

// L1CR Configuration

#define	LTDC_L1CR_CLUTEN		(0x1u<<4u)
#define	LTDC_L1CR_COLKEN		(0x1u<<1u)
#define	LTDC_L1CR_LEN			(0x1u<<0u)

#define	LTDC_L1CR_CLUTEN_B_0X0	(0x0u<<4u)
#define	LTDC_L1CR_CLUTEN_B_0X1	(0x1u<<4u)
#define	LTDC_L1CR_COLKEN_B_0X0	(0x0u<<1u)
#define	LTDC_L1CR_COLKEN_B_0X1	(0x1u<<1u)
#define	LTDC_L1CR_LEN_B_0X0		(0x0u<<0u)
#define	LTDC_L1CR_LEN_B_0X1		(0x1u<<0u)

// L1WHPCR Configuration

#define	LTDC_L1WHPCR_WHSPPOS	(0xFFFu<<16u)
#define	LTDC_L1WHPCR_WHSPPOS_0	(0x1u<<16u)
#define	LTDC_L1WHPCR_WHSTPOS	(0xFFFu<<0u)
#define	LTDC_L1WHPCR_WHSTPOS_0	(0x1u<<0u)

// L1WVPCR Configuration

#define	LTDC_L1WVPCR_WVSPPOS	(0x7FFu<<16u)
#define	LTDC_L1WVPCR_WVSPPOS_0	(0x1u<<16u)
#define	LTDC_L1WVPCR_WVSTPOS	(0x7FFu<<0u)
#define	LTDC_L1WVPCR_WVSTPOS_0	(0x1u<<0u)

// L1CKCR Configuration

#define	LTDC_L1CKCR_CKRED		(0xFFu<<16u)
#define	LTDC_L1CKCR_CKRED_0		(0x1u<<16u)
#define	LTDC_L1CKCR_CKGREEN		(0xFFu<<8u)
#define	LTDC_L1CKCR_CKGREEN_0	(0x1u<<8u)
#define	LTDC_L1CKCR_CKBLUE		(0xFFu<<0u)
#define	LTDC_L1CKCR_CKBLUE_0	(0x1u<<0u)

// L1PFCR Configuration

#define	LTDC_L1PFCR_PF			(0x7u<<0u)
#define	LTDC_L1PFCR_PF_0		(0x1u<<0u)

#define	LTDC_L1PFCR_PF_B_0X0	(0x0u<<0u)
#define	LTDC_L1PFCR_PF_B_0X1	(0x1u<<0u)
#define	LTDC_L1PFCR_PF_B_0X2	(0x2u<<0u)
#define	LTDC_L1PFCR_PF_B_0X3	(0x3u<<0u)
#define	LTDC_L1PFCR_PF_B_0X4	(0x4u<<0u)
#define	LTDC_L1PFCR_PF_B_0X5	(0x5u<<0u)
#define	LTDC_L1PFCR_PF_B_0X6	(0x6u<<0u)
#define	LTDC_L1PFCR_PF_B_0X7	(0x7u<<0u)

// L1CACR Configuration

#define	LTDC_L1CACR_CONSTA		(0xFFu<<0u)
#define	LTDC_L1CACR_CONSTA_0	(0x1u<<0u)

// L1DCCR Configuration

#define	LTDC_L1DCCR_DCALPHA		(0xFFu<<24u)
#define	LTDC_L1DCCR_DCALPHA_0	(0x1u<<24u)
#define	LTDC_L1DCCR_DCRED		(0xFFu<<16u)
#define	LTDC_L1DCCR_DCRED_0		(0x1u<<16u)
#define	LTDC_L1DCCR_DCGREEN		(0xFFu<<8u)
#define	LTDC_L1DCCR_DCGREEN_0	(0x1u<<8u)
#define	LTDC_L1DCCR_DCBLUE		(0xFFu<<0u)
#define	LTDC_L1DCCR_DCBLUE_0	(0x1u<<0u)

// L1BFCR Configuration

#define	LTDC_L1BFCR_BF1			(0x7u<<8u)
#define	LTDC_L1BFCR_BF1_0		(0x1u<<8u)
#define	LTDC_L1BFCR_BF2			(0x7u<<0u)
#define	LTDC_L1BFCR_BF2_0		(0x1u<<0u)

#define	LTDC_L1BFCR_BF1_B_0X4	(0x4u<<8u)
#define	LTDC_L1BFCR_BF1_B_0X6	(0x6u<<8u)
#define	LTDC_L1BFCR_BF2_B_0X5	(0x5u<<0u)
#define	LTDC_L1BFCR_BF2_B_0X7	(0x7u<<0u)

// L1CFBAR Configuration

#define	LTDC_L1CFBAR_CFBADD		(0xFFFFFFFFu<<0u)
#define	LTDC_L1CFBAR_CFBADD_0	(0x1u<<0u)

// L1CFBLR Configuration

#define	LTDC_L1CFBLR_CFBP		(0x1FFFu<<16u)
#define	LTDC_L1CFBLR_CFBP_0		(0x1u<<16u)
#define	LTDC_L1CFBLR_CFBLL		(0x1FFFu<<0u)
#define	LTDC_L1CFBLR_CFBLL_0	(0x1u<<0u)

// L1CFBLNR Configuration

#define	LTDC_L1CFBLNR_CFBLNBR	(0x7FFu<<0u)
#define	LTDC_L1CFBLNR_CFBLNBR_0	(0x1u<<0u)

// L1CLUTWR Configuration

#define	LTDC_L1CLUTWR_CLUTADD	(0xFFu<<24u)
#define	LTDC_L1CLUTWR_CLUTADD_0	(0x1u<<24u)
#define	LTDC_L1CLUTWR_RED		(0xFFu<<16u)
#define	LTDC_L1CLUTWR_RED_0		(0x1u<<16u)
#define	LTDC_L1CLUTWR_GREEN		(0xFFu<<8u)
#define	LTDC_L1CLUTWR_GREEN_0	(0x1u<<8u)
#define	LTDC_L1CLUTWR_BLUE		(0xFFu<<0u)
#define	LTDC_L1CLUTWR_BLUE_0	(0x1u<<0u)

// L2CR Configuration

#define	LTDC_L2CR_CLUTEN		(0x1u<<4u)
#define	LTDC_L2CR_COLKEN		(0x1u<<1u)
#define	LTDC_L2CR_LEN			(0x1u<<0u)

#define	LTDC_L2CR_CLUTEN_B_0X0	(0x0u<<4u)
#define	LTDC_L2CR_CLUTEN_B_0X1	(0x1u<<4u)
#define	LTDC_L2CR_COLKEN_B_0X0	(0x0u<<1u)
#define	LTDC_L2CR_COLKEN_B_0X1	(0x1u<<1u)
#define	LTDC_L2CR_LEN_B_0X0		(0x0u<<0u)
#define	LTDC_L2CR_LEN_B_0X1		(0x1u<<0u)

// L2WHPCR Configuration

#define	LTDC_L2WHPCR_WHSPPOS	(0xFFFu<<16u)
#define	LTDC_L2WHPCR_WHSPPOS_0	(0x1u<<16u)
#define	LTDC_L2WHPCR_WHSTPOS	(0xFFFu<<0u)
#define	LTDC_L2WHPCR_WHSTPOS_0	(0x1u<<0u)

// L2WVPCR Configuration

#define	LTDC_L2WVPCR_WVSPPOS	(0x7FFu<<16u)
#define	LTDC_L2WVPCR_WVSPPOS_0	(0x1u<<16u)
#define	LTDC_L2WVPCR_WVSTPOS	(0x7FFu<<0u)
#define	LTDC_L2WVPCR_WVSTPOS_0	(0x1u<<0u)

// L2CKCR Configuration

#define	LTDC_L2CKCR_CKRED		(0xFFu<<16u)
#define	LTDC_L2CKCR_CKRED_0		(0x1u<<16u)
#define	LTDC_L2CKCR_CKGREEN		(0xFFu<<8u)
#define	LTDC_L2CKCR_CKGREEN_0	(0x1u<<8u)
#define	LTDC_L2CKCR_CKBLUE		(0xFFu<<0u)
#define	LTDC_L2CKCR_CKBLUE_0	(0x1u<<0u)

// L2PFCR Configuration

#define	LTDC_L2PFCR_PF			(0x7u<<0u)
#define	LTDC_L2PFCR_PF_0		(0x1u<<0u)

#define	LTDC_L2PFCR_PF_B_0X0	(0x0u<<0u)
#define	LTDC_L2PFCR_PF_B_0X1	(0x1u<<0u)
#define	LTDC_L2PFCR_PF_B_0X2	(0x2u<<0u)
#define	LTDC_L2PFCR_PF_B_0X3	(0x3u<<0u)
#define	LTDC_L2PFCR_PF_B_0X4	(0x4u<<0u)
#define	LTDC_L2PFCR_PF_B_0X5	(0x5u<<0u)
#define	LTDC_L2PFCR_PF_B_0X6	(0x6u<<0u)
#define	LTDC_L2PFCR_PF_B_0X7	(0x7u<<0u)

// L2CACR Configuration

#define	LTDC_L2CACR_CONSTA		(0xFFu<<0u)
#define	LTDC_L2CACR_CONSTA_0	(0x1u<<0u)

// L2DCCR Configuration

#define	LTDC_L2DCCR_DCALPHA		(0xFFu<<24u)
#define	LTDC_L2DCCR_DCALPHA_0	(0x1u<<24u)
#define	LTDC_L2DCCR_DCRED		(0xFFu<<16u)
#define	LTDC_L2DCCR_DCRED_0		(0x1u<<16u)
#define	LTDC_L2DCCR_DCGREEN		(0xFFu<<8u)
#define	LTDC_L2DCCR_DCGREEN_0	(0x1u<<8u)
#define	LTDC_L2DCCR_DCBLUE		(0xFFu<<0u)
#define	LTDC_L2DCCR_DCBLUE_0	(0x1u<<0u)

// L2BFCR Configuration

#define	LTDC_L2BFCR_BF1			(0x7u<<8u)
#define	LTDC_L2BFCR_BF1_0		(0x1u<<8u)
#define	LTDC_L2BFCR_BF2			(0x7u<<0u)
#define	LTDC_L2BFCR_BF2_0		(0x1u<<0u)

#define	LTDC_L2BFCR_BF1_B_0X4	(0x4u<<8u)
#define	LTDC_L2BFCR_BF1_B_0X6	(0x6u<<8u)
#define	LTDC_L2BFCR_BF2_B_0X5	(0x5u<<0u)
#define	LTDC_L2BFCR_BF2_B_0X7	(0x7u<<0u)

// L2CFBAR Configuration

#define	LTDC_L2CFBAR_CFBADD		(0xFFFFFFFFu<<0u)
#define	LTDC_L2CFBAR_CFBADD_0	(0x1u<<0u)

// L2CFBLR Configuration

#define	LTDC_L2CFBLR_CFBP		(0x1FFFu<<16u)
#define	LTDC_L2CFBLR_CFBP_0		(0x1u<<16u)
#define	LTDC_L2CFBLR_CFBLL		(0x1FFFu<<0u)
#define	LTDC_L2CFBLR_CFBLL_0	(0x1u<<0u)

// L2CFBLNR Configuration

#define	LTDC_L2CFBLNR_CFBLNBR	(0x7FFu<<0u)
#define	LTDC_L2CFBLNR_CFBLNBR_0	(0x1u<<0u)

// L2CLUTWR Configuration

#define	LTDC_L2CLUTWR_CLUTADD	(0xFFu<<24u)
#define	LTDC_L2CLUTWR_CLUTADD_0	(0x1u<<24u)
#define	LTDC_L2CLUTWR_RED		(0xFFu<<16u)
#define	LTDC_L2CLUTWR_RED_0		(0x1u<<16u)
#define	LTDC_L2CLUTWR_GREEN		(0xFFu<<8u)
#define	LTDC_L2CLUTWR_GREEN_0	(0x1u<<8u)
#define	LTDC_L2CLUTWR_BLUE		(0xFFu<<0u)
#define	LTDC_L2CLUTWR_BLUE_0	(0x1u<<0u)
