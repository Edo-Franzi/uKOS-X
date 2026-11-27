/*
; stm32H757_CM7_rng.
; ==================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32H757_CM7_rng equates.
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

// RNG address definitions
// -----------------------

typedef struct {
	volatile	uint32_t	CR;
	volatile	uint32_t	SR;
	volatile	uint32_t	DR;
} RNG_TypeDef;

#if	(defined(__cplusplus))
#define	RNG	reinterpret_cast<RNG_TypeDef *>(0x48021800u)

#else
#define	RNG	((RNG_TypeDef *)0x48021800u)
#endif

// CR Configuration

#define	RNG_CR_CED		(0x1u<<5u)
#define	RNG_CR_IE		(0x1u<<3u)
#define	RNG_CR_RNGEN	(0x1u<<2u)

// SR Configuration

#define	RNG_SR_SEIS		(0x1u<<6u)
#define	RNG_SR_CEIS		(0x1u<<5u)
#define	RNG_SR_SECS		(0x1u<<2u)
#define	RNG_SR_CECS		(0x1u<<1u)
#define	RNG_SR_DRDY		(0x1u<<0u)

// DR Configuration

#define	RNG_DR_RNDATA	(0xFFFFFFFFu<<0u)
#define	RNG_DR_RNDATA_0	(0x1u<<0u)
