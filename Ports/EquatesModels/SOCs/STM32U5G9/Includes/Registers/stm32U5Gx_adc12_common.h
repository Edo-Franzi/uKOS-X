/*
; stm32U5Gx_adc12_common.
; =======================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_adc12_common equates.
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

// ADC12_COMMON address definitions
// --------------------------------

typedef struct {
	volatile	uint32_t	ADC12_CSR;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	ADC12_CCR;
	volatile	uint32_t	ADC12_CDR;
	volatile	uint32_t	ADC12_CDR2;
} ADC12_COMMON_TypeDef;

#if	(defined(__cplusplus))
#define	ADC12_COMMON_NS	reinterpret_cast<ADC12_COMMON_TypeDef *>(0x42028300u)
#define	ADC12_COMMON_S	reinterpret_cast<ADC12_COMMON_TypeDef *>(0x52028300u)

#else
#define	ADC12_COMMON_NS	((ADC12_COMMON_TypeDef *)0x42028300u)
#define	ADC12_COMMON_S	((ADC12_COMMON_TypeDef *)0x52028300u)
#endif

// ADC12_CSR Configuration

#define	ADC12_COMMON_ADC12_CSR_LDORDY_SLV		(0x1u<<28u)
#define	ADC12_COMMON_ADC12_CSR_AWD3_SLV			(0x1u<<25u)
#define	ADC12_COMMON_ADC12_CSR_AWD2_SLV			(0x1u<<24u)
#define	ADC12_COMMON_ADC12_CSR_AWD1_SLV			(0x1u<<23u)
#define	ADC12_COMMON_ADC12_CSR_JEOS_SLV			(0x1u<<22u)
#define	ADC12_COMMON_ADC12_CSR_JEOC_SLV			(0x1u<<21u)
#define	ADC12_COMMON_ADC12_CSR_OVR_SLV			(0x1u<<20u)
#define	ADC12_COMMON_ADC12_CSR_EOS_SLV			(0x1u<<19u)
#define	ADC12_COMMON_ADC12_CSR_EOC_SLV			(0x1u<<18u)
#define	ADC12_COMMON_ADC12_CSR_EOSMP_SLV		(0x1u<<17u)
#define	ADC12_COMMON_ADC12_CSR_ADRDY_SLV		(0x1u<<16u)
#define	ADC12_COMMON_ADC12_CSR_LDORDY_MST		(0x1u<<12u)
#define	ADC12_COMMON_ADC12_CSR_AWD3_MST			(0x1u<<9u)
#define	ADC12_COMMON_ADC12_CSR_AWD2_MST			(0x1u<<8u)
#define	ADC12_COMMON_ADC12_CSR_AWD1_MST			(0x1u<<7u)
#define	ADC12_COMMON_ADC12_CSR_JEOS_MST			(0x1u<<6u)
#define	ADC12_COMMON_ADC12_CSR_JEOC_MST			(0x1u<<5u)
#define	ADC12_COMMON_ADC12_CSR_OVR_MST			(0x1u<<4u)
#define	ADC12_COMMON_ADC12_CSR_EOS_MST			(0x1u<<3u)
#define	ADC12_COMMON_ADC12_CSR_EOC_MST			(0x1u<<2u)
#define	ADC12_COMMON_ADC12_CSR_EOSMP_MST		(0x1u<<1u)
#define	ADC12_COMMON_ADC12_CSR_ADRDY_MST		(0x1u<<0u)

// ADC12_CCR Configuration

#define	ADC12_COMMON_ADC12_CCR_VBATEN			(0x1u<<24u)
#define	ADC12_COMMON_ADC12_CCR_VSENSESEL		(0x1u<<23u)
#define	ADC12_COMMON_ADC12_CCR_VREFEN			(0x1u<<22u)
#define	ADC12_COMMON_ADC12_CCR_PRESC			(0xFu<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_0			(0x1u<<18u)
#define	ADC12_COMMON_ADC12_CCR_DAMDF			(0x3u<<14u)
#define	ADC12_COMMON_ADC12_CCR_DAMDF_0			(0x1u<<14u)
#define	ADC12_COMMON_ADC12_CCR_DELAY			(0xFu<<8u)
#define	ADC12_COMMON_ADC12_CCR_DELAY_0			(0x1u<<8u)
#define	ADC12_COMMON_ADC12_CCR_DUAL				(0x1Fu<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_0			(0x1u<<0u)

#define	ADC12_COMMON_ADC12_CCR_VBATEN_B_0X0		(0x0u<<24u)
#define	ADC12_COMMON_ADC12_CCR_VBATEN_B_0X1		(0x1u<<24u)
#define	ADC12_COMMON_ADC12_CCR_VSENSESEL_B_0X0	(0x0u<<23u)
#define	ADC12_COMMON_ADC12_CCR_VSENSESEL_B_0X1	(0x1u<<23u)
#define	ADC12_COMMON_ADC12_CCR_VREFEN_B_0X0		(0x0u<<22u)
#define	ADC12_COMMON_ADC12_CCR_VREFEN_B_0X1		(0x1u<<22u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X0		(0x0u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X1		(0x1u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X2		(0x2u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X3		(0x3u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X4		(0x4u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X5		(0x5u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X6		(0x6u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X7		(0x7u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X8		(0x8u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0X9		(0x9u<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0XA		(0xAu<<18u)
#define	ADC12_COMMON_ADC12_CCR_PRESC_B_0XB		(0xBu<<18u)
#define	ADC12_COMMON_ADC12_CCR_DAMDF_B_0X0		(0x0u<<14u)
#define	ADC12_COMMON_ADC12_CCR_DAMDF_B_0X2		(0x2u<<14u)
#define	ADC12_COMMON_ADC12_CCR_DAMDF_B_0X3		(0x3u<<14u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X0		(0x0u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X1		(0x1u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X2		(0x2u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X3		(0x3u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X5		(0x5u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X6		(0x6u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X7		(0x7u<<0u)
#define	ADC12_COMMON_ADC12_CCR_DUAL_B_0X9		(0x9u<<0u)

// ADC12_CDR Configuration

#define	ADC12_COMMON_ADC12_CDR_RDATA_SLV		(0xFFFFu<<16u)
#define	ADC12_COMMON_ADC12_CDR_RDATA_SLV_0		(0x1u<<16u)
#define	ADC12_COMMON_ADC12_CDR_RDATA_MST		(0xFFFFu<<0u)
#define	ADC12_COMMON_ADC12_CDR_RDATA_MST_0		(0x1u<<0u)

// ADC12_CDR2 Configuration

#define	ADC12_COMMON_ADC12_CDR2_RDATA_ALT		(0xFFFFFFFFu<<0u)
#define	ADC12_COMMON_ADC12_CDR2_RDATA_ALT_0		(0x1u<<0u)
