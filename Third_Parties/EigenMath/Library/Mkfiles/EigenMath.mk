# eigenMath.
# ==========
#
# SPDX-License-Identifier: MIT
# SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
#
#------------------------------------------------------------------------
# Author:	Edo. Franzi		The 2025-12-24
# Modifs:
#
# Project:	uKOS-X
# Goal:		makefile for uKOS-X systems (eigenMath part).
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

ifndef PATH_UKOS
$(error PATH_UKOS is not defined)
endif
ifndef PATH_EIGENMATH
$(error PATH_EIGENMATH is not defined)
endif

LIB_SYS_DIR			=  $(PATH_EIGENMATH)/Construction/System
LIB_SRC_DIR			=  $(PATH_EIGENMATH)/EigenMath-current/src

PATH_INCLUDES		+= -I$(PATH_UKOS)
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS/Includes
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS/Lib_generics
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS/Lib_peripherals
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS/Lib_serials
PATH_INCLUDES		+= -I$(PATH_UKOS)/OS/Lib_kernels
PATH_INCLUDES		+= -I$(PATH_UKOS)/Ports/EquatesModels/Generic/Runtime
PATH_INCLUDES		+= -isystem $(LIB_SRC_DIR)
PATH_INCLUDES		+= -isystem $(LIB_SYS_DIR)

LIB_EIGEN_HDR       =  $(LIB_SRC_DIR)/defs.h
LIB_EIGEN_HDR		+= $(LIB_SRC_DIR)/prototypes.h

LIB_EIGEN_SRC       = $(filter-out $(LIB_SRC_DIR)/main.c, \
                      $(sort $(wildcard $(LIB_SRC_DIR)/*.c)))

LIB_EIGEN_C         =  $(LIB_SYS_DIR)/eigenMath_lib.c

SRC                 =  $(LIB_SYS_DIR)/headerEigenMath.c
SRC                 += $(LIB_SYS_DIR)/eigenMath.c
SRC					+= $(LIB_EIGEN_C)

OBJ					=  $(patsubst %.c,%.o,$(SRC))

CFLAGS				+= $(OPTIMISATION)
CFLAGS				+= -MMD
CFLAGS				+= $(CPU_SPEC) $(FLAGS_FP)
CFLAGS				+= $(STANDARD)
CFLAGS				+= -fshort-enums
CFLAGS				+= $(FLAGS_UKOS)
CFLAGS				+= $(PATH_INCLUDES)
CFLAGS				+= -D_DEFAULT_SOURCE

CFLAGS				+= -Wall
CFLAGS				+= -Wno-pedantic
CFLAGS				+= -Wlogical-op
CFLAGS				+= -fno-single-precision-constant
CFLAGS				+= -Wno-error=undef
CFLAGS				+= -Wno-error=unused-parameter
CFLAGS				+= -Wno-error=cast-align
CFLAGS				+= -Wno-error=cast-qual
CFLAGS				+= -Wno-error=redundant-decls
CFLAGS				+= -Wno-error=strict-prototypes
CFLAGS				+= -Wno-missing-braces
CFLAGS				+= -Wno-misleading-indentation
CFLAGS				+= -Wno-char-subscripts
CFLAGS				+= -Wno-maybe-uninitialized
CFLAGS				+= -DM_PI=3.14159265358979323846
CFLAGS				+= -DM_E=2.71828182845904523536

ifneq ($(PREFIX),llvm-)
ifneq (,$(filter $(CORE),CORTEX_M3 CORTEX_M4 CORTEX_M7 CORTEX_M33 CORTEX_M55 CORTEX_M85))
CFLAGS += -mpoke-function-name
endif
endif

all :
	@$(MAKE)	clr_all
	$(MAKE)		build
	$(MAKE)		archive
	$(MAKE)		remove
	@$(MAKE)	clr

# Clean

LIB_CLEAN_DIRS := . $(LIB_SYS_DIR) $(LIB_SRC_DIR)

clr_all :
	@rm -f $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.a')				\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.d')				\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.o')				\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.o.*')			\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name 'eigenMath_lib.c')

clr :
	@rm -f $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.d')				\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.o')				\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name '*.o.*')			\
		   $(shell find $(LIB_CLEAN_DIRS) -type f -name 'eigenMath_lib.c')

# Archive

archive :
	$(AR) rcs $(EIGENMATH) $(OBJ)
	$(RANLIB) $(EIGENMATH)

# Build & remove

build : $(OBJ)

%.o: %.c
	@echo "Compiling $(notdir $<)"
	$(CC) $(CFLAGS) -c $< -o $@

$(LIB_EIGEN_C): $(LIB_SRC_DIR)/LICENSE $(LIB_EIGEN_HDR) $(LIB_EIGEN_SRC)
	@echo "Generating $(notdir $@)"
	cat $^ > $@

remove :
	$(ST) --strip-unneeded $(EIGENMATH)
