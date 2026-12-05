/*
; file_sys.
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
 * \ingroup app_special
 * \brief This application shows how to operate with the uKOS uKernel.
 *
 *			Launch 1 processes:
 *
 *			- P0: Some file system tests
 *				  display the result
 *
 */

#include	"uKOS.h"
#include	"fsys_fatfs.h"

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"file_sys     Example of how to use the fsys.           (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  file_sys\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	File_sys,							// Module name (the first letter has to be upper case)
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

fsysFile_t	vFile;

// Prototype

static	void	local_test_0(void);
static	void	local_test_1(void);
static	void	local_test_2(void);
static	void	local_test_3(void);
static	void	local_test_4(void);
static	void	local_test_5(void);
static	void	local_test_6(void);
static	void	local_test_7(void);
static	void	local_test_8(void);
static	void	local_test_9(void);

/*
 * \brief aProcess 0
 *
 * - P0:
 *		 test_0:		format the device
 *		 test_1:		mount the device
 *		 test_2:		create a folder
 *		 test_3:		open (create) a file
 *		 test_4:		write a file
 *		 test_5:		close a file
 *		 test_6:		read & verify the file
 *		 test_7:		display the directory
 *		 test_8:		display the directory tree
 *		 test_9:		erase a file & display the directory tree
 *
 *		 display the results
 */

[[noreturn]]
static	void	aProcess_0([[maybe_unused]] const void *argument) {

	(void)dprintf(KSYST, "\nFile system tests\n\n");

	local_test_0();
	local_test_1();
	local_test_2();
	local_test_3();
	local_test_4();
	local_test_5();
	local_test_6();
	local_test_7();
	local_test_8();
	local_test_9();

	(void)dprintf(KSYST, "\nFile system test PASSED\n\n");

	while (true) {
		kern_suspendProcess(10u);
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
		KKERN_SZ_STACK_XL,					// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess_0,							// Code of the process
		aStrIden_0,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_LOW_14				// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	if (kern_createProcess(&specification_0, nullptr,  &process_0) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched");
	return (EXIT_OS_SUCCESS_CLI);
}

// Local routines
// ==============

/*
 * \brief local_test_0
 *
 * - Format the device
 *
 */
static	void	local_test_0(void) {
	int32_t		status;

	status = fsys_mkfs("/flash");
	
	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_mkfs erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_mkfs\n");
}

/*
 * \brief local_test_1
 *
 * - Mount the device
 *
 */
static	void	local_test_1(void) {
	int32_t		status;

	status = fsys_mount("/flash");
	
	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_mount erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_mount\n");
}

/*
 * \brief local_test_2
 *
 * - Create a folder
 *
 */
static	void	local_test_2(void) {
	int32_t		status;

	status = fsys_mkdir("/flash", "/Loupette");

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_mkdir erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_mkdir\n");
}

/*
 * \brief local_test_3
 *
 * - Open a file
 *
 */
static	void	local_test_3(void) {
	int32_t		status;

	status = fsys_open("/flash", "/Loupette/test.txt", "w+", &vFile);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_open erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_open\n");
}

/*
 * \brief local_test_4
 *
 * - Write a file
 *
 */
const	char_t	aString[] = "The old dreams were good dreams. They didn't work out, but I'm glad I had them.";

static	void	local_test_4(void) {
	int32_t		status;
	uint32_t	size;

	size   = sizeof(aString);
	status = fsys_write(&vFile, aString, &size);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_write erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_write\n");
}

/*
 * \brief local_test_5
 *
 * - Close a file
 *
 */
static	void	local_test_5(void) {
	int32_t		status;

	status = fsys_close(&vFile);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_close erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_close\n");
}

/*
 * \brief local_test_6
 *
 * - Open, read, close  & verify a file
 *
 */
static	void	local_test_6(void) {
			int32_t		status;
			uint32_t	size;
	static	char_t		vReadBuffer[256];

// Open the file

	status = fsys_open("/flash", "/Loupette/test.txt", "r", &vFile);
	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_open erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}

// Read

	size   = sizeof(vReadBuffer);
	status = fsys_read(&vFile, vReadBuffer, &size);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_read erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}

// Close

	status = fsys_close(&vFile);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_close erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}

// Verify

	if (strcmp(aString, vReadBuffer) != 0) {
		(void)dprintf(KSYST, "fsys_read erreur (compare buffers)\n%s\n%s", aString, vReadBuffer);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_read\n");
}

/*
 * \brief local_test_7
 *
 * - Display the directory
 *
 */
static	void	local_test_7(void) {
	int32_t		status;

	status = fsys_dir("/flash", KSYST);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_dir erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_dir\n");
}

/*
 * \brief local_test_8
 *
 * - Display the directory tree
 *
 */
static	void	local_test_8(void) {
	int32_t		status;

	status = fsys_tree("/flash", KSYST);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_tree erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_tree\n");
}

/*
 * \brief local_test_9
 *
 * - Erase a file & display the directory tree
 *
 */
static	void	local_test_9(void) {
	int32_t		status;

// Erase the file & folder

	status = fsys_rm("/flash", "/Loupette/test.txt");

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_rm erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}

	status = fsys_rm("/flash", "/Loupette");

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_rm erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}

// Display the directory tree

	status = fsys_tree("/flash", KSYST);

	if (status != KERR_FSYS_NOERR) {
		(void)dprintf(KSYST, "fsys_tree erreur %" PRIx32 "\n", (uint32_t)status);
		while (true) {
			kern_suspendProcess(1u);
		}
	}
	(void)dprintf(KSYST, "PASSED: fsys_rm\n");
}
