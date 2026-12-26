/*
; eigenMath.
; ==========
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		microPython library.
;			uKOS-X interface for EigenMath.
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

#include	"macros.h"
#include	"types.h"
#include	"modules.h"
#include	"os_errors.h"
#include	"ip.h"
#include	"eigenMath.h"
#include	"serial/serial.h"
#include	"text/text.h"
#include	"kern/kern.h"
#include	"defs.h"
#include	"prototypes.h"
#include	"eigenMath_version.h"
#include	<stdint.h>
#include	<stdio.h>
#include	<string.h>

// Library specific
// ================

#define	KSZ_INPUT		256u		// Size of the EigenMath input buffer

STRG_LOC_CONST(aStrTerminated[]) = "quit";

static	char_t	*vCasOutput = nullptr;
static	size_t	vCasSize	= 0;

// Prototypes

extern	void	run(char_t *buf);

/*
 * \brief Configure the eigenMath manager
 *
 * Call example in C:
 *
 * \code{.c}
 * int32_t           status;
 * eigenMathCnf_t    configure;
 *
 *    configure.oSize = 90000;
 *    configure.oMemory = (uint8_t *)memo_malloc(KMEMO_ALIGN_8, configure.oSize, "eigenMath");
 *    if (configure.oMemory == 0) {
 *        exit(EXIT_OS_FAILURE);
 *    }
 *
 *    status = eigenMath_configure(&configure);
 * \endcode
 *
 * \param[in]	*configure				Ptr on the configuration buffer
 * \return		KERR_EIGENMATH_NOERR	OK
 *
 */
int32_t	eigenMath_configure(eigenMathCnf_t *configure) {

	kern_setPrivilegeMode(KPROC_PRIVILEGED);

	(void)dprintf(KSYST, "\nuKOS interface for EigenMath (https://georgeweigt.github.io)\n");
	(void)dprintf(KSYST, "%s\n", UKOS_PACK_NAME);
	(void)dprintf(KSYST, "Built with %s and %s\n\n", KEIGENMATH_VERSION, KEIGENMATH_HASH);

	vCasOutput = (char_t *)configure->oMemory;
	vCasSize   = configure->oSize;

	kern_setPrivilegeMode(KPROC_USER);
	return (KERR_EIGENMATH_NOERR);
}

/*
 * \brief Exchange data with the eigenMath manager
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     myRoutine [] = "d(x^3)\n";
 *
 *    status = eigenMath_exchangeData(myRoutine);
 * \endcode
 *
 * \param[in]	*eigenProgram			Ptr on the ascii script / program
 * \return		KERR_EIGENMATH_NOERR	OK
 *
 */
int32_t	eigenMath_exchangeData(const char *eigenProgram) {
	char_t				ascii[KSZ_INPUT + 1];
	size_t				size;
	serialManager_t		serialManager;
	bool				terminate = false;
	proc_t				*process;

	kern_setPrivilegeMode(KPROC_PRIVILEGED);

	kern_getProcessRun(&process);
	kern_getSerialForProcess(process, &serialManager);

	if (eigenProgram == nullptr) {

// Command line interpreter
// ------------------------

		while (terminate == false) {
			text_waitString(serialManager, ascii, (KSZ_INPUT - 4));

// Check the "quit"

			terminate = (strcmp(ascii, aStrTerminated) == 0);
			if (terminate == false) {
				size = strlen(ascii);
				ascii[size] = '\r'; ascii[size + 1] = '\n'; ascii[size + 2] = '\0';
				run((char_t *)ascii);
			}
		}

		kern_setPrivilegeMode(KPROC_USER);
		return (KERR_EIGENMATH_NOERR);
	}

// Script / program interpreter
// ----------------------------

    run((char_t *)eigenProgram);

	kern_setPrivilegeMode(KPROC_USER);
	return (KERR_EIGENMATH_NOERR);
}

// Local routines
// ==============

void	printbuf(char_t *s, int color) {

	(void)snprintf(vCasOutput, vCasSize, "%s", s);

// The blue is replaced by the green

	switch (color) {
		case BLUE: { (void)dprintf(KSYST, "%c[32m%s%c[0m", 0x1B, vCasOutput, 0x1B); break; }
		case RED:  { (void)dprintf(KSYST, "%c[31m%s%c[0m", 0x1B, vCasOutput, 0x1B); break; }
		default:   { (void)dprintf(KSYST, "%s", vCasOutput);						break; }
	}
}

void	display(void) {

	fmt();
}

void	eval_draw(struct atom *p1) {

	(void)p1;

	push_symbol(NIL);
}

void	eval_exit(struct atom *p1) {

	(void)p1;

	push_symbol(NIL);
}
