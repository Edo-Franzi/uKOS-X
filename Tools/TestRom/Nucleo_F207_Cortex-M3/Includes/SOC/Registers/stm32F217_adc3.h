/*
; stm32F217_adc3.
; ===============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32F217_adc3 equates.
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

// ADC3 address definitions
// ------------------------

typedef struct {
	volatile	uint32_t	SR;
	volatile	uint32_t	CR1;
	volatile	uint32_t	CR2;
	volatile	uint32_t	SMPR1;
	volatile	uint32_t	SMPR2;
	volatile	uint32_t	JOFR1;
	volatile	uint32_t	JOFR2;
	volatile	uint32_t	JOFR3;
	volatile	uint32_t	JOFR4;
	volatile	uint32_t	HTR;
	volatile	uint32_t	LTR;
	volatile	uint32_t	SQR1;
	volatile	uint32_t	SQR2;
	volatile	uint32_t	SQR3;
	volatile	uint32_t	JSQR;
	volatile	uint32_t	JDR1;
	volatile	uint32_t	JDR2;
	volatile	uint32_t	JDR3;
	volatile	uint32_t	JDR4;
	volatile	uint32_t	DR;
} ADC3_TypeDef;

#if	(defined(__cplusplus))
#define	ADC3	reinterpret_cast<ADC3_TypeDef *>(0x40012200u)

#else
#define	ADC3	((ADC3_TypeDef *)0x40012200u)
#endif

// SR Configuration

#define	ADC3_SR_AWD				(0x1u<<0u)
#define	ADC3_SR_EOC				(0x1u<<1u)
#define	ADC3_SR_JEOC			(0x1u<<2u)
#define	ADC3_SR_JSTRT			(0x1u<<3u)
#define	ADC3_SR_STRT			(0x1u<<4u)
#define	ADC3_SR_OVR				(0x1u<<5u)

// CR1 Configuration

#define	ADC3_CR1_AWDCH			(0x1Fu<<0u)
#define	ADC3_CR1_AWDCH_0		(0x1u<<0u)
#define	ADC3_CR1_EOCIE			(0x1u<<5u)
#define	ADC3_CR1_AWDIE			(0x1u<<6u)
#define	ADC3_CR1_JEOCIE			(0x1u<<7u)
#define	ADC3_CR1_SCAN			(0x1u<<8u)
#define	ADC3_CR1_AWDSGL			(0x1u<<9u)
#define	ADC3_CR1_JAUTO			(0x1u<<10u)
#define	ADC3_CR1_DISCEN			(0x1u<<11u)
#define	ADC3_CR1_JDISCEN		(0x1u<<12u)
#define	ADC3_CR1_DISCNUM		(0x7u<<13u)
#define	ADC3_CR1_DISCNUM_0		(0x1u<<13u)
#define	ADC3_CR1_JAWDEN			(0x1u<<22u)
#define	ADC3_CR1_AWDEN			(0x1u<<23u)
#define	ADC3_CR1_RES			(0x3u<<24u)
#define	ADC3_CR1_RES_0			(0x1u<<24u)
#define	ADC3_CR1_OVRIE			(0x1u<<26u)

// CR2 Configuration

#define	ADC3_CR2_ADON			(0x1u<<0u)
#define	ADC3_CR2_CONT			(0x1u<<1u)
#define	ADC3_CR2_DMA			(0x1u<<8u)
#define	ADC3_CR2_DDS			(0x1u<<9u)
#define	ADC3_CR2_EOCS			(0x1u<<10u)
#define	ADC3_CR2_ALIGN			(0x1u<<11u)
#define	ADC3_CR2_JEXTSEL		(0xFu<<16u)
#define	ADC3_CR2_JEXTSEL_0		(0x1u<<16u)
#define	ADC3_CR2_JEXTEN			(0x3u<<20u)
#define	ADC3_CR2_JEXTEN_0		(0x1u<<20u)
#define	ADC3_CR2_JSWSTART		(0x1u<<22u)
#define	ADC3_CR2_EXTSEL			(0xFu<<24u)
#define	ADC3_CR2_EXTSEL_0		(0x1u<<24u)
#define	ADC3_CR2_EXTEN			(0x3u<<28u)
#define	ADC3_CR2_EXTEN_0		(0x1u<<28u)
#define	ADC3_CR2_SWSTART		(0x1u<<30u)

// SMPR1 Configuration

#define	ADC3_SMPR1_SMP18		(0x7u<<24u)
#define	ADC3_SMPR1_SMP18_0		(0x1u<<24u)
#define	ADC3_SMPR1_SMP17		(0x7u<<21u)
#define	ADC3_SMPR1_SMP17_0		(0x1u<<21u)
#define	ADC3_SMPR1_SMP16		(0x7u<<18u)
#define	ADC3_SMPR1_SMP16_0		(0x1u<<18u)
#define	ADC3_SMPR1_SMP15		(0x7u<<15u)
#define	ADC3_SMPR1_SMP15_0		(0x1u<<15u)
#define	ADC3_SMPR1_SMP14		(0x7u<<12u)
#define	ADC3_SMPR1_SMP14_0		(0x1u<<12u)
#define	ADC3_SMPR1_SMP13		(0x7u<<9u)
#define	ADC3_SMPR1_SMP13_0		(0x1u<<9u)
#define	ADC3_SMPR1_SMP12		(0x7u<<6u)
#define	ADC3_SMPR1_SMP12_0		(0x1u<<6u)
#define	ADC3_SMPR1_SMP11		(0x7u<<3u)
#define	ADC3_SMPR1_SMP11_0		(0x1u<<3u)
#define	ADC3_SMPR1_SMP10		(0x7u<<0u)
#define	ADC3_SMPR1_SMP10_0		(0x1u<<0u)

// SMPR2 Configuration

#define	ADC3_SMPR2_SMP9			(0x7u<<27u)
#define	ADC3_SMPR2_SMP9_0		(0x1u<<27u)
#define	ADC3_SMPR2_SMP8			(0x7u<<24u)
#define	ADC3_SMPR2_SMP8_0		(0x1u<<24u)
#define	ADC3_SMPR2_SMP7			(0x7u<<21u)
#define	ADC3_SMPR2_SMP7_0		(0x1u<<21u)
#define	ADC3_SMPR2_SMP6			(0x7u<<18u)
#define	ADC3_SMPR2_SMP6_0		(0x1u<<18u)
#define	ADC3_SMPR2_SMP5			(0x7u<<15u)
#define	ADC3_SMPR2_SMP5_0		(0x1u<<15u)
#define	ADC3_SMPR2_SMP4			(0x7u<<12u)
#define	ADC3_SMPR2_SMP4_0		(0x1u<<12u)
#define	ADC3_SMPR2_SMP3			(0x7u<<9u)
#define	ADC3_SMPR2_SMP3_0		(0x1u<<9u)
#define	ADC3_SMPR2_SMP2			(0x7u<<6u)
#define	ADC3_SMPR2_SMP2_0		(0x1u<<6u)
#define	ADC3_SMPR2_SMP1			(0x7u<<3u)
#define	ADC3_SMPR2_SMP1_0		(0x1u<<3u)
#define	ADC3_SMPR2_SMP0			(0x7u<<0u)
#define	ADC3_SMPR2_SMP0_0		(0x1u<<0u)

// JOFR1 Configuration

#define	ADC3_JOFR1_JOFFSET1		(0xFFFu<<0u)
#define	ADC3_JOFR1_JOFFSET1_0	(0x1u<<0u)

// JOFR2 Configuration

#define	ADC3_JOFR2_JOFFSET2		(0xFFFu<<0u)
#define	ADC3_JOFR2_JOFFSET2_0	(0x1u<<0u)

// JOFR3 Configuration

#define	ADC3_JOFR3_JOFFSET3		(0xFFFu<<0u)
#define	ADC3_JOFR3_JOFFSET3_0	(0x1u<<0u)

// JOFR4 Configuration

#define	ADC3_JOFR4_JOFFSET4		(0xFFFu<<0u)
#define	ADC3_JOFR4_JOFFSET4_0	(0x1u<<0u)

// HTR Configuration

#define	ADC3_HTR_HT				(0xFFFu<<0u)
#define	ADC3_HTR_HT_0			(0x1u<<0u)

// LTR Configuration

#define	ADC3_LTR_LT				(0xFFFu<<0u)
#define	ADC3_LTR_LT_0			(0x1u<<0u)

// SQR1 Configuration

#define	ADC3_SQR1_SQ13			(0x1Fu<<0u)
#define	ADC3_SQR1_SQ13_0		(0x1u<<0u)
#define	ADC3_SQR1_SQ14			(0x1Fu<<5u)
#define	ADC3_SQR1_SQ14_0		(0x1u<<5u)
#define	ADC3_SQR1_SQ15			(0x1Fu<<10u)
#define	ADC3_SQR1_SQ15_0		(0x1u<<10u)
#define	ADC3_SQR1_SQ16			(0x1Fu<<15u)
#define	ADC3_SQR1_SQ16_0		(0x1u<<15u)
#define	ADC3_SQR1_L				(0xFu<<20u)
#define	ADC3_SQR1_L_0			(0x1u<<20u)

// SQR2 Configuration

#define	ADC3_SQR2_SQ7			(0x1Fu<<0u)
#define	ADC3_SQR2_SQ7_0			(0x1u<<0u)
#define	ADC3_SQR2_SQ8			(0x1Fu<<5u)
#define	ADC3_SQR2_SQ8_0			(0x1u<<5u)
#define	ADC3_SQR2_SQ9			(0x1Fu<<10u)
#define	ADC3_SQR2_SQ9_0			(0x1u<<10u)
#define	ADC3_SQR2_SQ10			(0x1Fu<<15u)
#define	ADC3_SQR2_SQ10_0		(0x1u<<15u)
#define	ADC3_SQR2_SQ11			(0x1Fu<<20u)
#define	ADC3_SQR2_SQ11_0		(0x1u<<20u)
#define	ADC3_SQR2_SQ12			(0x1Fu<<25u)
#define	ADC3_SQR2_SQ12_0		(0x1u<<25u)

// SQR3 Configuration

#define	ADC3_SQR3_SQ1			(0x1Fu<<0u)
#define	ADC3_SQR3_SQ1_0			(0x1u<<0u)
#define	ADC3_SQR3_SQ2			(0x1Fu<<5u)
#define	ADC3_SQR3_SQ2_0			(0x1u<<5u)
#define	ADC3_SQR3_SQ3			(0x1Fu<<10u)
#define	ADC3_SQR3_SQ3_0			(0x1u<<10u)
#define	ADC3_SQR3_SQ4			(0x1Fu<<15u)
#define	ADC3_SQR3_SQ4_0			(0x1u<<15u)
#define	ADC3_SQR3_SQ5			(0x1Fu<<20u)
#define	ADC3_SQR3_SQ5_0			(0x1u<<20u)
#define	ADC3_SQR3_SQ6			(0x1Fu<<25u)
#define	ADC3_SQR3_SQ6_0			(0x1u<<25u)

// JSQR Configuration

#define	ADC3_JSQR_JSQ1			(0x1Fu<<0u)
#define	ADC3_JSQR_JSQ1_0		(0x1u<<0u)
#define	ADC3_JSQR_JSQ2			(0x1Fu<<5u)
#define	ADC3_JSQR_JSQ2_0		(0x1u<<5u)
#define	ADC3_JSQR_JSQ3			(0x1Fu<<10u)
#define	ADC3_JSQR_JSQ3_0		(0x1u<<10u)
#define	ADC3_JSQR_JSQ4			(0x1Fu<<15u)
#define	ADC3_JSQR_JSQ4_0		(0x1u<<15u)
#define	ADC3_JSQR_JL			(0x3u<<20u)
#define	ADC3_JSQR_JL_0			(0x1u<<20u)

// JDR1 Configuration

#define	ADC3_JDR1_JDATA			(0xFFFFu<<0u)
#define	ADC3_JDR1_JDATA_0		(0x1u<<0u)

// JDR2 Configuration

#define	ADC3_JDR2_JDATA			(0xFFFFu<<0u)
#define	ADC3_JDR2_JDATA_0		(0x1u<<0u)

// JDR3 Configuration

#define	ADC3_JDR3_JDATA			(0xFFFFu<<0u)
#define	ADC3_JDR3_JDATA_0		(0x1u<<0u)

// JDR4 Configuration

#define	ADC3_JDR4_JDATA			(0xFFFFu<<0u)
#define	ADC3_JDR4_JDATA_0		(0x1u<<0u)

// DR Configuration

#define	ADC3_DR_DATA			(0xFFFFu<<0u)
#define	ADC3_DR_DATA_0			(0x1u<<0u)
