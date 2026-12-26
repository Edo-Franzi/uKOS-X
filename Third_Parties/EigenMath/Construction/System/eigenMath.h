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

#pragma	once

/*!
 * \addtogroup Third_Parties
 */
/**@{*/

/*!
 * \defgroup eigenMath EigenMath
 *
 * \brief EigenMath
 *
 * EigenMath management
 *
 * @{
 */

// eigenMath access macros
// -----------------------

#define	EIGENMATH_CMDLINE		eigenMath_exchangeData(nullptr);
#define	EIGENMATH_COMPUTE(x)	eigenMath_exchangeData(x);

// Configuration structure
// -----------------------

typedef	struct	eigenMathCnf		eigenMathCnf_t;

struct eigenMathCnf {
			size_t		oSize;								// Size of the memory
			uint8_t		*oMemory;							// Ptr on the memory location
};

// Prototypes

#if (defined(__cplusplus))
extern	"C" {
#endif

/*!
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
extern	int32_t	eigenMath_configure(eigenMathCnf_t *configure);


/*!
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
extern	int32_t	eigenMath_exchangeData(const char_t *eigenProgram);

#if (defined(__cplusplus))
}
#endif

/**@}*/
/**@}*/
