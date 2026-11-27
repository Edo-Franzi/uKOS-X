/*
; stm32H757_CM4_rtc.
; ==================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H757_CM4_rtc equates.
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

// RTC address definitions
// -----------------------

typedef struct {
	volatile	uint32_t	TR;
	volatile	uint32_t	DR;
	volatile	uint32_t	CR;
	volatile	uint32_t	ISR;
	volatile	uint32_t	PRER;
	volatile	uint32_t	WUTR;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	ALRMAR;
	volatile	uint32_t	ALRMBR;
	volatile	uint32_t	WPR;
	volatile	uint32_t	SSR;
	volatile	uint32_t	SHIFTR;
	volatile	uint32_t	TSTR;
	volatile	uint32_t	TSDR;
	volatile	uint32_t	TSSSR;
	volatile	uint32_t	CALR;
	volatile	uint32_t	TAMPCR;
	volatile	uint32_t	ALRMASSR;
	volatile	uint32_t	ALRMBSSR;
	volatile	uint32_t	OR;
	volatile	uint32_t	BKP0R;
	volatile	uint32_t	BKP1R;
	volatile	uint32_t	BKP2R;
	volatile	uint32_t	BKP3R;
	volatile	uint32_t	BKP4R;
	volatile	uint32_t	BKP5R;
	volatile	uint32_t	BKP6R;
	volatile	uint32_t	BKP7R;
	volatile	uint32_t	BKP8R;
	volatile	uint32_t	BKP9R;
	volatile	uint32_t	BKP10R;
	volatile	uint32_t	BKP11R;
	volatile	uint32_t	BKP12R;
	volatile	uint32_t	BKP13R;
	volatile	uint32_t	BKP14R;
	volatile	uint32_t	BKP15R;
	volatile	uint32_t	BKP16R;
	volatile	uint32_t	BKP17R;
	volatile	uint32_t	BKP18R;
	volatile	uint32_t	BKP19R;
	volatile	uint32_t	BKP20R;
	volatile	uint32_t	BKP21R;
	volatile	uint32_t	BKP22R;
	volatile	uint32_t	BKP23R;
	volatile	uint32_t	BKP24R;
	volatile	uint32_t	BKP25R;
	volatile	uint32_t	BKP26R;
	volatile	uint32_t	BKP27R;
	volatile	uint32_t	BKP28R;
	volatile	uint32_t	BKP29R;
	volatile	uint32_t	BKP30R;
	volatile	uint32_t	BKP31R;
} RTC_TypeDef;

#if	(defined(__cplusplus))
#define	RTC	reinterpret_cast<RTC_TypeDef *>(0x58004000u)

#else
#define	RTC	((RTC_TypeDef *)0x58004000u)
#endif

// TR Configuration

#define	RTC_TR_PM				(0x1u<<22u)
#define	RTC_TR_HT				(0x3u<<20u)
#define	RTC_TR_HT_0				(0x1u<<20u)
#define	RTC_TR_HU				(0xFu<<16u)
#define	RTC_TR_HU_0				(0x1u<<16u)
#define	RTC_TR_MNT				(0x7u<<12u)
#define	RTC_TR_MNT_0			(0x1u<<12u)
#define	RTC_TR_MNU				(0xFu<<8u)
#define	RTC_TR_MNU_0			(0x1u<<8u)
#define	RTC_TR_ST				(0x7u<<4u)
#define	RTC_TR_ST_0				(0x1u<<4u)
#define	RTC_TR_SU				(0xFu<<0u)
#define	RTC_TR_SU_0				(0x1u<<0u)

// DR Configuration

#define	RTC_DR_YT				(0xFu<<20u)
#define	RTC_DR_YT_0				(0x1u<<20u)
#define	RTC_DR_YU				(0xFu<<16u)
#define	RTC_DR_YU_0				(0x1u<<16u)
#define	RTC_DR_WDU				(0x7u<<13u)
#define	RTC_DR_WDU_0			(0x1u<<13u)
#define	RTC_DR_MT				(0x1u<<12u)
#define	RTC_DR_MU				(0xFu<<8u)
#define	RTC_DR_MU_0				(0x1u<<8u)
#define	RTC_DR_DT				(0x3u<<4u)
#define	RTC_DR_DT_0				(0x1u<<4u)
#define	RTC_DR_DU				(0xFu<<0u)
#define	RTC_DR_DU_0				(0x1u<<0u)

// CR Configuration

#define	RTC_CR_ITSE				(0x1u<<24u)
#define	RTC_CR_COE				(0x1u<<23u)
#define	RTC_CR_OSEL				(0x3u<<21u)
#define	RTC_CR_OSEL_0			(0x1u<<21u)
#define	RTC_CR_POL				(0x1u<<20u)
#define	RTC_CR_COSEL			(0x1u<<19u)
#define	RTC_CR_BKP				(0x1u<<18u)
#define	RTC_CR_SUB1H			(0x1u<<17u)
#define	RTC_CR_ADD1H			(0x1u<<16u)
#define	RTC_CR_TSIE				(0x1u<<15u)
#define	RTC_CR_WUTIE			(0x1u<<14u)
#define	RTC_CR_ALRBIE			(0x1u<<13u)
#define	RTC_CR_ALRAIE			(0x1u<<12u)
#define	RTC_CR_TSE				(0x1u<<11u)
#define	RTC_CR_WUTE				(0x1u<<10u)
#define	RTC_CR_ALRBE			(0x1u<<9u)
#define	RTC_CR_ALRAE			(0x1u<<8u)
#define	RTC_CR_FMT				(0x1u<<6u)
#define	RTC_CR_BYPSHAD			(0x1u<<5u)
#define	RTC_CR_REFCKON			(0x1u<<4u)
#define	RTC_CR_TSEDGE			(0x1u<<3u)
#define	RTC_CR_WUCKSEL			(0x7u<<0u)
#define	RTC_CR_WUCKSEL_0		(0x1u<<0u)

// ISR Configuration

#define	RTC_ISR_ITSF			(0x1u<<17u)
#define	RTC_ISR_RECALPF			(0x1u<<16u)
#define	RTC_ISR_TAMP3F			(0x1u<<15u)
#define	RTC_ISR_TAMP2F			(0x1u<<14u)
#define	RTC_ISR_TAMP1F			(0x1u<<13u)
#define	RTC_ISR_TSOVF			(0x1u<<12u)
#define	RTC_ISR_TSF				(0x1u<<11u)
#define	RTC_ISR_WUTF			(0x1u<<10u)
#define	RTC_ISR_ALRBF			(0x1u<<9u)
#define	RTC_ISR_ALRAF			(0x1u<<8u)
#define	RTC_ISR_INIT			(0x1u<<7u)
#define	RTC_ISR_INITF			(0x1u<<6u)
#define	RTC_ISR_RSF				(0x1u<<5u)
#define	RTC_ISR_INITS			(0x1u<<4u)
#define	RTC_ISR_SHPF			(0x1u<<3u)
#define	RTC_ISR_WUTWF			(0x1u<<2u)
#define	RTC_ISR_ALRBWF			(0x1u<<1u)
#define	RTC_ISR_ALRAWF			(0x1u<<0u)

// PRER Configuration

#define	RTC_PRER_PREDIV_A		(0x7Fu<<16u)
#define	RTC_PRER_PREDIV_A_0		(0x1u<<16u)
#define	RTC_PRER_PREDIV_S		(0x7FFFu<<0u)
#define	RTC_PRER_PREDIV_S_0		(0x1u<<0u)

// WUTR Configuration

#define	RTC_WUTR_WUT			(0xFFFFu<<0u)
#define	RTC_WUTR_WUT_0			(0x1u<<0u)

// ALRMAR Configuration

#define	RTC_ALRMAR_MSK4			(0x1u<<31u)
#define	RTC_ALRMAR_WDSEL		(0x1u<<30u)
#define	RTC_ALRMAR_DT			(0x3u<<28u)
#define	RTC_ALRMAR_DT_0			(0x1u<<28u)
#define	RTC_ALRMAR_DU			(0xFu<<24u)
#define	RTC_ALRMAR_DU_0			(0x1u<<24u)
#define	RTC_ALRMAR_MSK3			(0x1u<<23u)
#define	RTC_ALRMAR_PM			(0x1u<<22u)
#define	RTC_ALRMAR_HT			(0x3u<<20u)
#define	RTC_ALRMAR_HT_0			(0x1u<<20u)
#define	RTC_ALRMAR_HU			(0xFu<<16u)
#define	RTC_ALRMAR_HU_0			(0x1u<<16u)
#define	RTC_ALRMAR_MSK2			(0x1u<<15u)
#define	RTC_ALRMAR_MNT			(0x7u<<12u)
#define	RTC_ALRMAR_MNT_0		(0x1u<<12u)
#define	RTC_ALRMAR_MNU			(0xFu<<8u)
#define	RTC_ALRMAR_MNU_0		(0x1u<<8u)
#define	RTC_ALRMAR_MSK1			(0x1u<<7u)
#define	RTC_ALRMAR_ST			(0x7u<<4u)
#define	RTC_ALRMAR_ST_0			(0x1u<<4u)
#define	RTC_ALRMAR_SU			(0xFu<<0u)
#define	RTC_ALRMAR_SU_0			(0x1u<<0u)

// ALRMBR Configuration

#define	RTC_ALRMBR_MSK4			(0x1u<<31u)
#define	RTC_ALRMBR_WDSEL		(0x1u<<30u)
#define	RTC_ALRMBR_DT			(0x3u<<28u)
#define	RTC_ALRMBR_DT_0			(0x1u<<28u)
#define	RTC_ALRMBR_DU			(0xFu<<24u)
#define	RTC_ALRMBR_DU_0			(0x1u<<24u)
#define	RTC_ALRMBR_MSK3			(0x1u<<23u)
#define	RTC_ALRMBR_PM			(0x1u<<22u)
#define	RTC_ALRMBR_HT			(0x3u<<20u)
#define	RTC_ALRMBR_HT_0			(0x1u<<20u)
#define	RTC_ALRMBR_HU			(0xFu<<16u)
#define	RTC_ALRMBR_HU_0			(0x1u<<16u)
#define	RTC_ALRMBR_MSK2			(0x1u<<15u)
#define	RTC_ALRMBR_MNT			(0x7u<<12u)
#define	RTC_ALRMBR_MNT_0		(0x1u<<12u)
#define	RTC_ALRMBR_MNU			(0xFu<<8u)
#define	RTC_ALRMBR_MNU_0		(0x1u<<8u)
#define	RTC_ALRMBR_MSK1			(0x1u<<7u)
#define	RTC_ALRMBR_ST			(0x7u<<4u)
#define	RTC_ALRMBR_ST_0			(0x1u<<4u)
#define	RTC_ALRMBR_SU			(0xFu<<0u)
#define	RTC_ALRMBR_SU_0			(0x1u<<0u)

// WPR Configuration

#define	RTC_WPR_KEY				(0xFFu<<0u)
#define	RTC_WPR_KEY_0			(0x1u<<0u)

// SSR Configuration

#define	RTC_SSR_SS				(0xFFFFu<<0u)
#define	RTC_SSR_SS_0			(0x1u<<0u)

// SHIFTR Configuration

#define	RTC_SHIFTR_ADD1S		(0x1u<<31u)
#define	RTC_SHIFTR_SUBFS		(0x7FFFu<<0u)
#define	RTC_SHIFTR_SUBFS_0		(0x1u<<0u)

// TSTR Configuration

#define	RTC_TSTR_PM				(0x1u<<22u)
#define	RTC_TSTR_HT				(0x3u<<20u)
#define	RTC_TSTR_HT_0			(0x1u<<20u)
#define	RTC_TSTR_HU				(0xFu<<16u)
#define	RTC_TSTR_HU_0			(0x1u<<16u)
#define	RTC_TSTR_MNT			(0x7u<<12u)
#define	RTC_TSTR_MNT_0			(0x1u<<12u)
#define	RTC_TSTR_MNU			(0xFu<<8u)
#define	RTC_TSTR_MNU_0			(0x1u<<8u)
#define	RTC_TSTR_ST				(0x7u<<4u)
#define	RTC_TSTR_ST_0			(0x1u<<4u)
#define	RTC_TSTR_SU				(0xFu<<0u)
#define	RTC_TSTR_SU_0			(0x1u<<0u)

// TSDR Configuration

#define	RTC_TSDR_WDU			(0x7u<<13u)
#define	RTC_TSDR_WDU_0			(0x1u<<13u)
#define	RTC_TSDR_MT				(0x1u<<12u)
#define	RTC_TSDR_MU				(0xFu<<8u)
#define	RTC_TSDR_MU_0			(0x1u<<8u)
#define	RTC_TSDR_DT				(0x3u<<4u)
#define	RTC_TSDR_DT_0			(0x1u<<4u)
#define	RTC_TSDR_DU				(0xFu<<0u)
#define	RTC_TSDR_DU_0			(0x1u<<0u)

// TSSSR Configuration

#define	RTC_TSSSR_SS			(0xFFFFu<<0u)
#define	RTC_TSSSR_SS_0			(0x1u<<0u)

// CALR Configuration

#define	RTC_CALR_CALP			(0x1u<<15u)
#define	RTC_CALR_CALW8			(0x1u<<14u)
#define	RTC_CALR_CALW16			(0x1u<<13u)
#define	RTC_CALR_CALM			(0x1FFu<<0u)
#define	RTC_CALR_CALM_0			(0x1u<<0u)

// TAMPCR Configuration

#define	RTC_TAMPCR_TAMP3MF		(0x1u<<24u)
#define	RTC_TAMPCR_TAMP3NOERASE	(0x1u<<23u)
#define	RTC_TAMPCR_TAMP3IE		(0x1u<<22u)
#define	RTC_TAMPCR_TAMP2MF		(0x1u<<21u)
#define	RTC_TAMPCR_TAMP2NOERASE	(0x1u<<20u)
#define	RTC_TAMPCR_TAMP2IE		(0x1u<<19u)
#define	RTC_TAMPCR_TAMP1MF		(0x1u<<18u)
#define	RTC_TAMPCR_TAMP1NOERASE	(0x1u<<17u)
#define	RTC_TAMPCR_TAMP1IE		(0x1u<<16u)
#define	RTC_TAMPCR_TAMPPUDIS	(0x1u<<15u)
#define	RTC_TAMPCR_TAMPPRCH		(0x3u<<13u)
#define	RTC_TAMPCR_TAMPPRCH_0	(0x1u<<13u)
#define	RTC_TAMPCR_TAMPFLT		(0x3u<<11u)
#define	RTC_TAMPCR_TAMPFLT_0	(0x1u<<11u)
#define	RTC_TAMPCR_TAMPFREQ		(0x7u<<8u)
#define	RTC_TAMPCR_TAMPFREQ_0	(0x1u<<8u)
#define	RTC_TAMPCR_TAMPTS		(0x1u<<7u)
#define	RTC_TAMPCR_TAMP3TRG		(0x1u<<6u)
#define	RTC_TAMPCR_TAMP3E		(0x1u<<5u)
#define	RTC_TAMPCR_TAMP2TRG		(0x1u<<4u)
#define	RTC_TAMPCR_TAMP2E		(0x1u<<3u)
#define	RTC_TAMPCR_TAMPIE		(0x1u<<2u)
#define	RTC_TAMPCR_TAMP1TRG		(0x1u<<1u)
#define	RTC_TAMPCR_TAMP1E		(0x1u<<0u)

// ALRMASSR Configuration

#define	RTC_ALRMASSR_MASKSS		(0xFu<<24u)
#define	RTC_ALRMASSR_MASKSS_0	(0x1u<<24u)
#define	RTC_ALRMASSR_SS			(0x7FFFu<<0u)
#define	RTC_ALRMASSR_SS_0		(0x1u<<0u)

// ALRMBSSR Configuration

#define	RTC_ALRMBSSR_MASKSS		(0xFu<<24u)
#define	RTC_ALRMBSSR_MASKSS_0	(0x1u<<24u)
#define	RTC_ALRMBSSR_SS			(0x7FFFu<<0u)
#define	RTC_ALRMBSSR_SS_0		(0x1u<<0u)

// OR Configuration

#define	RTC_OR_RTC_OUT_RMP		(0x1u<<1u)
#define	RTC_OR_RTC_ALARM_TYPE	(0x1u<<0u)

// BKP0R Configuration

#define	RTC_BKP0R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP0R_BKP_0			(0x1u<<0u)

// BKP1R Configuration

#define	RTC_BKP1R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP1R_BKP_0			(0x1u<<0u)

// BKP2R Configuration

#define	RTC_BKP2R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP2R_BKP_0			(0x1u<<0u)

// BKP3R Configuration

#define	RTC_BKP3R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP3R_BKP_0			(0x1u<<0u)

// BKP4R Configuration

#define	RTC_BKP4R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP4R_BKP_0			(0x1u<<0u)

// BKP5R Configuration

#define	RTC_BKP5R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP5R_BKP_0			(0x1u<<0u)

// BKP6R Configuration

#define	RTC_BKP6R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP6R_BKP_0			(0x1u<<0u)

// BKP7R Configuration

#define	RTC_BKP7R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP7R_BKP_0			(0x1u<<0u)

// BKP8R Configuration

#define	RTC_BKP8R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP8R_BKP_0			(0x1u<<0u)

// BKP9R Configuration

#define	RTC_BKP9R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP9R_BKP_0			(0x1u<<0u)

// BKP10R Configuration

#define	RTC_BKP10R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP10R_BKP_0		(0x1u<<0u)

// BKP11R Configuration

#define	RTC_BKP11R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP11R_BKP_0		(0x1u<<0u)

// BKP12R Configuration

#define	RTC_BKP12R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP12R_BKP_0		(0x1u<<0u)

// BKP13R Configuration

#define	RTC_BKP13R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP13R_BKP_0		(0x1u<<0u)

// BKP14R Configuration

#define	RTC_BKP14R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP14R_BKP_0		(0x1u<<0u)

// BKP15R Configuration

#define	RTC_BKP15R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP15R_BKP_0		(0x1u<<0u)

// BKP16R Configuration

#define	RTC_BKP16R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP16R_BKP_0		(0x1u<<0u)

// BKP17R Configuration

#define	RTC_BKP17R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP17R_BKP_0		(0x1u<<0u)

// BKP18R Configuration

#define	RTC_BKP18R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP18R_BKP_0		(0x1u<<0u)

// BKP19R Configuration

#define	RTC_BKP19R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP19R_BKP_0		(0x1u<<0u)

// BKP20R Configuration

#define	RTC_BKP20R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP20R_BKP_0		(0x1u<<0u)

// BKP21R Configuration

#define	RTC_BKP21R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP21R_BKP_0		(0x1u<<0u)

// BKP22R Configuration

#define	RTC_BKP22R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP22R_BKP_0		(0x1u<<0u)

// BKP23R Configuration

#define	RTC_BKP23R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP23R_BKP_0		(0x1u<<0u)

// BKP24R Configuration

#define	RTC_BKP24R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP24R_BKP_0		(0x1u<<0u)

// BKP25R Configuration

#define	RTC_BKP25R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP25R_BKP_0		(0x1u<<0u)

// BKP26R Configuration

#define	RTC_BKP26R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP26R_BKP_0		(0x1u<<0u)

// BKP27R Configuration

#define	RTC_BKP27R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP27R_BKP_0		(0x1u<<0u)

// BKP28R Configuration

#define	RTC_BKP28R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP28R_BKP_0		(0x1u<<0u)

// BKP29R Configuration

#define	RTC_BKP29R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP29R_BKP_0		(0x1u<<0u)

// BKP30R Configuration

#define	RTC_BKP30R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP30R_BKP_0		(0x1u<<0u)

// BKP31R Configuration

#define	RTC_BKP31R_BKP			(0xFFFFFFFFu<<0u)
#define	RTC_BKP31R_BKP_0		(0x1u<<0u)
