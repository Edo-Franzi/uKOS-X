/*
; ffsystem.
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
; Goal:		uKOS code of user Provided OS Dependent Functions for FatFs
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

#include	"ff.h"
#include	"osal_ukos_interface.h"

// Allocate/Free a Memory Block
// ============================

#if	(FF_USE_LFN == 3)

void	*ff_memalloc(UINT msize) {
	uint8_t		*address;
	
	address= (uint8_t *)memo_malloc(KMEMO_ALIGN_8, (msize * sizeof(uint8_t)), "FatFs");
	return (address);
}

void	ff_memfree(void *mblock) {

	memo_free(mblock);
}
#endif

// Mutex management
// ================

#if	(FF_FS_REENTRANT == 1)

// Mutex handle table

static	mutx_t	*Mutex[FF_VOLUMES + 1] = { nullptr };

// Create mutex primitive

int	ff_mutex_create(int vol) {
	int32_t		status;
	mutx_t		*mutex = nullptr;

	if ((vol < 0) || (vol > FF_VOLUMES) || (Mutex[vol] != nullptr)) {
		return (0);
	}

	status = kern_createMutex(nullptr, &mutex);
	if ((status != KERR_KERN_NOERR) || (mutex == nullptr)) {
		return (0);
	}

	Mutex[vol] = mutex;
	return (1);
}

// Delete mutex primitive

void	ff_mutex_delete(int vol) {
	int32_t		status;
	mutx_t		*mutex;

	if ((vol < 0) || (vol > FF_VOLUMES) || (Mutex[vol] == nullptr)) {
		return;
	}

	mutex = Mutex[vol];
	status = kern_killMutex(mutex);

	if (status == KERR_KERN_NOERR) {
		Mutex[vol] = nullptr;
	}
}

// Request mutex primitive

int	ff_mutex_take(int vol) {
	int32_t		status;
	mutx_t		*mutex;

	if ((vol < 0) || (vol > FF_VOLUMES) || (Mutex[vol] == nullptr)) {
		return (0);
	}

	mutex = Mutex[vol];
	status = kern_lockMutex(mutex, FF_FS_TIMEOUT);
	return ((status == KERR_KERN_NOERR) ? (1) : (0));
}

// Release mutex primitive

void	ff_mutex_give(int vol) {
	mutx_t		*mutex;

	if ((vol < 0) || (vol > FF_VOLUMES) || (Mutex[vol] == nullptr)) {
		return;
	}

	mutex = Mutex[vol];
	kern_unlockMutex(mutex);
}

#endif

