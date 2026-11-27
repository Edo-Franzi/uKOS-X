/*
; stm32L4R5_usart2.
; =================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32L4R5_usart2 equates.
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

// USART2 address definitions
// --------------------------

typedef struct {
		union {
	volatile	uint32_t	CR1;
	volatile	uint32_t	CR1_ALTERNATE;
		};
	volatile	uint32_t	CR2;
	volatile	uint32_t	CR3;
	volatile	uint32_t	BRR;
	volatile	uint32_t	GTPR;
	volatile	uint32_t	RTOR;
	volatile	uint32_t	RQR;
		union {
	volatile	uint32_t	ISR;
	volatile	uint32_t	ISR_ALTERNATE;
		};
	volatile	uint32_t	ICR;
	volatile	uint32_t	RDR;
	volatile	uint32_t	TDR;
	volatile	uint32_t	PRESC;
} USART2_TypeDef;

#if	(defined(__cplusplus))
#define	USART2	reinterpret_cast<USART2_TypeDef *>(0x40004400u)

#else
#define	USART2	((USART2_TypeDef *)0x40004400u)
#endif

// CR1 Configuration

#define	USART2_CR1_RXFFIE					(0x1u<<31u)
#define	USART2_CR1_TXFEIE					(0x1u<<30u)
#define	USART2_CR1_FIFOEN					(0x1u<<29u)
#define	USART2_CR1_M1						(0x1u<<28u)
#define	USART2_CR1_EOBIE					(0x1u<<27u)
#define	USART2_CR1_RTOIE					(0x1u<<26u)
#define	USART2_CR1_DEAT						(0x1Fu<<21u)
#define	USART2_CR1_DEAT_0					(0x1u<<21u)
#define	USART2_CR1_DEDT						(0x1Fu<<16u)
#define	USART2_CR1_DEDT_0					(0x1u<<16u)
#define	USART2_CR1_OVER8					(0x1u<<15u)
#define	USART2_CR1_CMIE						(0x1u<<14u)
#define	USART2_CR1_MME						(0x1u<<13u)
#define	USART2_CR1_M0						(0x1u<<12u)
#define	USART2_CR1_WAKE						(0x1u<<11u)
#define	USART2_CR1_PCE						(0x1u<<10u)
#define	USART2_CR1_PS						(0x1u<<9u)
#define	USART2_CR1_PEIE						(0x1u<<8u)
#define	USART2_CR1_TXFNFIE					(0x1u<<7u)
#define	USART2_CR1_TCIE						(0x1u<<6u)
#define	USART2_CR1_RXFNEIE					(0x1u<<5u)
#define	USART2_CR1_IDLEIE					(0x1u<<4u)
#define	USART2_CR1_TE						(0x1u<<3u)
#define	USART2_CR1_RE						(0x1u<<2u)
#define	USART2_CR1_UESM						(0x1u<<1u)
#define	USART2_CR1_UE						(0x1u<<0u)

#define	USART2_CR1_RXFFIE_B_0X0				(0x0u<<31u)
#define	USART2_CR1_RXFFIE_B_0X1				(0x1u<<31u)
#define	USART2_CR1_TXFEIE_B_0X0				(0x0u<<30u)
#define	USART2_CR1_TXFEIE_B_0X1				(0x1u<<30u)
#define	USART2_CR1_FIFOEN_B_0X0				(0x0u<<29u)
#define	USART2_CR1_FIFOEN_B_0X1				(0x1u<<29u)
#define	USART2_CR1_EOBIE_B_0X0				(0x0u<<27u)
#define	USART2_CR1_EOBIE_B_0X1				(0x1u<<27u)
#define	USART2_CR1_RTOIE_B_0X0				(0x0u<<26u)
#define	USART2_CR1_RTOIE_B_0X1				(0x1u<<26u)
#define	USART2_CR1_OVER8_B_0X0				(0x0u<<15u)
#define	USART2_CR1_OVER8_B_0X1				(0x1u<<15u)
#define	USART2_CR1_CMIE_B_0X0				(0x0u<<14u)
#define	USART2_CR1_CMIE_B_0X1				(0x1u<<14u)
#define	USART2_CR1_MME_B_0X0				(0x0u<<13u)
#define	USART2_CR1_MME_B_0X1				(0x1u<<13u)
#define	USART2_CR1_WAKE_B_0X0				(0x0u<<11u)
#define	USART2_CR1_WAKE_B_0X1				(0x1u<<11u)
#define	USART2_CR1_PCE_B_0X0				(0x0u<<10u)
#define	USART2_CR1_PCE_B_0X1				(0x1u<<10u)
#define	USART2_CR1_PS_B_0X0					(0x0u<<9u)
#define	USART2_CR1_PS_B_0X1					(0x1u<<9u)
#define	USART2_CR1_PEIE_B_0X0				(0x0u<<8u)
#define	USART2_CR1_PEIE_B_0X1				(0x1u<<8u)
#define	USART2_CR1_TXFNFIE_B_0X0			(0x0u<<7u)
#define	USART2_CR1_TXFNFIE_B_0X1			(0x1u<<7u)
#define	USART2_CR1_TCIE_B_0X0				(0x0u<<6u)
#define	USART2_CR1_TCIE_B_0X1				(0x1u<<6u)
#define	USART2_CR1_RXFNEIE_B_0X0			(0x0u<<5u)
#define	USART2_CR1_RXFNEIE_B_0X1			(0x1u<<5u)
#define	USART2_CR1_IDLEIE_B_0X0				(0x0u<<4u)
#define	USART2_CR1_IDLEIE_B_0X1				(0x1u<<4u)
#define	USART2_CR1_TE_B_0X0					(0x0u<<3u)
#define	USART2_CR1_TE_B_0X1					(0x1u<<3u)
#define	USART2_CR1_RE_B_0X0					(0x0u<<2u)
#define	USART2_CR1_RE_B_0X1					(0x1u<<2u)
#define	USART2_CR1_UESM_B_0X0				(0x0u<<1u)
#define	USART2_CR1_UESM_B_0X1				(0x1u<<1u)
#define	USART2_CR1_UE_B_0X0					(0x0u<<0u)
#define	USART2_CR1_UE_B_0X1					(0x1u<<0u)

// CR1_ALTERNATE Configuration

#define	USART2_CR1_ALTERNATE_FIFOEN			(0x1u<<29u)
#define	USART2_CR1_ALTERNATE_M1				(0x1u<<28u)
#define	USART2_CR1_ALTERNATE_EOBIE			(0x1u<<27u)
#define	USART2_CR1_ALTERNATE_RTOIE			(0x1u<<26u)
#define	USART2_CR1_ALTERNATE_DEAT			(0x1Fu<<21u)
#define	USART2_CR1_ALTERNATE_DEAT_0			(0x1u<<21u)
#define	USART2_CR1_ALTERNATE_DEDT			(0x1Fu<<16u)
#define	USART2_CR1_ALTERNATE_DEDT_0			(0x1u<<16u)
#define	USART2_CR1_ALTERNATE_OVER8			(0x1u<<15u)
#define	USART2_CR1_ALTERNATE_CMIE			(0x1u<<14u)
#define	USART2_CR1_ALTERNATE_MME			(0x1u<<13u)
#define	USART2_CR1_ALTERNATE_M0				(0x1u<<12u)
#define	USART2_CR1_ALTERNATE_WAKE			(0x1u<<11u)
#define	USART2_CR1_ALTERNATE_PCE			(0x1u<<10u)
#define	USART2_CR1_ALTERNATE_PS				(0x1u<<9u)
#define	USART2_CR1_ALTERNATE_PEIE			(0x1u<<8u)
#define	USART2_CR1_ALTERNATE_TXEIE			(0x1u<<7u)
#define	USART2_CR1_ALTERNATE_TCIE			(0x1u<<6u)
#define	USART2_CR1_ALTERNATE_RXNEIE			(0x1u<<5u)
#define	USART2_CR1_ALTERNATE_IDLEIE			(0x1u<<4u)
#define	USART2_CR1_ALTERNATE_TE				(0x1u<<3u)
#define	USART2_CR1_ALTERNATE_RE				(0x1u<<2u)
#define	USART2_CR1_ALTERNATE_UESM			(0x1u<<1u)
#define	USART2_CR1_ALTERNATE_UE				(0x1u<<0u)

#define	USART2_CR1_ALTERNATE_FIFOEN_B_0X0	(0x0u<<29u)
#define	USART2_CR1_ALTERNATE_FIFOEN_B_0X1	(0x1u<<29u)
#define	USART2_CR1_ALTERNATE_EOBIE_B_0X0	(0x0u<<27u)
#define	USART2_CR1_ALTERNATE_EOBIE_B_0X1	(0x1u<<27u)
#define	USART2_CR1_ALTERNATE_RTOIE_B_0X0	(0x0u<<26u)
#define	USART2_CR1_ALTERNATE_RTOIE_B_0X1	(0x1u<<26u)
#define	USART2_CR1_ALTERNATE_OVER8_B_0X0	(0x0u<<15u)
#define	USART2_CR1_ALTERNATE_OVER8_B_0X1	(0x1u<<15u)
#define	USART2_CR1_ALTERNATE_CMIE_B_0X0		(0x0u<<14u)
#define	USART2_CR1_ALTERNATE_CMIE_B_0X1		(0x1u<<14u)
#define	USART2_CR1_ALTERNATE_MME_B_0X0		(0x0u<<13u)
#define	USART2_CR1_ALTERNATE_MME_B_0X1		(0x1u<<13u)
#define	USART2_CR1_ALTERNATE_WAKE_B_0X0		(0x0u<<11u)
#define	USART2_CR1_ALTERNATE_WAKE_B_0X1		(0x1u<<11u)
#define	USART2_CR1_ALTERNATE_PCE_B_0X0		(0x0u<<10u)
#define	USART2_CR1_ALTERNATE_PCE_B_0X1		(0x1u<<10u)
#define	USART2_CR1_ALTERNATE_PS_B_0X0		(0x0u<<9u)
#define	USART2_CR1_ALTERNATE_PS_B_0X1		(0x1u<<9u)
#define	USART2_CR1_ALTERNATE_PEIE_B_0X0		(0x0u<<8u)
#define	USART2_CR1_ALTERNATE_PEIE_B_0X1		(0x1u<<8u)
#define	USART2_CR1_ALTERNATE_TXEIE_B_0X0	(0x0u<<7u)
#define	USART2_CR1_ALTERNATE_TXEIE_B_0X1	(0x1u<<7u)
#define	USART2_CR1_ALTERNATE_TCIE_B_0X0		(0x0u<<6u)
#define	USART2_CR1_ALTERNATE_TCIE_B_0X1		(0x1u<<6u)
#define	USART2_CR1_ALTERNATE_RXNEIE_B_0X0	(0x0u<<5u)
#define	USART2_CR1_ALTERNATE_RXNEIE_B_0X1	(0x1u<<5u)
#define	USART2_CR1_ALTERNATE_IDLEIE_B_0X0	(0x0u<<4u)
#define	USART2_CR1_ALTERNATE_IDLEIE_B_0X1	(0x1u<<4u)
#define	USART2_CR1_ALTERNATE_TE_B_0X0		(0x0u<<3u)
#define	USART2_CR1_ALTERNATE_TE_B_0X1		(0x1u<<3u)
#define	USART2_CR1_ALTERNATE_RE_B_0X0		(0x0u<<2u)
#define	USART2_CR1_ALTERNATE_RE_B_0X1		(0x1u<<2u)
#define	USART2_CR1_ALTERNATE_UESM_B_0X0		(0x0u<<1u)
#define	USART2_CR1_ALTERNATE_UESM_B_0X1		(0x1u<<1u)
#define	USART2_CR1_ALTERNATE_UE_B_0X0		(0x0u<<0u)
#define	USART2_CR1_ALTERNATE_UE_B_0X1		(0x1u<<0u)

// CR2 Configuration

#define	USART2_CR2_ADD						(0xFFu<<24u)
#define	USART2_CR2_ADD_0					(0x1u<<24u)
#define	USART2_CR2_RTOEN					(0x1u<<23u)
#define	USART2_CR2_ABRMOD					(0x3u<<21u)
#define	USART2_CR2_ABRMOD_0					(0x1u<<21u)
#define	USART2_CR2_ABREN					(0x1u<<20u)
#define	USART2_CR2_MSBFIRST					(0x1u<<19u)
#define	USART2_CR2_DATAINV					(0x1u<<18u)
#define	USART2_CR2_TXINV					(0x1u<<17u)
#define	USART2_CR2_RXINV					(0x1u<<16u)
#define	USART2_CR2_SWAP						(0x1u<<15u)
#define	USART2_CR2_LINEN					(0x1u<<14u)
#define	USART2_CR2_STOP						(0x3u<<12u)
#define	USART2_CR2_STOP_0					(0x1u<<12u)
#define	USART2_CR2_CLKEN					(0x1u<<11u)
#define	USART2_CR2_CPOL						(0x1u<<10u)
#define	USART2_CR2_CPHA						(0x1u<<9u)
#define	USART2_CR2_LBCL						(0x1u<<8u)
#define	USART2_CR2_LBDIE					(0x1u<<6u)
#define	USART2_CR2_LBDL						(0x1u<<5u)
#define	USART2_CR2_ADDM7					(0x1u<<4u)
#define	USART2_CR2_DIS_NSS					(0x1u<<3u)
#define	USART2_CR2_SLVEN					(0x1u<<0u)

#define	USART2_CR2_RTOEN_B_0X0				(0x0u<<23u)
#define	USART2_CR2_RTOEN_B_0X1				(0x1u<<23u)
#define	USART2_CR2_ABRMOD_B_0X0				(0x0u<<21u)
#define	USART2_CR2_ABRMOD_B_0X1				(0x1u<<21u)
#define	USART2_CR2_ABRMOD_B_0X2				(0x2u<<21u)
#define	USART2_CR2_ABRMOD_B_0X3				(0x3u<<21u)
#define	USART2_CR2_ABREN_B_0X0				(0x0u<<20u)
#define	USART2_CR2_ABREN_B_0X1				(0x1u<<20u)
#define	USART2_CR2_MSBFIRST_B_0X0			(0x0u<<19u)
#define	USART2_CR2_MSBFIRST_B_0X1			(0x1u<<19u)
#define	USART2_CR2_DATAINV_B_0X0			(0x0u<<18u)
#define	USART2_CR2_DATAINV_B_0X1			(0x1u<<18u)
#define	USART2_CR2_TXINV_B_0X0				(0x0u<<17u)
#define	USART2_CR2_TXINV_B_0X1				(0x1u<<17u)
#define	USART2_CR2_RXINV_B_0X0				(0x0u<<16u)
#define	USART2_CR2_RXINV_B_0X1				(0x1u<<16u)
#define	USART2_CR2_SWAP_B_0X0				(0x0u<<15u)
#define	USART2_CR2_SWAP_B_0X1				(0x1u<<15u)
#define	USART2_CR2_LINEN_B_0X0				(0x0u<<14u)
#define	USART2_CR2_LINEN_B_0X1				(0x1u<<14u)
#define	USART2_CR2_STOP_B_0X0				(0x0u<<12u)
#define	USART2_CR2_STOP_B_0X1				(0x1u<<12u)
#define	USART2_CR2_STOP_B_0X2				(0x2u<<12u)
#define	USART2_CR2_STOP_B_0X3				(0x3u<<12u)
#define	USART2_CR2_CLKEN_B_0X0				(0x0u<<11u)
#define	USART2_CR2_CLKEN_B_0X1				(0x1u<<11u)
#define	USART2_CR2_CPOL_B_0X0				(0x0u<<10u)
#define	USART2_CR2_CPOL_B_0X1				(0x1u<<10u)
#define	USART2_CR2_CPHA_B_0X0				(0x0u<<9u)
#define	USART2_CR2_CPHA_B_0X1				(0x1u<<9u)
#define	USART2_CR2_LBCL_B_0X0				(0x0u<<8u)
#define	USART2_CR2_LBCL_B_0X1				(0x1u<<8u)
#define	USART2_CR2_LBDIE_B_0X0				(0x0u<<6u)
#define	USART2_CR2_LBDIE_B_0X1				(0x1u<<6u)
#define	USART2_CR2_LBDL_B_0X0				(0x0u<<5u)
#define	USART2_CR2_LBDL_B_0X1				(0x1u<<5u)
#define	USART2_CR2_ADDM7_B_0X0				(0x0u<<4u)
#define	USART2_CR2_ADDM7_B_0X1				(0x1u<<4u)
#define	USART2_CR2_DIS_NSS_B_0X0			(0x0u<<3u)
#define	USART2_CR2_DIS_NSS_B_0X1			(0x1u<<3u)
#define	USART2_CR2_SLVEN_B_0X0				(0x0u<<0u)
#define	USART2_CR2_SLVEN_B_0X1				(0x1u<<0u)

// CR3 Configuration

#define	USART2_CR3_TXFTCFG					(0x7u<<29u)
#define	USART2_CR3_TXFTCFG_0				(0x1u<<29u)
#define	USART2_CR3_RXFTIE					(0x1u<<28u)
#define	USART2_CR3_RXFTCFG					(0x7u<<25u)
#define	USART2_CR3_RXFTCFG_0				(0x1u<<25u)
#define	USART2_CR3_TCBGTIE					(0x1u<<24u)
#define	USART2_CR3_TXFTIE					(0x1u<<23u)
#define	USART2_CR3_WUFIE					(0x1u<<22u)
#define	USART2_CR3_WUS						(0x3u<<20u)
#define	USART2_CR3_WUS_0					(0x1u<<20u)
#define	USART2_CR3_SCARCNT					(0x7u<<17u)
#define	USART2_CR3_SCARCNT_0				(0x1u<<17u)
#define	USART2_CR3_DEP						(0x1u<<15u)
#define	USART2_CR3_DEM						(0x1u<<14u)
#define	USART2_CR3_DDRE						(0x1u<<13u)
#define	USART2_CR3_OVRDIS					(0x1u<<12u)
#define	USART2_CR3_ONEBIT					(0x1u<<11u)
#define	USART2_CR3_CTSIE					(0x1u<<10u)
#define	USART2_CR3_CTSE						(0x1u<<9u)
#define	USART2_CR3_RTSE						(0x1u<<8u)
#define	USART2_CR3_DMAT						(0x1u<<7u)
#define	USART2_CR3_DMAR						(0x1u<<6u)
#define	USART2_CR3_SCEN						(0x1u<<5u)
#define	USART2_CR3_NACK						(0x1u<<4u)
#define	USART2_CR3_HDSEL					(0x1u<<3u)
#define	USART2_CR3_IRLP						(0x1u<<2u)
#define	USART2_CR3_IREN						(0x1u<<1u)
#define	USART2_CR3_EIE						(0x1u<<0u)

#define	USART2_CR3_TXFTCFG_B_0X0			(0x0u<<29u)
#define	USART2_CR3_TXFTCFG_B_0X1			(0x1u<<29u)
#define	USART2_CR3_TXFTCFG_B_0X2			(0x2u<<29u)
#define	USART2_CR3_TXFTCFG_B_0X3			(0x3u<<29u)
#define	USART2_CR3_TXFTCFG_B_0X4			(0x4u<<29u)
#define	USART2_CR3_TXFTCFG_B_0X5			(0x5u<<29u)
#define	USART2_CR3_RXFTIE_B_0X0				(0x0u<<28u)
#define	USART2_CR3_RXFTIE_B_0X1				(0x1u<<28u)
#define	USART2_CR3_RXFTCFG_B_0X0			(0x0u<<25u)
#define	USART2_CR3_RXFTCFG_B_0X1			(0x1u<<25u)
#define	USART2_CR3_RXFTCFG_B_0X2			(0x2u<<25u)
#define	USART2_CR3_RXFTCFG_B_0X3			(0x3u<<25u)
#define	USART2_CR3_RXFTCFG_B_0X4			(0x4u<<25u)
#define	USART2_CR3_RXFTCFG_B_0X5			(0x5u<<25u)
#define	USART2_CR3_TCBGTIE_B_0X0			(0x0u<<24u)
#define	USART2_CR3_TCBGTIE_B_0X1			(0x1u<<24u)
#define	USART2_CR3_TXFTIE_B_0X0				(0x0u<<23u)
#define	USART2_CR3_TXFTIE_B_0X1				(0x1u<<23u)
#define	USART2_CR3_WUFIE_B_0X0				(0x0u<<22u)
#define	USART2_CR3_WUFIE_B_0X1				(0x1u<<22u)
#define	USART2_CR3_WUS_B_0X0				(0x0u<<20u)
#define	USART2_CR3_WUS_B_0X2				(0x2u<<20u)
#define	USART2_CR3_WUS_B_0X3				(0x3u<<20u)
#define	USART2_CR3_SCARCNT_B_0X0			(0x0u<<17u)
#define	USART2_CR3_DEP_B_0X0				(0x0u<<15u)
#define	USART2_CR3_DEP_B_0X1				(0x1u<<15u)
#define	USART2_CR3_DEM_B_0X0				(0x0u<<14u)
#define	USART2_CR3_DEM_B_0X1				(0x1u<<14u)
#define	USART2_CR3_DDRE_B_0X0				(0x0u<<13u)
#define	USART2_CR3_DDRE_B_0X1				(0x1u<<13u)
#define	USART2_CR3_OVRDIS_B_0X0				(0x0u<<12u)
#define	USART2_CR3_OVRDIS_B_0X1				(0x1u<<12u)
#define	USART2_CR3_ONEBIT_B_0X0				(0x0u<<11u)
#define	USART2_CR3_ONEBIT_B_0X1				(0x1u<<11u)
#define	USART2_CR3_CTSIE_B_0X0				(0x0u<<10u)
#define	USART2_CR3_CTSIE_B_0X1				(0x1u<<10u)
#define	USART2_CR3_CTSE_B_0X0				(0x0u<<9u)
#define	USART2_CR3_CTSE_B_0X1				(0x1u<<9u)
#define	USART2_CR3_RTSE_B_0X0				(0x0u<<8u)
#define	USART2_CR3_RTSE_B_0X1				(0x1u<<8u)
#define	USART2_CR3_DMAT_B_0X1				(0x1u<<7u)
#define	USART2_CR3_DMAT_B_0X0				(0x0u<<7u)
#define	USART2_CR3_DMAR_B_0X1				(0x1u<<6u)
#define	USART2_CR3_DMAR_B_0X0				(0x0u<<6u)
#define	USART2_CR3_SCEN_B_0X0				(0x0u<<5u)
#define	USART2_CR3_SCEN_B_0X1				(0x1u<<5u)
#define	USART2_CR3_NACK_B_0X0				(0x0u<<4u)
#define	USART2_CR3_NACK_B_0X1				(0x1u<<4u)
#define	USART2_CR3_HDSEL_B_0X0				(0x0u<<3u)
#define	USART2_CR3_HDSEL_B_0X1				(0x1u<<3u)
#define	USART2_CR3_IRLP_B_0X0				(0x0u<<2u)
#define	USART2_CR3_IRLP_B_0X1				(0x1u<<2u)
#define	USART2_CR3_IREN_B_0X0				(0x0u<<1u)
#define	USART2_CR3_IREN_B_0X1				(0x1u<<1u)
#define	USART2_CR3_EIE_B_0X0				(0x0u<<0u)
#define	USART2_CR3_EIE_B_0X1				(0x1u<<0u)

// BRR Configuration

#define	USART2_BRR_BRR						(0xFFFFu<<0u)
#define	USART2_BRR_BRR_0					(0x1u<<0u)

// GTPR Configuration

#define	USART2_GTPR_GT						(0xFFu<<8u)
#define	USART2_GTPR_GT_0					(0x1u<<8u)
#define	USART2_GTPR_PSC						(0xFFu<<0u)
#define	USART2_GTPR_PSC_0					(0x1u<<0u)

#define	USART2_GTPR_PSC_B_0X0				(0x0u<<0u)
#define	USART2_GTPR_PSC_B_0X1				(0x1u<<0u)
#define	USART2_GTPR_PSC_B_0X2				(0x2u<<0u)
#define	USART2_GTPR_PSC_B_0X3				(0x3u<<0u)
#define	USART2_GTPR_PSC_B_0X1F				(0x1Fu<<0u)
#define	USART2_GTPR_PSC_B_0X20				(0x20u<<0u)
#define	USART2_GTPR_PSC_B_0XFF				(0xFFu<<0u)

// RTOR Configuration

#define	USART2_RTOR_BLEN					(0xFFu<<24u)
#define	USART2_RTOR_BLEN_0					(0x1u<<24u)
#define	USART2_RTOR_RTO						(0xFFFFFFu<<0u)
#define	USART2_RTOR_RTO_0					(0x1u<<0u)

// RQR Configuration

#define	USART2_RQR_TXFRQ					(0x1u<<4u)
#define	USART2_RQR_RXFRQ					(0x1u<<3u)
#define	USART2_RQR_MMRQ						(0x1u<<2u)
#define	USART2_RQR_SBKRQ					(0x1u<<1u)
#define	USART2_RQR_ABRRQ					(0x1u<<0u)

// ISR Configuration

#define	USART2_ISR_TXFT						(0x1u<<27u)
#define	USART2_ISR_RXFT						(0x1u<<26u)
#define	USART2_ISR_TCBGT					(0x1u<<25u)
#define	USART2_ISR_RXFF						(0x1u<<24u)
#define	USART2_ISR_TXFE						(0x1u<<23u)
#define	USART2_ISR_REACK					(0x1u<<22u)
#define	USART2_ISR_TEACK					(0x1u<<21u)
#define	USART2_ISR_WUF						(0x1u<<20u)
#define	USART2_ISR_RWU						(0x1u<<19u)
#define	USART2_ISR_SBKF						(0x1u<<18u)
#define	USART2_ISR_CMF						(0x1u<<17u)
#define	USART2_ISR_BUSY						(0x1u<<16u)
#define	USART2_ISR_ABRF						(0x1u<<15u)
#define	USART2_ISR_ABRE						(0x1u<<14u)
#define	USART2_ISR_UDR						(0x1u<<13u)
#define	USART2_ISR_EOBF						(0x1u<<12u)
#define	USART2_ISR_RTOF						(0x1u<<11u)
#define	USART2_ISR_CTS						(0x1u<<10u)
#define	USART2_ISR_CTSIF					(0x1u<<9u)
#define	USART2_ISR_LBDF						(0x1u<<8u)
#define	USART2_ISR_TXFNF					(0x1u<<7u)
#define	USART2_ISR_TC						(0x1u<<6u)
#define	USART2_ISR_RXFNE					(0x1u<<5u)
#define	USART2_ISR_IDLE						(0x1u<<4u)
#define	USART2_ISR_ORE						(0x1u<<3u)
#define	USART2_ISR_NE						(0x1u<<2u)
#define	USART2_ISR_FE						(0x1u<<1u)
#define	USART2_ISR_PE						(0x1u<<0u)

#define	USART2_ISR_TXFT_B_0X0				(0x0u<<27u)
#define	USART2_ISR_TXFT_B_0X1				(0x1u<<27u)
#define	USART2_ISR_RXFT_B_0X0				(0x0u<<26u)
#define	USART2_ISR_RXFT_B_0X1				(0x1u<<26u)
#define	USART2_ISR_TCBGT_B_0X0				(0x0u<<25u)
#define	USART2_ISR_TCBGT_B_0X1				(0x1u<<25u)
#define	USART2_ISR_RXFF_B_0X0				(0x0u<<24u)
#define	USART2_ISR_RXFF_B_0X1				(0x1u<<24u)
#define	USART2_ISR_TXFE_B_0X0				(0x0u<<23u)
#define	USART2_ISR_TXFE_B_0X1				(0x1u<<23u)
#define	USART2_ISR_RWU_B_0X0				(0x0u<<19u)
#define	USART2_ISR_RWU_B_0X1				(0x1u<<19u)
#define	USART2_ISR_SBKF_B_0X0				(0x0u<<18u)
#define	USART2_ISR_SBKF_B_0X1				(0x1u<<18u)
#define	USART2_ISR_CMF_B_0X0				(0x0u<<17u)
#define	USART2_ISR_CMF_B_0X1				(0x1u<<17u)
#define	USART2_ISR_BUSY_B_0X0				(0x0u<<16u)
#define	USART2_ISR_BUSY_B_0X1				(0x1u<<16u)
#define	USART2_ISR_UDR_B_0X0				(0x0u<<13u)
#define	USART2_ISR_UDR_B_0X1				(0x1u<<13u)
#define	USART2_ISR_EOBF_B_0X0				(0x0u<<12u)
#define	USART2_ISR_EOBF_B_0X1				(0x1u<<12u)
#define	USART2_ISR_RTOF_B_0X0				(0x0u<<11u)
#define	USART2_ISR_RTOF_B_0X1				(0x1u<<11u)
#define	USART2_ISR_CTS_B_0X0				(0x0u<<10u)
#define	USART2_ISR_CTS_B_0X1				(0x1u<<10u)
#define	USART2_ISR_CTSIF_B_0X0				(0x0u<<9u)
#define	USART2_ISR_CTSIF_B_0X1				(0x1u<<9u)
#define	USART2_ISR_LBDF_B_0X0				(0x0u<<8u)
#define	USART2_ISR_LBDF_B_0X1				(0x1u<<8u)
#define	USART2_ISR_TXFNF_B_0X0				(0x0u<<7u)
#define	USART2_ISR_TXFNF_B_0X1				(0x1u<<7u)
#define	USART2_ISR_TC_B_0X0					(0x0u<<6u)
#define	USART2_ISR_TC_B_0X1					(0x1u<<6u)
#define	USART2_ISR_RXFNE_B_0X0				(0x0u<<5u)
#define	USART2_ISR_RXFNE_B_0X1				(0x1u<<5u)
#define	USART2_ISR_IDLE_B_0X0				(0x0u<<4u)
#define	USART2_ISR_IDLE_B_0X1				(0x1u<<4u)
#define	USART2_ISR_ORE_B_0X0				(0x0u<<3u)
#define	USART2_ISR_ORE_B_0X1				(0x1u<<3u)
#define	USART2_ISR_NE_B_0X0					(0x0u<<2u)
#define	USART2_ISR_NE_B_0X1					(0x1u<<2u)
#define	USART2_ISR_FE_B_0X0					(0x0u<<1u)
#define	USART2_ISR_FE_B_0X1					(0x1u<<1u)
#define	USART2_ISR_PE_B_0X0					(0x0u<<0u)
#define	USART2_ISR_PE_B_0X1					(0x1u<<0u)

// ISR_ALTERNATE Configuration

#define	USART2_ISR_ALTERNATE_TCBGT			(0x1u<<25u)
#define	USART2_ISR_ALTERNATE_REACK			(0x1u<<22u)
#define	USART2_ISR_ALTERNATE_TEACK			(0x1u<<21u)
#define	USART2_ISR_ALTERNATE_WUF			(0x1u<<20u)
#define	USART2_ISR_ALTERNATE_RWU			(0x1u<<19u)
#define	USART2_ISR_ALTERNATE_SBKF			(0x1u<<18u)
#define	USART2_ISR_ALTERNATE_CMF			(0x1u<<17u)
#define	USART2_ISR_ALTERNATE_BUSY			(0x1u<<16u)
#define	USART2_ISR_ALTERNATE_ABRF			(0x1u<<15u)
#define	USART2_ISR_ALTERNATE_ABRE			(0x1u<<14u)
#define	USART2_ISR_ALTERNATE_UDR			(0x1u<<13u)
#define	USART2_ISR_ALTERNATE_EOBF			(0x1u<<12u)
#define	USART2_ISR_ALTERNATE_RTOF			(0x1u<<11u)
#define	USART2_ISR_ALTERNATE_CTS			(0x1u<<10u)
#define	USART2_ISR_ALTERNATE_CTSIF			(0x1u<<9u)
#define	USART2_ISR_ALTERNATE_LBDF			(0x1u<<8u)
#define	USART2_ISR_ALTERNATE_TXE			(0x1u<<7u)
#define	USART2_ISR_ALTERNATE_TC				(0x1u<<6u)
#define	USART2_ISR_ALTERNATE_RXNE			(0x1u<<5u)
#define	USART2_ISR_ALTERNATE_IDLE			(0x1u<<4u)
#define	USART2_ISR_ALTERNATE_ORE			(0x1u<<3u)
#define	USART2_ISR_ALTERNATE_NE				(0x1u<<2u)
#define	USART2_ISR_ALTERNATE_FE				(0x1u<<1u)
#define	USART2_ISR_ALTERNATE_PE				(0x1u<<0u)

#define	USART2_ISR_ALTERNATE_TCBGT_B_0X0	(0x0u<<25u)
#define	USART2_ISR_ALTERNATE_TCBGT_B_0X1	(0x1u<<25u)
#define	USART2_ISR_ALTERNATE_RWU_B_0X0		(0x0u<<19u)
#define	USART2_ISR_ALTERNATE_RWU_B_0X1		(0x1u<<19u)
#define	USART2_ISR_ALTERNATE_SBKF_B_0X0		(0x0u<<18u)
#define	USART2_ISR_ALTERNATE_SBKF_B_0X1		(0x1u<<18u)
#define	USART2_ISR_ALTERNATE_CMF_B_0X0		(0x0u<<17u)
#define	USART2_ISR_ALTERNATE_CMF_B_0X1		(0x1u<<17u)
#define	USART2_ISR_ALTERNATE_BUSY_B_0X0		(0x0u<<16u)
#define	USART2_ISR_ALTERNATE_BUSY_B_0X1		(0x1u<<16u)
#define	USART2_ISR_ALTERNATE_UDR_B_0X0		(0x0u<<13u)
#define	USART2_ISR_ALTERNATE_UDR_B_0X1		(0x1u<<13u)
#define	USART2_ISR_ALTERNATE_EOBF_B_0X0		(0x0u<<12u)
#define	USART2_ISR_ALTERNATE_EOBF_B_0X1		(0x1u<<12u)
#define	USART2_ISR_ALTERNATE_RTOF_B_0X0		(0x0u<<11u)
#define	USART2_ISR_ALTERNATE_RTOF_B_0X1		(0x1u<<11u)
#define	USART2_ISR_ALTERNATE_CTS_B_0X0		(0x0u<<10u)
#define	USART2_ISR_ALTERNATE_CTS_B_0X1		(0x1u<<10u)
#define	USART2_ISR_ALTERNATE_CTSIF_B_0X0	(0x0u<<9u)
#define	USART2_ISR_ALTERNATE_CTSIF_B_0X1	(0x1u<<9u)
#define	USART2_ISR_ALTERNATE_LBDF_B_0X0		(0x0u<<8u)
#define	USART2_ISR_ALTERNATE_LBDF_B_0X1		(0x1u<<8u)
#define	USART2_ISR_ALTERNATE_TXE_B_0X0		(0x0u<<7u)
#define	USART2_ISR_ALTERNATE_TXE_B_0X1		(0x1u<<7u)
#define	USART2_ISR_ALTERNATE_TC_B_0X0		(0x0u<<6u)
#define	USART2_ISR_ALTERNATE_TC_B_0X1		(0x1u<<6u)
#define	USART2_ISR_ALTERNATE_RXNE_B_0X0		(0x0u<<5u)
#define	USART2_ISR_ALTERNATE_RXNE_B_0X1		(0x1u<<5u)
#define	USART2_ISR_ALTERNATE_IDLE_B_0X0		(0x0u<<4u)
#define	USART2_ISR_ALTERNATE_IDLE_B_0X1		(0x1u<<4u)
#define	USART2_ISR_ALTERNATE_ORE_B_0X0		(0x0u<<3u)
#define	USART2_ISR_ALTERNATE_ORE_B_0X1		(0x1u<<3u)
#define	USART2_ISR_ALTERNATE_NE_B_0X0		(0x0u<<2u)
#define	USART2_ISR_ALTERNATE_NE_B_0X1		(0x1u<<2u)
#define	USART2_ISR_ALTERNATE_FE_B_0X0		(0x0u<<1u)
#define	USART2_ISR_ALTERNATE_FE_B_0X1		(0x1u<<1u)
#define	USART2_ISR_ALTERNATE_PE_B_0X0		(0x0u<<0u)
#define	USART2_ISR_ALTERNATE_PE_B_0X1		(0x1u<<0u)

// ICR Configuration

#define	USART2_ICR_WUCF						(0x1u<<20u)
#define	USART2_ICR_CMCF						(0x1u<<17u)
#define	USART2_ICR_UDRCF					(0x1u<<13u)
#define	USART2_ICR_EOBCF					(0x1u<<12u)
#define	USART2_ICR_RTOCF					(0x1u<<11u)
#define	USART2_ICR_CTSCF					(0x1u<<9u)
#define	USART2_ICR_LBDCF					(0x1u<<8u)
#define	USART2_ICR_TCBGTCF					(0x1u<<7u)
#define	USART2_ICR_TCCF						(0x1u<<6u)
#define	USART2_ICR_TXFECF					(0x1u<<5u)
#define	USART2_ICR_IDLECF					(0x1u<<4u)
#define	USART2_ICR_ORECF					(0x1u<<3u)
#define	USART2_ICR_NECF						(0x1u<<2u)
#define	USART2_ICR_FECF						(0x1u<<1u)
#define	USART2_ICR_PECF						(0x1u<<0u)

// RDR Configuration

#define	USART2_RDR_RDR						(0x1FFu<<0u)
#define	USART2_RDR_RDR_0					(0x1u<<0u)

// TDR Configuration

#define	USART2_TDR_TDR						(0x1FFu<<0u)
#define	USART2_TDR_TDR_0					(0x1u<<0u)

// PRESC Configuration

#define	USART2_PRESC_PRESCALER				(0xFu<<0u)
#define	USART2_PRESC_PRESCALER_0			(0x1u<<0u)

#define	USART2_PRESC_PRESCALER_B_0X0		(0x0u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X1		(0x1u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X2		(0x2u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X3		(0x3u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X4		(0x4u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X5		(0x5u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X6		(0x6u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X7		(0x7u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X8		(0x8u<<0u)
#define	USART2_PRESC_PRESCALER_B_0X9		(0x9u<<0u)
#define	USART2_PRESC_PRESCALER_B_0XA		(0xAu<<0u)
#define	USART2_PRESC_PRESCALER_B_0XB		(0xBu<<0u)
