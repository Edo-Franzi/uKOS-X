/*
; stm32F217_usart1.
; =================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32F217_usart1 equates.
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

// USART1 address definitions
// --------------------------

typedef struct {
	volatile	uint32_t	SR;
	volatile	uint32_t	DR;
	volatile	uint32_t	BRR;
	volatile	uint32_t	CR1;
	volatile	uint32_t	CR2;
	volatile	uint32_t	CR3;
	volatile	uint32_t	GTPR;
} USART1_TypeDef;

#if	(defined(__cplusplus))
#define	USART1	reinterpret_cast<USART1_TypeDef *>(0x40011000u)

#else
#define	USART1	((USART1_TypeDef *)0x40011000u)
#endif

// SR Configuration

#define	USART1_SR_PE				(0x1u<<0u)
#define	USART1_SR_FE				(0x1u<<1u)
#define	USART1_SR_NF				(0x1u<<2u)
#define	USART1_SR_ORE				(0x1u<<3u)
#define	USART1_SR_IDLE				(0x1u<<4u)
#define	USART1_SR_RXNE				(0x1u<<5u)
#define	USART1_SR_TC				(0x1u<<6u)
#define	USART1_SR_TXE				(0x1u<<7u)
#define	USART1_SR_LBD				(0x1u<<8u)
#define	USART1_SR_CTS				(0x1u<<9u)

// DR Configuration

#define	USART1_DR_DR				(0x1FFu<<0u)
#define	USART1_DR_DR_0				(0x1u<<0u)

// BRR Configuration

#define	USART1_BRR_DIV_FRACTION		(0xFu<<0u)
#define	USART1_BRR_DIV_FRACTION_0	(0x1u<<0u)
#define	USART1_BRR_DIV_MANTISSA		(0xFFFu<<4u)
#define	USART1_BRR_DIV_MANTISSA_0	(0x1u<<4u)

// CR1 Configuration

#define	USART1_CR1_SBK				(0x1u<<0u)
#define	USART1_CR1_RWU				(0x1u<<1u)
#define	USART1_CR1_RE				(0x1u<<2u)
#define	USART1_CR1_TE				(0x1u<<3u)
#define	USART1_CR1_IDLEIE			(0x1u<<4u)
#define	USART1_CR1_RXNEIE			(0x1u<<5u)
#define	USART1_CR1_TCIE				(0x1u<<6u)
#define	USART1_CR1_TXEIE			(0x1u<<7u)
#define	USART1_CR1_PEIE				(0x1u<<8u)
#define	USART1_CR1_PS				(0x1u<<9u)
#define	USART1_CR1_PCE				(0x1u<<10u)
#define	USART1_CR1_WAKE				(0x1u<<11u)
#define	USART1_CR1_M				(0x1u<<12u)
#define	USART1_CR1_UE				(0x1u<<13u)
#define	USART1_CR1_OVER8			(0x1u<<15u)

// CR2 Configuration

#define	USART1_CR2_ADD				(0xFu<<0u)
#define	USART1_CR2_ADD_0			(0x1u<<0u)
#define	USART1_CR2_LBDL				(0x1u<<5u)
#define	USART1_CR2_LBDIE			(0x1u<<6u)
#define	USART1_CR2_LBCL				(0x1u<<8u)
#define	USART1_CR2_CPHA				(0x1u<<9u)
#define	USART1_CR2_CPOL				(0x1u<<10u)
#define	USART1_CR2_CLKEN			(0x1u<<11u)
#define	USART1_CR2_STOP				(0x3u<<12u)
#define	USART1_CR2_STOP_0			(0x1u<<12u)
#define	USART1_CR2_LINEN			(0x1u<<14u)

// CR3 Configuration

#define	USART1_CR3_EIE				(0x1u<<0u)
#define	USART1_CR3_IREN				(0x1u<<1u)
#define	USART1_CR3_IRLP				(0x1u<<2u)
#define	USART1_CR3_HDSEL			(0x1u<<3u)
#define	USART1_CR3_NACK				(0x1u<<4u)
#define	USART1_CR3_SCEN				(0x1u<<5u)
#define	USART1_CR3_DMAR				(0x1u<<6u)
#define	USART1_CR3_DMAT				(0x1u<<7u)
#define	USART1_CR3_RTSE				(0x1u<<8u)
#define	USART1_CR3_CTSE				(0x1u<<9u)
#define	USART1_CR3_CTSIE			(0x1u<<10u)
#define	USART1_CR3_ONEBIT			(0x1u<<11u)

// GTPR Configuration

#define	USART1_GTPR_PSC				(0xFFu<<0u)
#define	USART1_GTPR_PSC_0			(0x1u<<0u)
#define	USART1_GTPR_GT				(0xFFu<<8u)
#define	USART1_GTPR_GT_0			(0x1u<<8u)
