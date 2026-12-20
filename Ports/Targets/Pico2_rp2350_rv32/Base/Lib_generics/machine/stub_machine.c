/*
; stub_machine.
; =============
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
; Goal:		stub for the "machine" manager module.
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

/*
 * \brief stub_machine_restart
 *
 * - Disable all the system interruption
 * - Restart via RP2350 watchdog
 *
 */
int32_t	stub_machine_restart(void) {

// Stop all the interruptions and restart

	INTERRUPTION_OFF;
	REG(TICKS)->WATCHDOG_CTRL	= TICKS_WATCHDOG_CTRL_ENABLE;
	REG(TICKS)->WATCHDOG_CYCLES = 10u;

	INST_SYNC_BARRIER;
	REG(WATCHDOG)->CTRL = WATCHDOG_CTRL_ENABLE;
	REG(WATCHDOG)->LOAD = 10u;
	DATA_SYNC_BARRIER;
	while (true) { ; }

	return (KERR_SYSTEM_NOERR);
}

/*
 * \brief stub_machine_readPC
 *
 * - Return the PC of the selected process
 *	 RV32IMAC KERN_SAVE_FRAME layout: sp[0] = mepc
 *
 */
int32_t	stub_machine_readPC(const uintptr_t *stackProcess, uintptr_t *pc) {

	*pc = stackProcess[0];
	return (KERR_SYSTEM_NOERR);
}

/*
 * \brief stub_machine_readFunctionName
 *
 * - Return the function name that belongs to a given PC
 *
 */
int32_t	stub_machine_readFunctionName([[maybe_unused]] const uintptr_t pc, const char_t **function) {

	*function = nullptr;
	return (KERR_SYSTEM_NOERR);
}
