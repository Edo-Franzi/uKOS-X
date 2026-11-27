/*
; stm32N657_mdios.
; ================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32N657_mdios equates.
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

// MDIOS address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	CR;
	volatile	uint32_t	WRFR;
	volatile	uint32_t	CWRFR;
	volatile	uint32_t	RDFR;
	volatile	uint32_t	CRDFR;
	volatile	uint32_t	SR;
	volatile	uint32_t	CLRFR;
	volatile	uint32_t	RESERVED0[57];
	volatile	uint32_t	DINR0;
	volatile	uint32_t	DINR1;
	volatile	uint32_t	DINR2;
	volatile	uint32_t	DINR3;
	volatile	uint32_t	DINR4;
	volatile	uint32_t	DINR5;
	volatile	uint32_t	DINR6;
	volatile	uint32_t	DINR7;
	volatile	uint32_t	DINR8;
	volatile	uint32_t	DINR9;
	volatile	uint32_t	DINR10;
	volatile	uint32_t	DINR11;
	volatile	uint32_t	DINR12;
	volatile	uint32_t	DINR13;
	volatile	uint32_t	DINR14;
	volatile	uint32_t	DINR15;
	volatile	uint32_t	DINR16;
	volatile	uint32_t	DINR17;
	volatile	uint32_t	DINR18;
	volatile	uint32_t	DINR19;
	volatile	uint32_t	DINR20;
	volatile	uint32_t	DINR21;
	volatile	uint32_t	DINR22;
	volatile	uint32_t	DINR23;
	volatile	uint32_t	DINR24;
	volatile	uint32_t	DINR25;
	volatile	uint32_t	DINR26;
	volatile	uint32_t	DINR27;
	volatile	uint32_t	DINR28;
	volatile	uint32_t	DINR29;
	volatile	uint32_t	DINR30;
	volatile	uint32_t	DINR31;
	volatile	uint32_t	DOUTR0;
	volatile	uint32_t	DOUTR1;
	volatile	uint32_t	DOUTR2;
	volatile	uint32_t	DOUTR3;
	volatile	uint32_t	DOUTR4;
	volatile	uint32_t	DOUTR5;
	volatile	uint32_t	DOUTR6;
	volatile	uint32_t	DOUTR7;
	volatile	uint32_t	DOUTR8;
	volatile	uint32_t	DOUTR9;
	volatile	uint32_t	DOUTR10;
	volatile	uint32_t	DOUTR11;
	volatile	uint32_t	DOUTR12;
	volatile	uint32_t	DOUTR13;
	volatile	uint32_t	DOUTR14;
	volatile	uint32_t	DOUTR15;
	volatile	uint32_t	DOUTR16;
	volatile	uint32_t	DOUTR17;
	volatile	uint32_t	DOUTR18;
	volatile	uint32_t	DOUTR19;
	volatile	uint32_t	DOUTR20;
	volatile	uint32_t	DOUTR21;
	volatile	uint32_t	DOUTR22;
	volatile	uint32_t	DOUTR23;
	volatile	uint32_t	DOUTR24;
	volatile	uint32_t	DOUTR25;
	volatile	uint32_t	DOUTR26;
	volatile	uint32_t	DOUTR27;
	volatile	uint32_t	DOUTR28;
	volatile	uint32_t	DOUTR29;
	volatile	uint32_t	DOUTR30;
	volatile	uint32_t	DOUTR31;
} MDIOS_TypeDef;

#if	(defined(__cplusplus))
#define	MDIOS_NS	reinterpret_cast<MDIOS_TypeDef *>(0x40009400u)
#define	MDIOS_S		reinterpret_cast<MDIOS_TypeDef *>(0x50009400u)

#else
#define	MDIOS_NS	((MDIOS_TypeDef *)0x40009400u)
#define	MDIOS_S		((MDIOS_TypeDef *)0x50009400u)
#endif

// CR Configuration

#define	MDIOS_CR_PORT_ADDRESS	(0x1Fu<<8u)
#define	MDIOS_CR_PORT_ADDRESS_0	(0x1u<<8u)
#define	MDIOS_CR_DPC			(0x1u<<7u)
#define	MDIOS_CR_EIE			(0x1u<<3u)
#define	MDIOS_CR_RDIE			(0x1u<<2u)
#define	MDIOS_CR_WRIE			(0x1u<<1u)
#define	MDIOS_CR_EN				(0x1u<<0u)

#define	MDIOS_CR_DPC_B_0X0		(0x0u<<7u)
#define	MDIOS_CR_DPC_B_0X1		(0x1u<<7u)
#define	MDIOS_CR_EIE_B_0X0		(0x0u<<3u)
#define	MDIOS_CR_EIE_B_0X1		(0x1u<<3u)
#define	MDIOS_CR_RDIE_B_0X0		(0x0u<<2u)
#define	MDIOS_CR_RDIE_B_0X1		(0x1u<<2u)
#define	MDIOS_CR_WRIE_B_0X0		(0x0u<<1u)
#define	MDIOS_CR_WRIE_B_0X1		(0x1u<<1u)
#define	MDIOS_CR_EN_B_0X0		(0x0u<<0u)
#define	MDIOS_CR_EN_B_0X1		(0x1u<<0u)

// WRFR Configuration

#define	MDIOS_WRFR_WRF			(0xFFFFFFFFu<<0u)
#define	MDIOS_WRFR_WRF_0		(0x1u<<0u)

#define	MDIOS_WRFR_WRF_B_0X0	(0x0u<<0u)
#define	MDIOS_WRFR_WRF_B_0X1	(0x1u<<0u)

// CWRFR Configuration

#define	MDIOS_CWRFR_CWRF		(0xFFFFFFFFu<<0u)
#define	MDIOS_CWRFR_CWRF_0		(0x1u<<0u)

// RDFR Configuration

#define	MDIOS_RDFR_RDF			(0xFFFFFFFFu<<0u)
#define	MDIOS_RDFR_RDF_0		(0x1u<<0u)

#define	MDIOS_RDFR_RDF_B_0X0	(0x0u<<0u)
#define	MDIOS_RDFR_RDF_B_0X1	(0x1u<<0u)

// CRDFR Configuration

#define	MDIOS_CRDFR_CRDF		(0xFFFFFFFFu<<0u)
#define	MDIOS_CRDFR_CRDF_0		(0x1u<<0u)

// SR Configuration

#define	MDIOS_SR_TERF			(0x1u<<2u)
#define	MDIOS_SR_SERF			(0x1u<<1u)
#define	MDIOS_SR_PERF			(0x1u<<0u)

#define	MDIOS_SR_TERF_B_0X0		(0x0u<<2u)
#define	MDIOS_SR_TERF_B_0X1		(0x1u<<2u)
#define	MDIOS_SR_SERF_B_0X0		(0x0u<<1u)
#define	MDIOS_SR_SERF_B_0X1		(0x1u<<1u)
#define	MDIOS_SR_PERF_B_0X0		(0x0u<<0u)
#define	MDIOS_SR_PERF_B_0X1		(0x1u<<0u)

// CLRFR Configuration

#define	MDIOS_CLRFR_CTERF		(0x1u<<2u)
#define	MDIOS_CLRFR_CSERF		(0x1u<<1u)
#define	MDIOS_CLRFR_CPERF		(0x1u<<0u)

// DINR0 Configuration

#define	MDIOS_DINR0_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR0_DIN_0		(0x1u<<0u)

// DINR1 Configuration

#define	MDIOS_DINR1_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR1_DIN_0		(0x1u<<0u)

// DINR2 Configuration

#define	MDIOS_DINR2_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR2_DIN_0		(0x1u<<0u)

// DINR3 Configuration

#define	MDIOS_DINR3_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR3_DIN_0		(0x1u<<0u)

// DINR4 Configuration

#define	MDIOS_DINR4_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR4_DIN_0		(0x1u<<0u)

// DINR5 Configuration

#define	MDIOS_DINR5_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR5_DIN_0		(0x1u<<0u)

// DINR6 Configuration

#define	MDIOS_DINR6_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR6_DIN_0		(0x1u<<0u)

// DINR7 Configuration

#define	MDIOS_DINR7_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR7_DIN_0		(0x1u<<0u)

// DINR8 Configuration

#define	MDIOS_DINR8_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR8_DIN_0		(0x1u<<0u)

// DINR9 Configuration

#define	MDIOS_DINR9_DIN			(0xFFFFu<<0u)
#define	MDIOS_DINR9_DIN_0		(0x1u<<0u)

// DINR10 Configuration

#define	MDIOS_DINR10_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR10_DIN_0		(0x1u<<0u)

// DINR11 Configuration

#define	MDIOS_DINR11_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR11_DIN_0		(0x1u<<0u)

// DINR12 Configuration

#define	MDIOS_DINR12_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR12_DIN_0		(0x1u<<0u)

// DINR13 Configuration

#define	MDIOS_DINR13_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR13_DIN_0		(0x1u<<0u)

// DINR14 Configuration

#define	MDIOS_DINR14_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR14_DIN_0		(0x1u<<0u)

// DINR15 Configuration

#define	MDIOS_DINR15_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR15_DIN_0		(0x1u<<0u)

// DINR16 Configuration

#define	MDIOS_DINR16_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR16_DIN_0		(0x1u<<0u)

// DINR17 Configuration

#define	MDIOS_DINR17_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR17_DIN_0		(0x1u<<0u)

// DINR18 Configuration

#define	MDIOS_DINR18_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR18_DIN_0		(0x1u<<0u)

// DINR19 Configuration

#define	MDIOS_DINR19_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR19_DIN_0		(0x1u<<0u)

// DINR20 Configuration

#define	MDIOS_DINR20_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR20_DIN_0		(0x1u<<0u)

// DINR21 Configuration

#define	MDIOS_DINR21_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR21_DIN_0		(0x1u<<0u)

// DINR22 Configuration

#define	MDIOS_DINR22_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR22_DIN_0		(0x1u<<0u)

// DINR23 Configuration

#define	MDIOS_DINR23_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR23_DIN_0		(0x1u<<0u)

// DINR24 Configuration

#define	MDIOS_DINR24_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR24_DIN_0		(0x1u<<0u)

// DINR25 Configuration

#define	MDIOS_DINR25_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR25_DIN_0		(0x1u<<0u)

// DINR26 Configuration

#define	MDIOS_DINR26_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR26_DIN_0		(0x1u<<0u)

// DINR27 Configuration

#define	MDIOS_DINR27_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR27_DIN_0		(0x1u<<0u)

// DINR28 Configuration

#define	MDIOS_DINR28_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR28_DIN_0		(0x1u<<0u)

// DINR29 Configuration

#define	MDIOS_DINR29_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR29_DIN_0		(0x1u<<0u)

// DINR30 Configuration

#define	MDIOS_DINR30_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR30_DIN_0		(0x1u<<0u)

// DINR31 Configuration

#define	MDIOS_DINR31_DIN		(0xFFFFu<<0u)
#define	MDIOS_DINR31_DIN_0		(0x1u<<0u)

// DOUTR0 Configuration

#define	MDIOS_DOUTR0_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR0_DOUT_0		(0x1u<<0u)

// DOUTR1 Configuration

#define	MDIOS_DOUTR1_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR1_DOUT_0		(0x1u<<0u)

// DOUTR2 Configuration

#define	MDIOS_DOUTR2_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR2_DOUT_0		(0x1u<<0u)

// DOUTR3 Configuration

#define	MDIOS_DOUTR3_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR3_DOUT_0		(0x1u<<0u)

// DOUTR4 Configuration

#define	MDIOS_DOUTR4_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR4_DOUT_0		(0x1u<<0u)

// DOUTR5 Configuration

#define	MDIOS_DOUTR5_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR5_DOUT_0		(0x1u<<0u)

// DOUTR6 Configuration

#define	MDIOS_DOUTR6_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR6_DOUT_0		(0x1u<<0u)

// DOUTR7 Configuration

#define	MDIOS_DOUTR7_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR7_DOUT_0		(0x1u<<0u)

// DOUTR8 Configuration

#define	MDIOS_DOUTR8_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR8_DOUT_0		(0x1u<<0u)

// DOUTR9 Configuration

#define	MDIOS_DOUTR9_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR9_DOUT_0		(0x1u<<0u)

// DOUTR10 Configuration

#define	MDIOS_DOUTR10_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR10_DOUT_0	(0x1u<<0u)

// DOUTR11 Configuration

#define	MDIOS_DOUTR11_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR11_DOUT_0	(0x1u<<0u)

// DOUTR12 Configuration

#define	MDIOS_DOUTR12_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR12_DOUT_0	(0x1u<<0u)

// DOUTR13 Configuration

#define	MDIOS_DOUTR13_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR13_DOUT_0	(0x1u<<0u)

// DOUTR14 Configuration

#define	MDIOS_DOUTR14_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR14_DOUT_0	(0x1u<<0u)

// DOUTR15 Configuration

#define	MDIOS_DOUTR15_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR15_DOUT_0	(0x1u<<0u)

// DOUTR16 Configuration

#define	MDIOS_DOUTR16_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR16_DOUT_0	(0x1u<<0u)

// DOUTR17 Configuration

#define	MDIOS_DOUTR17_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR17_DOUT_0	(0x1u<<0u)

// DOUTR18 Configuration

#define	MDIOS_DOUTR18_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR18_DOUT_0	(0x1u<<0u)

// DOUTR19 Configuration

#define	MDIOS_DOUTR19_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR19_DOUT_0	(0x1u<<0u)

// DOUTR20 Configuration

#define	MDIOS_DOUTR20_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR20_DOUT_0	(0x1u<<0u)

// DOUTR21 Configuration

#define	MDIOS_DOUTR21_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR21_DOUT_0	(0x1u<<0u)

// DOUTR22 Configuration

#define	MDIOS_DOUTR22_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR22_DOUT_0	(0x1u<<0u)

// DOUTR23 Configuration

#define	MDIOS_DOUTR23_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR23_DOUT_0	(0x1u<<0u)

// DOUTR24 Configuration

#define	MDIOS_DOUTR24_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR24_DOUT_0	(0x1u<<0u)

// DOUTR25 Configuration

#define	MDIOS_DOUTR25_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR25_DOUT_0	(0x1u<<0u)

// DOUTR26 Configuration

#define	MDIOS_DOUTR26_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR26_DOUT_0	(0x1u<<0u)

// DOUTR27 Configuration

#define	MDIOS_DOUTR27_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR27_DOUT_0	(0x1u<<0u)

// DOUTR28 Configuration

#define	MDIOS_DOUTR28_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR28_DOUT_0	(0x1u<<0u)

// DOUTR29 Configuration

#define	MDIOS_DOUTR29_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR29_DOUT_0	(0x1u<<0u)

// DOUTR30 Configuration

#define	MDIOS_DOUTR30_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR30_DOUT_0	(0x1u<<0u)

// DOUTR31 Configuration

#define	MDIOS_DOUTR31_DOUT		(0xFFFFu<<0u)
#define	MDIOS_DOUTR31_DOUT_0	(0x1u<<0u)
