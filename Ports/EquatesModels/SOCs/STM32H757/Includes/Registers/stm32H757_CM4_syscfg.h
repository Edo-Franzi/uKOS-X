/*
; stm32H757_CM4_syscfg.
; =====================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H757_CM4_syscfg equates.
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

// SYSCFG address definitions
// --------------------------

typedef struct {
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	PMCR;
	volatile	uint32_t	EXTICR1;
	volatile	uint32_t	EXTICR2;
	volatile	uint32_t	EXTICR3;
	volatile	uint32_t	EXTICR4;
	volatile	uint32_t	CFGR;
	volatile	uint32_t	RESERVED1;
	volatile	uint32_t	CCCSR;
	volatile	uint32_t	CCVR;
	volatile	uint32_t	CCCR;
	volatile	uint32_t	PWRCR;
	volatile	uint32_t	RESERVED2[61];
	volatile	uint32_t	PKGR;
	volatile	uint32_t	RESERVED3[118];
	volatile	uint32_t	UR0;
	volatile	uint32_t	UR1;
	volatile	uint32_t	UR2;
	volatile	uint32_t	UR3;
	volatile	uint32_t	UR4;
	volatile	uint32_t	UR5;
	volatile	uint32_t	UR6;
	volatile	uint32_t	UR7;
	volatile	uint32_t	UR8;
	volatile	uint32_t	UR9;
	volatile	uint32_t	UR10;
	volatile	uint32_t	UR11;
	volatile	uint32_t	UR12;
	volatile	uint32_t	UR13;
	volatile	uint32_t	UR14;
	volatile	uint32_t	UR15;
	volatile	uint32_t	UR16;
	volatile	uint32_t	UR17;
} SYSCFG_TypeDef;

#if	(defined(__cplusplus))
#define	SYSCFG	reinterpret_cast<SYSCFG_TypeDef *>(0x58000400u)

#else
#define	SYSCFG	((SYSCFG_TypeDef *)0x58000400u)
#endif

// PMCR Configuration

#define	SYSCFG_PMCR_PC3SO		(0x1u<<27u)
#define	SYSCFG_PMCR_PC2SO		(0x1u<<26u)
#define	SYSCFG_PMCR_PA1SO		(0x1u<<25u)
#define	SYSCFG_PMCR_PA0SO		(0x1u<<24u)
#define	SYSCFG_PMCR_EPIS		(0x7u<<21u)
#define	SYSCFG_PMCR_EPIS_0		(0x1u<<21u)
#define	SYSCFG_PMCR_BOOSTVDDSEL	(0x1u<<9u)
#define	SYSCFG_PMCR_BOOSTE		(0x1u<<8u)
#define	SYSCFG_PMCR_PB9FMP		(0x1u<<7u)
#define	SYSCFG_PMCR_PB8FMP		(0x1u<<6u)
#define	SYSCFG_PMCR_PB7FMP		(0x1u<<5u)
#define	SYSCFG_PMCR_PB6FMP		(0x1u<<4u)
#define	SYSCFG_PMCR_I2C4FMP		(0x1u<<3u)
#define	SYSCFG_PMCR_I2C3FMP		(0x1u<<2u)
#define	SYSCFG_PMCR_I2C2FMP		(0x1u<<1u)
#define	SYSCFG_PMCR_I2C1FMP		(0x1u<<0u)

// EXTICR1 Configuration

#define	SYSCFG_EXTICR1_EXTI0	(0xFu<<0u)
#define	SYSCFG_EXTICR1_EXTI0_0	(0x1u<<0u)
#define	SYSCFG_EXTICR1_EXTI1	(0xFu<<4u)
#define	SYSCFG_EXTICR1_EXTI1_0	(0x1u<<4u)
#define	SYSCFG_EXTICR1_EXTI2	(0xFu<<8u)
#define	SYSCFG_EXTICR1_EXTI2_0	(0x1u<<8u)
#define	SYSCFG_EXTICR1_EXTI3	(0xFu<<12u)
#define	SYSCFG_EXTICR1_EXTI3_0	(0x1u<<12u)

// EXTICR2 Configuration

#define	SYSCFG_EXTICR2_EXTI4	(0xFu<<0u)
#define	SYSCFG_EXTICR2_EXTI4_0	(0x1u<<0u)
#define	SYSCFG_EXTICR2_EXTI5	(0xFu<<4u)
#define	SYSCFG_EXTICR2_EXTI5_0	(0x1u<<4u)
#define	SYSCFG_EXTICR2_EXTI6	(0xFu<<8u)
#define	SYSCFG_EXTICR2_EXTI6_0	(0x1u<<8u)
#define	SYSCFG_EXTICR2_EXTI7	(0xFu<<12u)
#define	SYSCFG_EXTICR2_EXTI7_0	(0x1u<<12u)

// EXTICR3 Configuration

#define	SYSCFG_EXTICR3_EXTI8	(0xFu<<0u)
#define	SYSCFG_EXTICR3_EXTI8_0	(0x1u<<0u)
#define	SYSCFG_EXTICR3_EXTI9	(0xFu<<4u)
#define	SYSCFG_EXTICR3_EXTI9_0	(0x1u<<4u)
#define	SYSCFG_EXTICR3_EXTI10	(0xFu<<8u)
#define	SYSCFG_EXTICR3_EXTI10_0	(0x1u<<8u)
#define	SYSCFG_EXTICR3_EXTI11	(0xFu<<12u)
#define	SYSCFG_EXTICR3_EXTI11_0	(0x1u<<12u)

// EXTICR4 Configuration

#define	SYSCFG_EXTICR4_EXTI12	(0xFu<<0u)
#define	SYSCFG_EXTICR4_EXTI12_0	(0x1u<<0u)
#define	SYSCFG_EXTICR4_EXTI13	(0xFu<<4u)
#define	SYSCFG_EXTICR4_EXTI13_0	(0x1u<<4u)
#define	SYSCFG_EXTICR4_EXTI14	(0xFu<<8u)
#define	SYSCFG_EXTICR4_EXTI14_0	(0x1u<<8u)
#define	SYSCFG_EXTICR4_EXTI15	(0xFu<<12u)
#define	SYSCFG_EXTICR4_EXTI15_0	(0x1u<<12u)

// CFGR Configuration

#define	SYSCFG_CFGR_AXISRAML	(0x1u<<15u)
#define	SYSCFG_CFGR_ITCML		(0x1u<<14u)
#define	SYSCFG_CFGR_DTCML		(0x1u<<13u)
#define	SYSCFG_CFGR_SRAM1L		(0x1u<<12u)
#define	SYSCFG_CFGR_SRAM2L		(0x1u<<11u)
#define	SYSCFG_CFGR_SRAM3L		(0x1u<<10u)
#define	SYSCFG_CFGR_SRAM4L		(0x1u<<9u)
#define	SYSCFG_CFGR_BKRAML		(0x1u<<7u)
#define	SYSCFG_CFGR_CM7L		(0x1u<<6u)
#define	SYSCFG_CFGR_FLASHL		(0x1u<<3u)
#define	SYSCFG_CFGR_PVDL		(0x1u<<2u)
#define	SYSCFG_CFGR_CM4L		(0x1u<<0u)

// CCCSR Configuration

#define	SYSCFG_CCCSR_HSLV		(0x1u<<16u)
#define	SYSCFG_CCCSR_READY		(0x1u<<8u)
#define	SYSCFG_CCCSR_CS			(0x1u<<1u)
#define	SYSCFG_CCCSR_EN			(0x1u<<0u)

// CCVR Configuration

#define	SYSCFG_CCVR_PCV			(0xFu<<4u)
#define	SYSCFG_CCVR_PCV_0		(0x1u<<4u)
#define	SYSCFG_CCVR_NCV			(0xFu<<0u)
#define	SYSCFG_CCVR_NCV_0		(0x1u<<0u)

// CCCR Configuration

#define	SYSCFG_CCCR_PCC			(0xFu<<4u)
#define	SYSCFG_CCCR_PCC_0		(0x1u<<4u)
#define	SYSCFG_CCCR_NCC			(0xFu<<0u)
#define	SYSCFG_CCCR_NCC_0		(0x1u<<0u)

// PWRCR Configuration

#define	SYSCFG_PWRCR_ODEN		(0x1u<<0u)

// PKGR Configuration

#define	SYSCFG_PKGR_PKG			(0xFu<<0u)
#define	SYSCFG_PKGR_PKG_0		(0x1u<<0u)

// UR0 Configuration

#define	SYSCFG_UR0_RDP			(0xFFu<<16u)
#define	SYSCFG_UR0_RDP_0		(0x1u<<16u)
#define	SYSCFG_UR0_BKS			(0x1u<<0u)

// UR1 Configuration

#define	SYSCFG_UR1_BCM7			(0x1u<<16u)
#define	SYSCFG_UR1_BCM4			(0x1u<<0u)

// UR2 Configuration

#define	SYSCFG_UR2_BCM7_ADD0	(0xFFFFu<<16u)
#define	SYSCFG_UR2_BCM7_ADD0_0	(0x1u<<16u)
#define	SYSCFG_UR2_BORH			(0x3u<<0u)
#define	SYSCFG_UR2_BORH_0		(0x1u<<0u)

// UR3 Configuration

#define	SYSCFG_UR3_BCM7_ADD1	(0xFFFFu<<16u)
#define	SYSCFG_UR3_BCM7_ADD1_0	(0x1u<<16u)
#define	SYSCFG_UR3_BCM4_ADD1	(0xFFFFu<<0u)
#define	SYSCFG_UR3_BCM4_ADD1_0	(0x1u<<0u)

// UR4 Configuration

#define	SYSCFG_UR4_MEPAD_1		(0x1u<<16u)
#define	SYSCFG_UR4_BCM4_ADD1	(0xFFFFu<<0u)
#define	SYSCFG_UR4_BCM4_ADD1_0	(0x1u<<0u)

// UR5 Configuration

#define	SYSCFG_UR5_WRPS_1		(0xFFu<<16u)
#define	SYSCFG_UR5_WRPS_1_0		(0x1u<<16u)
#define	SYSCFG_UR5_MESAD_1		(0x1u<<0u)

// UR6 Configuration

#define	SYSCFG_UR6_PA_END_1		(0xFFFu<<16u)
#define	SYSCFG_UR6_PA_END_1_0	(0x1u<<16u)
#define	SYSCFG_UR6_PA_BEG_1		(0xFFFu<<0u)
#define	SYSCFG_UR6_PA_BEG_1_0	(0x1u<<0u)

// UR7 Configuration

#define	SYSCFG_UR7_SA_END_1		(0xFFFu<<16u)
#define	SYSCFG_UR7_SA_END_1_0	(0x1u<<16u)
#define	SYSCFG_UR7_SA_BEG_1		(0xFFFu<<0u)
#define	SYSCFG_UR7_SA_BEG_1_0	(0x1u<<0u)

// UR8 Configuration

#define	SYSCFG_UR8_MESAD_2		(0x1u<<16u)
#define	SYSCFG_UR8_MEPAD_2		(0x1u<<0u)

// UR9 Configuration

#define	SYSCFG_UR9_PA_BEG_2		(0xFFFu<<16u)
#define	SYSCFG_UR9_PA_BEG_2_0	(0x1u<<16u)
#define	SYSCFG_UR9_WRPS_2		(0xFFu<<0u)
#define	SYSCFG_UR9_WRPS_2_0		(0x1u<<0u)

// UR10 Configuration

#define	SYSCFG_UR10_SA_BEG_2	(0xFFFu<<16u)
#define	SYSCFG_UR10_SA_BEG_2_0	(0x1u<<16u)
#define	SYSCFG_UR10_PA_END_2	(0xFFFu<<0u)
#define	SYSCFG_UR10_PA_END_2_0	(0x1u<<0u)

// UR11 Configuration

#define	SYSCFG_UR11_IWDG1M		(0x1u<<16u)
#define	SYSCFG_UR11_SA_END_2	(0xFFFu<<0u)
#define	SYSCFG_UR11_SA_END_2_0	(0x1u<<0u)

// UR12 Configuration

#define	SYSCFG_UR12_SECURE		(0x1u<<16u)
#define	SYSCFG_UR12_IWDG2M		(0x1u<<0u)

// UR13 Configuration

#define	SYSCFG_UR13_D1SBRST		(0x1u<<16u)
#define	SYSCFG_UR13_SDRS		(0x3u<<0u)
#define	SYSCFG_UR13_SDRS_0		(0x1u<<0u)

// UR14 Configuration

#define	SYSCFG_UR14_D2SBRST		(0x1u<<16u)
#define	SYSCFG_UR14_D1STPRST	(0x1u<<0u)

// UR15 Configuration

#define	SYSCFG_UR15_FZIWDGSTB	(0x1u<<16u)
#define	SYSCFG_UR15_D2STPRST	(0x1u<<0u)

// UR16 Configuration

#define	SYSCFG_UR16_PKP			(0x1u<<16u)
#define	SYSCFG_UR16_FZIWDGSTP	(0x1u<<0u)

// UR17 Configuration

#define	SYSCFG_UR17_IO_HSLV		(0x1u<<0u)
