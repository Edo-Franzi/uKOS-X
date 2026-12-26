/*
; differential.
; =============
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2026-12-26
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
;	uKOS interface for eigenMath (https://georgeweigt.github.io)
;	uKOS-X >
;	Package-352 for uKOS-X
;	Built with 352 and 6d91121
;
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
;	0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987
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
 * \ingroup app_micropython
 * \brief This application shows how to operate with the uKOS uKernel.
 *
 *			Launch 2 processes:
 *
 *			- P0: Every 1000-ms
 *					- Toggle LED 1
 *
 *			- P1: Launch the EigenMath Process
 *				  Every 200-ms
 *					- Compute the terminal velocity of the Apollo 11 capsule during atmospheric reentry
 *
 */

#include	"uKOS.h"
#include	"eigenMath/Construction/System/eigenMath.h"
#include	<math.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"differential Example of how to use EIG.                (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  differential\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

// uKOS-X specific (see the module.h)
// ==================================

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	Differential,						// Module name (the first letter has to be upper case)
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
 * - P0: Every 1000-ms
 *			- Toggle LED 1
 *
 */
[[noreturn]]
static	void	aProcess_0([[maybe_unused]] const void *argument) {

	while (true) {
		kern_suspendProcess(1000u);
		led_toggle(KLED_1);
	}
}

/*
 * \brief aProcess 1
 *
 * - P1: Launch the Mycropython Process
 *		 Every 200-ms
 *			- Compute the terminal velocity of the Apollo 11 capsule during atmospheric reentry
 *
 */
[[noreturn]]
static	void	aProcess_1([[maybe_unused]] const void *argument) {
					uint8_t				*memory;
					size_t				size;
					uint32_t			time = 0u;
					eigenMathCnf_t		configure;
					char_t				command[128];
	static	const	char_t				eiProgram[] =
											"trace=1\n"

											/* Physical parameters							*/
											/* g = 9.81 m/s^2, m = 1000 kg, k = 30 kg/s		*/

											"g=9.81\n"
											"m=1000\n"
											"k=30\n"

											/* Newton's second law							*/
											/* Sum of forces = m.x''						*/
											/* m.g - k.v = m.x''							*/
											/* m.g - k.x' = m.x''							*/

											/* First-order differential equation			*/
											/* v = x'										*/
											/* m.g - k.v = m.v'								*/
											/* v' + (k/m).v = g								*/

											/* Compute the integrating factor				*/
											/* mu = exp(integral(k/m,t))					*/
											/* mu = exp(k.t/m)								*/

											"mu=exp(k*t/m)\n"

											/* Multiply the equation by mu					*/
											/* mu.v' + mu.(k/m).v = g.mu					*/
											/* (mu.v)' = g.mu								*/

											/* Integrate with respect to time				*/
											/* mu.v = integral(g.mu,t) + c1					*/

											/* Compute and simplify the general solution	*/
											/* v = (integral(g.mu,t) + c1)/mu				*/
											/* v = m.g/k + c1.exp(-k.t/m)					*/

											"v=simplify((integral(g*mu,t)+c1)/mu)\n"
											"v\n"

											/* Apply the initial condition v(0) = 0			*/
											/* 0 = m.g/k + c1								*/
											/* c1 = -m.g/k									*/
											/* v = (m.g/k).(1 - exp(-k.t/m))				*/

											"c1=-m*g/k\n"
											"v\n"

											/* Compute the terminal velocity				*/
											/* When t tends to infinity, v' tends to 0		*/
											/* m.g - k.vlim = 0								*/
											/* vlim = m.g/k									*/

											"vlim=m*g/k\n"
											"vlim\n"

											/* Convert the terminal velocity to km/h		*/

											"vkmh=3.6*vlim\n"
											"vkmh\n"

											/* Compute the time constant					*/
											/* tau = m/k									*/

											"tau=m/k\n"
											"tau\n"

											/* Disable the trace mode						*/

											"trace=0\n";

// Try to reserve the EIG memory segment

	size   = 10000u;
	memory = (uint8_t *)memo_malloc(KMEMO_ALIGN_8, (uint32_t)(size * sizeof(uint8_t)), "apollo_11");
	if (memory == nullptr) {
		LOG(KFATAL_USER, "Out of memory");
		exit(EXIT_OS_FAILURE);
	}

	configure.oSize   = size;
	configure.oMemory = memory;
	eigenMath_configure(&configure);

// Load the program

	EIGENMATH_COMPUTE(eiProgram);

// Compute the instantaneous velocity every 10 seconds

	while (true) {
		(void)dprintf(KSYST, "Time = %" PRIu32 " s, velocity = ", time);
		(void)snprintf(command, sizeof(command), "float(eval(v,t,%" PRIu32 "))\n", time);

		EIGENMATH_COMPUTE(command);

		time += 10u;
		(void)kern_suspendProcess(100u);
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
	proc_t	*process_0, *process_1;

// ---------------------------------I-----------------------------------------I--------------I

	STRG_LOC_CONST(aStrIden_0[]) = "Process_User_0";
	STRG_LOC_CONST(aStrText_0[]) = "Process user 0.                           (c) EFr-2026";
	STRG_LOC_CONST(aStrIden_1[]) = "Process_User_1";
	STRG_LOC_CONST(aStrText_1[]) = "Process user 1.                           (c) EFr-2026";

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
		KKERN_SZ_STACK_EIG,					// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_1,							// Code of the process
		aStrIden_1,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_MEDIUM_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	if (kern_createProcess(&specification_0, nullptr, &process_0) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }
	if (kern_createProcess(&specification_1, nullptr, &process_1) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched");
	return (EXIT_OS_SUCCESS_CLI);
}
