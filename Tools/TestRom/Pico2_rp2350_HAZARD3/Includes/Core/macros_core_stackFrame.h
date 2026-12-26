/*
; macros_core_stackFrame.
; =======================
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Stack frame management macros.
;			This file conains the most sensitive macros
;			for the uKernel management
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

#pragma	once

// For the stack sanity

#if (!defined(KMAGICSTACK))
#define KMAGICSTACK				(((uint32_t)'u'<<24u) | ((uint32_t)'K'<<16u) | ((uint32_t)'O'<<8u) | (uint32_t)'S')
#endif

#if (!defined(BREAK_IFDEBUGGING))
#define	BREAK_IFDEBUGGING
#endif

#if (!defined(CHECK_STACK_SANITY))
#define CHECK_STACK_SANITY(core)																								\
								if ((vKern_runProc[(core)]->oInternal.oState != 0u) && 											\
									((vKern_runProc[(core)]->oInternal.oState & (1u<<BPROC_FIRST)) == 0u)) {					\
									if ((vKern_runProc[(core)]->oSpecification.oStackStart > vKern_stackProc[(core)]) ||		\
										(vKern_runProc[(core)]->oSpecification.oStackStart[(core)] != KMAGICSTACK)) {			\
										LOG(KFATAL_KERNEL, "kern: stack underflow");											\
										BREAK_IFDEBUGGING;																		\
										exit(EXIT_OS_PANIC_STACK_UNDERFLOW);													\
									}																							\
								}
#endif

// Stack alignment (see processes.h)

#if (!defined(KSTACK_ALIGNMENT))
#define	KSTACK_ALIGNMENT		(16u)
#define	KSTACK_ALIGNMENT_MASK	(~(KSTACK_ALIGNMENT - 1u))
#define	KSTACK_ALIGNMENT_MEMO	(KMEMO_ALIGN_16)
#endif

// Critical stack size when < (40+10) 32-bit words (stack frame + reserve)

#if (!defined(KKERN_CRITICAL_SZ_STACK))
#define	KKERN_CRITICAL_SZ_STACK		(40u + 10u)
#endif

// Stack sizes (in machine words of 32-bit)

#if (!defined(KKERN_SZ_STACK_SS))
#define	KKERN_SZ_STACK_SS			400u
#endif
#if (!defined(KKERN_SZ_STACK_MM))
#define	KKERN_SZ_STACK_MM			600u
#endif
#if (!defined(KKERN_SZ_STACK_LL))
#define	KKERN_SZ_STACK_LL			900u
#endif
#if (!defined(KKERN_SZ_STACK_XL))
#define	KKERN_SZ_STACK_XL			1000u
#endif
#if (!defined(KKERN_SZ_STACK_MIN))
#define	KKERN_SZ_STACK_MIN			300u
#endif
#if (!defined(KKERN_SZ_STACK_XLIB))
#define	KKERN_SZ_STACK_XLIB			(400u + 1000u)
#endif
#if (!defined(KKERN_SZ_STACK_MPY))
#define	KKERN_SZ_STACK_MPY			(400u + 1000u)
#endif
#if (!defined(KKERN_SZ_STACK_EIG))
#define	KKERN_SZ_STACK_EIG			(400u + 1000u)
#endif

// Stack frame macros
// ------------------

// Prepare the stack frame
//
// The stack has to be aligned on boundary of 16-bytes
// Full context: 40 words (160 bytes), including padding.
//
//	+160	sp				= sp before frame allocation / after restoration
//	+156	"uKOS"			= KMAGICSTACK (initial frame only)
//	+152	Padding			=
//	+148	Padding			=
//
// See the stackframe format in first_handle_trap
//
//	+144	x1 ra			= address of the routine exit_terminate()
//	+140	x5 t0			=
//	+136	x6 t1			=
//	+132	x7 t2			=
//	+128	x8 s0 fp		=
//	+124	x10 a0			= process arguments
//	+120	x11 a1			=
//	+116	x12 a2			=
//	+112	x13 a3			=
//	+108	x14 a4			=
//	+104	x15 a5			=
//	+100	x16 a6			=
//	+96		x17 a7			=
//	+92		x28 t3			=
//	+88		x29 t4			=
//	+84		x30 t5			=
//	+80		x31 t6			=
//	+76		Padding			=
//	+72		Padding			=
//	+68		void (skip x0)	=
//	+64		x3 gp			=
//	+60		x4 tp			=
//	+56		x9 s1			=
//	+52		x18 s2			=
//	+48		x19 s3			=
//	+44		x20 s4			=
//	+40		x21 s5			=
//	+36		x22 s6			=
//	+32		x23 s7			=
//	+28		x24 s8			=
//	+24		x25 s9			=
//	+20		x26 s10			=
//	+16		x27 s11			=
//	+12		ECLIC-mth		= ECLIC-mth priority (if available)
//	+8		mstatus			=
//	+4		mcause			=
//	+0		mepc			= process address

#if (!defined(KERN_PREPARE_FRAME))
#define KERN_PREPARE_FRAME(stack, code, core, argument, priority)										  						\
								*(--(stack)) = KMAGICSTACK;							/* "uKOS"			*/						\
								*(--(stack)) = 0u;									/* Padding			*/						\
								*(--(stack)) = 0u;									/* Padding			*/						\
								*(--(stack)) = (uintptr_t)exit_terminate;			/* x1 ra			*/						\
								*(--(stack)) = 0x05050505u;							/* x5 t0			*/						\
								*(--(stack)) = 0x06060606u;							/* x6 t1			*/						\
								*(--(stack)) = 0x07070707u;							/* x7 t2			*/						\
								*(--(stack)) = 0x08080808u;							/* x8 s0 fp			*/						\
								*(--(stack)) = (uintptr_t)(argument);				/* x10 a0			*/						\
								*(--(stack)) = 0x11111111u;							/* x11 a1			*/						\
								*(--(stack)) = 0x12121212u;							/* x12 a2			*/						\
								*(--(stack)) = 0x13131313u;							/* x13 a3			*/						\
								*(--(stack)) = 0x14141414u;							/* x14 a4			*/						\
								*(--(stack)) = 0x15151515u;							/* x15 a5			*/						\
								*(--(stack)) = 0x16161616u;							/* x16 a6			*/						\
								*(--(stack)) = 0x17171717u;							/* x17 a7			*/						\
								*(--(stack)) = 0x28282828u;							/* x28 t3			*/						\
								*(--(stack)) = 0x29292929u;							/* x29 t4			*/						\
								*(--(stack)) = 0x30303030u;							/* x30 t5			*/						\
								*(--(stack)) = 0x31313131u;							/* x31 t6			*/						\
								*(--(stack)) = 0u;									/* Padding			*/						\
								*(--(stack)) = 0u;									/* Padding			*/						\
								  --(stack);										/* void (skip x0)	*/						\
								*(--(stack)) = 0x03030303u;							/* x3 gp			*/						\
								*(--(stack)) = 0x04040404u;							/* x4 tp			*/						\
								*(--(stack)) = 0x09090909u;							/* x9 s1			*/						\
								*(--(stack)) = 0x18181818u;							/* x18 s2			*/						\
								*(--(stack)) = 0x19191919u;							/* x19 s3			*/						\
								*(--(stack)) = 0x20202020u;							/* x20 s4			*/						\
								*(--(stack)) = 0x21212121u;							/* x21 s5			*/						\
								*(--(stack)) = 0x22222222u;							/* x22 s6			*/						\
								*(--(stack)) = 0x23232323u;							/* x23 s7			*/						\
								*(--(stack)) = 0x24242424u;							/* x24 s8			*/						\
								*(--(stack)) = 0x25252525u;							/* x25 s9			*/						\
								*(--(stack)) = 0x26262626u;							/* x26 s10			*/						\
								*(--(stack)) = 0x27272727u;							/* x27 s11			*/						\
								*(--(stack)) = (priority);							/* Priority			*/						\
								*(--(stack)) = (MSTATUS_MPP | MSTATUS_MPIE);		/* mstatus			*/						\
								*(--(stack)) = (KPROCESS_INIT_MCAUSE);				/* mcause			*/						\
								*(--(stack)) = (uintptr_t)(code);					/* mepc				*/						\
								UNUSED(core)
#endif

// Recover the message (assumes message at pre-save SP; verify stub).
//
//	+160	Message			= uKOS-X message (outside frame; assumes stub stores it here)
//	+156	Padding			=
//	+152	Padding			=
//	+148	Padding			=
//
// See the stackframe format in first_handle_trap
//
//	+144	x1 ra			=
//	+140	x5 t0			=
//	+136	x6 t1			=
//	+132	x7 t2			=
//	+128	x8 s0 fp		=
//	+124	x10 a0			= process arguments
//	+120	x11 a1			=
//	+116	x12 a2			=
//	+112	x13 a3			=
//	+108	x14 a4			=
//	+104	x15 a5			=
//	+100	x16 a6			=
//	+96		x17 a7			=
//	+92		x28 t3			=
//	+88		x29 t4			=
//	+84		x30 t5			=
//	+80		x31 t6			=
//	+76		Padding			=
//	+72		Padding			=
//	+68		void (skip x0)	=
//	+64		x3 gp			=
//	+60		x4 tp			=
//	+56		x9 s1			=
//	+52		x18 s2			=
//	+48		x19 s3			=
//	+44		x20 s4			=
//	+40		x21 s5			=
//	+36		x22 s6			=
//	+32		x23 s7			=
//	+28		x24 s8			=
//	+24		x25 s9			=
//	+20		x26 s10			=
//	+16		x27 s11			=
//	+12		ECLIC-mth		= ECLIC-mth priority (if available)
//	+8		mstatus			=
//	+4		mcause			=
//	+0		mepc			= process address
//
// Prepare for the model
//
// a0 -> *stack
// a1 -> message

#if (!defined(KERN_RECOVER_MESSAGE))
#define	KERN_RECOVER_MESSAGE	__asm volatile ("																		     \n \
								lw			t0,40*4(sp)																	     \n \
								add			a1,x0,t0"																			\
								)
#endif

// Save the frame
//
//	+160	sp				= sp before frame allocation / after restoration
//	+156	Padding			=
//	+152	Padding			=
//	+148	Padding			=
//
// See the stackframe format in first_handle_trap
//
//	+144	x1 ra			=
//	+140	x5 t0			=
//	+136	x6 t1			=
//	+132	x7 t2			=
//	+128	x8 s0 fp		=
//	+124	x10 a0			= process arguments
//	+120	x11 a1			=
//	+116	x12 a2			=
//	+112	x13 a3			=
//	+108	x14 a4			=
//	+104	x15 a5			=
//	+100	x16 a6			=
//	+96		x17 a7			=
//	+92		x28 t3			=
//	+88		x29 t4			=
//	+84		x30 t5			=
//	+80		x31 t6			=
//	+76		Padding			=
//	+72		Padding			=
//	+68		void (skip x0)	=
//	+64		x3 gp			=
//	+60		x4 tp			=
//	+56		x9 s1			=
//	+52		x18 s2			=
//	+48		x19 s3			=
//	+44		x20 s4			=
//	+40		x21 s5			=
//	+36		x22 s6			=
//	+32		x23 s7			=
//	+28		x24 s8			=
//	+24		x25 s9			=
//	+20		x26 s10			=
//	+16		x27 s11			=
//	+12		ECLIC-mth		= ECLIC-mth priority (if available)
//	+8		mstatus			=
//	+4		mcause			=
//	+0		mepc			= process address
//
// Prepare for the model
//
// a0 -> *stack

#if (!defined(KERN_SAVE_FRAME))
#define	KERN_SAVE_FRAME			__asm volatile ("																			 \n \
								addi		sp,sp,-(40*4)																	 \n \
								sw			ra,36*4(sp)																		 \n \
								sw			t0,35*4(sp)																		 \n \
								sw			t1,34*4(sp)																		 \n \
								sw			t2,33*4(sp)																		 \n \
								sw			s0,32*4(sp)																		 \n \
								sw			a0,31*4(sp)																		 \n \
								sw			a1,30*4(sp)																		 \n \
								sw			a2,29*4(sp)																		 \n \
								sw			a3,28*4(sp)																		 \n \
								sw			a4,27*4(sp)																		 \n \
								sw			a5,26*4(sp)																		 \n \
								sw			a6,25*4(sp)																		 \n \
								sw			a7,24*4(sp)																		 \n \
								sw			t3,23*4(sp)																		 \n \
								sw			t4,22*4(sp)																		 \n \
								sw			t5,21*4(sp)																		 \n \
								sw			t6,20*4(sp)																		 \n \
								sw			gp,16*4(sp)																		 \n \
								sw			tp,15*4(sp)																		 \n \
								sw			s1,14*4(sp)																		 \n \
								sw			s2,13*4(sp)																		 \n \
								sw			s3,12*4(sp)																		 \n \
								sw			s4,11*4(sp)																		 \n \
								sw			s5,10*4(sp)																		 \n \
								sw			s6,9*4(sp)																		 \n \
								sw			s7,8*4(sp)																		 \n \
								sw			s8,7*4(sp)																		 \n \
								sw			s9,6*4(sp)																		 \n \
								sw			s10,5*4(sp)																		 \n \
								sw			s11,4*4(sp)																		 \n \
								csrr		t0,mstatus																		 \n \
								sw			t0,2*4(sp)																		 \n \
								csrr		t0,mcause																		 \n \
								sw			t0,1*4(sp)																		 \n \
								csrr		t0,mepc																			 \n \
								sw			t0,0*4(sp)																		 \n \
								add			a0,x0,sp"																			\
								)
#endif

// Only for non vectorised interruption cores
//
// Caller registers already saved by INTERRUPTION_IN (sp decreased by 80 bytes).
// Allocate another 80 bytes; offsets below refer to the resulting 160-byte frame.
// Save the frame
//
//	+160	sp				= sp before frame allocation / after restoration
//	+156	Padding			=
//	+152	Padding			=
//	+148	Padding			=
//
// See the stackframe format in first_handle_trap
//
//	+144	x1 ra			=
//	+140	x5 t0			=
//	+136	x6 t1			=
//	+132	x7 t2			=
//	+128	x8 s0 fp		=
//	+124	x10 a0			= process arguments
//	+120	x11 a1			=
//	+116	x12 a2			=
//	+112	x13 a3			=
//	+108	x14 a4			=
//	+104	x15 a5			=
//	+100	x16 a6			=
//	+96		x17 a7			=
//	+92		x28 t3			=
//	+88		x29 t4			=
//	+84		x30 t5			=
//	+80		x31 t6			=
//	+76		Padding			=
//	+72		Padding			=
//	+68		void (skip x0)	=
//	+64		x3 gp			=
//	+60		x4 tp			=
//	+56		x9 s1			=
//	+52		x18 s2			=
//	+48		x19 s3			=
//	+44		x20 s4			=
//	+40		x21 s5			=
//	+36		x22 s6			=
//	+32		x23 s7			=
//	+28		x24 s8			=
//	+24		x25 s9			=
//	+20		x26 s10			=
//	+16		x27 s11			=
//	+12		ECLIC-mth		= ECLIC-mth priority (if available)
//	+8		mstatus			=
//	+4		mcause			=
//	+0		mepc			= process address
//
// Prepare for the model
//
// a0 -> *stack

#if (!defined(KERN_SAVE_FRAME_NO_VECT))
#define	KERN_SAVE_FRAME_NO_VECT	__asm volatile ("																			 \n \
								addi		sp,sp,-(20*4)																	 \n \
								sw			gp,16*4(sp)																		 \n \
								sw			tp,15*4(sp)																		 \n \
								sw			s1,14*4(sp)																		 \n \
								sw			s2,13*4(sp)																		 \n \
								sw			s3,12*4(sp)																		 \n \
								sw			s4,11*4(sp)																		 \n \
								sw			s5,10*4(sp)																		 \n \
								sw			s6,9*4(sp)																		 \n \
								sw			s7,8*4(sp)																		 \n \
								sw			s8,7*4(sp)																		 \n \
								sw			s9,6*4(sp)																		 \n \
								sw			s10,5*4(sp)																		 \n \
								sw			s11,4*4(sp)																		 \n \
								csrr		t0,mstatus																		 \n \
								sw			t0,2*4(sp)																		 \n \
								csrr		t0,mcause																		 \n \
								sw			t0,1*4(sp)																		 \n \
								csrr		t0,mepc																			 \n \
								sw			t0,0*4(sp)																		 \n \
								add			a0,x0,sp"																			\
								);
#endif

// New frame
//
//	+160	sp				= sp before frame allocation / after restoration
//	+156	Padding			=
//	+152	Padding			=
//	+148	Padding			=
//
// See the stackframe format in first_handle_trap
//
//	+144	x1 ra			=
//	+140	x5 t0			=
//	+136	x6 t1			=
//	+132	x7 t2			=
//	+128	x8 s0 fp		=
//	+124	x10 a0			= process arguments
//	+120	x11 a1			=
//	+116	x12 a2			=
//	+112	x13 a3			=
//	+108	x14 a4			=
//	+104	x15 a5			=
//	+100	x16 a6			=
//	+96		x17 a7			=
//	+92		x28 t3			=
//	+88		x29 t4			=
//	+84		x30 t5			=
//	+80		x31 t6			=
//	+76		Padding			=
//	+72		Padding			=
//	+68		void (skip x0)	=
//	+64		x3 gp			=
//	+60		x4 tp			=
//	+56		x9 s1			=
//	+52		x18 s2			=
//	+48		x19 s3			=
//	+44		x20 s4			=
//	+40		x21 s5			=
//	+36		x22 s6			=
//	+32		x23 s7			=
//	+28		x24 s8			=
//	+24		x25 s9			=
//	+20		x26 s10			=
//	+16		x27 s11			=
//	+12		ECLIC-mth		= ECLIC-mth priority (if available)
//	+8		mstatus			=
//	+4		mcause			=
//	+0		mepc			= process address
//
// Prepare for the model
//
// a0 -> *stack

#if (!defined(KERN_NEW_FRAME))
#define	KERN_NEW_FRAME			__asm volatile ("																			 \n \
								add			sp,x0,a0																		 \n \
								lw			t0,0*4(sp)																		 \n \
								csrw		mepc,t0																			 \n \
								lw			t0,1*4(sp)																		 \n \
								csrw		mcause,t0																		 \n \
								lw			t0,2*4(sp)																		 \n \
								csrw		mstatus,t0																		 \n \
								lw			s11,4*4(sp)																		 \n \
								lw			s10,5*4(sp)																		 \n \
								lw			s9,6*4(sp)																		 \n \
								lw			s8,7*4(sp)																		 \n \
								lw			s7,8*4(sp)																		 \n \
								lw			s6,9*4(sp)																		 \n \
								lw			s5,10*4(sp)																		 \n \
								lw			s4,11*4(sp)																		 \n \
								lw			s3,12*4(sp)																		 \n \
								lw			s2,13*4(sp)																		 \n \
								lw			s1,14*4(sp)																		 \n \
								lw			tp,15*4(sp)																		 \n \
								lw			gp,16*4(sp)																		 \n \
								lw			t6,20*4(sp)																		 \n \
								lw			t5,21*4(sp)																		 \n \
								lw			t4,22*4(sp)																		 \n \
								lw			t3,23*4(sp)																		 \n \
								lw			a7,24*4(sp)																		 \n \
								lw			a6,25*4(sp)																		 \n \
								lw			a5,26*4(sp)																		 \n \
								lw			a4,27*4(sp)																		 \n \
								lw			a3,28*4(sp)																		 \n \
								lw			a2,29*4(sp)																		 \n \
								lw			a1,30*4(sp)																		 \n \
								lw			a0,31*4(sp)																		 \n \
								lw			s0,32*4(sp)																		 \n \
								lw			t2,33*4(sp)																		 \n \
								lw			t1,34*4(sp)																		 \n \
								lw			t0,35*4(sp)																		 \n \
								lw			ra,36*4(sp)																		 \n \
								addi		sp,sp,(40*4)"														 				\
								)
#endif

// Return to a new context

#if (!defined(KERN_RETURN))
#define	KERN_RETURN				__asm volatile ("																			 \n \
								mret"																							\
								)
#endif

// Messages: _I (immediate) _M (memory)

extern	void	stub_kern_gotoKernel(uint32_t message);

#if (!defined(GOTO_KERN_I))
#define GOTO_KERN_I(msg)		stub_kern_gotoKernel((uint32_t)(msg))
#endif

#if (!defined(GOTO_KERN_M))
#define GOTO_KERN_M(msg)		stub_kern_gotoKernel((uint32_t)(msg))
#endif

#if (!defined(GOTO_KERN))
#define GOTO_KERN				__asm volatile ("																			 \n \
								ecall																						 \n \
								ret")
#endif

// Interruption macros (IN / OUT)
// Caller frame: 20 words (80 bytes). Offsets relative to its own sp.
//
//	+80	sp			= sp before allocation / after restoration
//	+76	Padding		=
//	+72	Padding		=
//	+68	Padding		=
//	+64	ra			=
//	+60	t0			=
//	+56	t1			=
//	+52	t2			=
//	+48	s0			=
//	+44	a0			=
//	+40	a1			=
//	+36	a2			=
//	+32	a3			=
//	+28	a4			=
//	+24	a5			=
//	+20	a6			=
//	+16	a7			=
//	+12	t3			=
//	+8	t4			=
//	+4	t5			=
//	+0	t6			=

#if (!defined(INTERRUPTION_IN))
#define	INTERRUPTION_IN			__asm volatile ("																			 \n \
								addi		sp,sp,-(20*4)																	 \n \
								sw			ra,16*4(sp)																		 \n \
								sw			t0,15*4(sp)																		 \n \
								sw			t1,14*4(sp)																		 \n \
								sw			t2,13*4(sp)																		 \n \
								sw			s0,12*4(sp)																		 \n \
								sw			a0,11*4(sp)																		 \n \
								sw			a1,10*4(sp)																		 \n \
								sw			a2,9*4(sp)																		 \n \
								sw			a3,8*4(sp)																		 \n \
								sw			a4,7*4(sp)																		 \n \
								sw			a5,6*4(sp)																		 \n \
								sw			a6,5*4(sp)																		 \n \
								sw			a7,4*4(sp)																		 \n \
								sw			t3,3*4(sp)																		 \n \
								sw			t4,2*4(sp)																		 \n \
								sw			t5,1*4(sp)																		 \n \
								sw			t6,0*4(sp)"																			\
								)
#endif

#if (!defined(INTERRUPTION_OUT))
#define	INTERRUPTION_OUT		__asm volatile ("																			 \n \
								lw			ra,16*4(sp)																		 \n \
								lw			t0,15*4(sp)																		 \n \
								lw			t1,14*4(sp)																		 \n \
								lw			t2,13*4(sp)																		 \n \
								lw			s0,12*4(sp)																		 \n \
								lw			a0,11*4(sp)																		 \n \
								lw			a1,10*4(sp)																		 \n \
								lw			a2,9*4(sp)																		 \n \
								lw			a3,8*4(sp)																		 \n \
								lw			a4,7*4(sp)																		 \n \
								lw			a5,6*4(sp)																		 \n \
								lw			a6,5*4(sp)																		 \n \
								lw			a7,4*4(sp)																		 \n \
								lw			t3,3*4(sp)																		 \n \
								lw			t4,2*4(sp)																		 \n \
								lw			t5,1*4(sp)																		 \n \
								lw			t6,0*4(sp)																		 \n \
								addi		sp,sp,(20*4)																	 \n \
								mret"																							\
								)
#endif

// Core dump register collection
// Total span: 44 words (176 bytes), assuming a four-word compiler frame.
//
//	+176	sp				= sp before INTERRUPTION_IN
//	+172	Padding			=
//	+168	Padding			=
//	+164	Padding			=
//	+160	x1 ra			=
//	+156	x5 t0			=
//	+152	x6 t1			=
//	+148	x7 t2			=
//	+144	x8 s0 fp		=
//	+140	x10 a0			=
//	+136	x11 a1			=
//	+132	x12 a2			=
//	+128	x13 a3			=
//	+124	x14 a4			=
//	+120	x15 a5			=
//	+116	x16 a6			=
//	+112	x17 a7			=
//	+108	x28 t3			=
//	+104	x29 t4			=
//	+100	x30 t5			=
//	+96		x31 t6			= <---- Saved by INTERRUPTION_IN
//	+94		Padding			=
//	+92		Compiler frame	=
//	+88		Compiler frame	=
//	+84		Compiler frame	=
//	+80		Compiler frame	= (assumed GCC 14 frame; verify at call site)
//	+76		Padding			=
//	+72		x0				=
//	+68		x3 gp			=
//	+64		x4 tp			=
//	+60		x9 s1			=
//	+56		x18 s2			=
//	+52		x19 s3			=
//	+48		x20 s4			=
//	+44		x21 s5			=
//	+40		x22 s6			=
//	+36		x23 s7			=
//	+32		x24 s8			=
//	+28		x25 s9			=
//	+24		x26 s10			=
//	+20		x27 s11			=
//	+16		Reserve			=
//	+12		mstatus			=
//	+8		mcause			=
//	+4		mepc			= process address
//	+0		sp				= current sp after frame allocation
//
// Prepare for the model
//
// a0 -> *stackAfter having saved the frame (current sp)
// a1 -> *stackBefore saving the frame (sp + 176, assuming compiler frame)

enum {
		KFRM_SP = 0u,														// sp + 0
		KFRM_EPCM, KFRM_CAUSEM, KFRM_STATUSM,								// sp + 1..3
		KFRM_RESERVE,														// sp + 4
		KFRM_S11, KFRM_S10, KFRM_S9, KFRM_S8, KFRM_S7, KFRM_S6,				// sp + 5..10
		KFRM_S5, KFRM_S4, KFRM_S3, KFRM_S2, KFRM_S1,						// sp + 11..15
		KFRM_TP, KFRM_GP,													// sp + 16..17
		KFRM_X0,															// sp + 18
		KFRM_S0,															// sp + 19
		KFRM_RA = (KFRM_S0 + 1 + 4),										// sp + 24
		KFRM_T0, KFRM_T1, KFRM_T2,											// sp + 25..27
		KFRM_A0, KFRM_A1, KFRM_A2, KFRM_A3,									// sp + 28..31
		KFRM_A4, KFRM_A5, KFRM_A6, KFRM_A7,									// sp + 32..35
		KFRM_T3 = (KFRM_A7 + 3),											// sp + 38
		KFRM_T4, KFRM_T5, KFRM_T6,											// sp + 39..41
		KFRM_ENDREG															// sp + 42
};

// The macro currently passes the saved-frame pointer in a0 and the original sp in a1.
// Verify argument order against local_processException(uintptr_t *stackBefore, uintptr_t *stackAfter).

#if (!defined(CORE_DUMP_SAVE_STACK_FRAME))
#define CORE_DUMP_SAVE_STACK_FRAME																								\
								__asm volatile ("																			 \n \
								addi		sp,sp,-(20*4)																	 \n \
								sw			s0,19*4(sp)																		 \n \
								sw			x0,18*4(sp)																		 \n \
								sw			gp,17*4(sp)																		 \n \
								sw			tp,16*4(sp)																		 \n \
								sw			s1,15*4(sp)																		 \n \
								sw			s2,14*4(sp)																		 \n \
								sw			s3,13*4(sp)																		 \n \
								sw			s4,12*4(sp)																		 \n \
								sw			s5,11*4(sp)																		 \n \
								sw			s6,10*4(sp)																		 \n \
								sw			s7,9*4(sp)																		 \n \
								sw			s8,8*4(sp)																		 \n \
								sw			s9,7*4(sp)																		 \n \
								sw			s10,6*4(sp)																		 \n \
								sw			s11,5*4(sp)																		 \n \
								add			t0,x0,x0																		 \n \
								sw			t0,4*4(sp)																		 \n \
								csrr		t0,mstatus																		 \n \
								sw			t0,3*4(sp)																		 \n \
								csrr		t0,mcause																		 \n \
								sw			t0,2*4(sp)																		 \n \
								csrr		t0,mepc																			 \n \
								sw			t0,1*4(sp)																		 \n \
								add			t0,x0,sp 																		 \n \
								sw			t0,0*4(sp)																		 \n \
								add			a0,x0,((20 + 4 + 20)*4)															 \n \
								add			a0,a0,sp																		 \n \
								add			a1,x0,sp"																			\
								)
#endif
