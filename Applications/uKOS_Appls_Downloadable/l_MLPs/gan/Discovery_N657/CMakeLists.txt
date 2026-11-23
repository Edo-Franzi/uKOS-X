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
	gan
	VERSION 1.0
	LANGUAGES CXX C
)

set(DISPLAY RK050HR18_5_Inches)
set(PATH_LVGL ${PATH_UKOS}/Third_Parties/LVGL)

# Microcontroller description (mandatory variables)
set(SOC STM32N657)
set(CORE CORTEX_M55)

# Target
set(BOARD Discovery_N657)
set(VARIANT Variant_Test)

# Extra compilation options
add_compile_options(-g3 # includes extra information for debugger
	$<$<COMPILE_LANGUAGE:CXX>:-fno-rtti>
	$<$<COMPILE_LANGUAGE:CXX>:-fno-exceptions>
	-Os # optimisation
)
add_compile_definitions(
    USE_NN_HARDWARE
    $<$<COMPILE_LANGUAGE:CXX>:TF_LITE_STATIC_MEMORY=1>
    $<$<COMPILE_LANGUAGE:CXX>:CORTEX>
)

set(PATH_INCLUDES
	${PATH_LVGL}/Library/${DISPLAY}
	${PATH_LVGL}/Library/${DISPLAY}/${CORE}
	${PATH_LVGL}/LVGL-current
	${PATH_UKOS}/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic
	${PATH_UKOS}/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic/third_party/flatbuffers/include
	${PATH_UKOS}/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic/third_party/gemmlowp
	${PATH_UKOS}/Third_Parties/STM32/STM32N6/Library/AI/gan
	${PATH_UKOS}/Applications/uKOS_Demos/gan/Classifier
	${PATH_UKOS}/Applications/uKOS_Demos/gan/Graphics
	${PATH_UKOS}/Applications/uKOS_Demos/gan/Graphics/Widgets
)
find_library(MYLIB0 TFLite ${PATH_UKOS}/Third_Parties/Tflite-micro/Library/${CORE})
find_library(MYLIB1 NN_Hardware ${PATH_UKOS}/Third_Parties/STM32/STM32N6/Library/AI/gan)
set(MYLIB ${MYLIB0} ${MYLIB1})

# Directories in the makefile's APPL_SRC declaration order -- the link order
# of the make build is recovered from the first appearance of each directory.
set(OBJ
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/gan.cpp
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Discovery_N657/stub.c
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Classifier/nnh_classifier.c
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Classifier/tfl_classifier.cpp
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Graphics/lvgl.c
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Graphics/ui.c
    ${PATH_UKOS}/Applications/uKOS_Demos/gan/Graphics/Widgets/Discovery_N657/background/background.c
)

include(common)
