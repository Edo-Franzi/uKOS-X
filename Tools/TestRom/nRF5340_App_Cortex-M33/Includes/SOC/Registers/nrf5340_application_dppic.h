/*
; nrf5340_application_dppic.
; ==========================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		nrf5340_application_dppic equates.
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

// DPPIC address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	TASKS_CHG0_EN;
	volatile	uint32_t	TASKS_CHG0_DIS;
	volatile	uint32_t	TASKS_CHG1_EN;
	volatile	uint32_t	TASKS_CHG1_DIS;
	volatile	uint32_t	TASKS_CHG2_EN;
	volatile	uint32_t	TASKS_CHG2_DIS;
	volatile	uint32_t	TASKS_CHG3_EN;
	volatile	uint32_t	TASKS_CHG3_DIS;
	volatile	uint32_t	TASKS_CHG4_EN;
	volatile	uint32_t	TASKS_CHG4_DIS;
	volatile	uint32_t	TASKS_CHG5_EN;
	volatile	uint32_t	TASKS_CHG5_DIS;
	volatile	uint32_t	RESERVED0[20];
	volatile	uint32_t	SUBSCRIBE_CHG0_EN;
	volatile	uint32_t	SUBSCRIBE_CHG0_DIS;
	volatile	uint32_t	SUBSCRIBE_CHG1_EN;
	volatile	uint32_t	SUBSCRIBE_CHG1_DIS;
	volatile	uint32_t	SUBSCRIBE_CHG2_EN;
	volatile	uint32_t	SUBSCRIBE_CHG2_DIS;
	volatile	uint32_t	SUBSCRIBE_CHG3_EN;
	volatile	uint32_t	SUBSCRIBE_CHG3_DIS;
	volatile	uint32_t	SUBSCRIBE_CHG4_EN;
	volatile	uint32_t	SUBSCRIBE_CHG4_DIS;
	volatile	uint32_t	SUBSCRIBE_CHG5_EN;
	volatile	uint32_t	SUBSCRIBE_CHG5_DIS;
	volatile	uint32_t	RESERVED1[276];
	volatile	uint32_t	CHEN;
	volatile	uint32_t	CHENSET;
	volatile	uint32_t	CHENCLR;
	volatile	uint32_t	RESERVED2[189];
	volatile	uint32_t	CHG[6];
} DPPIC_TypeDef;

#if	(defined(__cplusplus))
#define	DPPIC_NS	reinterpret_cast<DPPIC_TypeDef *>(0x40017000u)
#define	DPPIC_S		reinterpret_cast<DPPIC_TypeDef *>(0x50017000u)

#else
#define	DPPIC_NS	((DPPIC_TypeDef *)0x40017000u)
#define	DPPIC_S		((DPPIC_TypeDef *)0x50017000u)
#endif

// EN Configuration

#define	DPPIC_TASKS_CHG_EN_EN								(0x1u<<0u)

#define	DPPIC_TASKS_CHG_EN_EN_TRIGGER						(0x1u<<0u)

// DIS Configuration

#define	DPPIC_TASKS_CHG_DIS_DIS								(0x1u<<0u)

#define	DPPIC_TASKS_CHG_DIS_DIS_TRIGGER						(0x1u<<0u)

// EN Configuration

#define	DPPIC_SUBSCRIBE_CHG_EN_EN							(0x1u<<31u)
#define	DPPIC_SUBSCRIBE_CHG_EN_CHIDX						(0xFFu<<0u)
#define	DPPIC_SUBSCRIBE_CHG_EN_CHIDX_0						(0x1u<<0u)

#define	DPPIC_SUBSCRIBE_CHG_EN_EN_DISABLED					(0x0u<<31u)
#define	DPPIC_SUBSCRIBE_CHG_EN_EN_ENABLED					(0x1u<<31u)

// DIS Configuration

#define	DPPIC_SUBSCRIBE_CHG_DIS_EN							(0x1u<<31u)
#define	DPPIC_SUBSCRIBE_CHG_DIS_CHIDX						(0xFFu<<0u)
#define	DPPIC_SUBSCRIBE_CHG_DIS_CHIDX_0						(0x1u<<0u)

#define	DPPIC_SUBSCRIBE_CHG_DIS_EN_DISABLED					(0x0u<<31u)
#define	DPPIC_SUBSCRIBE_CHG_DIS_EN_ENABLED					(0x1u<<31u)

// CHEN Configuration

#define	DPPIC_CHEN_CH31										(0x1u<<31u)
#define	DPPIC_CHEN_CH30										(0x1u<<30u)
#define	DPPIC_CHEN_CH29										(0x1u<<29u)
#define	DPPIC_CHEN_CH28										(0x1u<<28u)
#define	DPPIC_CHEN_CH27										(0x1u<<27u)
#define	DPPIC_CHEN_CH26										(0x1u<<26u)
#define	DPPIC_CHEN_CH25										(0x1u<<25u)
#define	DPPIC_CHEN_CH24										(0x1u<<24u)
#define	DPPIC_CHEN_CH23										(0x1u<<23u)
#define	DPPIC_CHEN_CH22										(0x1u<<22u)
#define	DPPIC_CHEN_CH21										(0x1u<<21u)
#define	DPPIC_CHEN_CH20										(0x1u<<20u)
#define	DPPIC_CHEN_CH19										(0x1u<<19u)
#define	DPPIC_CHEN_CH18										(0x1u<<18u)
#define	DPPIC_CHEN_CH17										(0x1u<<17u)
#define	DPPIC_CHEN_CH16										(0x1u<<16u)
#define	DPPIC_CHEN_CH15										(0x1u<<15u)
#define	DPPIC_CHEN_CH14										(0x1u<<14u)
#define	DPPIC_CHEN_CH13										(0x1u<<13u)
#define	DPPIC_CHEN_CH12										(0x1u<<12u)
#define	DPPIC_CHEN_CH11										(0x1u<<11u)
#define	DPPIC_CHEN_CH10										(0x1u<<10u)
#define	DPPIC_CHEN_CH9										(0x1u<<9u)
#define	DPPIC_CHEN_CH8										(0x1u<<8u)
#define	DPPIC_CHEN_CH7										(0x1u<<7u)
#define	DPPIC_CHEN_CH6										(0x1u<<6u)
#define	DPPIC_CHEN_CH5										(0x1u<<5u)
#define	DPPIC_CHEN_CH4										(0x1u<<4u)
#define	DPPIC_CHEN_CH3										(0x1u<<3u)
#define	DPPIC_CHEN_CH2										(0x1u<<2u)
#define	DPPIC_CHEN_CH1										(0x1u<<1u)
#define	DPPIC_CHEN_CH0										(0x1u<<0u)

#define	DPPIC_CHEN_CH31_DISABLED							(0x0u<<31u)
#define	DPPIC_CHEN_CH31_ENABLED								(0x1u<<31u)
#define	DPPIC_CHEN_CH30_DISABLED							(0x0u<<30u)
#define	DPPIC_CHEN_CH30_ENABLED								(0x1u<<30u)
#define	DPPIC_CHEN_CH29_DISABLED							(0x0u<<29u)
#define	DPPIC_CHEN_CH29_ENABLED								(0x1u<<29u)
#define	DPPIC_CHEN_CH28_DISABLED							(0x0u<<28u)
#define	DPPIC_CHEN_CH28_ENABLED								(0x1u<<28u)
#define	DPPIC_CHEN_CH27_DISABLED							(0x0u<<27u)
#define	DPPIC_CHEN_CH27_ENABLED								(0x1u<<27u)
#define	DPPIC_CHEN_CH26_DISABLED							(0x0u<<26u)
#define	DPPIC_CHEN_CH26_ENABLED								(0x1u<<26u)
#define	DPPIC_CHEN_CH25_DISABLED							(0x0u<<25u)
#define	DPPIC_CHEN_CH25_ENABLED								(0x1u<<25u)
#define	DPPIC_CHEN_CH24_DISABLED							(0x0u<<24u)
#define	DPPIC_CHEN_CH24_ENABLED								(0x1u<<24u)
#define	DPPIC_CHEN_CH23_DISABLED							(0x0u<<23u)
#define	DPPIC_CHEN_CH23_ENABLED								(0x1u<<23u)
#define	DPPIC_CHEN_CH22_DISABLED							(0x0u<<22u)
#define	DPPIC_CHEN_CH22_ENABLED								(0x1u<<22u)
#define	DPPIC_CHEN_CH21_DISABLED							(0x0u<<21u)
#define	DPPIC_CHEN_CH21_ENABLED								(0x1u<<21u)
#define	DPPIC_CHEN_CH20_DISABLED							(0x0u<<20u)
#define	DPPIC_CHEN_CH20_ENABLED								(0x1u<<20u)
#define	DPPIC_CHEN_CH19_DISABLED							(0x0u<<19u)
#define	DPPIC_CHEN_CH19_ENABLED								(0x1u<<19u)
#define	DPPIC_CHEN_CH18_DISABLED							(0x0u<<18u)
#define	DPPIC_CHEN_CH18_ENABLED								(0x1u<<18u)
#define	DPPIC_CHEN_CH17_DISABLED							(0x0u<<17u)
#define	DPPIC_CHEN_CH17_ENABLED								(0x1u<<17u)
#define	DPPIC_CHEN_CH16_DISABLED							(0x0u<<16u)
#define	DPPIC_CHEN_CH16_ENABLED								(0x1u<<16u)
#define	DPPIC_CHEN_CH15_DISABLED							(0x0u<<15u)
#define	DPPIC_CHEN_CH15_ENABLED								(0x1u<<15u)
#define	DPPIC_CHEN_CH14_DISABLED							(0x0u<<14u)
#define	DPPIC_CHEN_CH14_ENABLED								(0x1u<<14u)
#define	DPPIC_CHEN_CH13_DISABLED							(0x0u<<13u)
#define	DPPIC_CHEN_CH13_ENABLED								(0x1u<<13u)
#define	DPPIC_CHEN_CH12_DISABLED							(0x0u<<12u)
#define	DPPIC_CHEN_CH12_ENABLED								(0x1u<<12u)
#define	DPPIC_CHEN_CH11_DISABLED							(0x0u<<11u)
#define	DPPIC_CHEN_CH11_ENABLED								(0x1u<<11u)
#define	DPPIC_CHEN_CH10_DISABLED							(0x0u<<10u)
#define	DPPIC_CHEN_CH10_ENABLED								(0x1u<<10u)
#define	DPPIC_CHEN_CH9_DISABLED								(0x0u<<9u)
#define	DPPIC_CHEN_CH9_ENABLED								(0x1u<<9u)
#define	DPPIC_CHEN_CH8_DISABLED								(0x0u<<8u)
#define	DPPIC_CHEN_CH8_ENABLED								(0x1u<<8u)
#define	DPPIC_CHEN_CH7_DISABLED								(0x0u<<7u)
#define	DPPIC_CHEN_CH7_ENABLED								(0x1u<<7u)
#define	DPPIC_CHEN_CH6_DISABLED								(0x0u<<6u)
#define	DPPIC_CHEN_CH6_ENABLED								(0x1u<<6u)
#define	DPPIC_CHEN_CH5_DISABLED								(0x0u<<5u)
#define	DPPIC_CHEN_CH5_ENABLED								(0x1u<<5u)
#define	DPPIC_CHEN_CH4_DISABLED								(0x0u<<4u)
#define	DPPIC_CHEN_CH4_ENABLED								(0x1u<<4u)
#define	DPPIC_CHEN_CH3_DISABLED								(0x0u<<3u)
#define	DPPIC_CHEN_CH3_ENABLED								(0x1u<<3u)
#define	DPPIC_CHEN_CH2_DISABLED								(0x0u<<2u)
#define	DPPIC_CHEN_CH2_ENABLED								(0x1u<<2u)
#define	DPPIC_CHEN_CH1_DISABLED								(0x0u<<1u)
#define	DPPIC_CHEN_CH1_ENABLED								(0x1u<<1u)
#define	DPPIC_CHEN_CH0_DISABLED								(0x0u<<0u)
#define	DPPIC_CHEN_CH0_ENABLED								(0x1u<<0u)

// CHENSET Configuration

#define	DPPIC_CHENSET_CH31									(0x1u<<31u)
#define	DPPIC_CHENSET_CH30									(0x1u<<30u)
#define	DPPIC_CHENSET_CH29									(0x1u<<29u)
#define	DPPIC_CHENSET_CH28									(0x1u<<28u)
#define	DPPIC_CHENSET_CH27									(0x1u<<27u)
#define	DPPIC_CHENSET_CH26									(0x1u<<26u)
#define	DPPIC_CHENSET_CH25									(0x1u<<25u)
#define	DPPIC_CHENSET_CH24									(0x1u<<24u)
#define	DPPIC_CHENSET_CH23									(0x1u<<23u)
#define	DPPIC_CHENSET_CH22									(0x1u<<22u)
#define	DPPIC_CHENSET_CH21									(0x1u<<21u)
#define	DPPIC_CHENSET_CH20									(0x1u<<20u)
#define	DPPIC_CHENSET_CH19									(0x1u<<19u)
#define	DPPIC_CHENSET_CH18									(0x1u<<18u)
#define	DPPIC_CHENSET_CH17									(0x1u<<17u)
#define	DPPIC_CHENSET_CH16									(0x1u<<16u)
#define	DPPIC_CHENSET_CH15									(0x1u<<15u)
#define	DPPIC_CHENSET_CH14									(0x1u<<14u)
#define	DPPIC_CHENSET_CH13									(0x1u<<13u)
#define	DPPIC_CHENSET_CH12									(0x1u<<12u)
#define	DPPIC_CHENSET_CH11									(0x1u<<11u)
#define	DPPIC_CHENSET_CH10									(0x1u<<10u)
#define	DPPIC_CHENSET_CH9									(0x1u<<9u)
#define	DPPIC_CHENSET_CH8									(0x1u<<8u)
#define	DPPIC_CHENSET_CH7									(0x1u<<7u)
#define	DPPIC_CHENSET_CH6									(0x1u<<6u)
#define	DPPIC_CHENSET_CH5									(0x1u<<5u)
#define	DPPIC_CHENSET_CH4									(0x1u<<4u)
#define	DPPIC_CHENSET_CH3									(0x1u<<3u)
#define	DPPIC_CHENSET_CH2									(0x1u<<2u)
#define	DPPIC_CHENSET_CH1									(0x1u<<1u)
#define	DPPIC_CHENSET_CH0									(0x1u<<0u)

#define	DPPIC_CHENSET_CH31_DISABLED							(0x0u<<31u)
#define	DPPIC_CHENSET_CH31_ENABLED							(0x1u<<31u)
#define	DPPIC_CHENSET_CH31_SET								(0x1u<<31u)
#define	DPPIC_CHENSET_CH30_DISABLED							(0x0u<<30u)
#define	DPPIC_CHENSET_CH30_ENABLED							(0x1u<<30u)
#define	DPPIC_CHENSET_CH30_SET								(0x1u<<30u)
#define	DPPIC_CHENSET_CH29_DISABLED							(0x0u<<29u)
#define	DPPIC_CHENSET_CH29_ENABLED							(0x1u<<29u)
#define	DPPIC_CHENSET_CH29_SET								(0x1u<<29u)
#define	DPPIC_CHENSET_CH28_DISABLED							(0x0u<<28u)
#define	DPPIC_CHENSET_CH28_ENABLED							(0x1u<<28u)
#define	DPPIC_CHENSET_CH28_SET								(0x1u<<28u)
#define	DPPIC_CHENSET_CH27_DISABLED							(0x0u<<27u)
#define	DPPIC_CHENSET_CH27_ENABLED							(0x1u<<27u)
#define	DPPIC_CHENSET_CH27_SET								(0x1u<<27u)
#define	DPPIC_CHENSET_CH26_DISABLED							(0x0u<<26u)
#define	DPPIC_CHENSET_CH26_ENABLED							(0x1u<<26u)
#define	DPPIC_CHENSET_CH26_SET								(0x1u<<26u)
#define	DPPIC_CHENSET_CH25_DISABLED							(0x0u<<25u)
#define	DPPIC_CHENSET_CH25_ENABLED							(0x1u<<25u)
#define	DPPIC_CHENSET_CH25_SET								(0x1u<<25u)
#define	DPPIC_CHENSET_CH24_DISABLED							(0x0u<<24u)
#define	DPPIC_CHENSET_CH24_ENABLED							(0x1u<<24u)
#define	DPPIC_CHENSET_CH24_SET								(0x1u<<24u)
#define	DPPIC_CHENSET_CH23_DISABLED							(0x0u<<23u)
#define	DPPIC_CHENSET_CH23_ENABLED							(0x1u<<23u)
#define	DPPIC_CHENSET_CH23_SET								(0x1u<<23u)
#define	DPPIC_CHENSET_CH22_DISABLED							(0x0u<<22u)
#define	DPPIC_CHENSET_CH22_ENABLED							(0x1u<<22u)
#define	DPPIC_CHENSET_CH22_SET								(0x1u<<22u)
#define	DPPIC_CHENSET_CH21_DISABLED							(0x0u<<21u)
#define	DPPIC_CHENSET_CH21_ENABLED							(0x1u<<21u)
#define	DPPIC_CHENSET_CH21_SET								(0x1u<<21u)
#define	DPPIC_CHENSET_CH20_DISABLED							(0x0u<<20u)
#define	DPPIC_CHENSET_CH20_ENABLED							(0x1u<<20u)
#define	DPPIC_CHENSET_CH20_SET								(0x1u<<20u)
#define	DPPIC_CHENSET_CH19_DISABLED							(0x0u<<19u)
#define	DPPIC_CHENSET_CH19_ENABLED							(0x1u<<19u)
#define	DPPIC_CHENSET_CH19_SET								(0x1u<<19u)
#define	DPPIC_CHENSET_CH18_DISABLED							(0x0u<<18u)
#define	DPPIC_CHENSET_CH18_ENABLED							(0x1u<<18u)
#define	DPPIC_CHENSET_CH18_SET								(0x1u<<18u)
#define	DPPIC_CHENSET_CH17_DISABLED							(0x0u<<17u)
#define	DPPIC_CHENSET_CH17_ENABLED							(0x1u<<17u)
#define	DPPIC_CHENSET_CH17_SET								(0x1u<<17u)
#define	DPPIC_CHENSET_CH16_DISABLED							(0x0u<<16u)
#define	DPPIC_CHENSET_CH16_ENABLED							(0x1u<<16u)
#define	DPPIC_CHENSET_CH16_SET								(0x1u<<16u)
#define	DPPIC_CHENSET_CH15_DISABLED							(0x0u<<15u)
#define	DPPIC_CHENSET_CH15_ENABLED							(0x1u<<15u)
#define	DPPIC_CHENSET_CH15_SET								(0x1u<<15u)
#define	DPPIC_CHENSET_CH14_DISABLED							(0x0u<<14u)
#define	DPPIC_CHENSET_CH14_ENABLED							(0x1u<<14u)
#define	DPPIC_CHENSET_CH14_SET								(0x1u<<14u)
#define	DPPIC_CHENSET_CH13_DISABLED							(0x0u<<13u)
#define	DPPIC_CHENSET_CH13_ENABLED							(0x1u<<13u)
#define	DPPIC_CHENSET_CH13_SET								(0x1u<<13u)
#define	DPPIC_CHENSET_CH12_DISABLED							(0x0u<<12u)
#define	DPPIC_CHENSET_CH12_ENABLED							(0x1u<<12u)
#define	DPPIC_CHENSET_CH12_SET								(0x1u<<12u)
#define	DPPIC_CHENSET_CH11_DISABLED							(0x0u<<11u)
#define	DPPIC_CHENSET_CH11_ENABLED							(0x1u<<11u)
#define	DPPIC_CHENSET_CH11_SET								(0x1u<<11u)
#define	DPPIC_CHENSET_CH10_DISABLED							(0x0u<<10u)
#define	DPPIC_CHENSET_CH10_ENABLED							(0x1u<<10u)
#define	DPPIC_CHENSET_CH10_SET								(0x1u<<10u)
#define	DPPIC_CHENSET_CH9_DISABLED							(0x0u<<9u)
#define	DPPIC_CHENSET_CH9_ENABLED							(0x1u<<9u)
#define	DPPIC_CHENSET_CH9_SET								(0x1u<<9u)
#define	DPPIC_CHENSET_CH8_DISABLED							(0x0u<<8u)
#define	DPPIC_CHENSET_CH8_ENABLED							(0x1u<<8u)
#define	DPPIC_CHENSET_CH8_SET								(0x1u<<8u)
#define	DPPIC_CHENSET_CH7_DISABLED							(0x0u<<7u)
#define	DPPIC_CHENSET_CH7_ENABLED							(0x1u<<7u)
#define	DPPIC_CHENSET_CH7_SET								(0x1u<<7u)
#define	DPPIC_CHENSET_CH6_DISABLED							(0x0u<<6u)
#define	DPPIC_CHENSET_CH6_ENABLED							(0x1u<<6u)
#define	DPPIC_CHENSET_CH6_SET								(0x1u<<6u)
#define	DPPIC_CHENSET_CH5_DISABLED							(0x0u<<5u)
#define	DPPIC_CHENSET_CH5_ENABLED							(0x1u<<5u)
#define	DPPIC_CHENSET_CH5_SET								(0x1u<<5u)
#define	DPPIC_CHENSET_CH4_DISABLED							(0x0u<<4u)
#define	DPPIC_CHENSET_CH4_ENABLED							(0x1u<<4u)
#define	DPPIC_CHENSET_CH4_SET								(0x1u<<4u)
#define	DPPIC_CHENSET_CH3_DISABLED							(0x0u<<3u)
#define	DPPIC_CHENSET_CH3_ENABLED							(0x1u<<3u)
#define	DPPIC_CHENSET_CH3_SET								(0x1u<<3u)
#define	DPPIC_CHENSET_CH2_DISABLED							(0x0u<<2u)
#define	DPPIC_CHENSET_CH2_ENABLED							(0x1u<<2u)
#define	DPPIC_CHENSET_CH2_SET								(0x1u<<2u)
#define	DPPIC_CHENSET_CH1_DISABLED							(0x0u<<1u)
#define	DPPIC_CHENSET_CH1_ENABLED							(0x1u<<1u)
#define	DPPIC_CHENSET_CH1_SET								(0x1u<<1u)
#define	DPPIC_CHENSET_CH0_DISABLED							(0x0u<<0u)
#define	DPPIC_CHENSET_CH0_ENABLED							(0x1u<<0u)
#define	DPPIC_CHENSET_CH0_SET								(0x1u<<0u)

// CHENCLR Configuration

#define	DPPIC_CHENCLR_CH31									(0x1u<<31u)
#define	DPPIC_CHENCLR_CH30									(0x1u<<30u)
#define	DPPIC_CHENCLR_CH29									(0x1u<<29u)
#define	DPPIC_CHENCLR_CH28									(0x1u<<28u)
#define	DPPIC_CHENCLR_CH27									(0x1u<<27u)
#define	DPPIC_CHENCLR_CH26									(0x1u<<26u)
#define	DPPIC_CHENCLR_CH25									(0x1u<<25u)
#define	DPPIC_CHENCLR_CH24									(0x1u<<24u)
#define	DPPIC_CHENCLR_CH23									(0x1u<<23u)
#define	DPPIC_CHENCLR_CH22									(0x1u<<22u)
#define	DPPIC_CHENCLR_CH21									(0x1u<<21u)
#define	DPPIC_CHENCLR_CH20									(0x1u<<20u)
#define	DPPIC_CHENCLR_CH19									(0x1u<<19u)
#define	DPPIC_CHENCLR_CH18									(0x1u<<18u)
#define	DPPIC_CHENCLR_CH17									(0x1u<<17u)
#define	DPPIC_CHENCLR_CH16									(0x1u<<16u)
#define	DPPIC_CHENCLR_CH15									(0x1u<<15u)
#define	DPPIC_CHENCLR_CH14									(0x1u<<14u)
#define	DPPIC_CHENCLR_CH13									(0x1u<<13u)
#define	DPPIC_CHENCLR_CH12									(0x1u<<12u)
#define	DPPIC_CHENCLR_CH11									(0x1u<<11u)
#define	DPPIC_CHENCLR_CH10									(0x1u<<10u)
#define	DPPIC_CHENCLR_CH9									(0x1u<<9u)
#define	DPPIC_CHENCLR_CH8									(0x1u<<8u)
#define	DPPIC_CHENCLR_CH7									(0x1u<<7u)
#define	DPPIC_CHENCLR_CH6									(0x1u<<6u)
#define	DPPIC_CHENCLR_CH5									(0x1u<<5u)
#define	DPPIC_CHENCLR_CH4									(0x1u<<4u)
#define	DPPIC_CHENCLR_CH3									(0x1u<<3u)
#define	DPPIC_CHENCLR_CH2									(0x1u<<2u)
#define	DPPIC_CHENCLR_CH1									(0x1u<<1u)
#define	DPPIC_CHENCLR_CH0									(0x1u<<0u)

#define	DPPIC_CHENCLR_CH31_DISABLED							(0x0u<<31u)
#define	DPPIC_CHENCLR_CH31_ENABLED							(0x1u<<31u)
#define	DPPIC_CHENCLR_CH31_CLEAR							(0x1u<<31u)
#define	DPPIC_CHENCLR_CH30_DISABLED							(0x0u<<30u)
#define	DPPIC_CHENCLR_CH30_ENABLED							(0x1u<<30u)
#define	DPPIC_CHENCLR_CH30_CLEAR							(0x1u<<30u)
#define	DPPIC_CHENCLR_CH29_DISABLED							(0x0u<<29u)
#define	DPPIC_CHENCLR_CH29_ENABLED							(0x1u<<29u)
#define	DPPIC_CHENCLR_CH29_CLEAR							(0x1u<<29u)
#define	DPPIC_CHENCLR_CH28_DISABLED							(0x0u<<28u)
#define	DPPIC_CHENCLR_CH28_ENABLED							(0x1u<<28u)
#define	DPPIC_CHENCLR_CH28_CLEAR							(0x1u<<28u)
#define	DPPIC_CHENCLR_CH27_DISABLED							(0x0u<<27u)
#define	DPPIC_CHENCLR_CH27_ENABLED							(0x1u<<27u)
#define	DPPIC_CHENCLR_CH27_CLEAR							(0x1u<<27u)
#define	DPPIC_CHENCLR_CH26_DISABLED							(0x0u<<26u)
#define	DPPIC_CHENCLR_CH26_ENABLED							(0x1u<<26u)
#define	DPPIC_CHENCLR_CH26_CLEAR							(0x1u<<26u)
#define	DPPIC_CHENCLR_CH25_DISABLED							(0x0u<<25u)
#define	DPPIC_CHENCLR_CH25_ENABLED							(0x1u<<25u)
#define	DPPIC_CHENCLR_CH25_CLEAR							(0x1u<<25u)
#define	DPPIC_CHENCLR_CH24_DISABLED							(0x0u<<24u)
#define	DPPIC_CHENCLR_CH24_ENABLED							(0x1u<<24u)
#define	DPPIC_CHENCLR_CH24_CLEAR							(0x1u<<24u)
#define	DPPIC_CHENCLR_CH23_DISABLED							(0x0u<<23u)
#define	DPPIC_CHENCLR_CH23_ENABLED							(0x1u<<23u)
#define	DPPIC_CHENCLR_CH23_CLEAR							(0x1u<<23u)
#define	DPPIC_CHENCLR_CH22_DISABLED							(0x0u<<22u)
#define	DPPIC_CHENCLR_CH22_ENABLED							(0x1u<<22u)
#define	DPPIC_CHENCLR_CH22_CLEAR							(0x1u<<22u)
#define	DPPIC_CHENCLR_CH21_DISABLED							(0x0u<<21u)
#define	DPPIC_CHENCLR_CH21_ENABLED							(0x1u<<21u)
#define	DPPIC_CHENCLR_CH21_CLEAR							(0x1u<<21u)
#define	DPPIC_CHENCLR_CH20_DISABLED							(0x0u<<20u)
#define	DPPIC_CHENCLR_CH20_ENABLED							(0x1u<<20u)
#define	DPPIC_CHENCLR_CH20_CLEAR							(0x1u<<20u)
#define	DPPIC_CHENCLR_CH19_DISABLED							(0x0u<<19u)
#define	DPPIC_CHENCLR_CH19_ENABLED							(0x1u<<19u)
#define	DPPIC_CHENCLR_CH19_CLEAR							(0x1u<<19u)
#define	DPPIC_CHENCLR_CH18_DISABLED							(0x0u<<18u)
#define	DPPIC_CHENCLR_CH18_ENABLED							(0x1u<<18u)
#define	DPPIC_CHENCLR_CH18_CLEAR							(0x1u<<18u)
#define	DPPIC_CHENCLR_CH17_DISABLED							(0x0u<<17u)
#define	DPPIC_CHENCLR_CH17_ENABLED							(0x1u<<17u)
#define	DPPIC_CHENCLR_CH17_CLEAR							(0x1u<<17u)
#define	DPPIC_CHENCLR_CH16_DISABLED							(0x0u<<16u)
#define	DPPIC_CHENCLR_CH16_ENABLED							(0x1u<<16u)
#define	DPPIC_CHENCLR_CH16_CLEAR							(0x1u<<16u)
#define	DPPIC_CHENCLR_CH15_DISABLED							(0x0u<<15u)
#define	DPPIC_CHENCLR_CH15_ENABLED							(0x1u<<15u)
#define	DPPIC_CHENCLR_CH15_CLEAR							(0x1u<<15u)
#define	DPPIC_CHENCLR_CH14_DISABLED							(0x0u<<14u)
#define	DPPIC_CHENCLR_CH14_ENABLED							(0x1u<<14u)
#define	DPPIC_CHENCLR_CH14_CLEAR							(0x1u<<14u)
#define	DPPIC_CHENCLR_CH13_DISABLED							(0x0u<<13u)
#define	DPPIC_CHENCLR_CH13_ENABLED							(0x1u<<13u)
#define	DPPIC_CHENCLR_CH13_CLEAR							(0x1u<<13u)
#define	DPPIC_CHENCLR_CH12_DISABLED							(0x0u<<12u)
#define	DPPIC_CHENCLR_CH12_ENABLED							(0x1u<<12u)
#define	DPPIC_CHENCLR_CH12_CLEAR							(0x1u<<12u)
#define	DPPIC_CHENCLR_CH11_DISABLED							(0x0u<<11u)
#define	DPPIC_CHENCLR_CH11_ENABLED							(0x1u<<11u)
#define	DPPIC_CHENCLR_CH11_CLEAR							(0x1u<<11u)
#define	DPPIC_CHENCLR_CH10_DISABLED							(0x0u<<10u)
#define	DPPIC_CHENCLR_CH10_ENABLED							(0x1u<<10u)
#define	DPPIC_CHENCLR_CH10_CLEAR							(0x1u<<10u)
#define	DPPIC_CHENCLR_CH9_DISABLED							(0x0u<<9u)
#define	DPPIC_CHENCLR_CH9_ENABLED							(0x1u<<9u)
#define	DPPIC_CHENCLR_CH9_CLEAR								(0x1u<<9u)
#define	DPPIC_CHENCLR_CH8_DISABLED							(0x0u<<8u)
#define	DPPIC_CHENCLR_CH8_ENABLED							(0x1u<<8u)
#define	DPPIC_CHENCLR_CH8_CLEAR								(0x1u<<8u)
#define	DPPIC_CHENCLR_CH7_DISABLED							(0x0u<<7u)
#define	DPPIC_CHENCLR_CH7_ENABLED							(0x1u<<7u)
#define	DPPIC_CHENCLR_CH7_CLEAR								(0x1u<<7u)
#define	DPPIC_CHENCLR_CH6_DISABLED							(0x0u<<6u)
#define	DPPIC_CHENCLR_CH6_ENABLED							(0x1u<<6u)
#define	DPPIC_CHENCLR_CH6_CLEAR								(0x1u<<6u)
#define	DPPIC_CHENCLR_CH5_DISABLED							(0x0u<<5u)
#define	DPPIC_CHENCLR_CH5_ENABLED							(0x1u<<5u)
#define	DPPIC_CHENCLR_CH5_CLEAR								(0x1u<<5u)
#define	DPPIC_CHENCLR_CH4_DISABLED							(0x0u<<4u)
#define	DPPIC_CHENCLR_CH4_ENABLED							(0x1u<<4u)
#define	DPPIC_CHENCLR_CH4_CLEAR								(0x1u<<4u)
#define	DPPIC_CHENCLR_CH3_DISABLED							(0x0u<<3u)
#define	DPPIC_CHENCLR_CH3_ENABLED							(0x1u<<3u)
#define	DPPIC_CHENCLR_CH3_CLEAR								(0x1u<<3u)
#define	DPPIC_CHENCLR_CH2_DISABLED							(0x0u<<2u)
#define	DPPIC_CHENCLR_CH2_ENABLED							(0x1u<<2u)
#define	DPPIC_CHENCLR_CH2_CLEAR								(0x1u<<2u)
#define	DPPIC_CHENCLR_CH1_DISABLED							(0x0u<<1u)
#define	DPPIC_CHENCLR_CH1_ENABLED							(0x1u<<1u)
#define	DPPIC_CHENCLR_CH1_CLEAR								(0x1u<<1u)
#define	DPPIC_CHENCLR_CH0_DISABLED							(0x0u<<0u)
#define	DPPIC_CHENCLR_CH0_ENABLED							(0x1u<<0u)
#define	DPPIC_CHENCLR_CH0_CLEAR								(0x1u<<0u)

// CHG Configuration

#define	DPPIC_CHG_CH31										(0x1u<<31u)
#define	DPPIC_CHG_CH30										(0x1u<<30u)
#define	DPPIC_CHG_CH29										(0x1u<<29u)
#define	DPPIC_CHG_CH28										(0x1u<<28u)
#define	DPPIC_CHG_CH27										(0x1u<<27u)
#define	DPPIC_CHG_CH26										(0x1u<<26u)
#define	DPPIC_CHG_CH25										(0x1u<<25u)
#define	DPPIC_CHG_CH24										(0x1u<<24u)
#define	DPPIC_CHG_CH23										(0x1u<<23u)
#define	DPPIC_CHG_CH22										(0x1u<<22u)
#define	DPPIC_CHG_CH21										(0x1u<<21u)
#define	DPPIC_CHG_CH20										(0x1u<<20u)
#define	DPPIC_CHG_CH19										(0x1u<<19u)
#define	DPPIC_CHG_CH18										(0x1u<<18u)
#define	DPPIC_CHG_CH17										(0x1u<<17u)
#define	DPPIC_CHG_CH16										(0x1u<<16u)
#define	DPPIC_CHG_CH15										(0x1u<<15u)
#define	DPPIC_CHG_CH14										(0x1u<<14u)
#define	DPPIC_CHG_CH13										(0x1u<<13u)
#define	DPPIC_CHG_CH12										(0x1u<<12u)
#define	DPPIC_CHG_CH11										(0x1u<<11u)
#define	DPPIC_CHG_CH10										(0x1u<<10u)
#define	DPPIC_CHG_CH9										(0x1u<<9u)
#define	DPPIC_CHG_CH8										(0x1u<<8u)
#define	DPPIC_CHG_CH7										(0x1u<<7u)
#define	DPPIC_CHG_CH6										(0x1u<<6u)
#define	DPPIC_CHG_CH5										(0x1u<<5u)
#define	DPPIC_CHG_CH4										(0x1u<<4u)
#define	DPPIC_CHG_CH3										(0x1u<<3u)
#define	DPPIC_CHG_CH2										(0x1u<<2u)
#define	DPPIC_CHG_CH1										(0x1u<<1u)
#define	DPPIC_CHG_CH0										(0x1u<<0u)

#define	DPPIC_CHG_CH31_EXCLUDED								(0x0u<<31u)
#define	DPPIC_CHG_CH31_INCLUDED								(0x1u<<31u)
#define	DPPIC_CHG_CH30_EXCLUDED								(0x0u<<30u)
#define	DPPIC_CHG_CH30_INCLUDED								(0x1u<<30u)
#define	DPPIC_CHG_CH29_EXCLUDED								(0x0u<<29u)
#define	DPPIC_CHG_CH29_INCLUDED								(0x1u<<29u)
#define	DPPIC_CHG_CH28_EXCLUDED								(0x0u<<28u)
#define	DPPIC_CHG_CH28_INCLUDED								(0x1u<<28u)
#define	DPPIC_CHG_CH27_EXCLUDED								(0x0u<<27u)
#define	DPPIC_CHG_CH27_INCLUDED								(0x1u<<27u)
#define	DPPIC_CHG_CH26_EXCLUDED								(0x0u<<26u)
#define	DPPIC_CHG_CH26_INCLUDED								(0x1u<<26u)
#define	DPPIC_CHG_CH25_EXCLUDED								(0x0u<<25u)
#define	DPPIC_CHG_CH25_INCLUDED								(0x1u<<25u)
#define	DPPIC_CHG_CH24_EXCLUDED								(0x0u<<24u)
#define	DPPIC_CHG_CH24_INCLUDED								(0x1u<<24u)
#define	DPPIC_CHG_CH23_EXCLUDED								(0x0u<<23u)
#define	DPPIC_CHG_CH23_INCLUDED								(0x1u<<23u)
#define	DPPIC_CHG_CH22_EXCLUDED								(0x0u<<22u)
#define	DPPIC_CHG_CH22_INCLUDED								(0x1u<<22u)
#define	DPPIC_CHG_CH21_EXCLUDED								(0x0u<<21u)
#define	DPPIC_CHG_CH21_INCLUDED								(0x1u<<21u)
#define	DPPIC_CHG_CH20_EXCLUDED								(0x0u<<20u)
#define	DPPIC_CHG_CH20_INCLUDED								(0x1u<<20u)
#define	DPPIC_CHG_CH19_EXCLUDED								(0x0u<<19u)
#define	DPPIC_CHG_CH19_INCLUDED								(0x1u<<19u)
#define	DPPIC_CHG_CH18_EXCLUDED								(0x0u<<18u)
#define	DPPIC_CHG_CH18_INCLUDED								(0x1u<<18u)
#define	DPPIC_CHG_CH17_EXCLUDED								(0x0u<<17u)
#define	DPPIC_CHG_CH17_INCLUDED								(0x1u<<17u)
#define	DPPIC_CHG_CH16_EXCLUDED								(0x0u<<16u)
#define	DPPIC_CHG_CH16_INCLUDED								(0x1u<<16u)
#define	DPPIC_CHG_CH15_EXCLUDED								(0x0u<<15u)
#define	DPPIC_CHG_CH15_INCLUDED								(0x1u<<15u)
#define	DPPIC_CHG_CH14_EXCLUDED								(0x0u<<14u)
#define	DPPIC_CHG_CH14_INCLUDED								(0x1u<<14u)
#define	DPPIC_CHG_CH13_EXCLUDED								(0x0u<<13u)
#define	DPPIC_CHG_CH13_INCLUDED								(0x1u<<13u)
#define	DPPIC_CHG_CH12_EXCLUDED								(0x0u<<12u)
#define	DPPIC_CHG_CH12_INCLUDED								(0x1u<<12u)
#define	DPPIC_CHG_CH11_EXCLUDED								(0x0u<<11u)
#define	DPPIC_CHG_CH11_INCLUDED								(0x1u<<11u)
#define	DPPIC_CHG_CH10_EXCLUDED								(0x0u<<10u)
#define	DPPIC_CHG_CH10_INCLUDED								(0x1u<<10u)
#define	DPPIC_CHG_CH9_EXCLUDED								(0x0u<<9u)
#define	DPPIC_CHG_CH9_INCLUDED								(0x1u<<9u)
#define	DPPIC_CHG_CH8_EXCLUDED								(0x0u<<8u)
#define	DPPIC_CHG_CH8_INCLUDED								(0x1u<<8u)
#define	DPPIC_CHG_CH7_EXCLUDED								(0x0u<<7u)
#define	DPPIC_CHG_CH7_INCLUDED								(0x1u<<7u)
#define	DPPIC_CHG_CH6_EXCLUDED								(0x0u<<6u)
#define	DPPIC_CHG_CH6_INCLUDED								(0x1u<<6u)
#define	DPPIC_CHG_CH5_EXCLUDED								(0x0u<<5u)
#define	DPPIC_CHG_CH5_INCLUDED								(0x1u<<5u)
#define	DPPIC_CHG_CH4_EXCLUDED								(0x0u<<4u)
#define	DPPIC_CHG_CH4_INCLUDED								(0x1u<<4u)
#define	DPPIC_CHG_CH3_EXCLUDED								(0x0u<<3u)
#define	DPPIC_CHG_CH3_INCLUDED								(0x1u<<3u)
#define	DPPIC_CHG_CH2_EXCLUDED								(0x0u<<2u)
#define	DPPIC_CHG_CH2_INCLUDED								(0x1u<<2u)
#define	DPPIC_CHG_CH1_EXCLUDED								(0x0u<<1u)
#define	DPPIC_CHG_CH1_INCLUDED								(0x1u<<1u)
#define	DPPIC_CHG_CH0_EXCLUDED								(0x0u<<0u)
#define	DPPIC_CHG_CH0_INCLUDED								(0x1u<<0u)
