/*
; stub_asmp_dbell.
; ================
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
; Goal:		stub for the managemen of the "asmp" manager with msip,
;           Inter-core messaging via SIO doorbell.
;           SIO registers and IRQ dispatch are identical on ARM and Hazard3.
;
;			The messages coming from the API are routed to the respective
;			msip for the IPC management.
;
;			Generic from the API
;
;			KASMP_MESSAGE_VALID_FOR_CORE_0
;			KASMP_MESSAGE_VALID_FOR_CORE_1
;			KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_0 (filtered)
;			KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_1 (altered)
;
;			Ex.
;			Core 0 send a message
;				SenderFull[KASMP_CORE_1] = true
;				Generate the message KASMP_MESSAGE_VALID_FOR_CORE_1 on the core 1
;
;			Core 1 receives the message KASMP_MESSAGE_VALID_FOR_CORE_1
;				ReceiverEmpty = false
;				...
;				Read the message
;				Generate the message KASMPMESSAGE_ACKNOWLEDGE_FROM_CORE_1
;				SenderFull[KASMP_CORE_1] = false
;
;			Important:
;			In this multicore communication layer, we must take into account both heterogeneous (e.g., M4 + M7)
;			and homogeneous (e.g., 2 × M33) core configurations.
;
;			For uKOS:
;			In a heterogeneous configuration, KNB_CORES is always equal to 1.
;			In a homogeneous configuration, KNB_CORES is always greater than 1.
;			Be careful with the PREEMPTION_THRESHOLD macro to ensure it returns the correct core:
;			In a heterogeneous configuration: PREEMPTION_THRESHOLD(KCORE_0)
;			In a homogeneous configuration: PREEMPTION_THRESHOLD(core)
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

#include	"uKOS.h"

#define	KMESSAGE_SENT	(1u<<0u)				// Door bell to indicate that the message was sent to the other core
#define	KMESSAGE_ACK	(1u<<1u)				// Door bell to indicate to the other core the the message was read

const	char_t		*tableCoreReference[KNB_CORES] = {
						"core_0",
						"core_1"
					};

extern	asmpShared_t	*vAsmp_InterCore;

// Prototypes

		int32_t	stub_asmp_getRunningCore(uint32_t *core);
static	void	local_initInterCore(uint32_t core);
static	void	local_doorBell_IRQHandler(void);

/*
 * \brief stub_asmp_init
 *
 * - This function initialises the manager and
 *   has to be called at least once
 *
 */
int32_t	stub_asmp_init(void) {
			uint32_t	core;
			sema_t		*semaphore_RX, *semaphore_TX;
	const	char_t		*identifier_RX, *identifier_TX;

	stub_asmp_getRunningCore(&core);
	identifier_RX = (core == KCORE_0) ? (KASMP_SEMA_RX_CORE_0_FULL)  : (KASMP_SEMA_RX_CORE_1_FULL);
	identifier_TX = (core == KCORE_0) ? (KASMP_SEMA_TX_CORE_0_EMPTY) : (KASMP_SEMA_TX_CORE_1_EMPTY);

	INTERRUPT_VECTOR(SIO_IRQ_BELL_C0_IRQn, local_doorBell_IRQHandler);
	NVIC_SetPriority(SIO_IRQ_BELL_C0_IRQn, KINT_LEVEL_PERIPHERALS);
	NVIC_EnableIRQ(SIO_IRQ_BELL_C0_IRQn);

	local_initInterCore(core);

// Create the message ready semaphore
// Create the message sent semaphore and signal message sent
// Prepare the information indicating ASMP ready

	kern_createSemaphore(identifier_RX, 0, 1, &semaphore_RX);
	kern_createSemaphore(identifier_TX, 0, 1, &semaphore_TX);

	kern_signalSemaphore(semaphore_TX);

	INTERRUPTION_OFF;
	vAsmp_InterCore->oASMPReady |= (core == KASMP_CORE_0) ? (1u<<(uint8_t)KASMP_CORE_0) : (1u<<(uint8_t)KASMP_CORE_1);
	RETURN_INT_RESTORE(KERR_ASMP_NOERR);
}

/*
 * \brief stub_asmp_getRunningCore
 *
 * - Get the running core
 *
 */
int32_t	stub_asmp_getRunningCore(uint32_t *core) {

	*core = (GET_RUNNING_CORE == KCORE_0) ? ((uint32_t)KASMP_CORE_0) : ((uint32_t)KASMP_CORE_1);
	return (KERR_ASMP_NOERR);
}

/*
 * \brief stub_asmp_getNumberOfCore
 *
 * - Get the number of core
 *
 */
int32_t	stub_asmp_getNumberOfCore(uint8_t *nbCore) {

	*nbCore = ((uint8_t)KASMP_CORE_1 + 1u);
	return (KERR_ASMP_NOERR);
}

/*
 * \brief stub_asmp_getReferenceCore
 *
 * - Get the ptr on the core reference table
 *
 */
int32_t	stub_asmp_getReferenceCore(uint32_t core, const char_t **coreReference) {

	switch (core) {
		case KASMP_CORE_0: { *coreReference = tableCoreReference[KASMP_CORE_0]; break; }
		case KASMP_CORE_1: { *coreReference = tableCoreReference[KASMP_CORE_1]; break; }
		default:		   { *coreReference = nullptr;							break; }
	}
	return (KERR_ASMP_NOERR);
}

/*
 * \brief stub_asmp_signal
 *
 * - Signal by an hardware door bell
 *
 *		Possible values
 *		- KASMP_MESSAGE_VALID_FOR_CORE_0
 *		- KASMP_MESSAGE_VALID_FOR_CORE_1
 *		- KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_0
 *		- KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_1
 *
 */
int32_t	stub_asmp_signal(uint32_t message) {

	IO_SYNC_BARRIER;

	switch (message) {
		case KASMP_MESSAGE_VALID_FOR_CORE_0:
		case KASMP_MESSAGE_VALID_FOR_CORE_1:	   { REG(SIO)->DOORBELL_OUT_SET = KMESSAGE_SENT; break; }
		case KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_0:
		case KASMP_MESSAGE_ACKNOWLEDGE_THE_CORE_1: { REG(SIO)->DOORBELL_OUT_SET = KMESSAGE_ACK;	 break; }
		default: {

// Make MISRA happy :-)

			break;
		}
	}

	IO_SYNC_BARRIER;

	return (KERR_ASMP_NOERR);
}

/*
 * \brief stub_asmp_waitingForReady
 *
 * - Waiting for the ASMP ready
 *
 */
int32_t	stub_asmp_waitingForReady(void) {
	uint8_t		maskNbCore;
	int32_t		status;

	maskNbCore = (1u<<(uint8_t)KASMP_CORE_1) | (1u<<(uint8_t)KASMP_CORE_0);

	status = ((vAsmp_InterCore->oASMPReady & maskNbCore) == maskNbCore) ? (KERR_ASMP_NOERR) : (KERR_ASMP_NORDY);
	return (status);
}

// Local routines
// ==============

/*
 * \brief local_initInterCore
 *
 * - Initialise the InterCore structure
 *
 */
static	void	local_initInterCore(uint32_t core) {
	uint32_t	i;

	INTERRUPTION_OFF;
	vAsmp_InterCore->oStatusRX[core] = KASMP_FREE;
	vAsmp_InterCore->oStatusTX[core] = KASMP_FREE;
	vAsmp_InterCore->oSender[core]	 = 0u;
	vAsmp_InterCore->oOrder[core]	 = 0u;
	vAsmp_InterCore->oSize[core]	 = 0u;
	for (i = 0u; i < KASMP_SZ_BUFFER; i++) { vAsmp_InterCore->oBuffer[core][i] = 0u; }
	INTERRUPTION_RESTORE;
}

/*
 * \brief local_doorBell_IRQHandler
 *
 * - Channel management
 *
 */
static	void	local_doorBell_IRQHandler(void) {
			uint32_t	core;
			sema_t		*semaphore_RX, *semaphore_TX;
	const	char_t		*identifier_RX, *identifier_TX;

	stub_asmp_getRunningCore(&core);
	identifier_RX = (core == KASMP_CORE_0) ? (KASMP_SEMA_RX_CORE_0_FULL)  : (KASMP_SEMA_RX_CORE_1_FULL);
	identifier_TX = (core == KASMP_CORE_0) ? (KASMP_SEMA_TX_CORE_0_EMPTY) : (KASMP_SEMA_TX_CORE_1_EMPTY);

	kern_getSemaphoreById(identifier_RX, &semaphore_RX);
	kern_getSemaphoreById(identifier_TX, &semaphore_TX);

// Interruption message sent
// Interruption message read

	if (core == KASMP_CORE_0) {

// core1 indicates to the core0 that there is a valid message in the buffer
// core1 acknowledge the core0, get free the statusTX of the core1

		if ((REG(SIO)->DOORBELL_IN_CLR & KMESSAGE_SENT) != 0u) { REG(SIO)->DOORBELL_IN_CLR = KMESSAGE_SENT; IO_SYNC_BARRIER; vAsmp_InterCore->oStatusRX[KASMP_CORE_0] = KASMP_LOCK; IO_SYNC_BARRIER; kern_signalSemaphore(semaphore_RX); }
		if ((REG(SIO)->DOORBELL_IN_CLR & KMESSAGE_ACK)	!= 0u) { REG(SIO)->DOORBELL_IN_CLR = KMESSAGE_ACK;	IO_SYNC_BARRIER; vAsmp_InterCore->oStatusTX[KASMP_CORE_1] = KASMP_FREE; IO_SYNC_BARRIER; kern_signalSemaphore(semaphore_TX); }
	}
	else {

// core0 indicates to the core1 that there is a valid message in the buffer
// core0 acknowledge the core1, get free the statusTX of the core0

		if ((REG(SIO)->DOORBELL_IN_CLR & KMESSAGE_SENT) != 0u) { REG(SIO)->DOORBELL_IN_CLR = KMESSAGE_SENT; IO_SYNC_BARRIER; vAsmp_InterCore->oStatusRX[KASMP_CORE_1] = KASMP_LOCK; IO_SYNC_BARRIER; kern_signalSemaphore(semaphore_RX); }
		if ((REG(SIO)->DOORBELL_IN_CLR & KMESSAGE_ACK)	!= 0u) { REG(SIO)->DOORBELL_IN_CLR = KMESSAGE_ACK;	IO_SYNC_BARRIER; vAsmp_InterCore->oStatusTX[KASMP_CORE_0] = KASMP_FREE; IO_SYNC_BARRIER; kern_signalSemaphore(semaphore_TX); }
	}

	PREEMPTION_THRESHOLD(core);
}
