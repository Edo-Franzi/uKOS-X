/*
; stm32U5Gx_adf.
; ==============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32U5Gx_adf equates.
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

// ADF address definitions
// -----------------------

typedef struct {
	volatile	uint32_t	GCR;
	volatile	uint32_t	CKGCR;
	volatile	uint32_t	RESERVED0[30];
	volatile	uint32_t	SITF0CR;
	volatile	uint32_t	BSMX0CR;
	volatile	uint32_t	DFLT0CR;
	volatile	uint32_t	DFLT0CICR;
	volatile	uint32_t	DFLT0RSFR;
	volatile	uint32_t	RESERVED1[4];
	volatile	uint32_t	DLY0CR;
	volatile	uint32_t	RESERVED2;
	volatile	uint32_t	DFLT0IER;
	volatile	uint32_t	DFLT0ISR;
	volatile	uint32_t	RESERVED3;
	volatile	uint32_t	SADCR;
	volatile	uint32_t	SADCFGR;
	volatile	uint32_t	SADSDLVR;
	volatile	uint32_t	SADANLVR;
	volatile	uint32_t	RESERVED4[10];
	volatile	uint32_t	DFLT0DR;
} ADF_TypeDef;

#if	(defined(__cplusplus))
#define	ADF1_NS	reinterpret_cast<ADF_TypeDef *>(0x46024000u)
#define	ADF1_S	reinterpret_cast<ADF_TypeDef *>(0x56024000u)

#else
#define	ADF1_NS	((ADF_TypeDef *)0x46024000u)
#define	ADF1_S	((ADF_TypeDef *)0x56024000u)
#endif

// GCR Configuration

#define	ADF_GCR_TRGO			(0x1u<<0u)

// CKGCR Configuration

#define	ADF_CKGCR_CKGDEN		(0x1u<<0u)
#define	ADF_CKGCR_CCK0EN		(0x1u<<1u)
#define	ADF_CKGCR_CCK1EN		(0x1u<<2u)
#define	ADF_CKGCR_CKGMOD		(0x1u<<4u)
#define	ADF_CKGCR_CCK0DIR		(0x1u<<5u)
#define	ADF_CKGCR_CCK1DIR		(0x1u<<6u)
#define	ADF_CKGCR_TRGSENS		(0x1u<<8u)
#define	ADF_CKGCR_TRGSRC		(0xFu<<12u)
#define	ADF_CKGCR_TRGSRC_0		(0x1u<<12u)
#define	ADF_CKGCR_CCKDIV		(0xFu<<16u)
#define	ADF_CKGCR_CCKDIV_0		(0x1u<<16u)
#define	ADF_CKGCR_PROCDIV		(0x7Fu<<24u)
#define	ADF_CKGCR_PROCDIV_0		(0x1u<<24u)
#define	ADF_CKGCR_CKGACTIVE		(0x1u<<31u)

// SITF0CR Configuration

#define	ADF_SITF0CR_SITFEN		(0x1u<<0u)
#define	ADF_SITF0CR_SCKSRC		(0x3u<<1u)
#define	ADF_SITF0CR_SCKSRC_0	(0x1u<<1u)
#define	ADF_SITF0CR_SITFMOD		(0x3u<<4u)
#define	ADF_SITF0CR_SITFMOD_0	(0x1u<<4u)
#define	ADF_SITF0CR_STH			(0x1Fu<<8u)
#define	ADF_SITF0CR_STH_0		(0x1u<<8u)
#define	ADF_SITF0CR_SITFACTIVE	(0x1u<<31u)

// BSMX0CR Configuration

#define	ADF_BSMX0CR_BSSEL		(0x1Fu<<0u)
#define	ADF_BSMX0CR_BSSEL_0		(0x1u<<0u)
#define	ADF_BSMX0CR_BSMXACTIVE	(0x1u<<31u)

// DFLT0CR Configuration

#define	ADF_DFLT0CR_DFLTEN		(0x1u<<0u)
#define	ADF_DFLT0CR_DMAEN		(0x1u<<1u)
#define	ADF_DFLT0CR_FTH			(0x1u<<2u)
#define	ADF_DFLT0CR_ACQMOD		(0x7u<<4u)
#define	ADF_DFLT0CR_ACQMOD_0	(0x1u<<4u)
#define	ADF_DFLT0CR_TRGSRC		(0xFu<<12u)
#define	ADF_DFLT0CR_TRGSRC_0	(0x1u<<12u)
#define	ADF_DFLT0CR_NBDIS		(0xFFu<<20u)
#define	ADF_DFLT0CR_NBDIS_0		(0x1u<<20u)
#define	ADF_DFLT0CR_DFLTRUN		(0x1u<<30u)
#define	ADF_DFLT0CR_DFLTACTIVE	(0x1u<<31u)

// DFLT0CICR Configuration

#define	ADF_DFLT0CICR_DATSRC	(0x3u<<0u)
#define	ADF_DFLT0CICR_DATSRC_0	(0x1u<<0u)
#define	ADF_DFLT0CICR_CICMOD	(0x7u<<4u)
#define	ADF_DFLT0CICR_CICMOD_0	(0x1u<<4u)
#define	ADF_DFLT0CICR_MCICD		(0x1FFu<<8u)
#define	ADF_DFLT0CICR_MCICD_0	(0x1u<<8u)
#define	ADF_DFLT0CICR_SCALE		(0x3Fu<<20u)
#define	ADF_DFLT0CICR_SCALE_0	(0x1u<<20u)

// DFLT0RSFR Configuration

#define	ADF_DFLT0RSFR_RSFLTBYP	(0x1u<<0u)
#define	ADF_DFLT0RSFR_RSFLTD	(0x1u<<4u)
#define	ADF_DFLT0RSFR_HPFBYP	(0x1u<<7u)
#define	ADF_DFLT0RSFR_HPFC		(0x3u<<8u)
#define	ADF_DFLT0RSFR_HPFC_0	(0x1u<<8u)

// DLY0CR Configuration

#define	ADF_DLY0CR_SKPDLY		(0x7Fu<<0u)
#define	ADF_DLY0CR_SKPDLY_0		(0x1u<<0u)
#define	ADF_DLY0CR_SKPBF		(0x1u<<31u)

// DFLT0IER Configuration

#define	ADF_DFLT0IER_FTHIE		(0x1u<<0u)
#define	ADF_DFLT0IER_DOVRIE		(0x1u<<1u)
#define	ADF_DFLT0IER_SATIE		(0x1u<<9u)
#define	ADF_DFLT0IER_CKABIE		(0x1u<<10u)
#define	ADF_DFLT0IER_RFOVRIE	(0x1u<<11u)
#define	ADF_DFLT0IER_SDDETIE	(0x1u<<12u)
#define	ADF_DFLT0IER_SDLVLIE	(0x1u<<13u)

// DFLT0ISR Configuration

#define	ADF_DFLT0ISR_FTHF		(0x1u<<0u)
#define	ADF_DFLT0ISR_DOVRF		(0x1u<<1u)
#define	ADF_DFLT0ISR_RXNEF		(0x1u<<3u)
#define	ADF_DFLT0ISR_SATF		(0x1u<<9u)
#define	ADF_DFLT0ISR_CKABF		(0x1u<<10u)
#define	ADF_DFLT0ISR_RFOVRF		(0x1u<<11u)
#define	ADF_DFLT0ISR_SDDETF		(0x1u<<12u)
#define	ADF_DFLT0ISR_SDLVLF		(0x1u<<13u)

// SADCR Configuration

#define	ADF_SADCR_SADEN			(0x1u<<0u)
#define	ADF_SADCR_DATCAP		(0x3u<<1u)
#define	ADF_SADCR_DATCAP_0		(0x1u<<1u)
#define	ADF_SADCR_DETCFG		(0x1u<<3u)
#define	ADF_SADCR_SADST			(0x3u<<4u)
#define	ADF_SADCR_SADST_0		(0x1u<<4u)
#define	ADF_SADCR_HYSTEN		(0x1u<<7u)
#define	ADF_SADCR_FRSIZE		(0x7u<<8u)
#define	ADF_SADCR_FRSIZE_0		(0x1u<<8u)
#define	ADF_SADCR_SADMOD		(0x3u<<12u)
#define	ADF_SADCR_SADMOD_0		(0x1u<<12u)
#define	ADF_SADCR_SADACTIVE		(0x1u<<31u)

// SADCFGR Configuration

#define	ADF_SADCFGR_SNTHR		(0xFu<<0u)
#define	ADF_SADCFGR_SNTHR_0		(0x1u<<0u)
#define	ADF_SADCFGR_ANSLP		(0x7u<<4u)
#define	ADF_SADCFGR_ANSLP_0		(0x1u<<4u)
#define	ADF_SADCFGR_LFRNB		(0x7u<<8u)
#define	ADF_SADCFGR_LFRNB_0		(0x1u<<8u)
#define	ADF_SADCFGR_HGOVR		(0x7u<<12u)
#define	ADF_SADCFGR_HGOVR_0		(0x1u<<12u)
#define	ADF_SADCFGR_ANMIN		(0x1FFFu<<16u)
#define	ADF_SADCFGR_ANMIN_0		(0x1u<<16u)

// SADSDLVR Configuration

#define	ADF_SADSDLVR_SDLVL		(0x7FFFu<<0u)
#define	ADF_SADSDLVR_SDLVL_0	(0x1u<<0u)

// SADANLVR Configuration

#define	ADF_SADANLVR_ANLVL		(0x7FFFu<<0u)
#define	ADF_SADANLVR_ANLVL_0	(0x1u<<0u)

// DFLT0DR Configuration

#define	ADF_DFLT0DR_DR			(0xFFFFFFu<<8u)
#define	ADF_DFLT0DR_DR_0		(0x1u<<8u)
