/*
; LEM_landing.
; ============
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2026 Laurent von Allmen
;
;------------------------------------------------------------------------
; Author:	Laurent von Allmen		The 2026-12-28
; Modifs:
;
; Project:	uKOS-X
; Goal:		Demo of a C application.
;			Lunar module landing game, after the HP-25 moon landing simulator.
;			EigenMath computes the flight, the application asks for the burns.
;
;			The module starts at 200 m, falling at 15 m/s, with 150 units of fuel.
;			Every second, type the fuel to burn: 5 units balance the lunar gravity
;			(1.62 m/s^2). Touch the ground at 1.5 m/s or less.
;
;			uKOS-X > run
;			Altitude [m]   = 200
;			Velocity [m/s] = -15
;			Fuel           = 150
;			T+0 s, burn ? 0
;			...
;
;			A landing without a scratch: 0, 0, 0, 0, 0, 5, 30, 30, 30
;
;   (c) 2025-2026, Laurent von Allmen
;   ---------------------------------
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
 * \brief Lunar module landing game computed by EigenMath.
 *
 *          Launch 1 process:
 *
 *          - P0: Load the flight equations in EigenMath
 *                Until quit
 *                  - Display the altitude, the velocity and the fuel
 *                  - Wait for the burn of the next second
 *                  - Compute the new state
 *                Give the console back
 *
 */

#include	"uKOS.h"
#include	"EigenMath/Construction/System/eigenMath.h"
#include	<ctype.h>
#include	<math.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) = "LEM_landing  Lunar module landing game (HP-25).        (c) LvA-2026";
STRG_LOC_CONST(aStrHelp[])		  = "This is a romable C application\n"
									"===============================\n\n"

									"This user function module is a C written application.\n\n"

									"Input format:  LEM_landing\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) LvA-2026\n\n";

#if (defined(ROMABLE_S))

static	int32_t		prgm(uint32_t argc, const char_t *argv[]);

MODULE(
	LEM_landing,						// Module name (the first letter has to be upper case)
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

#define KSZ_EIG_MEMORY		1000u		// Size of the EigenMath output memory
#define KLN_LINE			32u			// Length of an input line
#define KLN_COMMAND			64u			// Length of an EigenMath command
#define KSAFE_VELOCITY		1.5f		// Highest velocity of a landing in m/s (see also the rules in aProcess)

typedef enum { KGAME_AGAIN, KGAME_QUIT } gameEnd_t;

// Flight equations: x = altitude, v = velocity (negative = down), c = fuel, g = 81/50 = 1.62 m/s^2.
// One call of gaz() is one second at the constant acceleration a.
//
// - The burn b is limited to the fuel left
// - When the step ends in the ground, v is the velocity at the altitude 0: v^2 = v0^2 - 2.a.x0
// - Without fuel, the module falls down to the ground: v^2 = v0^2 + 2.g.x0
// - x = 0 means that the module is down
//
// Whole burns and fractions (81/250, not 0.324) keep the numbers rational, so x is exact.
// tty=1 selects the plain text output: the default one writes the minus sign
// as a UTF-8 character that strtof() does not read.

STRG_LOC_CONST(eiProgram[]) =
							"clear\n"
							"trace=0\n"

							/* Select the plain text output						*/
							/* Avoid the UTF-8 minus sign not read by strtof()	*/

							"tty=1\n"

							/* Physical parameters								*/
							/* x = altitude (m)									*/
							/* v = vertical velocity (m/s), negative = down		*/
							/* c = remaining fuel (units)						*/
							/* g = 81/50 m/s^2 (simulated gravity)				*/
							/*													*/
							/* Initial conditions								*/
							/* x0 = 200 m, v0 = -15 m/s, c0 = 150 units         */

							"init()=do(x=200,v=-15,c=150)\n"

							/* Compute the flight equations over one second		*/
							/* P = requested fuel burn							*/
							/* b = actual fuel burn								*/
							/* a = constant acceleration during the step		*/
							/* h = predicted altitude at the end of the step	*/

							"gaz(P)=do("

							/* Limit the fuel burn to the remaining fuel		*/
							/* b = min(P,c)										*/
							/* c = c - b										*/

							"b=test(P>c,c,P),"
							"c=c-b,"

							/* Compute the net acceleration						*/
							/* 5 units balance the gravity g = 81/50 m/s^2      */
							/* 1 unit provides g/5 = 81/250 = 0.324 m/s^2       */
							/* a = (b - 5).g/5                                  */
							/*													*/
							/* b < 5: downward acceleration						*/
							/* b = 5: zero acceleration							*/
							/* b > 5: upward acceleration						*/

							"a=(b-5)*81/250,"

							/* Equations of motion at constant acceleration		*/
							/* x(t) = x0 + v0.t + a.t^2/2						*/
							/* v(t) = v0 + a.t									*/
							/*													*/
							/* For a time step of one second					*/
							/* h = x + v + a/2									*/

							"h=x+v+a/2,"

							/* Check whether the module reaches the ground		*/
							/*													*/
							/* If h <= 0, compute the velocity at impact		*/
							/* v^2 = v0^2 + 2.a.(x - x0)						*/
							/* At ground level, x = 0							*/
							/* v^2 = v0^2 - 2.a.x0								*/
							/* v = -sqrt(v0^2 - 2.a.x0)							*/
							/* Set the altitude to zero							*/
							/*													*/
							/* Otherwise, update the altitude and velocity		*/
							/* x = h											*/
							/* v = v + a										*/

							"test(h<=0,"
								"do(v=-sqrt(v^2-2*a*x),x=0),"
								"do(x=h,v=v+a)),"

							/* Check whether the module has run out of fuel		*/
							/* If x > 0 and c = 0, the module is in free fall	*/
							/*													*/
							/* x0, v0 = state at the end of this step           */
							/* Free-fall acceleration: a = -g = -81/50 m/s^2    */
							/* v^2 = v0^2 + 2.g.x0								*/
							/* 2.g = 81/25										*/
							/* v = -sqrt(v0^2 + 81/25.x0)						*/
							/* Set the altitude to zero							*/

							"test(and(x>0,c==0),"
								"do(v=-sqrt(v^2+81/25*x),x=0)))\n";

// The EigenMath variables belong to the system and outlive the application

STRG_LOC_CONST(eiCleanUp[]) =
							"clear\n"
							"tty=0\n";

// The process has finished: main can give the console back

static	volatile	bool	vTerminated;

// Prototypes

[[noreturn]]
static	void		local_terminate(uint8_t *memory, int32_t status);
static	gameEnd_t	local_play(uint8_t *memory);
static	float32_t	local_printValue(uint8_t *memory, const char_t *label, const char_t *name);
static	bool		local_getBurn(uint32_t time, uint32_t *burn);
static	bool		local_playAgain(void);
static	bool		local_readLine(char_t *line);

/*
 * \brief aProcess
 *
 * - P0: Load the flight equations in EigenMath
 *		 Until quit
 *			- Play a game
 *
 */
[[noreturn]]
static	void	aProcess([[maybe_unused]] const void *argument) {
	uint8_t				*memory;
	eigenMathCnf_t		configure;

	memory = (uint8_t *)memo_malloc(KMEMO_ALIGN_8, KSZ_EIG_MEMORY, "LEM_landing");
	if (memory == nullptr) {
		LOG(KFATAL_USER, "Out of memory");
		local_terminate(nullptr, EXIT_OS_FAILURE);
	}

	configure.oSize	  = KSZ_EIG_MEMORY;
	configure.oMemory = memory;
	(void)eigenMath_configure(&configure);

	EIGENMATH_COMPUTE(eiProgram);

	(void)dprintf(KSYST, "Lunar module landing\n"
						 "--------------------\n\n"
						 "Every second, type the fuel to burn (a whole number) or quit.\n"
						 "A burn of 5 balances the gravity. Land at 1.5 m/s or less.\n\n");

	while (local_play(memory) == KGAME_AGAIN) { ; }

	local_terminate(memory, EXIT_OS_SUCCESS);
}

/*
 * \brief main
 *
 * - Launch the process
 * - Wait for its end before returning to the console: until then,
 *   the console would take the input of the process
 *
 */
MAIN_ENTRY(argc, argv[]) {
	proc_t	*process;

// -------------------------------I-----------------------------------------I--------------I

	STRG_LOC_CONST(aStrIden[]) = "Process_User";
	STRG_LOC_CONST(aStrText[]) = "Process user.								(c) LvA-2026";

// Specifications for the processes

	PROCESS_STACKMALLOC(
		0,									// Index
		specification,						// Specifications (just use specification_x)
		aStrText,							// Info string (nullptr if anonymous)
		KKERN_SZ_STACK_EIG,					// KKERN_SZ_STACK_xx Stack size (number of words (machine size). _XL Extra large, _LL Large, _MM Medium, _SS Small)
		aProcess,							// Code of the process
		aStrIden,							// Identifier (nullptr if anonymous)
		KSYST,								// Default Serial Communication Manager (KDEF0, KURTx, KSYST, ...)
		KKERN_PRIORITY_MEDIUM_01			// KKERN_PRIORITY_HIGH < Priority < KKERN_PRIORITY_LOW_14. KKERN_PRIORITY_LOW_15 is reserved for the idle process
	);

	vTerminated = false;
	if (kern_createProcess(&specification, nullptr, &process) != KERR_KERN_NOERR) { LOG(KFATAL_USER, "Create proc"); return (EXIT_OS_FAILURE); }

	LOG(KINFO_USER, "Application launched");

	while (vTerminated == false) { kern_suspendProcess(1u); }
	return EXIT_OS_SUCCESS_CLI;
}

// Local routines
// ==============

/*
 * \brief local_terminate
 *
 * - Leave EigenMath as it was, release the memory and the console,
 *   and terminate the process
 *
 */
[[noreturn]]
static  void    local_terminate(uint8_t *memory, int32_t status) {

	if (memory != nullptr) {
		(void)eigenMath_exchangeData(eiCleanUp);
		memo_free(memory);
	}
	(void)dprintf(KSYST, "Terminated\n\n");

	vTerminated = true;
	exit(status);
}

/*
 * \brief local_play
 *
 * - Play one game, from 200 m to the ground
 *
 */
static	gameEnd_t	local_play(uint8_t *memory) {
	char_t		command[KLN_COMMAND];
	uint32_t	burn;
	uint32_t	time = 0u;
	float32_t	altitude_f, velocity_f;

	EIGENMATH_COMPUTE("init()\n");

	while (true) {
		altitude_f = local_printValue(memory, "Altitude [m]	  = ", "x");
		velocity_f = local_printValue(memory, "Velocity [m/s] = ", "v");
		(void)local_printValue(memory, "Fuel			= ", "c");

		if (altitude_f <= 0.0f) {
			break;
		}

		if (local_getBurn(time, &burn) == false) {
			return (KGAME_QUIT);
		}

		(void)snprintf(command, sizeof(command), "gaz(%" PRIu32 ")\n", burn);

		EIGENMATH_COMPUTE(command);

		time++;
	}

	if (fabsf(velocity_f) <= KSAFE_VELOCITY) { (void)dprintf(KSYST, "\nHouston, Tranquility Base here. The Eagle has landed.\n\n"); }
	else									 { (void)dprintf(KSYST, "\nCRASH! The module hit the ground too fast.\n\n"); 			}

	return (local_playAgain() ? (KGAME_AGAIN) : (KGAME_QUIT));
}

/*
 * \brief local_printValue
 *
 * - Let EigenMath print a variable after its label, and return its value
 *	 EigenMath leaves the text of its last output in the configured memory:
 *	 "-55\n" for a result (6 significant digits), "Stop: ...\n" for an error
 *
 */
static	float32_t	local_printValue(uint8_t *memory, const char_t *label, const char_t *name) {
	char_t		command[KLN_COMMAND];
	char_t		*end;
	float32_t	value;

	(void)dprintf(KSYST, "%s", label);
	(void)snprintf(command, sizeof(command), "float(%s)\n", name);

	memory[0] = (uint8_t)'\0';

	EIGENMATH_COMPUTE(command);

	value = strtof((const char_t *)memory, &end);
	if (end == (const char_t *)memory) {
		LOG(KFATAL_USER, "EigenMath: no numerical result");
		local_terminate(memory, EXIT_OS_FAILURE);
	}

	return (value);
}

/*
 * \brief local_getBurn
 *
 * - Ask for the burn until the answer is a whole number
 *	 Only digits go to EigenMath: an expression could change the game
 * - Return false for "quit"
 *
 */
static	bool	local_getBurn(uint32_t time, uint32_t *burn) {
	char_t		line[KLN_LINE];

	while (true) {
		(void)dprintf(KSYST, "T+%" PRIu32 " s, burn ? ", time);

		if (local_readLine(line) == false) {
			return (false);
		}

		if ((line[0] != '\0') && (line[strspn(line, "0123456789")] == '\0')) {
			*burn = (uint32_t)strtoul(line, nullptr, 10);
			return (true);
		}

		(void)dprintf(KSYST, "A whole number or quit, please.\n");
	}
}

/*
 * \brief local_playAgain
 *
 * - Ask for another game; "quit" is a no
 *
 */
static	bool	local_playAgain(void) {
	char_t		line[KLN_LINE];

	while (true) {
		(void)dprintf(KSYST, "Play again (y/n) ? ");

		if ((local_readLine(line) == false) || (strcmp(line, "n") == 0)) {
			return (false);
		}

		if (strcmp(line, "y") == 0) {
			(void)dprintf(KSYST, "\n");
			return (true);
		}

	}
}

/*
 * \brief local_readLine
 *
 * - Read a line, without its leading and trailing blanks
 * - Return false for "quit"
 *
 */
static	bool	local_readLine(char_t *line) {
	size_t		start, size;

	(void)text_waitString(KSYST, line, KLN_LINE);

// The target does not echo the input: end the line of the prompt

	(void)dprintf(KSYST, "\n");

	start = strspn(line, " \t");
	size  = strlen(&line[start]);
	memmove(line, &line[start], size + 1u);

	while ((size > 0u) && (isspace((unsigned char)line[size - 1u]) != 0)) {
		line[--size] = '\0';
	}
	return (strcmp(line, "quit") != 0);
}
