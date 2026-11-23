# CMakeLists.
# ===========
#
# SPDX-License-Identifier: MIT
# SPDX-FileCopyrightText: 2025-2026 Laurent von Allmen
#
#------------------------------------------------------------------------
# Author:	Laurent von Allmen	The 2025-01-01
# Modifs:
#
# Project:	uKOS-X
# Goal:		CMake file to set up the building for uKOS-X system.
#
#   (c) 2025-2026, Laurent von Allmen
#   ---------------------------------
#                                              __ ______  _____
#   Edo. Franzi                         __  __/ //_/ __ \/ ___/
#   5-Route de Cheseaux                / / / / ,< / / / /\__ \
#   CH 1400 Cheseaux-Noréaz           / /_/ / /| / /_/ /___/ /
#                                     \__,_/_/ |_\____//____/
#   edo.franzi@ukos.ch
#
#   Description: Lightweight, real-time multitasking operating
#   system for embedded microcontroller and DSP-based systems.
#
#   Permission is hereby granted, free of charge, to any person
#   obtaining a copy of this software and associated documentation
#   files (the "Software"), to deal in the Software without restriction,
#   including without limitation the rights to use, copy, modify,
#   merge, publish, distribute, sublicense, and/or sell copies of the
#   Software, and to permit persons to whom the Software is furnished
#   to do so, subject to the following conditions:
#
#   The above copyright notice and this permission notice shall be
#   included in all copies or substantial portions of the Software.
#
#   THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
#   EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
#   MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
#   NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS
#   BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN
#   ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
#   CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
#   SOFTWARE.
#
#------------------------------------------------------------------------

cmake_minimum_required(VERSION 4.0...4.5)

# Applications CMake module setup
list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/../../../../Mkfiles/cmake")

include(set-project-paths)

include(${PATH_UKOS}/Ports/Mkfiles/cmake/select-arm-toolchain.cmake)

project(
	text
	VERSION 1.0
	LANGUAGES C
)

# Microcontroller description (mandatory variables)
set(SOC STM32H747)
set(CORE CORTEX_M7)

# Target
set(BOARD Firefly_H757)
set(VARIANT Variant_Test_CM7)
set(BASE Base_CM7)

# Extra compilation options
add_compile_options(
	-g3 # include extra information for debugger
	-Os # optimisation
)

# Apply project settings
include(${APPLICATIONS_DIR}/Mkfiles/cmake/proj_config.cmake)

# Project path configuration
# - PATH_UKOS	--> Main uKOS-X folder					--> kernel_os
# - PATH_BASE	--> MyProjects Root Base folders		--> MyProjects/Ports/Targets/xyz/Base
# - PATH_VARI	--> MyProjects Root Variant_xx folders	--> MyProjects/Ports/Targets/xyz/Variant_xx

cmake_path(GET CMAKE_SOURCE_DIR PARENT_PATH PATH_MYPR)
if(NOT DEFINED BOARD)
	message( FATAL_ERROR "Variable BOARD is not defined." )
endif()
if(DEFINED BASE)
	set(PATH_BASE ${PATH_UKOS}/Ports/Targets/${BOARD}/${BASE})
else()
	set(PATH_BASE ${PATH_UKOS}/Ports/Targets/${BOARD}/Base)
endif()
if(NOT DEFINED VARIANT)
	message( FATAL_ERROR "Variable VARIANT is not defined." )
endif()
set(PATH_VARI ${PATH_UKOS}/Ports/Targets/${BOARD}/${VARIANT})

# Default: use source tree paths
set(SYSTEM_CNF_PATH "${PATH_VARI}/System/FLASH.cnf")
set(SYSTEM_CK_PATH "${PATH_VARI}/System/FLASH.ck")
set(SYSTEM_ELF_PATH "${PATH_VARI}/System/FLASH.elf")
set(SYSTEM_INCLUDE_DIR "${PATH_VARI}/System")

# Sources
# -------

# Runtime components
set(RUNTIME
)

set(OBJ
		${PATH_MYPR}/text.c ${OBJ}
)

include(application)
