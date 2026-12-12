/*
; basic.
; ======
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
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 1, Pi = 3.133333333 Time = 9
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 2, Pi = 2.846092796 Time = 10
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 3, Pi = 2.653938321 Time = 10
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 4, Pi = 2.514732720 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 5, Pi = 2.405836197 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 6, Pi = 2.316420392 Time = 17
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 7, Pi = 2.240572416 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 8, Pi = 2.174716608 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 9, Pi = 2.116526375 Time = 17
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 10, Pi = 2.064403060 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 11, Pi = 2.017200923 Time = 18
;	P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.
;	n = 12, Pi = 1.974070807 Time = 18
;	.....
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
 * \ingroup app_newlib
 * \brief This application shows how to operate with the uKOS uKernel.
 *
 *			Launch 2 processes:
 *
 *			- P0: Every 100-ms
 *					- Spigot algorithm:
 *					- Pi = Sum 1/16^^n * (4/(8n + 1) - 2/(8n + 4) - 1/(8n + 5) - 1/(8n + 6))
 *					- Print Pi (with the newlib dprintf) on the stdout
 *					- Toggle LED 1
 *
 *			- P1: Every 100-ms
 *					- Read 4 integers on the stdin
 *					- Print the read values (with the newlib dprintf) on the uart1
 *					- Toggle LED 2
 *
 *			- P2: Every 100-ms
 *					- Print a string (with the newlib printf) on the stdout
 *
 */

#include	"uKOS.h"
#include	<unistd.h>
#include	<fcntl.h>
#include	<math.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"basic        Example of how to use the newlib.         (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  basic\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	Basic,								// Module name (the first letter has to be upper case)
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

/*
 * \brief aProcess 0
 *
 * - P0: Every 100-ms
 *			- Spigot algorithm:
 *			- Pi = Sum 1/16^^n * (4/(8n + 1) - 2/(8n + 4) - 1/(8n + 5) - 1/(8n + 6))
 *			- Print Pi (with the newlib dprintf) on the stdout
 *			- Toggle LED 1
 *
 */
[[noreturn]]
static	void	aProcess_0([[maybe_unused]] const void *argument) {
				uint32_t	delta;
				uint64_t	time[2];
	volatile	float64_t	n_f = 0.0, Pi_f = 0.0;

	while (true) {
		kern_suspendProcess(100u);
		led_toggle(KLED_1);

		kern_readTickCount(&time[0]);
		Pi_f = Pi_f + ((1.0 / pow(16, n_f)) * ((4.0 / ((8.0 * n_f) + 1.0))
	   				-  (2.0 / ((8.0 * n_f) + 4.0))
	    			-  (1.0 / ((8.0 * n_f) + 5.0))
					-  (1.0 / ((8.0 * n_f) + 6.0))));

		kern_readTickCount(&time[1]);
		delta = (uint32_t)(time[1] - time[0]);

		n_f = n_f + 1.0;

		(void)dprintf(KSTDOUT, "n = %"PRIu32", Pi = %.9f Time = %"PRIu32"\n", (uint32_t)n_f, Pi_f, delta);
	}
}

/*
 * \brief aProcess 1
 *
 * - P1: Every 100-ms
 *			- Read 4 integers on the uart0
 *			- Print the read values (with the newlib dprintf) on the uart1
 *			- Toggle LED 1
 *
 */
[[noreturn]]
static	void	aProcess_1([[maybe_unused]] const void *argument) {
	int32_t		a, b, c, d;

	while (true) {
		kern_suspendProcess(100u);
		led_toggle(KLED_2);

// Waiting for 4 integers
// If we enter garbage, the length will be 0 and we need to empty the buffer

// NOLINTBEGIN(bugprone-unchecked-string-to-number-conversion,cert-err34-c)

		if (scanf("%"SCNd32" %"SCNd32" %"SCNd32" %"SCNd32, &a, &b, &c, &d) != 4) {
			while (getchar() != '\n') { ; }
		}
		else {
			(void)dprintf(KURT1, "a = %"PRId32", b = %"PRId32", c = %"PRId32", d = %"PRId32"\n", a, b, c, d);
		}

// NOLINTEND(bugprone-unchecked-string-to-number-conversion,cert-err34-c)

	}
}

/*
 * \brief aProcess 2
 *
 * - P1: Every 100-ms
 *			- Print a string on the stdout
 *
 */
[[noreturn]]
static	void	aProcess_2([[maybe_unused]] const void *argument) {

// !!! For big strings, consider to use pointers to accomodate them

	char_t	myBigText[] = "P2: The old dreams were good dreams. They didn't work out, but I'm glad I had them.\n";

	while (true) {
		kern_suspendProcess(100u);

		(void)printf("%s", myBigText);
	}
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
	proc_t	*process_0, *process_1, *process_2;

// ---------------------------------I-----------------------------------------I--------------I

	STRG_LOC_CONST(aStrIden_0[]) = "Process_User_0";
	STRG_LOC_CONST(aStrText_0[]) = "Process user 0.                           (c) EFr-2026";
	STRG_LOC_CONST(aStrIden_1[]) = "Process_User_1";
	STRG_LOC_CONST(aStrText_1[]) = "Process user 1.                           (c) EFr-2026";
	STRG_LOC_CONST(aStrIden_2[]) = "Process_User_2";
	STRG_LOC_CONST(aStrText_2[]) = "Process user 2.                           (c) EFr-2026";

// Specifications for the processes

	PROCESS_STACKMALLOC(
		0,									// Index
		specification_0,					// Specifications (just use specification_x)
		aStrText_0,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_XLIB,				// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_0,							// Code of the process
		aStrIden_0,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_LOW_14				// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	PROCESS_STACKMALLOC(
		1,									// Index
		specification_1,					// Specifications (just use specification_x)
		aStrText_1,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_XLIB,				// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_1,							// Code of the process
		aStrIden_1,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_MEDIUM_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	PROCESS_STACKMALLOC(
		2,									// Index
		specification_2,					// Specifications (just use specification_x)
		aStrText_2,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_XLIB,				// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_2,							// Code of the process
		aStrIden_2,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_MEDIUM_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	if (kern_createProcess(&specification_0, nullptr, &process_0) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }
	if (kern_createProcess(&specification_1, nullptr, &process_1) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }
	if (kern_createProcess(&specification_2, nullptr, &process_2) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched, kill the console");
	return (EXIT_OS_SUCCESS);
}
