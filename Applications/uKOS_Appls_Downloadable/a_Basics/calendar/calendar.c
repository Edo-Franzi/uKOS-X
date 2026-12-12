/*
; calendar.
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
; Goal:		Demo of a C application.
;			This application shows how to operate with the uKOS-X uKernel.
; Expected results:
;			Serial terminal output
;			uKOS-X > run
;			Execute the downloaded application.
;			Run the downloaded application...
;
;	uKOS-X >
;	Time now = 79
;	Local time: Thu Jan  1 01:01:19 1970
;	New timestamp (1 minute later): 139
;	Formatted time: 01 AM
;	Execution time: 0.000007 seconds
;	Execution time: 1.233993 seconds
;	New Unix time 64-bits= 1743430020000000
;
;	Local time: Mon Mar 31 16:07:01 2025
;	Local time: Mon Mar 31 16:07:02 2025
;	Local time: Mon Mar 31 16:07:03 2025
;	Local time: Mon Mar 31 16:07:04 2025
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
 * \ingroup app_basic
 * \brief This application shows how to operate with the uKOS uKernel.
 *
 *			Launch 1 processes:
 *
 *			- P0: Every 1000-ms
 *					- Display some time manipulations on the KSYST manager
 *					- Toggle LED 1
 *
 *			Note: KSYST is the default I/O channel defined by the PROCESS MACROS.
 *				  In this case, it is used the channel defined by the father
 *
 */

#include	"uKOS.h"
#include	<time.h>
#include	<sys/time.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"calendar     Example of how to use time.h functions.   (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  calendar\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	Calendar,							// Module name (the first letter has to be upper case)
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
 *			- Display some time manipulations on the KSYST manager
 *
 */
[[noreturn]]
static	void	aProcess_0([[maybe_unused]] const void *argument) {
			time_t		now, newTime;
			clock_t		tic1, toc1;
			timeval_t	tic2, toc2;
			uint64_t	unixTime;
			float64_t	totalTime_f;
			tm_t		localTime, currentTime;
			char_t		buffer[32];
	static	char_t		formattedTime[100];

// Time now (uinxtime)

	now = time(nullptr);
	(void)dprintf(KSYST, "\nTime now = %"PRId64"\n", now);

// Convert to local time

	localtime_r(&now, &localTime);
	if (strftime(buffer, sizeof(buffer), "%a %b %e %H:%M:%S %Y\n", &localTime) != 0u) {
		(void)dprintf(KSYST, "Local time: %s", buffer);
	}

// Calculate a new time (add 1 minute)

	localTime.tm_min += 1;
	newTime = mktime(&localTime);
	(void)dprintf(KSYST, "New timestamp (1 minute later): %"PRId64"\n", newTime);

// Format the time

// NOLINTBEGIN(cert-err33-c)

	strftime(formattedTime, sizeof(formattedTime), "%I %p", &localTime);

// NOLINTEND(cert-err33-c)

	(void)dprintf(KSYST, "Formatted time: %s\n", formattedTime);

// Measure the execution time
// !!! This is the measure of the time used by the cpu

	tic1 = clock();
	kern_suspendProcess(1234u);
	toc1 = clock();

	totalTime_f = (float64_t)(toc1 - tic1) / CLOCKS_PER_SEC;
	(void)dprintf(KSYST, "Execution time: %.6f seconds\n", totalTime_f);

// Measure the real time
// !!! This is the measure of the real time

	gettimeofday(&tic2, nullptr);
	kern_suspendProcess(1234u);
	gettimeofday(&toc2, nullptr);

	totalTime_f = (double)(toc2.tv_sec - tic2.tv_sec) + ((double)(toc2.tv_usec - tic2.tv_usec) / 1e6);
	(void)dprintf(KSYST, "Execution time: %.6f seconds\n", totalTime_f);

// Generate the new Unix time 64-bits with 1us

	currentTime.tm_year	 = 2025u - 1900u;
	currentTime.tm_mon	 = 3u - 1u;
	currentTime.tm_mday	 = 31u;
	currentTime.tm_hour	 = 16u;
	currentTime.tm_min	 = 07u;
	currentTime.tm_sec	 = 0u;
	currentTime.tm_isdst = 1u;

	now = mktime(&currentTime);
	if (now == -1 ) { (void)dprintf(KSYST, "Error: unable to make time using mktime\n\n"); }
	else {
		unixTime = (uint64_t)(now * CLOCKS_PER_SEC);
		calendar_writeUnixTime(unixTime);
		(void)dprintf(KSYST, "New Unix time 64-bits= %"PRId64"\n\n", unixTime);
	}

	while (true) {
		kern_suspendProcess(1000u);

		now = time(nullptr);
		localtime_r(&now, &localTime);
		if (strftime(buffer, sizeof(buffer), "%a %b %e %H:%M:%S %Y\n", &localTime) != 0u) {
			(void)dprintf(KSYST, "Local time: %s", buffer);
		}
		led_toggle(KLED_1);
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
	proc_t	*process_0;

// ---------------------------------I-----------------------------------------I--------------I

	STRG_LOC_CONST(aStrIden_0[]) = "Process_User_0";
	STRG_LOC_CONST(aStrText_0[]) = "Process user 0.                           (c) EFr-2026";

// Specifications for the processes

	PROCESS_STACKMALLOC(
		0,									// Index
		specification_0,					// Specifications (just use specification_x)
		aStrText_0,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_LL,					// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_0,							// Code of the process
		aStrIden_0,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_NORMAL_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	if (kern_createProcess(&specification_0, nullptr, &process_0) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched");
	return (EXIT_OS_SUCCESS_CLI);
}
