/*
; nrf5340_application_oscillators.
; ================================
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		nrf5340_application_oscillators equates.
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

// OSCILLATORS address definitions
// -------------------------------

typedef struct {
	volatile	uint32_t	RESERVED0[369];
	volatile	uint32_t	XOSC32MCAPS;
	volatile	uint32_t	RESERVED1[62];
	volatile	uint32_t	XOSC32KI_BYPASS;
	volatile	uint32_t	RESERVED2[3];
	volatile	uint32_t	XOSC32KI_INTCAP;
} OSCILLATORS_TypeDef;

#if	(defined(__cplusplus))
#define	OSCILLATORS_NS	reinterpret_cast<OSCILLATORS_TypeDef *>(0x40004000u)
#define	OSCILLATORS_S	reinterpret_cast<OSCILLATORS_TypeDef *>(0x50004000u)

#else
#define	OSCILLATORS_NS	((OSCILLATORS_TypeDef *)0x40004000u)
#define	OSCILLATORS_S	((OSCILLATORS_TypeDef *)0x50004000u)
#endif

// XOSC32MCAPS Configuration

#define	OSCILLATORS_XOSC32MCAPS_ENABLE					(0x1u<<8u)
#define	OSCILLATORS_XOSC32MCAPS_CAPVALUE				(0x1Fu<<0u)
#define	OSCILLATORS_XOSC32MCAPS_CAPVALUE_0				(0x1u<<0u)

#define	OSCILLATORS_XOSC32MCAPS_ENABLE_DISABLED			(0x0u<<8u)
#define	OSCILLATORS_XOSC32MCAPS_ENABLE_ENABLED			(0x1u<<8u)

// BYPASS Configuration

#define	OSCILLATORS_XOSC32KI_BYPASS_BYPASS				(0x1u<<0u)

#define	OSCILLATORS_XOSC32KI_BYPASS_BYPASS_DISABLED		(0x0u<<0u)
#define	OSCILLATORS_XOSC32KI_BYPASS_BYPASS_ENABLED		(0x1u<<0u)

// INTCAP Configuration

#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP				(0x3u<<0u)
#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP_0			(0x1u<<0u)

#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP_EXTERNAL		(0x0u<<0u)
#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP_C6PF			(0x1u<<0u)
#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP_C7PF			(0x2u<<0u)
#define	OSCILLATORS_XOSC32KI_INTCAP_INTCAP_C9PF			(0x3u<<0u)
