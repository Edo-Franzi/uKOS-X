/*
; RP2350_ticks.
; =============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		RP2350_ticks equates.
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

// TICKS address definitions
// -------------------------

typedef struct {
	volatile	uint32_t	PROC0_CTRL;
	volatile	uint32_t	PROC0_CYCLES;
	volatile	uint32_t	PROC0_COUNT;
	volatile	uint32_t	PROC1_CTRL;
	volatile	uint32_t	PROC1_CYCLES;
	volatile	uint32_t	PROC1_COUNT;
	volatile	uint32_t	TIMER0_CTRL;
	volatile	uint32_t	TIMER0_CYCLES;
	volatile	uint32_t	TIMER0_COUNT;
	volatile	uint32_t	TIMER1_CTRL;
	volatile	uint32_t	TIMER1_CYCLES;
	volatile	uint32_t	TIMER1_COUNT;
	volatile	uint32_t	WATCHDOG_CTRL;
	volatile	uint32_t	WATCHDOG_CYCLES;
	volatile	uint32_t	WATCHDOG_COUNT;
	volatile	uint32_t	RISCV_CTRL;
	volatile	uint32_t	RISCV_CYCLES;
	volatile	uint32_t	RISCV_COUNT;
} TICKS_TypeDef;

#if	(defined(__cplusplus))
#define	TICKS_NS	reinterpret_cast<TICKS_TypeDef *>(0x40108000u)
#define	TICKS_S		reinterpret_cast<TICKS_TypeDef *>(0x40108000u)

#else
#define	TICKS_NS	((TICKS_TypeDef *)0x40108000u)
#define	TICKS_S		((TICKS_TypeDef *)0x40108000u)
#endif

// PROC0_CTRL Configuration

#define	TICKS_PROC0_CTRL_ENABLE					(0x1u<<0u)
#define	TICKS_PROC0_CTRL_RUNNING				(0x1u<<1u)

// PROC0_CYCLES Configuration

#define	TICKS_PROC0_CYCLES_PROC0_CYCLES			(0x1FFu<<0u)
#define	TICKS_PROC0_CYCLES_PROC0_CYCLES_0		(0x1u<<0u)

// PROC0_COUNT Configuration

#define	TICKS_PROC0_COUNT_PROC0_COUNT			(0x1FFu<<0u)
#define	TICKS_PROC0_COUNT_PROC0_COUNT_0			(0x1u<<0u)

// PROC1_CTRL Configuration

#define	TICKS_PROC1_CTRL_ENABLE					(0x1u<<0u)
#define	TICKS_PROC1_CTRL_RUNNING				(0x1u<<1u)

// PROC1_CYCLES Configuration

#define	TICKS_PROC1_CYCLES_PROC1_CYCLES			(0x1FFu<<0u)
#define	TICKS_PROC1_CYCLES_PROC1_CYCLES_0		(0x1u<<0u)

// PROC1_COUNT Configuration

#define	TICKS_PROC1_COUNT_PROC1_COUNT			(0x1FFu<<0u)
#define	TICKS_PROC1_COUNT_PROC1_COUNT_0			(0x1u<<0u)

// TIMER0_CTRL Configuration

#define	TICKS_TIMER0_CTRL_ENABLE				(0x1u<<0u)
#define	TICKS_TIMER0_CTRL_RUNNING				(0x1u<<1u)

// TIMER0_CYCLES Configuration

#define	TICKS_TIMER0_CYCLES_TIMER0_CYCLES		(0x1FFu<<0u)
#define	TICKS_TIMER0_CYCLES_TIMER0_CYCLES_0		(0x1u<<0u)

// TIMER0_COUNT Configuration

#define	TICKS_TIMER0_COUNT_TIMER0_COUNT			(0x1FFu<<0u)
#define	TICKS_TIMER0_COUNT_TIMER0_COUNT_0		(0x1u<<0u)

// TIMER1_CTRL Configuration

#define	TICKS_TIMER1_CTRL_ENABLE				(0x1u<<0u)
#define	TICKS_TIMER1_CTRL_RUNNING				(0x1u<<1u)

// TIMER1_CYCLES Configuration

#define	TICKS_TIMER1_CYCLES_TIMER1_CYCLES		(0x1FFu<<0u)
#define	TICKS_TIMER1_CYCLES_TIMER1_CYCLES_0		(0x1u<<0u)

// TIMER1_COUNT Configuration

#define	TICKS_TIMER1_COUNT_TIMER1_COUNT			(0x1FFu<<0u)
#define	TICKS_TIMER1_COUNT_TIMER1_COUNT_0		(0x1u<<0u)

// WATCHDOG_CTRL Configuration

#define	TICKS_WATCHDOG_CTRL_ENABLE				(0x1u<<0u)
#define	TICKS_WATCHDOG_CTRL_RUNNING				(0x1u<<1u)

// WATCHDOG_CYCLES Configuration

#define	TICKS_WATCHDOG_CYCLES_WATCHDOG_CYCLES	(0x1FFu<<0u)
#define	TICKS_WATCHDOG_CYCLES_WATCHDOG_CYCLES_0	(0x1u<<0u)

// WATCHDOG_COUNT Configuration

#define	TICKS_WATCHDOG_COUNT_WATCHDOG_COUNT		(0x1FFu<<0u)
#define	TICKS_WATCHDOG_COUNT_WATCHDOG_COUNT_0	(0x1u<<0u)

// RISCV_CTRL Configuration

#define	TICKS_RISCV_CTRL_ENABLE					(0x1u<<0u)
#define	TICKS_RISCV_CTRL_RUNNING				(0x1u<<1u)

// RISCV_CYCLES Configuration

#define	TICKS_RISCV_CYCLES_RISCV_CYCLES			(0x1FFu<<0u)
#define	TICKS_RISCV_CYCLES_RISCV_CYCLES_0		(0x1u<<0u)

// RISCV_COUNT Configuration

#define	TICKS_RISCV_COUNT_RISCV_COUNT			(0x1FFu<<0u)
#define	TICKS_RISCV_COUNT_RISCV_COUNT_0			(0x1u<<0u)
