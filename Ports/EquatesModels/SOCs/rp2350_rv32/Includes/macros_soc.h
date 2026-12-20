/*
; macros_soc.
; ===========
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
; SPDX-FileCopyrightText: 2025-2026 Laurent von Allmen
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Important macros.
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

// Multicore macro
// ---------------

#define	KNB_CORES				2u
#define	KCORE_0					0u
#define	KCORE_1					1u

#if (!defined(GET_RUNNING_CORE))
#if (defined(SECURE_S))
#define	GET_RUNNING_CORE		(SIO_S->CPUID & 1u)
#elif (defined(SECURE_NS))
#define	GET_RUNNING_CORE		(SIO_NS->CPUID & 1u)
#else
#define	GET_RUNNING_CORE		(SIO_S->CPUID & 1u)
#endif
#endif

#if (!defined(MCSET))
#if (KNB_CORES == 1)
#define MCSET(v)				{ (v) }
#elif (KNB_CORES == 2)
#define	MCSET(v)				{ (v), (v) }
#else
#error	"*** The number of cores (KNB_CORES) exceed 2"
#endif
#endif

// Baudrate macro
// --------------

#define	BAUDRATE(UART, ck, baudrate)																												\
								do {																												\
									const uint32_t _den  = 16u * (uint32_t)(baudrate);																\
									const uint32_t _ibrd = (uint32_t)((uint32_t)(ck) / _den);														\
									const uint32_t _rem  = (uint32_t)((uint32_t)(ck) % _den);														\
																																					\
									const uint32_t _fbrd = (uint32_t)((((uint64_t)_rem * (uint64_t)64u) + ((uint64_t)_den / 2u)) / (uint64_t)_den);	\
									REG(UART)->UARTIBRD = _ibrd;																					\
									REG(UART)->UARTFBRD = _fbrd;																					\
								} while (0)

// Interruption macros
// -------------------

enum {

// Reserved names: all the possible levels
// Priorities used to set the NVIC. levels indicated with _KERNEL_
// are reserved for the uKernel (!!! do not change those values)

		KINT_LEVEL_KERNEL_SWI = 1u,
		KINT_LEVEL_VERY_HS_PERIPHERALS,
		KINT_LEVEL_COMMUNICATIONS,
		KINT_LEVEL_PERIPHERALS,
		KINT_LEVEL_KERNEL_TIMERS,
		KINT_LEVEL_KERNEL_PREEMPTION,
		KINT_LEVEL_ALL
};

// Reserved names: all the possible masks
// Masks used to filter some priorities
// KINT_IMASK_OFF					Allows only NMI, SWI
// KINT_IMASK_KERNEL_SWI			Allows only NMI, SWI
// KINT_LEVEL_VERY_HS_PERIPHERALS	Allows only NMI, SWI, HS peripherals, communications
// KINT_IMASK_COMMUNICATIONS		Allows only NMI, SWI, HS peripherals, communications
// KINT_IMASK_PERIPHERALS			Allows only NMI, SWI, HS peripherals, communications, peripherals
// KINT_IMASK_KERNEL_TIMERS			Allows only NMI, SWI, HS peripherals, communications, peripherals, kernel timers
// KINT_IMASK_KERNEL_PREEMPTION		Allows only NMI, SWI, HS peripherals, communications, peripherals, kernel timers, kernel preemptions
// KINT_IMASK_ALL					Allows all

#define	KINT_IMASK_OFF					(KINT_LEVEL_KERNEL_SWI + 1u)
#define	KINT_IMASK_KERNEL_SWI			(KINT_LEVEL_KERNEL_SWI + 1u)
#define	KINT_IMASK_VERY_HS_PERIPHERALS	(KINT_LEVEL_VERY_HS_PERIPHERALS + 1u)
#define	KINT_IMASK_COMMUNICATIONS		(KINT_LEVEL_COMMUNICATIONS + 1u)
#define	KINT_IMASK_PERIPHERALS			(KINT_LEVEL_PERIPHERALS + 1u)
#define	KINT_IMASK_KERNEL_TIMERS		(KINT_LEVEL_KERNEL_TIMERS + 1u)
#define	KINT_IMASK_KERNEL_PREEMPTION	(KINT_LEVEL_KERNEL_PREEMPTION + 1u)
#define	KINT_IMASK_ALL					(KINT_LEVEL_ALL + 1u)

// Names for the user applications

#define	KHW_PRIORITY_LOW				KINT_LEVEL_KERNEL_PREEMPTION
#define	KHW_PRIORITY_MODERATE			KINT_LEVEL_KERNEL_TIMERS
#define	KHW_PRIORITY_HIGH				KINT_LEVEL_PERIPHERALS
#define	KHW_PRIORITY_VERY_HIGH			KINT_LEVEL_COMMUNICATIONS

// Interrupt masking – save and restore mstatus.MIE (bit 3).
// INTERRUPTION_OFF declares a function-scope variable; INTERRUPTION_RESTORE
// must appear in the same scope.

#if (!defined(INTERRUPTION_OFF))
#define INTERRUPTION_OFF		uint32_t _saved_mstatus;																							\
								__asm volatile ("																								 \n \
								csrrci		%0,mstatus,8"																							\
								: "=r" (_saved_mstatus)																								\
								:																													\
								: "memory"																											\
								)
#endif

#if (!defined(INTERRUPTION_RESTORE))
#define INTERRUPTION_RESTORE																														\
								do {																												\
									if ((_saved_mstatus & 0x8u) != 0u) {																			\
										__asm volatile ("																						 \n \
										csrsi		mstatus,8"																						\
										:																											\
										:																											\
										: "memory"																									\
										);																											\
									}																												\
								} while (0)
#endif

// Peripheral interrupt threshold – no-op for Phase 3.3.
// (Hazard3 MEICONTEXT threshold programming deferred to Phase 3.4.)

#if (!defined(INTERRUPTION_SET_PERIPH))
#define INTERRUPTION_SET_PERIPH	((void)0)
#endif

// Allow-all interrupt threshold – no-op for Phase 3.3.
// On ARM this sets BASEPRI=0; on Hazard3 it would set MEICONTEXT threshold=0.
// MEICONTEXT resets to 0 so no explicit write is needed; deferred to Phase 3.4.

#if (!defined(INTERRUPTION_SET))
#define INTERRUPTION_SET		((void)0)
#endif

// Critical-section interrupt save/restore.
// Uses csrrci/csrsi on mstatus bit 3 (MIE) — same mechanism as INTERRUPTION_OFF
// but stores the result in the caller-supplied variable instead of a local.

#if (!defined(INTERRUPTION_OFF_CRITICAL))
#define INTERRUPTION_OFF_CRITICAL(savemMask)																										\
								__asm volatile ("																								 \n \
								csrrci		%0,mstatus,8"																							\
								: "=r" (savemMask)																									\
								:																													\
								: "memory"																											\
								)
#endif

#if (!defined(INTERRUPTION_RESTORE_CRITICAL))
#define INTERRUPTION_RESTORE_CRITICAL(savemMask)																									\
								do {																												\
									if (((savemMask) & 0x8u) != 0u) {																				\
										__asm volatile ("																						 \n \
										csrsi		mstatus,8"																						\
										:																											\
										:																											\
										: "memory"																									\
										);																											\
									}																												\
								} while (0)
#endif

// Priority-based preemption trigger – no PendSV on RISC-V.
// (Deferred to Phase 3.4; context switches happen via ecall only.)

#if (!defined(PREEMPTION))
#define PREEMPTION				((void)0)
#endif

// Exception-context guard – mirrors K210/GD32VF103 pattern.
// vExce_isException[core] is set by EXCEPTION_DISPATCH in first_riscv.c.
// The caller must have a local uint32_t core = GET_RUNNING_CORE.

#if (!defined(IS_EXCEPTION))
#define IS_EXCEPTION			(vExce_isException[core])
#endif
