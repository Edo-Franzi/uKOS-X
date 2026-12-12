/*
; bid64_xyz.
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
; Goal:		Demo of a C application.
;			This application shows how to operate with the uKOS-X uKernel.
; Expected results:
;			Serial terminal output
;			uKOS-X > run
;			Execute the downloaded application.
;			Run the downloaded application...
;
;	uKOS-X >
;	0.004565e-3 mul 1.747470e+4 = 0.07977200550
;
;	0.004565e-3 div 1.747470e+4 = 2.612348137593206E-10
;
;	Problem: Division by zero
;	0.004565e-3 div 00000000000 = Infinity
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

/*!
 * \file
 * \ingroup app_mathematic
 * \brief This application shows how to operate with the uKOS uKernel.
 *
 *			Launch 1 processes:
 *
 *			- P0: - Initialise the decnumber math library
 *				  - Compute some basic operator
 *				  - Display the result
 *				  - Commit a suicide
 *
 */

#include	"uKOS.h"
#include	"decNumber.h"
#include	"decContext.h"
#include	"bid/decimal64.h"
#include	<stdio.h>
#include	<math.h>
#include	<string.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"bid64_xyz    Example of how to use the Intel math lib. (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  bid64_xyz\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	Bid64_xyz,							// Module name (the first letter has to be upper case)
	KID_FAM_CLI,						// Family (defined in the module.h)
	KNUM_ROMABLE_0,						// Module identifier (defined in the module.h)
	nullptr,							// Address of the initialisation code (early pre-init)
	prgm,								// Address of the code (prgm for tools, aStart for applications, nullptr for libraries)
	nullptr,							// Address of the clean code (clean the module)
	" 1.0",								// Revision string (major . minor)
	((1u<<BSHOW) | (1u<<BEXE_CONSOLE)),	// Flags (BSHOW = visible with "man", BEXE_CONSOLE = executable, BCONFIDENTIAL = hidden)
	0									// Execution cores
);

#else
MODULE(
	UserAppl,							// Module name (the first letter has to be upper case)
	KID_FAM_APPLICATIONS,				// Family (defined in the module.h)
	KNUM_APPLICATION,					// Module identifier (defined in the module.h)
	nullptr,							// Address of the initialisation code (early pre-init)
	aStart,								// Address of the code (prgm for tools, aStart for applications, nullptr for libraries)
	nullptr,							// Address of the clean code (clean the module)
	" 1.0",								// Revision string (major . minor)
	((1u<<BSHOW) | (1u<<BEXE_CONSOLE)),	// Flags (BSHOW = visible with "man", BEXE_CONSOLE = executable, BCONFIDENTIAL = hidden)
	0									// Execution cores
);
#endif

// Application specific
// ====================

static	char_t		vResult[128];
static	char_t		*vN1 = "0.004565e-3";
static	char_t		*vN2 = "1.747470e+4";
static	char_t		*vZe = "00000000000";
static	decContext	vSet;

#define	KDIGIT_PRECISION	16u			// 16 digits for decimal 64-bits
#define	KNO_TRAP			0u			// No trap

// Prototypes

static	void	local_printStatus(decContext set);

/*
 * \brief aProcess
 *
 * - Initialise the decnumber math library
 * - Compute some basic operator
 * - Display the result
 * - Commit a suicide
 *
 */
[[noreturn]]
static	void	aProcess([[maybe_unused]] const void *argument) {
	decNumber	a, b, r;
	decimal64	rd64;

	kern_suspendProcess(1000u);
	(void)dprintf(KSYST, "\n");

	decContextDefault(&vSet, DEC_INIT_DECIMAL64);
	vSet.traps  = KNO_TRAP;
	vSet.digits = KDIGIT_PRECISION;

// Multiplication

	decNumberFromString(&a, vN1, &vSet);
	decNumberFromString(&b, vN2, &vSet);
	decNumberMultiply(&r, &a, &b, &vSet);
	decimal64FromNumber(&rd64, &r, &vSet);
	decimal64ToString(&rd64, vResult);
	local_printStatus(vSet);

	(void)dprintf(KSYST, "%s mul %s = %s\n\n", vN1, vN2, vResult);

// Division (!= 0)

	decNumberFromString(&a, vN1, &vSet);
	decNumberFromString(&b, vN2, &vSet);
	decNumberDivide(&r, &a, &b, &vSet);
	decimal64FromNumber(&rd64, &r, &vSet);
	decimal64ToString(&rd64, vResult);
	local_printStatus(vSet);

	(void)dprintf(KSYST, "%s div %s = %s\n\n", vN1, vN2, vResult);

// Division (= 0)

	decNumberFromString(&a, vN1, &vSet);
	decNumberFromString(&b, vZe, &vSet);
	decNumberDivide(&r, &a, &b, &vSet);
	decimal64FromNumber(&rd64, &r, &vSet);
	decimal64ToString(&rd64, vResult);
	local_printStatus(vSet);

	(void)dprintf(KSYST, "%s div %s = %s\n\n", vN1, vZe, vResult);

	kern_suspendProcess(1000u);
	exit(EXIT_OS_SUCCESS);
}

/*
 * \brief main
 *
 * - Initialise the used libraries
 * - Launch all the processes
 * - Kill the "main". At this moment only the launched processes are executed
 *
 */
MAIN_ENTRY(argc, argv[]) {
	proc_t	*process;

// -------------------------------I-----------------------------------------I--------------I

	STRG_LOC_CONST(aStrIden[]) = "Process_User";
	STRG_LOC_CONST(aStrText[]) = "Process user.                             (c) EFr-2026";

// Specifications for the processes

	PROCESS_STACKMALLOC(
		0,									// Index
		specification,						// Specifications (just use specification_x)
		aStrText,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_MM,					// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess,							// Code of the process
		aStrIden,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_MEDIUM_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	if (kern_createProcess(&specification, nullptr, &process) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched");
	return (EXIT_OS_SUCCESS_CLI);
}

// Local routines
// ==============

/*
 * \brief local_printStatus
 *
 * - Display the status of the operation
 *
 */
static	void	local_printStatus(decContext set) {

	// NOLINTNEXTLINE(bugprone-signed-bitwise)
	const	uint32_t	errors = (uint32_t)DEC_Errors;

	if ((set.status & errors) == 0u) { return; }

	set.status &= errors;

	(void)dprintf(KSYST, "Problem: %s\n", decContextStatusToString(&set));
}
