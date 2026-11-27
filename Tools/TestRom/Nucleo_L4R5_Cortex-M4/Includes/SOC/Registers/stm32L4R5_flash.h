/*
; stm32L4R5_flash.
; ================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32L4R5_flash equates.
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

// FLASH address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	ACR;
	volatile	uint32_t	PDKEYR;
	volatile	uint32_t	KEYR;
	volatile	uint32_t	OPTKEYR;
	volatile	uint32_t	SR;
	volatile	uint32_t	CR;
	volatile	uint32_t	ECCR;
	volatile	uint32_t	RESERVED0;
	volatile	uint32_t	OPTR;
	volatile	uint32_t	PCROP1SR;
	volatile	uint32_t	PCROP1ER;
	volatile	uint32_t	WRP1AR;
	volatile	uint32_t	WRP2AR;
	volatile	uint32_t	RESERVED1[4];
	volatile	uint32_t	PCROP2SR;
	volatile	uint32_t	PCROP2ER;
	volatile	uint32_t	WRP1BR;
	volatile	uint32_t	WRP2BR;
	volatile	uint32_t	RESERVED2[55];
	volatile	uint32_t	CFGR;
} FLASH_TypeDef;

#if	(defined(__cplusplus))
#define	FLASH	reinterpret_cast<FLASH_TypeDef *>(0x40022000u)

#else
#define	FLASH	((FLASH_TypeDef *)0x40022000u)
#endif

// ACR Configuration

#define	FLASH_ACR_SLEEP_PD				(0x1u<<14u)
#define	FLASH_ACR_RUN_PD				(0x1u<<13u)
#define	FLASH_ACR_DCRST					(0x1u<<12u)
#define	FLASH_ACR_ICRST					(0x1u<<11u)
#define	FLASH_ACR_DCEN					(0x1u<<10u)
#define	FLASH_ACR_ICEN					(0x1u<<9u)
#define	FLASH_ACR_PRFTEN				(0x1u<<8u)
#define	FLASH_ACR_LATENCY				(0xFu<<0u)
#define	FLASH_ACR_LATENCY_0				(0x1u<<0u)

// PDKEYR Configuration

#define	FLASH_PDKEYR_PDKEYR				(0xFFFFFFFFu<<0u)
#define	FLASH_PDKEYR_PDKEYR_0			(0x1u<<0u)

// KEYR Configuration

#define	FLASH_KEYR_KEYR					(0xFFFFFFFFu<<0u)
#define	FLASH_KEYR_KEYR_0				(0x1u<<0u)

// OPTKEYR Configuration

#define	FLASH_OPTKEYR_OPTKEYR			(0xFFFFFFFFu<<0u)
#define	FLASH_OPTKEYR_OPTKEYR_0			(0x1u<<0u)

// SR Configuration

#define	FLASH_SR_PEMPTY					(0x1u<<17u)
#define	FLASH_SR_BSY					(0x1u<<16u)
#define	FLASH_SR_OPTVERR				(0x1u<<15u)
#define	FLASH_SR_RDERR					(0x1u<<14u)
#define	FLASH_SR_FASTERR				(0x1u<<9u)
#define	FLASH_SR_MISERR					(0x1u<<8u)
#define	FLASH_SR_PGSERR					(0x1u<<7u)
#define	FLASH_SR_SIZERR					(0x1u<<6u)
#define	FLASH_SR_PGAERR					(0x1u<<5u)
#define	FLASH_SR_WRPERR					(0x1u<<4u)
#define	FLASH_SR_PROGERR				(0x1u<<3u)
#define	FLASH_SR_OPERR					(0x1u<<1u)
#define	FLASH_SR_EOP					(0x1u<<0u)

// CR Configuration

#define	FLASH_CR_LOCK					(0x1u<<31u)
#define	FLASH_CR_OPTLOCK				(0x1u<<30u)
#define	FLASH_CR_OBL_LAUNCH				(0x1u<<27u)
#define	FLASH_CR_RDERRIE				(0x1u<<26u)
#define	FLASH_CR_ERRIE					(0x1u<<25u)
#define	FLASH_CR_EOPIE					(0x1u<<24u)
#define	FLASH_CR_FSTPG					(0x1u<<18u)
#define	FLASH_CR_OPTSTRT				(0x1u<<17u)
#define	FLASH_CR_START					(0x1u<<16u)
#define	FLASH_CR_MER2					(0x1u<<15u)
#define	FLASH_CR_BKER					(0x1u<<11u)
#define	FLASH_CR_PNB					(0xFFu<<3u)
#define	FLASH_CR_PNB_0					(0x1u<<3u)
#define	FLASH_CR_MER1					(0x1u<<2u)
#define	FLASH_CR_PER					(0x1u<<1u)
#define	FLASH_CR_PG						(0x1u<<0u)

// ECCR Configuration

#define	FLASH_ECCR_ECCD					(0x1u<<31u)
#define	FLASH_ECCR_ECCC					(0x1u<<30u)
#define	FLASH_ECCR_ECCD2				(0x1u<<29u)
#define	FLASH_ECCR_ECCC2				(0x1u<<28u)
#define	FLASH_ECCR_ECCIE				(0x1u<<24u)
#define	FLASH_ECCR_SYSF_ECC				(0x1u<<22u)
#define	FLASH_ECCR_BK_ECC				(0x1u<<21u)
#define	FLASH_ECCR_ADDR_ECC				(0x1FFFFFu<<0u)
#define	FLASH_ECCR_ADDR_ECC_0			(0x1u<<0u)

// OPTR Configuration

#define	FLASH_OPTR_NBOOT0				(0x1u<<27u)
#define	FLASH_OPTR_NSWBOOT0				(0x1u<<26u)
#define	FLASH_OPTR_SRAM2_RST			(0x1u<<25u)
#define	FLASH_OPTR_SRAM2_PE				(0x1u<<24u)
#define	FLASH_OPTR_NBOOT1				(0x1u<<23u)
#define	FLASH_OPTR_DBANK				(0x1u<<22u)
#define	FLASH_OPTR_DB1M					(0x1u<<21u)
#define	FLASH_OPTR_BFB2					(0x1u<<20u)
#define	FLASH_OPTR_WWDG_SW				(0x1u<<19u)
#define	FLASH_OPTR_IWDG_STDBY			(0x1u<<18u)
#define	FLASH_OPTR_IWDG_STOP			(0x1u<<17u)
#define	FLASH_OPTR_IWDG_SW				(0x1u<<16u)
#define	FLASH_OPTR_NRST_SHDW			(0x1u<<14u)
#define	FLASH_OPTR_NRST_STDBY			(0x1u<<13u)
#define	FLASH_OPTR_NRST_STOP			(0x1u<<12u)
#define	FLASH_OPTR_BOR_LEV				(0x7u<<8u)
#define	FLASH_OPTR_BOR_LEV_0			(0x1u<<8u)
#define	FLASH_OPTR_RDP					(0xFFu<<0u)
#define	FLASH_OPTR_RDP_0				(0x1u<<0u)

// PCROP1SR Configuration

#define	FLASH_PCROP1SR_PCROP1_STRT		(0x1FFFFu<<0u)
#define	FLASH_PCROP1SR_PCROP1_STRT_0	(0x1u<<0u)

// PCROP1ER Configuration

#define	FLASH_PCROP1ER_PCROP_RDP		(0x1u<<31u)
#define	FLASH_PCROP1ER_PCROP1_END		(0x1FFFFu<<0u)
#define	FLASH_PCROP1ER_PCROP1_END_0		(0x1u<<0u)

// WRP1AR Configuration

#define	FLASH_WRP1AR_WRP1A_END			(0xFFu<<16u)
#define	FLASH_WRP1AR_WRP1A_END_0		(0x1u<<16u)
#define	FLASH_WRP1AR_WRP1A_STRT			(0xFFu<<0u)
#define	FLASH_WRP1AR_WRP1A_STRT_0		(0x1u<<0u)

// WRP2AR Configuration

#define	FLASH_WRP2AR_WRP2A_STRT			(0xFFu<<0u)
#define	FLASH_WRP2AR_WRP2A_STRT_0		(0x1u<<0u)
#define	FLASH_WRP2AR_WRP2A_END			(0xFFu<<16u)
#define	FLASH_WRP2AR_WRP2A_END_0		(0x1u<<16u)

// PCROP2SR Configuration

#define	FLASH_PCROP2SR_PCROP2_STRT		(0x1FFFFu<<0u)
#define	FLASH_PCROP2SR_PCROP2_STRT_0	(0x1u<<0u)

// PCROP2ER Configuration

#define	FLASH_PCROP2ER_PCROP2_END		(0x1FFFFu<<0u)
#define	FLASH_PCROP2ER_PCROP2_END_0		(0x1u<<0u)

// WRP1BR Configuration

#define	FLASH_WRP1BR_WRP1B_END			(0xFFu<<16u)
#define	FLASH_WRP1BR_WRP1B_END_0		(0x1u<<16u)
#define	FLASH_WRP1BR_WRP1B_STRT			(0xFFu<<0u)
#define	FLASH_WRP1BR_WRP1B_STRT_0		(0x1u<<0u)

// WRP2BR Configuration

#define	FLASH_WRP2BR_WRP2B_END			(0xFFu<<16u)
#define	FLASH_WRP2BR_WRP2B_END_0		(0x1u<<16u)
#define	FLASH_WRP2BR_WRP2B_STRT			(0xFFu<<0u)
#define	FLASH_WRP2BR_WRP2B_STRT_0		(0x1u<<0u)

// CFGR Configuration

#define	FLASH_CFGR_LVEN					(0x1u<<0u)
