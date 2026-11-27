/*
; link_App.
; =========
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Linker description for uKOS-X applications.
;			Privileged only support
;
;                       CODE
; linker_stTEXT		+-----------------+
;					|                 |
;					| .header         |
;					| .text           |
;					| .ctor           |
;					| .dtor           |
; linker_enCTOR		|                 |
; linker_enDTOR		|                 |
; linker_enTEXT		|                 |
; linker_stRODATA	+-----------------+
;					|                 |
;					| .rodata         |
; linker_enRODATA	|                 |
; linker_stDATA		+-----------------+
;					|                 |
;					| .data           |
; linker_enDATA		|                 |
; linker_stBSS		+-----------------+
;					|                 |
;					| .bss            |
; linker_enBSS		| COMMON          |
;					|                 |
; _end				+-----------------+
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

ENTRY(aStart)
EXTERN(aStart)

MEMORY {
	prgm_code (rx)	: ORIGIN = 0x80400000, LENGTH = 512K
	prgm_data (rwx)	: ORIGIN = 0x80480000, LENGTH = 512K
}

PROVIDE(aStart = ORIGIN(prgm_code));

INCLUDE		application.ld
