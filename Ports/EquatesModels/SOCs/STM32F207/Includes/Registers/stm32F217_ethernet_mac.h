/*
; stm32F217_ethernet_mac.
; =======================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32F217_ethernet_mac equates.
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

// ETHERNET_MAC address definitions
// --------------------------------

typedef struct {
	volatile	uint32_t	MACCR;
	volatile	uint32_t	MACFFR;
	volatile	uint32_t	MACHTHR;
	volatile	uint32_t	MACHTLR;
	volatile	uint32_t	MACMIIAR;
	volatile	uint32_t	MACMIIDR;
	volatile	uint32_t	MACFCR;
	volatile	uint32_t	MACVLANTR;
	volatile	uint32_t	RESERVED0[2];
	volatile	uint32_t	MACRWUFFR;
	volatile	uint32_t	MACPMTCSR;
	volatile	uint32_t	RESERVED1;
	volatile	uint32_t	MACDBGR;
	volatile	uint32_t	MACSR;
	volatile	uint32_t	MACIMR;
	volatile	uint32_t	MACA0HR;
	volatile	uint32_t	MACA0LR;
	volatile	uint32_t	MACA1HR;
	volatile	uint32_t	MACA1LR;
	volatile	uint32_t	MACA2HR;
	volatile	uint32_t	MACA2LR;
	volatile	uint32_t	MACA3HR;
	volatile	uint32_t	MACA3LR;
} ETHERNET_MAC_TypeDef;

#if	(defined(__cplusplus))
#define	ETHERNET_MAC	reinterpret_cast<ETHERNET_MAC_TypeDef *>(0x40028000u)

#else
#define	ETHERNET_MAC	((ETHERNET_MAC_TypeDef *)0x40028000u)
#endif

// MACCR Configuration

#define	ETHERNET_MAC_MACCR_CSTF			(0x1u<<25u)
#define	ETHERNET_MAC_MACCR_WD			(0x1u<<23u)
#define	ETHERNET_MAC_MACCR_JD			(0x1u<<22u)
#define	ETHERNET_MAC_MACCR_IFG			(0x7u<<17u)
#define	ETHERNET_MAC_MACCR_IFG_0		(0x1u<<17u)
#define	ETHERNET_MAC_MACCR_CSD			(0x1u<<16u)
#define	ETHERNET_MAC_MACCR_FES			(0x1u<<14u)
#define	ETHERNET_MAC_MACCR_ROD			(0x1u<<13u)
#define	ETHERNET_MAC_MACCR_LM			(0x1u<<12u)
#define	ETHERNET_MAC_MACCR_DM			(0x1u<<11u)
#define	ETHERNET_MAC_MACCR_IPCO			(0x1u<<10u)
#define	ETHERNET_MAC_MACCR_RD			(0x1u<<9u)
#define	ETHERNET_MAC_MACCR_APCS			(0x1u<<7u)
#define	ETHERNET_MAC_MACCR_BL			(0x3u<<5u)
#define	ETHERNET_MAC_MACCR_BL_0			(0x1u<<5u)
#define	ETHERNET_MAC_MACCR_DC			(0x1u<<4u)
#define	ETHERNET_MAC_MACCR_TE			(0x1u<<3u)
#define	ETHERNET_MAC_MACCR_RE			(0x1u<<2u)

// MACFFR Configuration

#define	ETHERNET_MAC_MACFFR_RA			(0x1u<<31u)
#define	ETHERNET_MAC_MACFFR_HPF			(0x1u<<10u)
#define	ETHERNET_MAC_MACFFR_SAF			(0x1u<<9u)
#define	ETHERNET_MAC_MACFFR_SAIF		(0x1u<<8u)
#define	ETHERNET_MAC_MACFFR_PCF			(0x1u<<6u)
#define	ETHERNET_MAC_MACFFR_BFD			(0x1u<<5u)
#define	ETHERNET_MAC_MACFFR_PAM			(0x1u<<4u)
#define	ETHERNET_MAC_MACFFR_DAIF		(0x1u<<3u)
#define	ETHERNET_MAC_MACFFR_HM			(0x1u<<2u)
#define	ETHERNET_MAC_MACFFR_HU			(0x1u<<1u)
#define	ETHERNET_MAC_MACFFR_PM			(0x1u<<0u)

// MACHTHR Configuration

#define	ETHERNET_MAC_MACHTHR_HTH		(0xFFFFFFFFu<<0u)
#define	ETHERNET_MAC_MACHTHR_HTH_0		(0x1u<<0u)

// MACHTLR Configuration

#define	ETHERNET_MAC_MACHTLR_HTL		(0xFFFFFFFFu<<0u)
#define	ETHERNET_MAC_MACHTLR_HTL_0		(0x1u<<0u)

// MACMIIAR Configuration

#define	ETHERNET_MAC_MACMIIAR_PA		(0x1Fu<<11u)
#define	ETHERNET_MAC_MACMIIAR_PA_0		(0x1u<<11u)
#define	ETHERNET_MAC_MACMIIAR_MR		(0x1Fu<<6u)
#define	ETHERNET_MAC_MACMIIAR_MR_0		(0x1u<<6u)
#define	ETHERNET_MAC_MACMIIAR_CR		(0x7u<<2u)
#define	ETHERNET_MAC_MACMIIAR_CR_0		(0x1u<<2u)
#define	ETHERNET_MAC_MACMIIAR_MW		(0x1u<<1u)
#define	ETHERNET_MAC_MACMIIAR_MB		(0x1u<<0u)

// MACMIIDR Configuration

#define	ETHERNET_MAC_MACMIIDR_MD		(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACMIIDR_MD_0		(0x1u<<0u)

// MACFCR Configuration

#define	ETHERNET_MAC_MACFCR_PT			(0xFFFFu<<16u)
#define	ETHERNET_MAC_MACFCR_PT_0		(0x1u<<16u)
#define	ETHERNET_MAC_MACFCR_ZQPD		(0x1u<<7u)
#define	ETHERNET_MAC_MACFCR_PLT			(0x3u<<4u)
#define	ETHERNET_MAC_MACFCR_PLT_0		(0x1u<<4u)
#define	ETHERNET_MAC_MACFCR_UPFD		(0x1u<<3u)
#define	ETHERNET_MAC_MACFCR_RFCE		(0x1u<<2u)
#define	ETHERNET_MAC_MACFCR_TFCE		(0x1u<<1u)
#define	ETHERNET_MAC_MACFCR_FCB			(0x1u<<0u)

// MACVLANTR Configuration

#define	ETHERNET_MAC_MACVLANTR_VLANTC	(0x1u<<16u)
#define	ETHERNET_MAC_MACVLANTR_VLANTI	(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACVLANTR_VLANTI_0	(0x1u<<0u)

// MACPMTCSR Configuration

#define	ETHERNET_MAC_MACPMTCSR_WFFRPR	(0x1u<<31u)
#define	ETHERNET_MAC_MACPMTCSR_GU		(0x1u<<9u)
#define	ETHERNET_MAC_MACPMTCSR_WFR		(0x1u<<6u)
#define	ETHERNET_MAC_MACPMTCSR_MPR		(0x1u<<5u)
#define	ETHERNET_MAC_MACPMTCSR_WFE		(0x1u<<2u)
#define	ETHERNET_MAC_MACPMTCSR_MPE		(0x1u<<1u)
#define	ETHERNET_MAC_MACPMTCSR_PD		(0x1u<<0u)

// MACDBGR Configuration

#define	ETHERNET_MAC_MACDBGR_TFF		(0x1u<<25u)
#define	ETHERNET_MAC_MACDBGR_TFNE		(0x1u<<24u)
#define	ETHERNET_MAC_MACDBGR_TFWA		(0x1u<<22u)
#define	ETHERNET_MAC_MACDBGR_TFRS		(0x3u<<20u)
#define	ETHERNET_MAC_MACDBGR_TFRS_0		(0x1u<<20u)
#define	ETHERNET_MAC_MACDBGR_MTP		(0x1u<<19u)
#define	ETHERNET_MAC_MACDBGR_MTFCS		(0x3u<<17u)
#define	ETHERNET_MAC_MACDBGR_MTFCS_0	(0x1u<<17u)
#define	ETHERNET_MAC_MACDBGR_MMTEA		(0x1u<<16u)
#define	ETHERNET_MAC_MACDBGR_RFFL		(0x1u<<8u)
#define	ETHERNET_MAC_MACDBGR_RFRCS		(0x1u<<5u)
#define	ETHERNET_MAC_MACDBGR_RFWRA		(0x1u<<4u)
#define	ETHERNET_MAC_MACDBGR_MSFRWCS	(0x1u<<1u)
#define	ETHERNET_MAC_MACDBGR_MMRPEA		(0x1u<<0u)

// MACSR Configuration

#define	ETHERNET_MAC_MACSR_TSTS			(0x1u<<9u)
#define	ETHERNET_MAC_MACSR_MMCTS		(0x1u<<6u)
#define	ETHERNET_MAC_MACSR_MMCRS		(0x1u<<5u)
#define	ETHERNET_MAC_MACSR_MMCS			(0x1u<<4u)
#define	ETHERNET_MAC_MACSR_PMTS			(0x1u<<3u)

// MACIMR Configuration

#define	ETHERNET_MAC_MACIMR_TSTIM		(0x1u<<9u)
#define	ETHERNET_MAC_MACIMR_PMTIM		(0x1u<<3u)

// MACA0HR Configuration

#define	ETHERNET_MAC_MACA0HR_MO			(0x1u<<31u)
#define	ETHERNET_MAC_MACA0HR_MACA0H		(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACA0HR_MACA0H_0	(0x1u<<0u)

// MACA0LR Configuration

#define	ETHERNET_MAC_MACA0LR_MACA0L		(0xFFFFFFFFu<<0u)
#define	ETHERNET_MAC_MACA0LR_MACA0L_0	(0x1u<<0u)

// MACA1HR Configuration

#define	ETHERNET_MAC_MACA1HR_AE			(0x1u<<31u)
#define	ETHERNET_MAC_MACA1HR_SA			(0x1u<<30u)
#define	ETHERNET_MAC_MACA1HR_MBC		(0x3Fu<<24u)
#define	ETHERNET_MAC_MACA1HR_MBC_0		(0x1u<<24u)
#define	ETHERNET_MAC_MACA1HR_MACA1H		(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACA1HR_MACA1H_0	(0x1u<<0u)

// MACA1LR Configuration

#define	ETHERNET_MAC_MACA1LR_MACA1LR	(0xFFFFFFFFu<<0u)
#define	ETHERNET_MAC_MACA1LR_MACA1LR_0	(0x1u<<0u)

// MACA2HR Configuration

#define	ETHERNET_MAC_MACA2HR_AE			(0x1u<<31u)
#define	ETHERNET_MAC_MACA2HR_SA			(0x1u<<30u)
#define	ETHERNET_MAC_MACA2HR_MBC		(0x3Fu<<24u)
#define	ETHERNET_MAC_MACA2HR_MBC_0		(0x1u<<24u)
#define	ETHERNET_MAC_MACA2HR_MAC2AH		(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACA2HR_MAC2AH_0	(0x1u<<0u)

// MACA2LR Configuration

#define	ETHERNET_MAC_MACA2LR_MACA2L		(0x7FFFFFFFu<<0u)
#define	ETHERNET_MAC_MACA2LR_MACA2L_0	(0x1u<<0u)

// MACA3HR Configuration

#define	ETHERNET_MAC_MACA3HR_AE			(0x1u<<31u)
#define	ETHERNET_MAC_MACA3HR_SA			(0x1u<<30u)
#define	ETHERNET_MAC_MACA3HR_MBC		(0x3Fu<<24u)
#define	ETHERNET_MAC_MACA3HR_MBC_0		(0x1u<<24u)
#define	ETHERNET_MAC_MACA3HR_MACA3H		(0xFFFFu<<0u)
#define	ETHERNET_MAC_MACA3HR_MACA3H_0	(0x1u<<0u)

// MACA3LR Configuration

#define	ETHERNET_MAC_MACA3LR_MBCA3L		(0xFFFFFFFFu<<0u)
#define	ETHERNET_MAC_MACA3LR_MBCA3L_0	(0x1u<<0u)
