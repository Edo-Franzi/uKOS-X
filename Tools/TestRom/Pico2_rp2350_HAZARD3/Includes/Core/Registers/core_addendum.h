/*
; core_addendum.
; ==============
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

// Hazard3 external-interrupt controller CSR addresses (Xh3irq extension)

#define HAZARD3_CSR_MEIEA		0xBE0u				// External Interrupt Enable Array
#define HAZARD3_CSR_MEIPA		0xBE1u				// External Interrupt Pending Array
#define HAZARD3_CSR_MEIFA		0xBE2u				// External Interrupt Force Array
#define HAZARD3_CSR_MEIPRA		0xBE3u				// External Interrupt Priority Array
#define HAZARD3_CSR_MEINEXT		0xBE4u				// Next external interrupt
#define HAZARD3_CSR_MEICONTEXT	0xBE5u				// Interrupt preemption context

// meinext bit fields

#define MEINEXT_NOIRQ			0x80000000u			// Bit 31: set when no eligible interrupt is pending
#define MEINEXT_IRQ_MASK		0x000007FCu			// Bits [10:2]: interrupt source number
#define MEINEXT_IRQ_SHIFT		2u					// Right-shift to extract the IRQ index
