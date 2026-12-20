/*
; link_p.
; =======
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi			The 2025-01-01
; Modifs:	Laurent von Allmen	The 2026-03-28	Suppressed stacks section
;
; Project:	uKOS-X
; Goal:		Linker description for the uKOS-X system.
;			Privileged only support
;
;                       CODE
; linker_stTEXT			+-----------------+
;						|                 |
;						| .isr_vector     |
;						| .text           |
;						| .rodata         |
; linker_enRODATA		|                 |
;						+-----------------+
; linker_stSignature	|				  |             DATA
;						+-----------------+ ........... +-----------------+ linker_stDATA
; linker_stINDATA		|                 |				|                 |
;						| .data           |				| .data           |
;						|                 |				|                 | linker_enDATA
;						+-----------------+ ........... +-----------------+
;														|                 | linker_stBSS
;														| .bss            |
;														| COMMON          |
;														|                 | linker_enBSS
;														+-----------------+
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

ENTRY(Reset_C0_Handler)

INCLUDE		rp2350.ld

/* Mapping:													*/
/*															*/
/* SRAM:     Stacks             0x20000000                 	*/
/*            └ 12K                                         */
/*			Program Data		0x20003000					*/
/*            └ 180K                                        */
/*			Heap				0x20030000					*/
/*            └ 128K                                        */
/*			User Memory			0x20050000					*/
/*            └ 136K                                        */
/*			Share				0x20072000					*/
/*            └ 64K                                         */

linker_sizeStackSystem_C0	= (4K);															/* Length of the System stack								*/
linker_sizeStackFirst_C0	= (2K);															/* Length of the First stack								*/
linker_sizeStackSystem_C1	= (4K);															/* Length of the System stack								*/
linker_sizeStackFirst_C1	= (2K);															/* Length of the First stack								*/
config_sizeData				= (180K);
config_sizeHeap				= (128K);
config_sizeUserMemory		= (136K);
config_sizeShare			= (64K);

/* IMPORTANT:												*/
/* all the stacks have to be maintained aligned				*/
/* on a boundary of 8-bytes									*/

linker_lowStackFirst_C0		= rp_stSRAM;													/* 0x20000000: start of the First stack						*/
linker_topStackFirst_C0		= linker_lowStackFirst_C0 + linker_sizeStackFirst_C0 - 8;		/* 0x200007f8												*/

linker_lowStackSystem_C0	= linker_lowStackFirst_C0 + linker_sizeStackFirst_C0;			/* 0x20001000: start of the System stack					*/
linker_topStackSystem_C0	= linker_lowStackSystem_C0 + linker_sizeStackSystem_C0 - 8;		/* 0x20001ff8												*/

linker_lowStackFirst_C1		= linker_lowStackSystem_C0 + linker_sizeStackSystem_C0;			/* 0x20000800: start of the First stack						*/
linker_topStackFirst_C1		= linker_lowStackFirst_C1 + linker_sizeStackFirst_C1 - 8;		/* 0x20000ff8												*/

linker_lowStackSystem_C1	= linker_lowStackFirst_C1 + linker_sizeStackFirst_C1;			/* 0x20002000: start of the System stack					*/
linker_topStackSystem_C1	= linker_lowStackSystem_C1 + linker_sizeStackSystem_C1 - 8;		/* 0x20002ff8												*/

ASSERT((linker_lowStackSystem_C0 & 7) == 0, "Stack system must be 8-byte aligned")
ASSERT((linker_topStackSystem_C0 & 7) == 0, "Stack system must be 8-byte aligned")
ASSERT((linker_lowStackFirst_C0 & 7)  == 0, "Stack user must be 8-byte aligned")
ASSERT((linker_topStackFirst_C0 & 7)  == 0, "Stack user must be 8-byte aligned")
ASSERT((linker_lowStackSystem_C1 & 7) == 0, "Stack system must be 8-byte aligned")
ASSERT((linker_topStackSystem_C1 & 7) == 0, "Stack system must be 8-byte aligned")
ASSERT((linker_lowStackFirst_C1 & 7)  == 0, "Stack user must be 8-byte aligned")
ASSERT((linker_topStackFirst_C1 & 7)  == 0, "Stack user must be 8-byte aligned")

/* IMPORTANT:												*/
/* External memory, User (download application) and shared	*/

linker_stEXRAM				= 0;															/* 0x00000000: EXRAM, start of the external memory			*/
linker_lnEXRAM				= (0);															/* Length of the external memory							*/

linker_stUMemo				= (linker_stHeap + linker_lnHeap);								/* 0x20050000: UMemo, start of the user memory				*/
linker_lnUMemo				= config_sizeUserMemory;										/* Length of the user memory								*/

linker_stShare				= (linker_stUMemo + linker_lnUMemo);							/* 0x20072000: Share, start of the multicore shared memory	*/
linker_lnShare				= config_sizeShare;												/* Length of the user multicore shared memory				*/

/* IMPORTANT:												*/
/* The heap has to be maintained aligned					*/
/* on a boundary of 8-bytes									*/

linker_stHeap				= linker_stPrgmData + config_sizeData;							/* 0x20030000: start of the heap							*/
linker_lnHeap				= config_sizeHeap;												/* Length of the heap										*/

/* IMPORTANT:												*/
/* uKOS OS Flash + memory									*/

linker_stPrgmCode			= rp_stINTFLASH;												/* 0x10000000: PrgmCode, start of the Flash					*/
linker_lnPrgmCode			= rp_lnINTFLASH;												/* Length of the the Flash									*/

linker_stPrgmData			= linker_lowStackSystem_C1 + linker_sizeStackSystem_C1;			/* 0x20003000: start of program data						*/
linker_lnPrgmData			= config_sizeData;												/* Length of program data									*/

/* IMPORTANT:												*/
/* equates necessary for the arm_v8 MPU regions				*/
/* for the arm_v8 MPU the regions have to be 32-B aligned	*/

linker_ST_FLASH_INT_0		= rp_stINTFLASH;												/* 0x10000000: Privileged/User FLASH						*/
linker_EN_FLASH_INT_0		= (rp_stINTFLASH + rp_lnINTFLASH - 1);							/* 0x103FFFFF: 4-M											*/

linker_ST_RAM_INT_0			= rp_stSRAM;													/* 0x20000000: Privileged/User RAM							*/
linker_EN_RAM_INT_0			= (rp_stSRAM + rp_lnSRAM1 - 1);									/* 0x20081FFF: 520-K										*/

MEMORY {
	prgm_code (rx)	: ORIGIN = linker_stPrgmCode, LENGTH = linker_lnPrgmCode
	prgm_data (rwx) : ORIGIN = linker_stPrgmData, LENGTH = linker_lnPrgmData
}

INCLUDE		system_p.ld
