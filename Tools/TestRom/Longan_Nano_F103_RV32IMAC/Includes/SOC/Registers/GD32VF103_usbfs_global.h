/*
; GD32VF103_usbfs_global.
; =======================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		GD32VF103_usbfs_global equates.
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

// USBFS_GLOBAL address definitions
// --------------------------------

typedef struct {
	volatile	uint32_t	GOTGCS;
	volatile	uint32_t	GOTGINTF;
	volatile	uint32_t	GAHBCS;
	volatile	uint32_t	GUSBCS;
	volatile	uint32_t	GRSTCTL;
	volatile	uint32_t	GINTF;
	volatile	uint32_t	GINTEN;
	volatile	uint32_t	GRSTATR;
	volatile	uint32_t	GRSTATP;
	volatile	uint32_t	GRFLEN;
		union {
	volatile	uint32_t	HNPTFLEN;
	volatile	uint32_t	DIEP0TFLEN;
		};
	volatile	uint32_t	HNPTFQSTAT;
	volatile	uint32_t	RESERVED0[2];
	volatile	uint32_t	GCCFG;
	volatile	uint32_t	CID;
	volatile	uint32_t	RESERVED1[48];
	volatile	uint32_t	HPTFLEN;
	volatile	uint32_t	DIEP1TFLEN;
	volatile	uint32_t	DIEP2TFLEN;
	volatile	uint32_t	DIEP3TFLEN;
} USBFS_GLOBAL_TypeDef;

#if	(defined(__cplusplus))
#define	USBFS_GLOBAL	reinterpret_cast<USBFS_GLOBAL_TypeDef *>(0x50000000u)

#else
#define	USBFS_GLOBAL	((USBFS_GLOBAL_TypeDef *)0x50000000u)
#endif

// GOTGCS Configuration

#define	USBFS_GLOBAL_GOTGCS_BSV					(0x1u<<19u)
#define	USBFS_GLOBAL_GOTGCS_ASV					(0x1u<<18u)
#define	USBFS_GLOBAL_GOTGCS_DI					(0x1u<<17u)
#define	USBFS_GLOBAL_GOTGCS_IDPS				(0x1u<<16u)
#define	USBFS_GLOBAL_GOTGCS_DHNPEN				(0x1u<<11u)
#define	USBFS_GLOBAL_GOTGCS_HHNPEN				(0x1u<<10u)
#define	USBFS_GLOBAL_GOTGCS_HNPREQ				(0x1u<<9u)
#define	USBFS_GLOBAL_GOTGCS_HNPS				(0x1u<<8u)
#define	USBFS_GLOBAL_GOTGCS_SRPREQ				(0x1u<<1u)
#define	USBFS_GLOBAL_GOTGCS_SRPS				(0x1u<<0u)

// GOTGINTF Configuration

#define	USBFS_GLOBAL_GOTGINTF_DF				(0x1u<<19u)
#define	USBFS_GLOBAL_GOTGINTF_ADTO				(0x1u<<18u)
#define	USBFS_GLOBAL_GOTGINTF_HNPDET			(0x1u<<17u)
#define	USBFS_GLOBAL_GOTGINTF_HNPEND			(0x1u<<9u)
#define	USBFS_GLOBAL_GOTGINTF_SRPEND			(0x1u<<8u)
#define	USBFS_GLOBAL_GOTGINTF_SESEND			(0x1u<<2u)

// GAHBCS Configuration

#define	USBFS_GLOBAL_GAHBCS_PTXFTH				(0x1u<<8u)
#define	USBFS_GLOBAL_GAHBCS_TXFTH				(0x1u<<7u)
#define	USBFS_GLOBAL_GAHBCS_GINTEN				(0x1u<<0u)

// GUSBCS Configuration

#define	USBFS_GLOBAL_GUSBCS_FDM					(0x1u<<30u)
#define	USBFS_GLOBAL_GUSBCS_FHM					(0x1u<<29u)
#define	USBFS_GLOBAL_GUSBCS_UTT					(0xFu<<10u)
#define	USBFS_GLOBAL_GUSBCS_UTT_0				(0x1u<<10u)
#define	USBFS_GLOBAL_GUSBCS_HNPCEN				(0x1u<<9u)
#define	USBFS_GLOBAL_GUSBCS_SRPCEN				(0x1u<<8u)
#define	USBFS_GLOBAL_GUSBCS_TOC					(0x7u<<0u)
#define	USBFS_GLOBAL_GUSBCS_TOC_0				(0x1u<<0u)

// GRSTCTL Configuration

#define	USBFS_GLOBAL_GRSTCTL_TXFNUM				(0x1Fu<<6u)
#define	USBFS_GLOBAL_GRSTCTL_TXFNUM_0			(0x1u<<6u)
#define	USBFS_GLOBAL_GRSTCTL_TXFF				(0x1u<<5u)
#define	USBFS_GLOBAL_GRSTCTL_RXFF				(0x1u<<4u)
#define	USBFS_GLOBAL_GRSTCTL_HFCRST				(0x1u<<2u)
#define	USBFS_GLOBAL_GRSTCTL_HCSRST				(0x1u<<1u)
#define	USBFS_GLOBAL_GRSTCTL_CSRST				(0x1u<<0u)

// GINTF Configuration

#define	USBFS_GLOBAL_GINTF_WKUPIF				(0x1u<<31u)
#define	USBFS_GLOBAL_GINTF_SESIF				(0x1u<<30u)
#define	USBFS_GLOBAL_GINTF_DISCIF				(0x1u<<29u)
#define	USBFS_GLOBAL_GINTF_IDPSC				(0x1u<<28u)
#define	USBFS_GLOBAL_GINTF_PTXFEIF				(0x1u<<26u)
#define	USBFS_GLOBAL_GINTF_HCIF					(0x1u<<25u)
#define	USBFS_GLOBAL_GINTF_HPIF					(0x1u<<24u)
#define	USBFS_GLOBAL_GINTF_PXNCIF_ISOONCIF		(0x1u<<21u)
#define	USBFS_GLOBAL_GINTF_ISOINCIF				(0x1u<<20u)
#define	USBFS_GLOBAL_GINTF_OEPIF				(0x1u<<19u)
#define	USBFS_GLOBAL_GINTF_IEPIF				(0x1u<<18u)
#define	USBFS_GLOBAL_GINTF_EOPFIF				(0x1u<<15u)
#define	USBFS_GLOBAL_GINTF_ISOOPDIF				(0x1u<<14u)
#define	USBFS_GLOBAL_GINTF_ENUMF				(0x1u<<13u)
#define	USBFS_GLOBAL_GINTF_RST					(0x1u<<12u)
#define	USBFS_GLOBAL_GINTF_SP					(0x1u<<11u)
#define	USBFS_GLOBAL_GINTF_ESP					(0x1u<<10u)
#define	USBFS_GLOBAL_GINTF_GONAK				(0x1u<<7u)
#define	USBFS_GLOBAL_GINTF_GNPINAK				(0x1u<<6u)
#define	USBFS_GLOBAL_GINTF_NPTXFEIF				(0x1u<<5u)
#define	USBFS_GLOBAL_GINTF_RXFNEIF				(0x1u<<4u)
#define	USBFS_GLOBAL_GINTF_SOF					(0x1u<<3u)
#define	USBFS_GLOBAL_GINTF_OTGIF				(0x1u<<2u)
#define	USBFS_GLOBAL_GINTF_MFIF					(0x1u<<1u)
#define	USBFS_GLOBAL_GINTF_COPM					(0x1u<<0u)

// GINTEN Configuration

#define	USBFS_GLOBAL_GINTEN_WKUPIE				(0x1u<<31u)
#define	USBFS_GLOBAL_GINTEN_SESIE				(0x1u<<30u)
#define	USBFS_GLOBAL_GINTEN_DISCIE				(0x1u<<29u)
#define	USBFS_GLOBAL_GINTEN_IDPSCIE				(0x1u<<28u)
#define	USBFS_GLOBAL_GINTEN_PTXFEIE				(0x1u<<26u)
#define	USBFS_GLOBAL_GINTEN_HCIE				(0x1u<<25u)
#define	USBFS_GLOBAL_GINTEN_HPIE				(0x1u<<24u)
#define	USBFS_GLOBAL_GINTEN_PXNCIE_ISOONCIE		(0x1u<<21u)
#define	USBFS_GLOBAL_GINTEN_ISOINCIE			(0x1u<<20u)
#define	USBFS_GLOBAL_GINTEN_OEPIE				(0x1u<<19u)
#define	USBFS_GLOBAL_GINTEN_IEPIE				(0x1u<<18u)
#define	USBFS_GLOBAL_GINTEN_EOPFIE				(0x1u<<15u)
#define	USBFS_GLOBAL_GINTEN_ISOOPDIE			(0x1u<<14u)
#define	USBFS_GLOBAL_GINTEN_ENUMFIE				(0x1u<<13u)
#define	USBFS_GLOBAL_GINTEN_RSTIE				(0x1u<<12u)
#define	USBFS_GLOBAL_GINTEN_SPIE				(0x1u<<11u)
#define	USBFS_GLOBAL_GINTEN_ESPIE				(0x1u<<10u)
#define	USBFS_GLOBAL_GINTEN_GONAKIE				(0x1u<<7u)
#define	USBFS_GLOBAL_GINTEN_GNPINAKIE			(0x1u<<6u)
#define	USBFS_GLOBAL_GINTEN_NPTXFEIE			(0x1u<<5u)
#define	USBFS_GLOBAL_GINTEN_RXFNEIE				(0x1u<<4u)
#define	USBFS_GLOBAL_GINTEN_SOFIE				(0x1u<<3u)
#define	USBFS_GLOBAL_GINTEN_OTGIE				(0x1u<<2u)
#define	USBFS_GLOBAL_GINTEN_MFIE				(0x1u<<1u)

// GRSTATR Configuration

#define	USBFS_GLOBAL_GRSTATR_RPCKST				(0xFu<<17u)
#define	USBFS_GLOBAL_GRSTATR_RPCKST_0			(0x1u<<17u)
#define	USBFS_GLOBAL_GRSTATR_DPID				(0x3u<<15u)
#define	USBFS_GLOBAL_GRSTATR_DPID_0				(0x1u<<15u)
#define	USBFS_GLOBAL_GRSTATR_BCOUNT				(0x7FFu<<4u)
#define	USBFS_GLOBAL_GRSTATR_BCOUNT_0			(0x1u<<4u)
#define	USBFS_GLOBAL_GRSTATR_EPNUM				(0xFu<<0u)
#define	USBFS_GLOBAL_GRSTATR_EPNUM_0			(0x1u<<0u)

// GRSTATP Configuration

#define	USBFS_GLOBAL_GRSTATP_RPCKST				(0xFu<<17u)
#define	USBFS_GLOBAL_GRSTATP_RPCKST_0			(0x1u<<17u)
#define	USBFS_GLOBAL_GRSTATP_DPID				(0x3u<<15u)
#define	USBFS_GLOBAL_GRSTATP_DPID_0				(0x1u<<15u)
#define	USBFS_GLOBAL_GRSTATP_BCOUNT				(0x7FFu<<4u)
#define	USBFS_GLOBAL_GRSTATP_BCOUNT_0			(0x1u<<4u)
#define	USBFS_GLOBAL_GRSTATP_EPNUM				(0xFu<<0u)
#define	USBFS_GLOBAL_GRSTATP_EPNUM_0			(0x1u<<0u)

// GRFLEN Configuration

#define	USBFS_GLOBAL_GRFLEN_RXFD				(0xFFFFu<<0u)
#define	USBFS_GLOBAL_GRFLEN_RXFD_0				(0x1u<<0u)

// HNPTFLEN Configuration

#define	USBFS_GLOBAL_HNPTFLEN_HNPTXFD			(0xFFFFu<<16u)
#define	USBFS_GLOBAL_HNPTFLEN_HNPTXFD_0			(0x1u<<16u)
#define	USBFS_GLOBAL_HNPTFLEN_HNPTXRSAR			(0xFFFFu<<0u)
#define	USBFS_GLOBAL_HNPTFLEN_HNPTXRSAR_0		(0x1u<<0u)

// DIEP0TFLEN Configuration

#define	USBFS_GLOBAL_DIEP0TFLEN_IEP0TXRSAR		(0xFFFFu<<0u)
#define	USBFS_GLOBAL_DIEP0TFLEN_IEP0TXRSAR_0	(0x1u<<0u)
#define	USBFS_GLOBAL_DIEP0TFLEN_IEP0TXFD		(0xFFFFu<<16u)
#define	USBFS_GLOBAL_DIEP0TFLEN_IEP0TXFD_0		(0x1u<<16u)

// HNPTFQSTAT Configuration

#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXRQTOP		(0x7Fu<<24u)
#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXRQTOP_0		(0x1u<<24u)
#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXRQS			(0xFFu<<16u)
#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXRQS_0		(0x1u<<16u)
#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXFS			(0xFFFFu<<0u)
#define	USBFS_GLOBAL_HNPTFQSTAT_NPTXFS_0		(0x1u<<0u)

// GCCFG Configuration

#define	USBFS_GLOBAL_GCCFG_VBUSIG				(0x1u<<21u)
#define	USBFS_GLOBAL_GCCFG_SOFOEN				(0x1u<<20u)
#define	USBFS_GLOBAL_GCCFG_VBUSBCEN				(0x1u<<19u)
#define	USBFS_GLOBAL_GCCFG_VBUSACEN				(0x1u<<18u)
#define	USBFS_GLOBAL_GCCFG_PWRON				(0x1u<<16u)

// CID Configuration

#define	USBFS_GLOBAL_CID_CID					(0xFFFFFFFFu<<0u)
#define	USBFS_GLOBAL_CID_CID_0					(0x1u<<0u)

// HPTFLEN Configuration

#define	USBFS_GLOBAL_HPTFLEN_HPTXFD				(0xFFFFu<<16u)
#define	USBFS_GLOBAL_HPTFLEN_HPTXFD_0			(0x1u<<16u)
#define	USBFS_GLOBAL_HPTFLEN_HPTXFSAR			(0xFFFFu<<0u)
#define	USBFS_GLOBAL_HPTFLEN_HPTXFSAR_0			(0x1u<<0u)

// DIEP1TFLEN Configuration

#define	USBFS_GLOBAL_DIEP1TFLEN_IEPTXFD			(0xFFFFu<<16u)
#define	USBFS_GLOBAL_DIEP1TFLEN_IEPTXFD_0		(0x1u<<16u)
#define	USBFS_GLOBAL_DIEP1TFLEN_IEPTXRSAR		(0xFFFFu<<0u)
#define	USBFS_GLOBAL_DIEP1TFLEN_IEPTXRSAR_0		(0x1u<<0u)

// DIEP2TFLEN Configuration

#define	USBFS_GLOBAL_DIEP2TFLEN_IEPTXFD			(0xFFFFu<<16u)
#define	USBFS_GLOBAL_DIEP2TFLEN_IEPTXFD_0		(0x1u<<16u)
#define	USBFS_GLOBAL_DIEP2TFLEN_IEPTXRSAR		(0xFFFFu<<0u)
#define	USBFS_GLOBAL_DIEP2TFLEN_IEPTXRSAR_0		(0x1u<<0u)

// DIEP3TFLEN Configuration

#define	USBFS_GLOBAL_DIEP3TFLEN_IEPTXFD			(0xFFFFu<<16u)
#define	USBFS_GLOBAL_DIEP3TFLEN_IEPTXFD_0		(0x1u<<16u)
#define	USBFS_GLOBAL_DIEP3TFLEN_IEPTXRSAR		(0xFFFFu<<0u)
#define	USBFS_GLOBAL_DIEP3TFLEN_IEPTXRSAR_0		(0x1u<<0u)
