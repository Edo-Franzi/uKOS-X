/*
; stm32F217_i2c.
; ==============
;
; SPDX-License-Identifier: MIT
;
;------------------------------------------------------------------------
; Author:	Generated using the .svd description	The 2026-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		stm32F217_i2c equates.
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

// I2C address definitions
// -----------------------

typedef struct {
	volatile	uint32_t	CR1;
	volatile	uint32_t	CR2;
	volatile	uint32_t	OAR1;
	volatile	uint32_t	OAR2;
	volatile	uint32_t	DR;
	volatile	uint32_t	SR1;
	volatile	uint32_t	SR2;
	volatile	uint32_t	CCR;
	volatile	uint32_t	TRISE;
} I2C_TypeDef;

#if	(defined(__cplusplus))
#define	I2C3	reinterpret_cast<I2C_TypeDef *>(0x40005C00u)
#define	I2C2	reinterpret_cast<I2C_TypeDef *>(0x40005800u)
#define	I2C1	reinterpret_cast<I2C_TypeDef *>(0x40005400u)

#else
#define	I2C3	((I2C_TypeDef *)0x40005C00u)
#define	I2C2	((I2C_TypeDef *)0x40005800u)
#define	I2C1	((I2C_TypeDef *)0x40005400u)
#endif

// CR1 Configuration

#define	I2C_CR1_PE			(0x1u<<0u)
#define	I2C_CR1_SMBUS		(0x1u<<1u)
#define	I2C_CR1_SMBTYPE		(0x1u<<3u)
#define	I2C_CR1_ENARP		(0x1u<<4u)
#define	I2C_CR1_ENPEC		(0x1u<<5u)
#define	I2C_CR1_ENGC		(0x1u<<6u)
#define	I2C_CR1_NOSTRETCH	(0x1u<<7u)
#define	I2C_CR1_START		(0x1u<<8u)
#define	I2C_CR1_STOP		(0x1u<<9u)
#define	I2C_CR1_ACK			(0x1u<<10u)
#define	I2C_CR1_POS			(0x1u<<11u)
#define	I2C_CR1_PEC			(0x1u<<12u)
#define	I2C_CR1_ALERT		(0x1u<<13u)
#define	I2C_CR1_SWRST		(0x1u<<15u)

// CR2 Configuration

#define	I2C_CR2_FREQ		(0x3Fu<<0u)
#define	I2C_CR2_FREQ_0		(0x1u<<0u)
#define	I2C_CR2_ITERREN		(0x1u<<8u)
#define	I2C_CR2_ITEVTEN		(0x1u<<9u)
#define	I2C_CR2_ITBUFEN		(0x1u<<10u)
#define	I2C_CR2_DMAEN		(0x1u<<11u)
#define	I2C_CR2_LAST		(0x1u<<12u)

// OAR1 Configuration

#define	I2C_OAR1_ADD0		(0x1u<<0u)
#define	I2C_OAR1_ADD7		(0x7Fu<<1u)
#define	I2C_OAR1_ADD7_0		(0x1u<<1u)
#define	I2C_OAR1_ADD10		(0x3u<<8u)
#define	I2C_OAR1_ADD10_0	(0x1u<<8u)
#define	I2C_OAR1_ADDMODE	(0x1u<<15u)

// OAR2 Configuration

#define	I2C_OAR2_ENDUAL		(0x1u<<0u)
#define	I2C_OAR2_ADD2		(0x7Fu<<1u)
#define	I2C_OAR2_ADD2_0		(0x1u<<1u)

// DR Configuration

#define	I2C_DR_DR			(0xFFu<<0u)
#define	I2C_DR_DR_0			(0x1u<<0u)

// SR1 Configuration

#define	I2C_SR1_SB			(0x1u<<0u)
#define	I2C_SR1_ADDR		(0x1u<<1u)
#define	I2C_SR1_BTF			(0x1u<<2u)
#define	I2C_SR1_ADD10		(0x1u<<3u)
#define	I2C_SR1_STOPF		(0x1u<<4u)
#define	I2C_SR1_RXNE		(0x1u<<6u)
#define	I2C_SR1_TXE			(0x1u<<7u)
#define	I2C_SR1_BERR		(0x1u<<8u)
#define	I2C_SR1_ARLO		(0x1u<<9u)
#define	I2C_SR1_AF			(0x1u<<10u)
#define	I2C_SR1_OVR			(0x1u<<11u)
#define	I2C_SR1_PECERR		(0x1u<<12u)
#define	I2C_SR1_TIMEOUT		(0x1u<<14u)
#define	I2C_SR1_SMBALERT	(0x1u<<15u)

// SR2 Configuration

#define	I2C_SR2_MSL			(0x1u<<0u)
#define	I2C_SR2_BUSY		(0x1u<<1u)
#define	I2C_SR2_TRA			(0x1u<<2u)
#define	I2C_SR2_GENCALL		(0x1u<<4u)
#define	I2C_SR2_SMBDEFAULT	(0x1u<<5u)
#define	I2C_SR2_SMBHOST		(0x1u<<6u)
#define	I2C_SR2_DUALF		(0x1u<<7u)
#define	I2C_SR2_PEC			(0xFFu<<8u)
#define	I2C_SR2_PEC_0		(0x1u<<8u)

// CCR Configuration

#define	I2C_CCR_CCR			(0xFFFu<<0u)
#define	I2C_CCR_CCR_0		(0x1u<<0u)
#define	I2C_CCR_DUTY		(0x1u<<14u)
#define	I2C_CCR_F_S			(0x1u<<15u)

// TRISE Configuration

#define	I2C_TRISE_TRISE		(0x3Fu<<0u)
#define	I2C_TRISE_TRISE_0	(0x1u<<0u)
