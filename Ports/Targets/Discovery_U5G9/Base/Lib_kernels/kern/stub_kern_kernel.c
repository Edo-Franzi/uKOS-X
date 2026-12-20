/*
; stub_kern_kernel.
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
; Goal:		stub for the connection of the "kern" manager to the uKernel device.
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

// Connect the physical device to the logical manager
// --------------------------------------------------

#define	model_kernel_init					stub_kern_init
#define	model_kernel_runKernel				stub_kern_runKernel
#define	model_kernel_setLowPower			stub_kern_setLowPower
#define	model_kernel_setPreciseSignal		stub_kern_setPreciseSignal
#define	model_kernel_readTickCount			stub_kern_readTickCount
#define	model_kernel_newProcessTimeout		stub_kern_newProcessTimeout
#define	model_kernel_stopProcessTimeout		stub_kern_stopProcessTimeout
#define	model_kernel_gotoKernel				stub_kern_gotoKernel

#define	KFREQUENCY_T2						(2u * KFREQUENCY_APB1)
#define	KFREQUENCY_T3						(2u * KFREQUENCY_APB1)
#define	KFREQUENCY_T4						(2u * KFREQUENCY_APB1)
#define	KFREQUENCY_T5						(2u * KFREQUENCY_APB1)

#include	"model_kernel_tickless_tim_2_3_4_5_svc.c_inc"
