/*
; soc_addendum.
; =============
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		addendum equates.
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

// tim1 additional definitions
// ---------------------------

// CCMR1 Configuration

#define	TIM1_CCMR1_OC2M_3			(0x1u<<24u)
#define	TIM1_CCMR1_OC1M_3			(0x1u<<16u)
#define	TIM1_CCMR1_OC2CE			(0x1u<<15u)
#define	TIM1_CCMR1_OC2M				(0x7u<<12u)
#define	TIM1_CCMR1_OC2M_0			(0x1u<<12u)
#define	TIM1_CCMR1_OC2PE			(0x1u<<11u)
#define	TIM1_CCMR1_OC2FE			(0x1u<<10u)
#define	TIM1_CCMR1_OC1CE			(0x1u<<7u)
#define	TIM1_CCMR1_OC1M				(0x7u<<4u)
#define	TIM1_CCMR1_OC1M_0			(0x1u<<4u)
#define	TIM1_CCMR1_OC1PE			(0x1u<<3u)
#define	TIM1_CCMR1_OC1FE			(0x1u<<2u)

// CCMR2 Configuration

#define	TIM1_CCMR2_OC4M_4			(0x1u<<24u)
#define	TIM1_CCMR2_OC3M_3			(0x1u<<16u)
#define	TIM1_CCMR2_OC4CE			(0x1u<<15u)
#define	TIM1_CCMR2_OC4M				(0x7u<<12u)
#define	TIM1_CCMR2_OC4M_0			(0x1u<<12u)
#define	TIM1_CCMR2_OC4PE			(0x1u<<11u)
#define	TIM1_CCMR2_OC4FE			(0x1u<<10u)
#define	TIM1_CCMR2_OC3CE			(0x1u<<7u)
#define	TIM1_CCMR2_OC3M				(0x7u<<4u)
#define	TIM1_CCMR2_OC3M_0			(0x1u<<4u)
#define	TIM1_CCMR2_OC3PE			(0x1u<<3u)
#define	TIM1_CCMR2_OC3FE			(0x1u<<2u)

// tim15 additional definitions
// ----------------------------

// CCMR1 Configuration

#define	TIM15_CCMR1_OC2M_3			(0x1u<<24u)
#define	TIM15_CCMR1_OC1M_3			(0x1u<<16u)
#define	TIM15_CCMR1_OC2M			(0x7u<<12u)
#define	TIM15_CCMR1_OC2M_0			(0x1u<<12u)
#define	TIM15_CCMR1_OC2PE			(0x1u<<11u)
#define	TIM15_CCMR1_OC2FE			(0x1u<<10u)
#define	TIM15_CCMR1_OC1M			(0x7u<<4u)
#define	TIM15_CCMR1_OC1M_0			(0x1u<<4u)
#define	TIM15_CCMR1_OC1PE			(0x1u<<3u)
#define	TIM15_CCMR1_OC1FE			(0x1u<<2u)

// iwdg additional definitions
// ---------------------------

// KR Configuration

#define	IWDG_KR_DISABLE				0x5555u
#define	IWDG_KR_START				0xCCCCu
#define	IWDG_KR_RELOAD				0xAAAAu

// PR Configuration

#define	IWDG_PR_1_4					0x0000u
#define	IWDG_PR_1_8					0x0001u
#define	IWDG_PR_1_16				0x0002u
#define	IWDG_PR_1_32				0x0003u
#define	IWDG_PR_1_64				0x0004u
#define	IWDG_PR_1_128				0x0005u
#define	IWDG_PR_1_256				0x0006u
#define	IWDG_PR_1_512				0x0007u

// otg additional definitions
// --------------------------

#define	USB1_OTG_HS_IRQn			OTG1_IRQn
#define	OTG1_HS_S					(uintptr_t)OTG1_S
#define	USB1_OTG_HS_BASE			(uintptr_t)OTG1_HS_S

#define	USB2_OTG_HS_IRQn			OTG2_IRQn
#define	OTG2_HS_S					(uintptr_t)OTG2_S
#define	USB2_OTG_HS_BASE			(uintptr_t)OTG2_HS_S

// usbphy additional definitions
// -----------------------------

typedef struct {
	volatile	uint32_t	USBPHYC_CR;
	volatile	uint32_t	USBPHYC_TRIM1CR;
	volatile	uint32_t	USBPHYC_TRIM2CR;
} USB_HS_PHYC_GlobalTypeDef;

#if (defined(__cplusplus))
#define	USB1_HS_PHYC_NS	reinterpret_cast<USB_HS_PHYC_GlobalTypeDef *>(0x4803FC00u)
#define	USB1_HS_PHYC_S	reinterpret_cast<USB_HS_PHYC_GlobalTypeDef *>(0x5803FC00u)

#else
#define	USB1_HS_PHYC_NS	((USB_HS_PHYC_GlobalTypeDef *)0x4803FC00u)
#define	USB1_HS_PHYC_S	((USB_HS_PHYC_GlobalTypeDef *)0x5803FC00u)
#endif

// gpio additional definitions
// ---------------------------

// GPIO for MODE configuration
// - Input (reset state)
// - General purpose output
// - Alternate function
// - Analog function

#define	KIN							0x0u
#define	KOU							0x1u
#define	KAL							0x2u
#define	KAN							0x3u

// GPIO for OTYPER configuration
// - Output Push-pull
// - Output Open Drain

#define	KPP							0x0u
#define	KOD							0x1u

// GPIO for OSPEEDR configuration
// - Low speed 2-MHz
// - Medium speed 25-MHz
// - Fast speed 50-MHz
// - High speed 100-MHz

#define	K02							0x0u
#define	K25							0x1u
#define	K50							0x2u
#define	K99							0x3u

// GPIO for PUPDR configuration
// - No pull-up, pull-down
// - Pull-up
// - Pull-down
// - Reserved

#define	KNO							0x0u
#define	KPU							0x1u
#define	KPD							0x2u
#define	KRE							0x3u

// GPIO for AFR[x] configuration

#define	A00							0u
#define	A01							1u
#define	A02							2u
#define	A03							3u
#define	A04							4u
#define	A05							5u
#define	A06							6u
#define	A07							7u
#define	A08							8u
#define	A09							9u
#define	A10							10u
#define	A11							11u
#define	A12							12u
#define	A13							13u
#define	A14							14u
#define	A15							15u

// GPIO configure macro

#if (defined(SECURE_S))
#define	CNFGPIO(port,																													\
				a15, a14, a13, a12, a11, a10, a9, a8, a7, a6, a5, a4, a3, a2, a1, a0,													\
				b15, b14, b13, b12, b11, b10, b9, b8, b7, b6, b5, b4, b3, b2, b1, b0,													\
				c15, c14, c13, c12, c11, c10, c9, c8, c7, c6, c5, c4, c3, c2, c1, c0,													\
				d15, d14, d13, d12, d11, d10, d9, d8, d7, d6, d5, d4, d3, d2, d1, d0,													\
				e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0,													\
				f15, f14, f13, f12, f11, f10, f9, f8, f7, f6, f5, f4, f3, f2, f1, f0)													\
																																		\
	do {																																\
		GPIO##port##_S->AFRH =		((uint32_t)(d15)<<28u) | ((uint32_t)(d14)<<24u) | ((uint32_t)(d13)<<20u) | ((uint32_t)(d12)<<16u) |	\
									((uint32_t)(d11)<<12u) | ((uint32_t)(d10)<<8u)  | ((uint32_t)(d9)<<4u)   | ((uint32_t)(d8)<<0u);	\
		GPIO##port##_S->AFRL =		((uint32_t)(d7)<<28u)  | ((uint32_t)(d6)<<24u)  | ((uint32_t)(d5)<<20u)  | ((uint32_t)(d4)<<16u)  |	\
									((uint32_t)(d3)<<12u)  | ((uint32_t)(d2)<<8u)   | ((uint32_t)(d1)<<4u)   | ((uint32_t)(d0)<<0u);	\
		GPIO##port##_S->OSPEEDR =	((uint32_t)(b15)<<30u) | ((uint32_t)(b14)<<28u) | ((uint32_t)(b13)<<26u) | ((uint32_t)(b12)<<24u) |	\
									((uint32_t)(b11)<<22u) | ((uint32_t)(b10)<<20u) | ((uint32_t)(b9)<<18u)  | ((uint32_t)(b8)<<16u)  |	\
									((uint32_t)(b7)<<14u)  | ((uint32_t)(b6)<<12u)  | ((uint32_t)(b5)<<10u)  | ((uint32_t)(b4)<<8u)   |	\
									((uint32_t)(b3)<<6u)   | ((uint32_t)(b2)<<4u)   | ((uint32_t)(b1)<<2u)   | ((uint32_t)(b0)<<0u);	\
		GPIO##port##_S->OTYPER =	((uint32_t)(e15)<<15u) | ((uint32_t)(e14)<<14u) | ((uint32_t)(e13)<<13u) | ((uint32_t)(e12)<<12u) |	\
									((uint32_t)(e11)<<11u) | ((uint32_t)(e10)<<10u) | ((uint32_t)(e9)<<9u)   | ((uint32_t)(e8)<<8u)   |	\
									((uint32_t)(e7)<<7u)   | ((uint32_t)(e6)<<6u)   | ((uint32_t)(e5)<<5u)   | ((uint32_t)(e4)<<4u)   |	\
									((uint32_t)(e3)<<3u)   | ((uint32_t)(e2)<<2u)   | ((uint32_t)(e1)<<1u)   | ((uint32_t)(e0)<<0u);	\
		GPIO##port##_S->MODER =		((uint32_t)(a15)<<30u) | ((uint32_t)(a14)<<28u) | ((uint32_t)(a13)<<26u) | ((uint32_t)(a12)<<24u) |	\
									((uint32_t)(a11)<<22u) | ((uint32_t)(a10)<<20u) | ((uint32_t)(a9)<<18u)  | ((uint32_t)(a8)<<16u)  |	\
									((uint32_t)(a7)<<14u)  | ((uint32_t)(a6)<<12u)  | ((uint32_t)(a5)<<10u)  | ((uint32_t)(a4)<<8u)   |	\
									((uint32_t)(a3)<<6u)   | ((uint32_t)(a2)<<4u)   | ((uint32_t)(a1)<<2u)   | ((uint32_t)(a0)<<0u);	\
		GPIO##port##_S->PUPDR =		((uint32_t)(c15)<<30u) | ((uint32_t)(c14)<<28u) | ((uint32_t)(c13)<<26u) | ((uint32_t)(c12)<<24u) |	\
									((uint32_t)(c11)<<22u) | ((uint32_t)(c10)<<20u) | ((uint32_t)(c9)<<18u)  | ((uint32_t)(c8)<<16u)  |	\
									((uint32_t)(c7)<<14u)  | ((uint32_t)(c6)<<12u)  | ((uint32_t)(c5)<<10u)  | ((uint32_t)(c4)<<8u)   |	\
									((uint32_t)(c3)<<6u)   | ((uint32_t)(c2)<<4u)   | ((uint32_t)(c1)<<2u)   | ((uint32_t)(c0)<<0u);	\
		GPIO##port##_S->ODR |=		((uint32_t)(f15)<<15u) | ((uint32_t)(f14)<<14u) | ((uint32_t)(f13)<<13u) | ((uint32_t)(f12)<<12u) |	\
									((uint32_t)(f11)<<11u) | ((uint32_t)(f10)<<10u) | ((uint32_t)(f9)<<9u)   | ((uint32_t)(f8)<<8u)   |	\
									((uint32_t)(f7)<<7u)   | ((uint32_t)(f6)<<6u)   | ((uint32_t)(f5)<<5u)   | ((uint32_t)(f4)<<4u)   |	\
									((uint32_t)(f3)<<3u)   | ((uint32_t)(f2)<<2u)   | ((uint32_t)(f1)<<1u)   | ((uint32_t)(f0)<<0u);	\
	} while (0)

#else
#define	CNFGPIO(port,																													\
				a15, a14, a13, a12, a11, a10, a9, a8, a7, a6, a5, a4, a3, a2, a1, a0,													\
				b15, b14, b13, b12, b11, b10, b9, b8, b7, b6, b5, b4, b3, b2, b1, b0,													\
				c15, c14, c13, c12, c11, c10, c9, c8, c7, c6, c5, c4, c3, c2, c1, c0,													\
				d15, d14, d13, d12, d11, d10, d9, d8, d7, d6, d5, d4, d3, d2, d1, d0,													\
				e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0,													\
				f15, f14, f13, f12, f11, f10, f9, f8, f7, f6, f5, f4, f3, f2, f1, f0)													\
																																		\
	do {																																\
		GPIO##port##_NS->AFRH =		((uint32_t)(d15)<<28u) | ((uint32_t)(d14)<<24u) | ((uint32_t)(d13)<<20u) | ((uint32_t)(d12)<<16u) |	\
									((uint32_t)(d11)<<12u) | ((uint32_t)(d10)<<8u)  | ((uint32_t)(d9)<<4u)   | ((uint32_t)(d8)<<0u);	\
		GPIO##port##_NS->AFRL =		((uint32_t)(d7)<<28u)  | ((uint32_t)(d6)<<24u)  | ((uint32_t)(d5)<<20u)  | ((uint32_t)(d4)<<16u)  |	\
									((uint32_t)(d3)<<12u)  | ((uint32_t)(d2)<<8u)   | ((uint32_t)(d1)<<4u)   | ((uint32_t)(d0)<<0u);	\
		GPIO##port##_NS->OSPEEDR =	((uint32_t)(b15)<<30u) | ((uint32_t)(b14)<<28u) | ((uint32_t)(b13)<<26u) | ((uint32_t)(b12)<<24u) |	\
									((uint32_t)(b11)<<22u) | ((uint32_t)(b10)<<20u) | ((uint32_t)(b9)<<18u)  | ((uint32_t)(b8)<<16u)  |	\
									((uint32_t)(b7)<<14u)  | ((uint32_t)(b6)<<12u)  | ((uint32_t)(b5)<<10u)  | ((uint32_t)(b4)<<8u)   |	\
									((uint32_t)(b3)<<6u)   | ((uint32_t)(b2)<<4u)   | ((uint32_t)(b1)<<2u)   | ((uint32_t)(b0)<<0u);	\
		GPIO##port##_NS->OTYPER =	((uint32_t)(e15)<<15u) | ((uint32_t)(e14)<<14u) | ((uint32_t)(e13)<<13u) | ((uint32_t)(e12)<<12u) |	\
									((uint32_t)(e11)<<11u) | ((uint32_t)(e10)<<10u) | ((uint32_t)(e9)<<9u)   | ((uint32_t)(e8)<<8u)   |	\
									((uint32_t)(e7)<<7u)   | ((uint32_t)(e6)<<6u)   | ((uint32_t)(e5)<<5u)   | ((uint32_t)(e4)<<4u)   |	\
									((uint32_t)(e3)<<3u)   | ((uint32_t)(e2)<<2u)   | ((uint32_t)(e1)<<1u)   | ((uint32_t)(e0)<<0u);	\
		GPIO##port##_NS->MODER =	((uint32_t)(a15)<<30u) | ((uint32_t)(a14)<<28u) | ((uint32_t)(a13)<<26u) | ((uint32_t)(a12)<<24u) |	\
									((uint32_t)(a11)<<22u) | ((uint32_t)(a10)<<20u) | ((uint32_t)(a9)<<18u)  | ((uint32_t)(a8)<<16u)  |	\
									((uint32_t)(a7)<<14u)  | ((uint32_t)(a6)<<12u)  | ((uint32_t)(a5)<<10u)  | ((uint32_t)(a4)<<8u)   |	\
									((uint32_t)(a3)<<6u)   | ((uint32_t)(a2)<<4u)   | ((uint32_t)(a1)<<2u)   | ((uint32_t)(a0)<<0u);	\
		GPIO##port##_NS->PUPDR =	((uint32_t)(c15)<<30u) | ((uint32_t)(c14)<<28u) | ((uint32_t)(c13)<<26u) | ((uint32_t)(c12)<<24u) |	\
									((uint32_t)(c11)<<22u) | ((uint32_t)(c10)<<20u) | ((uint32_t)(c9)<<18u)  | ((uint32_t)(c8)<<16u)  |	\
									((uint32_t)(c7)<<14u)  | ((uint32_t)(c6)<<12u)  | ((uint32_t)(c5)<<10u)  | ((uint32_t)(c4)<<8u)   |	\
									((uint32_t)(c3)<<6u)   | ((uint32_t)(c2)<<4u)   | ((uint32_t)(c1)<<2u)   | ((uint32_t)(c0)<<0u);	\
		GPIO##port##_NS->ODR |=		((uint32_t)(f15)<<15u) | ((uint32_t)(f14)<<14u) | ((uint32_t)(f13)<<13u) | ((uint32_t)(f12)<<12u) |	\
									((uint32_t)(f11)<<11u) | ((uint32_t)(f10)<<10u) | ((uint32_t)(f9)<<9u)   | ((uint32_t)(f8)<<8u)   |	\
									((uint32_t)(f7)<<7u)   | ((uint32_t)(f6)<<6u)   | ((uint32_t)(f5)<<5u)   | ((uint32_t)(f4)<<4u)   |	\
									((uint32_t)(f3)<<3u)   | ((uint32_t)(f2)<<2u)   | ((uint32_t)(f1)<<1u)   | ((uint32_t)(f0)<<0u);	\
	} while (0)
#endif

// RTC additional definitions
// --------------------------

// WPR Configuration (Write Protection Register)

#define	RTC_WPR_UNLOCK_KEY1		0x000000CAu
#define	RTC_WPR_UNLOCK_KEY2		0x00000053u
#define	RTC_WPR_LOCK_KEY		0x000000FFu

// Additional RISAF instances
// --------------------------

#if (defined(__cplusplus))
#define	RISAF1_NS	reinterpret_cast<RISAF_TypeDef *>(0x44026000u)
#define	RISAF1_S	reinterpret_cast<RISAF_TypeDef *>(0x54026000u)

#define	RISAF2_NS	reinterpret_cast<RISAF_TypeDef *>(0x44027000u)
#define	RISAF2_S	reinterpret_cast<RISAF_TypeDef *>(0x54027000u)

#define	RISAF3_NS	reinterpret_cast<RISAF_TypeDef *>(0x44028000u)
#define	RISAF3_S	reinterpret_cast<RISAF_TypeDef *>(0x54028000u)

#define	RISAF4_NS	reinterpret_cast<RISAF_TypeDef *>(0x44029000u)
#define	RISAF4_S	reinterpret_cast<RISAF_TypeDef *>(0x54029000u)

#define	RISAF5_NS	reinterpret_cast<RISAF_TypeDef *>(0x4402A000u)
#define	RISAF5_S	reinterpret_cast<RISAF_TypeDef *>(0x5402A000u)

#define	RISAF6_NS	reinterpret_cast<RISAF_TypeDef *>(0x4402B000u)
#define	RISAF6_S	reinterpret_cast<RISAF_TypeDef *>(0x5402B000u)

#define	RISAF7_NS	reinterpret_cast<RISAF_TypeDef *>(0x4402C000u)
#define	RISAF7_S	reinterpret_cast<RISAF_TypeDef *>(0x5402C000u)

#define	RISAF8_NS	reinterpret_cast<RISAF_TypeDef *>(0x4402D000u)
#define	RISAF8_S	reinterpret_cast<RISAF_TypeDef *>(0x5402D000u)

#define	RISAF9_NS	reinterpret_cast<RISAF_TypeDef *>(0x4402E000u)
#define	RISAF9_S	reinterpret_cast<RISAF_TypeDef *>(0x5402E000u)

#define	RISAF11_NS	reinterpret_cast<RISAF_TypeDef *>(0x44030000u)
#define	RISAF11_S	reinterpret_cast<RISAF_TypeDef *>(0x54030000u)

#define	RISAF12_NS	reinterpret_cast<RISAF_TypeDef *>(0x44031000u)
#define	RISAF12_S	reinterpret_cast<RISAF_TypeDef *>(0x54031000u)

#define	RISAF13_NS	reinterpret_cast<RISAF_TypeDef *>(0x44032000u)
#define	RISAF13_S	reinterpret_cast<RISAF_TypeDef *>(0x54032000u)

#define	RISAF14_NS	reinterpret_cast<RISAF_TypeDef *>(0x44033000u)
#define	RISAF14_S	reinterpret_cast<RISAF_TypeDef *>(0x54033000u)

#define	RISAF15_NS	reinterpret_cast<RISAF_TypeDef *>(0x44034000u)
#define	RISAF15_S	reinterpret_cast<RISAF_TypeDef *>(0x54034000u)

#define	RISAF21_NS	reinterpret_cast<RISAF_TypeDef *>(0x44035000u)
#define	RISAF21_S	reinterpret_cast<RISAF_TypeDef *>(0x54035000u)

#define	RISAF22_NS	reinterpret_cast<RISAF_TypeDef *>(0x44036000u)
#define	RISAF22_S	reinterpret_cast<RISAF_TypeDef *>(0x54036000u)

#define	RISAF23_NS	reinterpret_cast<RISAF_TypeDef *>(0x44037000u)
#define	RISAF23_S	reinterpret_cast<RISAF_TypeDef *>(0x54037000u)

#else
#define	RISAF1_NS	((RISAF_TypeDef *)0x44026000u)
#define	RISAF1_S	((RISAF_TypeDef *)0x54026000u)

#define	RISAF2_NS	((RISAF_TypeDef *)0x44027000u)
#define	RISAF2_S	((RISAF_TypeDef *)0x54027000u)

#define	RISAF3_NS	((RISAF_TypeDef *)0x44028000u)
#define	RISAF3_S	((RISAF_TypeDef *)0x54028000u)

#define	RISAF4_NS	((RISAF_TypeDef *)0x44029000u)
#define	RISAF4_S	((RISAF_TypeDef *)0x54029000u)

#define	RISAF5_NS	((RISAF_TypeDef *)0x4402A000u)
#define	RISAF5_S	((RISAF_TypeDef *)0x5402A000u)

#define	RISAF6_NS	((RISAF_TypeDef *)0x4402B000u)
#define	RISAF6_S	((RISAF_TypeDef *)0x5402B000u)

#define	RISAF7_NS	((RISAF_TypeDef *)0x4402C000u)
#define	RISAF7_S	((RISAF_TypeDef *)0x5402C000u)

#define	RISAF8_NS	((RISAF_TypeDef *)0x4402D000u)
#define	RISAF8_S	((RISAF_TypeDef *)0x5402D000u)

#define	RISAF9_NS	((RISAF_TypeDef *)0x4402E000u)
#define	RISAF9_S	((RISAF_TypeDef *)0x5402E000u)

#define	RISAF11_NS	((RISAF_TypeDef *)0x44030000u)
#define	RISAF11_S	((RISAF_TypeDef *)0x54030000u)

#define	RISAF12_NS	((RISAF_TypeDef *)0x44031000u)
#define	RISAF12_S	((RISAF_TypeDef *)0x54031000u)

#define	RISAF13_NS	((RISAF_TypeDef *)0x44032000u)
#define	RISAF13_S	((RISAF_TypeDef *)0x54032000u)

#define	RISAF14_NS	((RISAF_TypeDef *)0x44033000u)
#define	RISAF14_S	((RISAF_TypeDef *)0x54033000u)

#define	RISAF15_NS	((RISAF_TypeDef *)0x44034000u)
#define	RISAF15_S	((RISAF_TypeDef *)0x54034000u)

#define	RISAF21_NS	((RISAF_TypeDef *)0x44035000u)
#define	RISAF21_S	((RISAF_TypeDef *)0x54035000u)

#define	RISAF22_NS	((RISAF_TypeDef *)0x44036000u)
#define	RISAF22_S	((RISAF_TypeDef *)0x54036000u)

#define	RISAF23_NS	((RISAF_TypeDef *)0x44037000u)
#define	RISAF23_S	((RISAF_TypeDef *)0x54037000u)
#endif
