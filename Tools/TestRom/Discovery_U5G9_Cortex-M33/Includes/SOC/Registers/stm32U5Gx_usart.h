/*
; stm32U5Gx_usart.
; ================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_usart equates.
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

// USART address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	CR1;
	volatile	uint32_t	CR2;
	volatile	uint32_t	CR3;
	volatile	uint32_t	BRR;
	volatile	uint32_t	GTPR;
	volatile	uint32_t	RTOR;
	volatile	uint32_t	RQR;
	volatile	uint32_t	ISR;
	volatile	uint32_t	ICR;
	volatile	uint32_t	RDR;
	volatile	uint32_t	TDR;
	volatile	uint32_t	PRESC;
	volatile	uint32_t	AUTOCR;
} USART_TypeDef;

#if	(defined(__cplusplus))
#define	USART1_NS	reinterpret_cast<USART_TypeDef *>(0x40013800u)
#define	USART1_S	reinterpret_cast<USART_TypeDef *>(0x50013800u)
#define	USART2_NS	reinterpret_cast<USART_TypeDef *>(0x40004400u)
#define	USART2_S	reinterpret_cast<USART_TypeDef *>(0x50004400u)
#define	USART3_NS	reinterpret_cast<USART_TypeDef *>(0x40004800u)
#define	USART3_S	reinterpret_cast<USART_TypeDef *>(0x50004800u)
#define	UART4_NS	reinterpret_cast<USART_TypeDef *>(0x40004C00u)
#define	UART4_S		reinterpret_cast<USART_TypeDef *>(0x50004C00u)
#define	UART5_NS	reinterpret_cast<USART_TypeDef *>(0x40005000u)
#define	UART5_S		reinterpret_cast<USART_TypeDef *>(0x50005000u)
#define	USART6_NS	reinterpret_cast<USART_TypeDef *>(0x40006400u)
#define	USART6_S	reinterpret_cast<USART_TypeDef *>(0x50006400u)

#else
#define	USART1_NS	((USART_TypeDef *)0x40013800u)
#define	USART1_S	((USART_TypeDef *)0x50013800u)
#define	USART2_NS	((USART_TypeDef *)0x40004400u)
#define	USART2_S	((USART_TypeDef *)0x50004400u)
#define	USART3_NS	((USART_TypeDef *)0x40004800u)
#define	USART3_S	((USART_TypeDef *)0x50004800u)
#define	UART4_NS	((USART_TypeDef *)0x40004C00u)
#define	UART4_S		((USART_TypeDef *)0x50004C00u)
#define	UART5_NS	((USART_TypeDef *)0x40005000u)
#define	UART5_S		((USART_TypeDef *)0x50005000u)
#define	USART6_NS	((USART_TypeDef *)0x40006400u)
#define	USART6_S	((USART_TypeDef *)0x50006400u)
#endif

// CR1 Configuration

#define	USART_CR1_RXFFIE		(0x1u<<31u)
#define	USART_CR1_TXFEIE		(0x1u<<30u)
#define	USART_CR1_FIFOEN		(0x1u<<29u)
#define	USART_CR1_UE			(0x1u<<0u)
#define	USART_CR1_UESM			(0x1u<<1u)
#define	USART_CR1_RE			(0x1u<<2u)
#define	USART_CR1_TE			(0x1u<<3u)
#define	USART_CR1_IDLEIE		(0x1u<<4u)
#define	USART_CR1_RXFNEIE		(0x1u<<5u)
#define	USART_CR1_TCIE			(0x1u<<6u)
#define	USART_CR1_TXFNFIE		(0x1u<<7u)
#define	USART_CR1_PEIE			(0x1u<<8u)
#define	USART_CR1_PS			(0x1u<<9u)
#define	USART_CR1_PCE			(0x1u<<10u)
#define	USART_CR1_WAKE			(0x1u<<11u)
#define	USART_CR1_M0			(0x1u<<12u)
#define	USART_CR1_MME			(0x1u<<13u)
#define	USART_CR1_CMIE			(0x1u<<14u)
#define	USART_CR1_OVER8			(0x1u<<15u)
#define	USART_CR1_DEDT			(0x1Fu<<16u)
#define	USART_CR1_DEDT_0		(0x1u<<16u)
#define	USART_CR1_DEAT			(0x1Fu<<21u)
#define	USART_CR1_DEAT_0		(0x1u<<21u)
#define	USART_CR1_RTOIE			(0x1u<<26u)
#define	USART_CR1_EOBIE			(0x1u<<27u)
#define	USART_CR1_M1			(0x1u<<28u)

// CR2 Configuration

#define	USART_CR2_DIS_NSS		(0x1u<<3u)
#define	USART_CR2_SLVEN			(0x1u<<0u)
#define	USART_CR2_ADDM7			(0x1u<<4u)
#define	USART_CR2_LBDL			(0x1u<<5u)
#define	USART_CR2_LBDIE			(0x1u<<6u)
#define	USART_CR2_LBCL			(0x1u<<8u)
#define	USART_CR2_CPHA			(0x1u<<9u)
#define	USART_CR2_CPOL			(0x1u<<10u)
#define	USART_CR2_CLKEN			(0x1u<<11u)
#define	USART_CR2_STOP			(0x3u<<12u)
#define	USART_CR2_STOP_0		(0x1u<<12u)
#define	USART_CR2_LINEN			(0x1u<<14u)
#define	USART_CR2_SWAP			(0x1u<<15u)
#define	USART_CR2_RXINV			(0x1u<<16u)
#define	USART_CR2_TXINV			(0x1u<<17u)
#define	USART_CR2_DATAINV		(0x1u<<18u)
#define	USART_CR2_MSBFIRST		(0x1u<<19u)
#define	USART_CR2_ABREN			(0x1u<<20u)
#define	USART_CR2_ABRMOD		(0x3u<<21u)
#define	USART_CR2_ABRMOD_0		(0x1u<<21u)
#define	USART_CR2_RTOEN			(0x1u<<23u)
#define	USART_CR2_ADD			(0xFFu<<24u)
#define	USART_CR2_ADD_0			(0x1u<<24u)

// CR3 Configuration

#define	USART_CR3_TXFTCFG		(0x7u<<29u)
#define	USART_CR3_TXFTCFG_0		(0x1u<<29u)
#define	USART_CR3_RXFTIE		(0x1u<<28u)
#define	USART_CR3_RXFTCFG		(0x7u<<25u)
#define	USART_CR3_RXFTCFG_0		(0x1u<<25u)
#define	USART_CR3_TCBGTIE		(0x1u<<24u)
#define	USART_CR3_TXFTIE		(0x1u<<23u)
#define	USART_CR3_EIE			(0x1u<<0u)
#define	USART_CR3_IREN			(0x1u<<1u)
#define	USART_CR3_IRLP			(0x1u<<2u)
#define	USART_CR3_HDSEL			(0x1u<<3u)
#define	USART_CR3_NACK			(0x1u<<4u)
#define	USART_CR3_SCEN			(0x1u<<5u)
#define	USART_CR3_DMAR			(0x1u<<6u)
#define	USART_CR3_DMAT			(0x1u<<7u)
#define	USART_CR3_RTSE			(0x1u<<8u)
#define	USART_CR3_CTSE			(0x1u<<9u)
#define	USART_CR3_CTSIE			(0x1u<<10u)
#define	USART_CR3_ONEBIT		(0x1u<<11u)
#define	USART_CR3_OVRDIS		(0x1u<<12u)
#define	USART_CR3_DDRE			(0x1u<<13u)
#define	USART_CR3_DEM			(0x1u<<14u)
#define	USART_CR3_DEP			(0x1u<<15u)
#define	USART_CR3_SCARCNT		(0x7u<<17u)
#define	USART_CR3_SCARCNT_0		(0x1u<<17u)

// BRR Configuration

#define	USART_BRR_BRR			(0xFFFFu<<0u)
#define	USART_BRR_BRR_0			(0x1u<<0u)

// GTPR Configuration

#define	USART_GTPR_PSC			(0xFFu<<0u)
#define	USART_GTPR_PSC_0		(0x1u<<0u)
#define	USART_GTPR_GT			(0xFFu<<8u)
#define	USART_GTPR_GT_0			(0x1u<<8u)

// RTOR Configuration

#define	USART_RTOR_RTO			(0xFFFFFFu<<0u)
#define	USART_RTOR_RTO_0		(0x1u<<0u)
#define	USART_RTOR_BLEN			(0xFFu<<24u)
#define	USART_RTOR_BLEN_0		(0x1u<<24u)

// RQR Configuration

#define	USART_RQR_ABRRQ			(0x1u<<0u)
#define	USART_RQR_SBKRQ			(0x1u<<1u)
#define	USART_RQR_MMRQ			(0x1u<<2u)
#define	USART_RQR_RXFRQ			(0x1u<<3u)
#define	USART_RQR_TXFRQ			(0x1u<<4u)

// ISR Configuration

#define	USART_ISR_TXFT			(0x1u<<27u)
#define	USART_ISR_RXFT			(0x1u<<26u)
#define	USART_ISR_TCBGT			(0x1u<<25u)
#define	USART_ISR_RXFF			(0x1u<<24u)
#define	USART_ISR_TXFE			(0x1u<<23u)
#define	USART_ISR_PE			(0x1u<<0u)
#define	USART_ISR_FE			(0x1u<<1u)
#define	USART_ISR_NE			(0x1u<<2u)
#define	USART_ISR_ORE			(0x1u<<3u)
#define	USART_ISR_IDLE			(0x1u<<4u)
#define	USART_ISR_RXFNE			(0x1u<<5u)
#define	USART_ISR_TC			(0x1u<<6u)
#define	USART_ISR_TXFNF			(0x1u<<7u)
#define	USART_ISR_LBDF			(0x1u<<8u)
#define	USART_ISR_CTSIF			(0x1u<<9u)
#define	USART_ISR_CTS			(0x1u<<10u)
#define	USART_ISR_RTOF			(0x1u<<11u)
#define	USART_ISR_EOBF			(0x1u<<12u)
#define	USART_ISR_ABRE			(0x1u<<14u)
#define	USART_ISR_ABRF			(0x1u<<15u)
#define	USART_ISR_BUSY			(0x1u<<16u)
#define	USART_ISR_CMF			(0x1u<<17u)
#define	USART_ISR_SBKF			(0x1u<<18u)
#define	USART_ISR_RWU			(0x1u<<19u)
#define	USART_ISR_TEACK			(0x1u<<21u)
#define	USART_ISR_REACK			(0x1u<<22u)

// ICR Configuration

#define	USART_ICR_UDRCF			(0x1u<<13u)
#define	USART_ICR_TCBGTCF		(0x1u<<7u)
#define	USART_ICR_TXFECF		(0x1u<<5u)
#define	USART_ICR_PECF			(0x1u<<0u)
#define	USART_ICR_FECF			(0x1u<<1u)
#define	USART_ICR_NECF			(0x1u<<2u)
#define	USART_ICR_ORECF			(0x1u<<3u)
#define	USART_ICR_IDLECF		(0x1u<<4u)
#define	USART_ICR_TCCF			(0x1u<<6u)
#define	USART_ICR_LBDCF			(0x1u<<8u)
#define	USART_ICR_CTSCF			(0x1u<<9u)
#define	USART_ICR_RTOCF			(0x1u<<11u)
#define	USART_ICR_EOBCF			(0x1u<<12u)
#define	USART_ICR_CMCF			(0x1u<<17u)

// RDR Configuration

#define	USART_RDR_RDR			(0x1FFu<<0u)
#define	USART_RDR_RDR_0			(0x1u<<0u)

// TDR Configuration

#define	USART_TDR_TDR			(0x1FFu<<0u)
#define	USART_TDR_TDR_0			(0x1u<<0u)

// PRESC Configuration

#define	USART_PRESC_PRESCALER	(0xFu<<0u)
#define	USART_PRESC_PRESCALER_0	(0x1u<<0u)

// AUTOCR Configuration

#define	USART_AUTOCR_TDN		(0xFFFFu<<0u)
#define	USART_AUTOCR_TDN_0		(0x1u<<0u)
#define	USART_AUTOCR_TRIGPOL	(0x1u<<16u)
#define	USART_AUTOCR_TRIGEN		(0x1u<<17u)
#define	USART_AUTOCR_TRIGSEL	(0xFu<<19u)
#define	USART_AUTOCR_TRIGSEL_0	(0x1u<<19u)
#define	USART_AUTOCR_IDLEDIS	(0x1u<<18u)
#define	USART_AUTOCR_TECLREN	(0x1u<<31u)
