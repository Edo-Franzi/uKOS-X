/*
; first.
; ======
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
; SPDX-FileCopyrightText: 2025-2026 Laurent von Allmen
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Vectors for the uKOS-X system (first).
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

#include	"tests.h"
#include	"linker.h"

			void	(*vExce_indExcVectors[KNB_CORES][KNB_EXCEPTIONS])(void);
			void	(*vExce_indIntVectors[KNB_CORES][KNB_INTERRUPTIONS])(void);
volatile	bool	vPriv_insideException[KNB_CORES] = MCSET(false);

// File-scoped suppression: every external symbol below is referenced either
// from the boot vector table, from inline asm in this TU, or via a weak
// override pattern in another TU (main_C1). clang-tidy cannot see those
// references, so misc-use-internal-linkage produces false positives here.
// NOLINTBEGIN(misc-use-internal-linkage)

// Ecall context-switch support
// These are used by the trap handler to pass the message and save/restore sp.
// Per-hart arrays: each core stores its own ecall state, indexed by mhartid,
// so concurrent ecalls from the two cores cannot corrupt each other's frame.

volatile	uintptr_t	vSaveStack[KNB_CORES];
volatile	uint32_t	vMessage[KNB_CORES];

// Trap handling for RP2350 Hazard3 (RV32IMAC)
// Hazard3 has no PLIC: peripheral IRQs arrive as machine external interrupts
// (mcause = 11) and are demuxed via the Xh3irq custom CSRs (MEIEA, MEIPA,
// MEIFA, MEIPRA, MEINEXT). The trap handler reads MEINEXT to find the
// pending peripheral IRQ number and dispatches it through the indirection
// table vExce_indIntVectors[core][irq].

/*
 * \brief Reset_C0_Handler
 *
 * This code is called directly by the reset handler for core 0
 * - Initialise the first stack
 * - call the crt0
 *
 */
[[gnu::naked, gnu::section(".isr_vector")]]
void	Reset_C0_Handler(void) {

// Initialise the RISC-V global pointer (required for small data access)

	__asm volatile (
	    ".option	push										\n"
	    ".option	norelax										\n"
	    "la			gp, __global_pointer$						\n"
	    ".option	pop											\n"

// Initialise the first stack

		"la			sp,linker_topStackFirst_C0					\n"
		"andi		sp,sp,-16									\n"

// Initialise the M-mode trap stack

		#if (defined(PRIVILEGED_USER_S))
		"la			t0,linker_topStackSystem_C0					\n"
		"andi		t0,t0,-16									\n"
		"csrw		mscratch,t0									\n"
		#endif

// Install trap handler

		"la			t0,first_handle_trap						\n"
		"csrw		mtvec,t0									\n"
	);

// Continue with the crt0

	CALL_FNCT(crt0);
}

/*
 * \brief Reset_C1_Handler
 *
 * This code is called directly by the reset handler for core 1
 * - Initialise the global pointer (per-hart on RISC-V)
 * - Install the trap handler (mtvec is a per-hart CSR)
 * - Initialise the first stack for core 1
 * - Jump to the core 1 entry point
 *
 * Core 1 must NOT call crt0: BSS clearing, .data copy and ctors have
 * already been performed by core 0 and re-running them would clobber
 * state core 0 has set up before launching core 1.
 */
[[gnu::naked]]
void	Reset_C1_Handler(void) {

// Initialise the RISC-V global pointer (required for small data access)

	__asm volatile (
	    ".option	push										\n"
	    ".option	norelax										\n"
	    "la			gp, __global_pointer$						\n"
	    ".option	pop											\n"

// Initialise the first stack

		"la			sp,linker_topStackFirst_C1					\n"
		"andi		sp,sp,-16									\n"

// Initialise the M-mode trap stack

		#if (defined(PRIVILEGED_USER_S))
		"la			t0,linker_topStackSystem_C1					\n"
		"andi		t0,t0,-16									\n"
		"csrw		mscratch,t0									\n"
		#endif

// Install trap handler

		"la			t0,first_handle_trap						\n"
		"csrw		mtvec,t0									\n"
	);

// Jump to the core 1 entry point

	CALL_FNCT(main_C1);
}

/*
 * \brief main_C1
 *
 * Weak default core 1 entry point. Tests that bring core 1 online
 * provide their own strong definition; for single-core tests core 1
 * is never released by the bootrom, but the symbol must still resolve
 * at link time.
 */
[[gnu::weak]]
void	main_C1(void) {

	while (true) {
		__asm volatile (
		"wfi													\n"
		);
	}
}

/*
 * \brief first_handle_trap
 *
 * - Main RISC-V trap entry point
 * - Dispatches to exception or interrupt handlers based on mcause
 *
 * This function is called from trapEntry in vectors_rv.S
 * It reads mcause to determine the cause and dispatches to the appropriate handler
 */
[[gnu::naked, gnu::aligned(4)]]
void	first_handle_trap(void) {

	__asm volatile (

// Privileged/user split: switch to the M-mode trap stack

		#if (defined(PRIVILEGED_USER_S))
		"	csrrw	sp,mscratch,sp								\n"
		#endif

// Save partial context (20 words)

		"	addi	sp,sp,-20*4									\n"
		"	sw		ra,0*4(sp)									\n"
		"	sw		t0,1*4(sp)									\n"
		"	sw		t1,2*4(sp)									\n"
		"	sw		t2,3*4(sp)									\n"
		"	sw		a0,4*4(sp)									\n"
		"	sw		a1,5*4(sp)									\n"
		"	sw		a2,6*4(sp)									\n"
		"	sw		a3,7*4(sp)									\n"
		"	sw		a4,8*4(sp)									\n"
		"	sw		a5,9*4(sp)									\n"
		"	sw		a6,10*4(sp)									\n"
		"	sw		a7,11*4(sp)									\n"
		"	sw		t3,14*4(sp)									\n"
		"	sw		t4,15*4(sp)									\n"
		"	sw		t5,16*4(sp)									\n"
		"	sw		t6,17*4(sp)									\n"
		"	csrr	t0,mcause									\n"
		"	sw		t0,12*4(sp)									\n"
		"	csrr	t1,mepc										\n"
		"	sw		t1,13*4(sp)									\n"

// Determine exception vs interrupt

		"	bltz	t0,1f										\n"

// Exception handling

		"	andi	t0,t0,0x1F									\n"
		"	li		t1,11										\n"
		"	beq		t0,t1,3f									\n"

		#if (defined(PRIVILEGED_USER_S))
		"	li		t1,8										\n"
		"	beq		t0,t1,3f									\n"
		#endif

		"	mv		a0,t0										\n"
		"	call	first_dispatch_exception					\n"
		"	j		2f											\n"

// Ecall context-switch path

		"3:														\n"

// Recover original t0 and t1 from the partial frame

		"	lw		t0,1*4(sp)									\n"
		"	lw		t1,2*4(sp)									\n"

// Release the partial 20-word frame

		"	addi	sp,sp,20*4									\n"

// Switch back to the interrupted process stack

		#if (defined(PRIVILEGED_USER_S))
		"	csrrw	sp,mscratch,sp								\n"
		#endif

// Build the full 40-word frame
// Matches KERN_SAVE_FRAME / KERN_PREPARE_FRAME

		"	addi	sp,sp,-(40*4)								\n"
		"	sw		ra,36*4(sp)									\n"
		"	sw		t0,35*4(sp)									\n"
		"	sw		t1,34*4(sp)									\n"
		"	sw		t2,33*4(sp)									\n"
		"	sw		s0,32*4(sp)									\n"
		"	sw		a0,31*4(sp)									\n"
		"	sw		a1,30*4(sp)									\n"
		"	sw		a2,29*4(sp)									\n"
		"	sw		a3,28*4(sp)									\n"
		"	sw		a4,27*4(sp)									\n"
		"	sw		a5,26*4(sp)									\n"
		"	sw		a6,25*4(sp)									\n"
		"	sw		a7,24*4(sp)									\n"
		"	sw		t3,23*4(sp)									\n"
		"	sw		t4,22*4(sp)									\n"
		"	sw		t5,21*4(sp)									\n"
		"	sw		t6,20*4(sp)									\n"
		"	sw		gp,16*4(sp)									\n"
		"	sw		tp,15*4(sp)									\n"
		"	sw		s1,14*4(sp)									\n"
		"	sw		s2,13*4(sp)									\n"
		"	sw		s3,12*4(sp)									\n"
		"	sw		s4,11*4(sp)									\n"
		"	sw		s5,10*4(sp)									\n"
		"	sw		s6,9*4(sp)									\n"
		"	sw		s7,8*4(sp)									\n"
		"	sw		s8,7*4(sp)									\n"
		"	sw		s9,6*4(sp)									\n"
		"	sw		s10,5*4(sp)									\n"
		"	sw		s11,4*4(sp)									\n"

// Save machine CSRs

		"	csrr	t0,mstatus									\n"
		"	sw		t0,2*4(sp)									\n"
		"	csrr	t0,mcause									\n"
		"	sw		t0,1*4(sp)									\n"
		"	csrr	t0,mepc										\n"
		"	addi	t0,t0,4										\n"
		"	sw		t0,0*4(sp)									\n"
		"	csrw	mepc,t0										\n"

// Compute per-hart array offset (mhartid * 4)

		"	csrr	t3,mhartid									\n"
		"	slli	t3,t3,2										\n"

// Save kernel message to vMessage[hart]

		"	lw		t1,31*4(sp)									\n"
		"	la		t2,vMessage									\n"
		"	add		t2,t2,t3									\n"
		"	sw		t1,0(t2)									\n"

// Save current process sp to vSaveStack[hart]

		"	la		t2,vSaveStack								\n"
		"	add		t2,t2,t3									\n"
		"	sw		sp,0(t2)									\n"

// Run the scheduler on the M-mode trap stack

		#if (defined(PRIVILEGED_USER_S))
		"	csrr	sp,mscratch									\n"
		#endif

// Dispatch ecall

		"	call	first_dispatch_ecall						\n"

// Load the selected process stack

		"	csrr	t3,mhartid									\n"
		"	slli	t3,t3,2										\n"
		"	la		t2,vSaveStack								\n"
		"	add		t2,t2,t3									\n"
		"	lw		sp,0(t2)									\n"

// Restore full context (KERN_NEW_FRAME)

		"	lw		t0,0*4(sp)									\n"
		"	csrw	mepc,t0										\n"
		"	lw		t0,2*4(sp)									\n"
		"	csrw	mstatus,t0									\n"
		"	lw		s11,4*4(sp)									\n"
		"	lw		s10,5*4(sp)									\n"
		"	lw		s9,6*4(sp)									\n"
		"	lw		s8,7*4(sp)									\n"
		"	lw		s7,8*4(sp)									\n"
		"	lw		s6,9*4(sp)									\n"
		"	lw		s5,10*4(sp)									\n"
		"	lw		s4,11*4(sp)									\n"
		"	lw		s3,12*4(sp)									\n"
		"	lw		s2,13*4(sp)									\n"
		"	lw		s1,14*4(sp)									\n"
		"	lw		tp,15*4(sp)									\n"

// Reload the global pointer without linker relaxation

		"	.option	push										\n"
		"	.option	norelax										\n"
		"	la		gp,__global_pointer$						\n"
		"	.option	pop											\n"

// Restore remaining registers

		"	lw		t6,20*4(sp)									\n"
		"	lw		t5,21*4(sp)									\n"
		"	lw		t4,22*4(sp)									\n"
		"	lw		t3,23*4(sp)									\n"
		"	lw		a7,24*4(sp)									\n"
		"	lw		a6,25*4(sp)									\n"
		"	lw		a5,26*4(sp)									\n"
		"	lw		a4,27*4(sp)									\n"
		"	lw		a3,28*4(sp)									\n"
		"	lw		a2,29*4(sp)									\n"
		"	lw		a1,30*4(sp)									\n"
		"	lw		a0,31*4(sp)									\n"
		"	lw		s0,32*4(sp)									\n"
		"	lw		t2,33*4(sp)									\n"
		"	lw		t1,34*4(sp)									\n"
		"	lw		t0,35*4(sp)									\n"
		"	lw		ra,36*4(sp)									\n"
		"	addi	sp,sp,(40*4)								\n"
		"	mret												\n"

// Interrupt handling

		"1:														\n"
		"	li		t1,0x7FFFFFFF								\n"
		"	and		a0,t0,t1									\n"
		"	call	first_dispatch_interrupt					\n"

// Restore partial context

		"2:														\n"
		"	lw		t1,13*4(sp)									\n"
		"	csrw	mepc,t1										\n"
		"	lw		t6,17*4(sp)									\n"
		"	lw		t5,16*4(sp)									\n"
		"	lw		t4,15*4(sp)									\n"
		"	lw		t3,14*4(sp)									\n"
		"	lw		a7,11*4(sp)									\n"
		"	lw		a6,10*4(sp)									\n"
		"	lw		a5,9*4(sp)									\n"
		"	lw		a4,8*4(sp)									\n"
		"	lw		a3,7*4(sp)									\n"
		"	lw		a2,6*4(sp)									\n"
		"	lw		a1,5*4(sp)									\n"
		"	lw		a0,4*4(sp)									\n"
		"	lw		t2,3*4(sp)									\n"
		"	lw		t1,2*4(sp)									\n"
		"	lw		t0,1*4(sp)									\n"
		"	lw		ra,0*4(sp)									\n"
		"	addi	sp,sp,20*4									\n"

// Restore interrupted sp and re-arm mscratch

		#if (defined(PRIVILEGED_USER_S))
		"	csrrw	sp,mscratch,sp								\n"
		#endif

// Return from trap

		"	mret												\n"
	);
}

/*
 * \brief first_dispatch_exception
 *
 * - Dispatches to exception handler based on exception code in t0
 */
void	first_dispatch_exception(uint32_t exception) {
	uint32_t	core;

	core = GET_RUNNING_CORE;

	if (exception < KNB_EXCEPTIONS && vExce_indExcVectors[core][exception] != nullptr) {

		#if (defined(PRIVILEGED_USER_S))
		vPriv_insideException[core] = true;
		#endif

		vExce_indExcVectors[core][exception]();

		#if (defined(PRIVILEGED_USER_S))
		vPriv_insideException[core] = false;
		#endif
	}
}

/*
 * \brief first_dispatch_interrupt
 *
 * - Dispatches to interrupt handler based on interrupt number in t0
 * - For Machine External Interrupt (MEIP, code 11), reads the Hazard3
 *	 meinext CSR to determine the actual peripheral IRQ number
 */
void	first_dispatch_interrupt(uint32_t interrupt) {
	uint32_t	core, meinext, irqNum;

	core = GET_RUNNING_CORE;

	if (interrupt == 11u) {

// Machine External Interrupt (MEIP)
// Read meinext to get the pending peripheral IRQ number

		meinext = core_getNextExternalIRQ();
		if ((meinext & MEINEXT_NOIRQ) == 0u) {
			irqNum = (meinext & MEINEXT_IRQ_MASK)>>MEINEXT_IRQ_SHIFT;
			if (irqNum < KNB_INTERRUPTIONS && vExce_indIntVectors[core][irqNum] != nullptr) {

				#if (defined(PRIVILEGED_USER_S))
				vPriv_insideException[core] = true;
				#endif

				vExce_indIntVectors[core][irqNum]();

				#if (defined(PRIVILEGED_USER_S))
				vPriv_insideException[core] = false;
				#endif
			}
		}
	}
	else if (interrupt < KNB_INTERRUPTIONS && vExce_indIntVectors[core][interrupt] != nullptr) {

		#if (defined(PRIVILEGED_USER_S))
		vPriv_insideException[core] = true;
		#endif

		vExce_indIntVectors[core][interrupt]();

		#if (defined(PRIVILEGED_USER_S))
		vPriv_insideException[core] = false;
		#endif
	}
}

/*
 * \brief first_dispatch_ecall
 *
 * - Dispatches to the ecall exception handler (exception code 11)
 * - Called from the ecall path of first_handle_trap after saving
 *	 the full process context and setting vMessage/vSaveStack
 */
void first_dispatch_ecall(void) {
	uint32_t	core;

	core = GET_RUNNING_CORE;

	if (vExce_indExcVectors[core][11u] != nullptr) {
		vExce_indExcVectors[core][11u]();
	}
}

/*
 * \brief default_handler
 *
 * - Catch-all handler for unused vector slots (exceptions, MSI, MTI)
 * - Spins so the failure is visible under a debugger
 *
 */
[[gnu::interrupt("machine"), gnu::aligned(4), gnu::used]]
void	default_handler(void) {

	while (true) {
		NOP;
	}
}

[[gnu::interrupt("machine"), gnu::weak, gnu::alias("default_handler")]]
void	MTVEC_EXCEPTION_Handler_C0(void);

[[gnu::interrupt("machine"), gnu::weak, gnu::alias("default_handler")]]
void	MTVEC_MSI_Handler_C0(void);

[[gnu::interrupt("machine"), gnu::weak, gnu::alias("default_handler")]]
void	MTVEC_MTI_Handler_C0(void);

/*
 * \brief MTVEC_MEI_Handler_C0
 *
 * - Vectored-mode handler for the Machine External Interrupt (mcause = 11)
 * - Drains the Hazard3 meinext queue and dispatches each pending peripheral
 *	 IRQ through the project's vExce_indIntVectors table
 *
 */
[[gnu::interrupt("machine"), gnu::aligned(4), gnu::used]]
static	void	MTVEC_MEI_Handler_C0(void) {
	uint32_t	core, meinext, irqNum;

	core	= GET_RUNNING_CORE;
	meinext = core_getNextExternalIRQ();

	while ((meinext & MEINEXT_NOIRQ) == 0u) {
		irqNum = (meinext & MEINEXT_IRQ_MASK)>>MEINEXT_IRQ_SHIFT;

		if ((irqNum < KNB_INTERRUPTIONS) && (vExce_indIntVectors[core][irqNum] != nullptr)) {
			vExce_indIntVectors[core][irqNum]();
		}
		meinext = core_getNextExternalIRQ();
	}
}

/*
 * \brief vector_table_C0
 *
 * - Hazard3 vectored-mode trap table (mtvec.MODE = 1)
 * - Must be aligned on 64 bytes (RP2350 Hazard3 requirement)
 * - One 4-byte slot per cause; .option norvc keeps the C extension from
 *	 compressing the j instructions to 2 bytes and corrupting the layout
 *
 *	 offset	 0 : synchronous exception
 *	 offset 12 : Machine Software Interrupt	  (cause 3)
 *	 offset 28 : Machine Timer Interrupt	  (cause 7)
 *	 offset 44 : Machine External Interrupt	  (cause 11)
 *
 */
[[gnu::naked, gnu::aligned(64), gnu::section(".isr_vector"), gnu::used]]
void	vector_table_C0(void) {

	__asm volatile (
		".option	push										\n"
		".option	norvc										\n"
		".option	norelax										\n"
		"j			MTVEC_EXCEPTION_Handler_C0					\n"		// 0 : Exception
		".word		0											\n"		// 4
		".word		0											\n"		// 8
		"j			MTVEC_MSI_Handler_C0						\n"		// 12: MSI
		".word		0											\n"		// 16
		".word		0											\n"		// 20
		".word		0											\n"		// 24
		"j			MTVEC_MTI_Handler_C0						\n"		// 28: MTI
		".word		0											\n"		// 32
		".word		0											\n"		// 36
		".word		0											\n"		// 40
		"j			MTVEC_MEI_Handler_C0						\n"		// 44: MEI
		".option	pop											\n"
	);
}
