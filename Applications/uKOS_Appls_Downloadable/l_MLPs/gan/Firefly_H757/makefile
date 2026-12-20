# makefile.
# =========
#
# SPDX-License-Identifier: MIT
# SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
#
#------------------------------------------------------------------------
# Author:	Edo. Franzi		The 2025-01-01
# Modifs:
#
# Project:	uKOS-X
# Goal:		makefile for the "gan" application.
#			This application compile the sources located in the uKOS_Demos folder
#
#   (c) 2025-2026, Edo. Franzi
#   --------------------------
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

PROJECT			=  gan

# Paths overloaded

# - PATH_BASE	PATH_BASE ?= $(PATH_UKOS)/Ports/Targets/$(BOARD)/Base

PATH_BASE		=  $(PATH_UKOS)/Ports/Targets/$(BOARD)/Base_CM7

# All the sources are in the uKOS_Demos folder

PATH_DEMO		=  $(PATH_UKOS_X_PACKAGE)/Applications/uKOS_Demos/$(PROJECT)

APPL_SRC		+= $(PATH_DEMO)
APPL_SRC		+= $(PATH_DEMO)/$(BOARD)
APPL_SRC		+= $(PATH_DEMO)/Classifier
APPL_SRC		+= $(PATH_DEMO)/Graphics
APPL_SRC		+= $(PATH_DEMO)/Graphics/Widgets/$(BOARD)/background

DISPLAY			=  WKS43WV067_5_Inches
PATH_LVGL		=  $(PATH_UKOS)/Third_Parties/LVGL

# Target & Infrastructure

PREFIX			?= arm-none-eabi-
COMPILER_FAMILY	?= gcc

BOARD			=  Firefly_H757
VARIANT			=  Variant_Test_CM7
SOC				=  STM32H757
CORE			=  CORTEX_M7
OPTIMISATION	=  -Os

CFLAGS			+= -isystem $(PATH_LVGL)/LVGL-current
CFLAGS			+= -I$(PATH_LVGL)/Library/$(DISPLAY)
CFLAGS			+= -I$(PATH_LVGL)/Library/$(DISPLAY)/$(CORE)

CXXFLAGS		+= -isystem $(PATH_LVGL)/LVGL-current
CXXFLAGS		+= -I$(PATH_LVGL)/Library/$(DISPLAY)
CXXFLAGS		+= -I$(PATH_LVGL)/Library/$(DISPLAY)/$(CORE)
CXXFLAGS		+= -DTF_LITE_STATIC_MEMORY=1 -DCORTEX

MYLIB			=			$(PATH_UKOS)/Third_Parties/Tflite-micro/Library/$(CORE)/libTFLite.a
PATH_INCLUDES	+= -isystem $(PATH_UKOS)/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic
PATH_INCLUDES	+= -isystem $(PATH_UKOS)/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic/third_party/flatbuffers/include
PATH_INCLUDES	+= -isystem $(PATH_UKOS)/Third_Parties/Tflite-micro/Library/Generic/CORTEX_M_generic/third_party/gemmlowp

PATH_INCLUDES	+= -I$(PATH_DEMO)/Classifier
PATH_INCLUDES	+= -I$(PATH_DEMO)/Graphics
PATH_INCLUDES	+= -I$(PATH_DEMO)/Graphics/Widgets

include ../../../../Mkfiles/common.mk
