/*
; soc_addendum_CM7.
; =================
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

// Unique device ID register base address
// --------------------------------------

#define UID_BASE						0x1FF1E800u

// rcc additional definitions
// --------------------------

// GCR Configuration

#define RCC_GCR_BOOT_C1					(0x1u<<2u)
#define RCC_GCR_BOOT_C2					(0x1u<<3u)

// pwr additional definitions
// --------------------------

// CR3 Configuration

#define PWR_CR3_SDLEVEL_0				(0x1u<<4u)

// rtc additional definitions
// --------------------------

#define	RTC_WPR_UNLOCK_KEY1				0x000000CAu
#define	RTC_WPR_UNLOCK_KEY2				0x00000053u
#define	RTC_WPR_LOCK_KEY				0x000000FFu

// iwdg additional definitions
// ---------------------------

// KR Configuration

#define	IWDG_KR_DISABLE					0x5555u
#define	IWDG_KR_START					0xCCCCu
#define	IWDG_KR_RELOAD					0xAAAAu

// PR Configuration

#define	IWDG_PR_1_4						0x0000u
#define	IWDG_PR_1_8						0x0001u
#define	IWDG_PR_1_16					0x0002u
#define	IWDG_PR_1_32					0x0003u
#define	IWDG_PR_1_64					0x0004u
#define	IWDG_PR_1_128					0x0005u
#define	IWDG_PR_1_256					0x0006u

// otg additional definitions for TinyUSB
// --------------------------------------

#define	USB1_OTG_HS
#define	USB2_OTG_FS

#define	USB_OTG_GCCFG_VBDEN				(0x1u<<21u)
#define	USB_OTG_GOTGCTL_BVALOEN			(0x1u<<6u)
#define	USB_OTG_GOTGCTL_BVALOVAL		(0x1u<<7u)
#define	USB_OTG_HS_PERIPH_BASE			(uintptr_t)OTG1_HS_GLOBAL
#define	USB_OTG_FS_PERIPH_BASE			(uintptr_t)OTG2_HS_GLOBAL

// i2c additional definitions
// --------------------------

// CR2 Configuration

#define	I2C_CR2_SADD_0					(0x1u<<0u)

// adc additional definitions
// --------------------------

#define	VREFINT_CAL_VREF				3300u
#define	VREFINT_CAL						((uint16_t *)(0x1FF1E860u))
#define	TEMPSENSOR_CAL1					((uint16_t *)(0x1FF1E820u))
#define	TEMPSENSOR_CAL2					((uint16_t *)(0x1FF1E840u))
#define	ADC_LINEAR_CALIB_REG_1			((uint32_t *)(0x1FF1EC00u))
#define	ADC_LINEAR_CALIB_REG_2			((uint32_t *)(0x1FF1EC04u))
#define	ADC_LINEAR_CALIB_REG_3			((uint32_t *)(0x1FF1EC08u))
#define	ADC_LINEAR_CALIB_REG_4			((uint32_t *)(0x1FF1EC0Cu))
#define	ADC_LINEAR_CALIB_REG_5			((uint32_t *)(0x1FF1EC10u))
#define	ADC_LINEAR_CALIB_REG_6			((uint32_t *)(0x1FF1EC14u))

// gpio additional definitions
// ---------------------------

// GPIO for MODE configuration
// - Input (reset state)
// - General purpose output
// - Alternate function
// - Analog function

#define	KIN								0x0u
#define	KOU								0x1u
#define	KAL								0x2u
#define	KAN								0x3u

// GPIO for OTYPER configuration
// - Output Push-pull
// - Output Open Drain

#define	KPP								0x0u
#define	KOD								0x1u

// GPIO for OSPEEDR configuration
// - Low speed 2-MHz
// - Medium speed 25-MHz
// - Fast speed 50-MHz
// - High speed 100-MHz

#define	K02								0x0u
#define	K25								0x1u
#define	K50								0x2u
#define	K99								0x3u

// GPIO for PUPDR configuration
// - No pull-up, pull-down
// - Pull-up
// - Pull-down
// - Reserved

#define	KNO								0x0u
#define	KPU								0x1u
#define	KPD								0x2u
#define	KRE								0x3u

// GPIO for AFR[x] configuration

#define	A00								0u
#define	A01								1u
#define	A02								2u
#define	A03								3u
#define	A04								4u
#define	A05								5u
#define	A06								6u
#define	A07								7u
#define	A08								8u
#define	A09								9u
#define	A10								10u
#define	A11								11u
#define	A12								12u
#define	A13								13u
#define	A14								14u
#define	A15								15u

// GPIO configure macro

#define	CNFGPIO(port,																												\
				a15, a14, a13, a12, a11, a10, a9, a8, a7, a6, a5, a4, a3, a2, a1, a0,												\
				b15, b14, b13, b12, b11, b10, b9, b8, b7, b6, b5, b4, b3, b2, b1, b0,												\
				c15, c14, c13, c12, c11, c10, c9, c8, c7, c6, c5, c4, c3, c2, c1, c0,												\
				d15, d14, d13, d12, d11, d10, d9, d8, d7, d6, d5, d4, d3, d2, d1, d0,												\
				e15, e14, e13, e12, e11, e10, e9, e8, e7, e6, e5, e4, e3, e2, e1, e0,												\
				f15, f14, f13, f12, f11, f10, f9, f8, f7, f6, f5, f4, f3, f2, f1, f0)												\
																																	\
	do {																															\
		GPIO##port->AFRH =		((uint32_t)(d15)<<28u) | ((uint32_t)(d14)<<24u) | ((uint32_t)(d13)<<20u) | ((uint32_t)(d12)<<16u) |	\
								((uint32_t)(d11)<<12u) | ((uint32_t)(d10)<<8u)  | ((uint32_t)(d9)<<4u)   | ((uint32_t)(d8)<<0u);	\
		GPIO##port->AFRL =		((uint32_t)(d7)<<28u)  | ((uint32_t)(d6)<<24u)  | ((uint32_t)(d5)<<20u)  | ((uint32_t)(d4)<<16u)  |	\
								((uint32_t)(d3)<<12u)  | ((uint32_t)(d2)<<8u)   | ((uint32_t)(d1)<<4u)   | ((uint32_t)(d0)<<0u);	\
		GPIO##port->OSPEEDR =	((uint32_t)(b15)<<30u) | ((uint32_t)(b14)<<28u) | ((uint32_t)(b13)<<26u) | ((uint32_t)(b12)<<24u) |	\
								((uint32_t)(b11)<<22u) | ((uint32_t)(b10)<<20u) | ((uint32_t)(b9)<<18u)  | ((uint32_t)(b8)<<16u)  |	\
								((uint32_t)(b7)<<14u)  | ((uint32_t)(b6)<<12u)  | ((uint32_t)(b5)<<10u)  | ((uint32_t)(b4)<<8u)   |	\
								((uint32_t)(b3)<<6u)   | ((uint32_t)(b2)<<4u)   | ((uint32_t)(b1)<<2u)   | ((uint32_t)(b0)<<0u);	\
		GPIO##port->OTYPER =	((uint32_t)(e15)<<15u) | ((uint32_t)(e14)<<14u) | ((uint32_t)(e13)<<13u) | ((uint32_t)(e12)<<12u) |	\
								((uint32_t)(e11)<<11u) | ((uint32_t)(e10)<<10u) | ((uint32_t)(e9)<<9u)   | ((uint32_t)(e8)<<8u)   |	\
								((uint32_t)(e7)<<7u)   | ((uint32_t)(e6)<<6u)   | ((uint32_t)(e5)<<5u)   | ((uint32_t)(e4)<<4u)   |	\
								((uint32_t)(e3)<<3u)   | ((uint32_t)(e2)<<2u)   | ((uint32_t)(e1)<<1u)   | ((uint32_t)(e0)<<0u);	\
		GPIO##port->MODER =		((uint32_t)(a15)<<30u) | ((uint32_t)(a14)<<28u) | ((uint32_t)(a13)<<26u) | ((uint32_t)(a12)<<24u) |	\
								((uint32_t)(a11)<<22u) | ((uint32_t)(a10)<<20u) | ((uint32_t)(a9)<<18u)  | ((uint32_t)(a8)<<16u)  |	\
								((uint32_t)(a7)<<14u)  | ((uint32_t)(a6)<<12u)  | ((uint32_t)(a5)<<10u)  | ((uint32_t)(a4)<<8u)   |	\
								((uint32_t)(a3)<<6u)   | ((uint32_t)(a2)<<4u)   | ((uint32_t)(a1)<<2u)   | ((uint32_t)(a0)<<0u);	\
		GPIO##port->PUPDR =		((uint32_t)(c15)<<30u) | ((uint32_t)(c14)<<28u) | ((uint32_t)(c13)<<26u) | ((uint32_t)(c12)<<24u) |	\
								((uint32_t)(c11)<<22u) | ((uint32_t)(c10)<<20u) | ((uint32_t)(c9)<<18u)  | ((uint32_t)(c8)<<16u)  |	\
								((uint32_t)(c7)<<14u)  | ((uint32_t)(c6)<<12u)  | ((uint32_t)(c5)<<10u)  | ((uint32_t)(c4)<<8u)   |	\
								((uint32_t)(c3)<<6u)   | ((uint32_t)(c2)<<4u)   | ((uint32_t)(c1)<<2u)   | ((uint32_t)(c0)<<0u);	\
		GPIO##port->ODR |=		((uint32_t)(f15)<<15u) | ((uint32_t)(f14)<<14u) | ((uint32_t)(f13)<<13u) | ((uint32_t)(f12)<<12u) |	\
								((uint32_t)(f11)<<11u) | ((uint32_t)(f10)<<10u) | ((uint32_t)(f9)<<9u)   | ((uint32_t)(f8)<<8u)   |	\
								((uint32_t)(f7)<<7u)   | ((uint32_t)(f6)<<6u)   | ((uint32_t)(f5)<<5u)   | ((uint32_t)(f4)<<4u)   |	\
								((uint32_t)(f3)<<3u)   | ((uint32_t)(f2)<<2u)   | ((uint32_t)(f1)<<1u)   | ((uint32_t)(f0)<<0u);	\
	} while (0)
