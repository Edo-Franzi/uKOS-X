/*
; stub.
; =====
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Hardware specific stub.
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

#include	"uKOS.h"

#define KTTIM1000US		1000u									// For 1000-us (1000-Hz)
#define	KFPRET7			1000000u								// 1'000'000-Hz
#define	KFINTT7			KTTIM1000US								// 1'000-Hz
#define KPSCT7			((KFREQUENCY_TIM / KFPRET7) - 1u)		// Prescaler for 1'000'000-Hz
#define KARRT7			((KFPRET7 / KFINTT7) - 1u)				// Autoreload

// Prototypes

static	void	stub_intr_timer_interruption(void);

/*
 * \brief stub_intr_timer_init
 *
 */
void	stub_intr_timer_init(void) {

	REG(RCC)->APB1LENR   |= RCC_APB1LENR_TIM7EN;
	REG(RCC)->APB1LLPENR |= RCC_APB1LLPENR_TIM7LPEN;

// Timer 7 (1000-us)

	INTERRUPT_VECTOR(TIM7_C0_IRQn, stub_intr_timer_interruption);
	NVIC_SetPriority(TIM7_C0_IRQn, KHW_PRIORITY_MODERATE);
	NVIC_EnableIRQ(TIM7_C0_IRQn);

	REG(TIM7)->PSC  = KPSCT7;
	REG(TIM7)->ARR  = KARRT7;
	REG(TIM7)->DIER = TIM7_DIER_UIE;
	REG(TIM7)->CR1 |= TIM7_CR1_CEN;
}

/*
 * \brief stub_intr_timer_interruption
 *
 */
static	void	stub_intr_timer_interruption(void) {
			uint32_t	core;
			int32_t		status;
	static	mbox_t		*vQueue;
	static	bool		vInit = false;
	static	uintptr_t	vCounter = 0u;

	core = GET_RUNNING_CORE;

	if (vInit == false) {
		if (kern_getMailboxById("Queue tim", &vQueue) == KERR_KERN_NOERR) {
			vInit = true;
		}
	}

// INT acknowledge

	if ((REG(TIM7)->SR & TIM7_SR_UIF) != 0) {
		REG(TIM7)->SR &= (uint16_t)~TIM7_SR_UIF;
	}

	status = kern_writeQueue(vQueue, vCounter, 0u);
	if (status == KERR_KERN_NOERR) {
		vCounter++;
	}

	PREEMPTION_THRESHOLD(core);
}
