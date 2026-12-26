# makefile.
# =========
#
# SPDX-License-Identifier: MIT
# SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
#
#------------------------------------------------------------------------
# Author:	Edo. Franzi		The 2026-10-30
# Modifs:
#
# Project:	uKOS-X
# Goal:		makefile for building the uKOS-X system.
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

SHELL			= /bin/sh

PATH_UKOS_X_PACKAGE	?= $(abspath ../../../../..)
PATH_UKOS			?= $(PATH_UKOS_X_PACKAGE)
PATH_OSYS			?= $(PATH_UKOS)/OS

# With the the time zone set for the Switzerland
# CET+1		!!! For CET+1, the string has to be CET-1
# CEST		Support the Summer day
# M3.5.0/2	Start summer day in March (3), 5th occurance (5) of Sunday (0) @ 2am (/2)
# M10.5.0/2	End summer day in October (10), 5th occurance (5) of Sunday (0) @ 2am (/2)
#
TZ_UTC_SHIFT	?= "CET-1"
FLAGS_USER		+= -DTZ_UTC_SHIFT=\"$(TZ_UTC_SHIFT)\"

TZ_DST_SPEC		?= "CEST,M3.5.0/2,M10.5.0/2"
FLAGS_USER		+= -DTZ_DST_SPEC=\"$(TZ_DST_SPEC)\"

# Project paths

# - PATH_MKFILE	--> System makefile location	--> OS_Kernel-X/Ports/Targets/$(BOARD)/$(VARIANT)/makefile
# - PATH_COMX	--> Common folders				--> OS_Kernel-X/Ports/Targets/$(BOARD)/Base_CMx

# Paths overloaded

# - PATH_UKOS	PATH_UKOS ?= $(PATH_UKOS_X_PACKAGE)
# - PATH_PORT	PATH_PORT ?= $(PATH_UKOS_X_PACKAGE)/Ports
# - PATH_BASE	PATH_BASE ?= $(PATH_UKOS_X_PACKAGE)/Ports/Targets/$(BOARD)/Base
# - PATH_VARI	PATH_VARI ?= $(PATH_UKOS_X_PACKAGE)/Ports/Targets/$(BOARD)/$(VARIANT)
# - PATH_MAPP	PATH_MAPP ?= $(PATH_BASE)/Runtime

PATH_MKFILE				:= $(abspath $(lastword $(MAKEFILE_LIST)))
PATH_PORT				=  $(PATH_UKOS)/Ports
PATH_BASE				=  $(PATH_UKOS)/Ports/Targets/$(BOARD)/Base_CM7
PATH_COMX				=  $(PATH_UKOS)/Ports/Targets/$(BOARD)/Base_Common

PATH_LIB_MICROPYTHON	=  $(PATH_UKOS)/Third_Parties/MicroPython/Library/$(CORE)
MICROPYTHON				=  libMicroPython

PATH_LIB_TINYUSB		=  $(PATH_UKOS)/Third_Parties/TinyUSB/Library/Family/$(FAMILY)/$(SOC)/$(PROFILE)
TINYUSB					=  libTinyUSB_$(SPEED)
PROVIDER				=  st
FAMILY					=  h7
SPEED					=  FS
PROFILE					=  cdc_cdc

PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/FatFs/Construction/Interface/Models
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/FatFs/Construction/System
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/FatFs/FatFs-current/source
PATH_LIB_FATFS			=  $(PATH_UKOS)/Third_Parties/FatFs/Library/$(CORE)
FATFS					=  libFatFs

PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/TinyUSB/Construction/Interface/Includes/mcu/$(PROVIDER)
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/TinyUSB/Library/Family/$(FAMILY)/$(SOC)/$(PROFILE)
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/TinyUSB/Construction/Interface/Models
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/TinyUSB/Construction/Interface/OSAL
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/TinyUSB/TinyUSB-current/src

DISPLAY					=  WKS43WV067_5_Inches
PATH_LVGL				=  $(PATH_UKOS)/Third_Parties/LVGL
PATH_LIB_LVGL			=  $(PATH_UKOS)/Third_Parties/LVGL/Library/$(DISPLAY)/$(CORE)
LVGL					=  libLVGL

PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/LVGL
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/LVGL/LVGL-current
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/LVGL/LVGL-current/src
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/LVGL/Library/$(DISPLAY)
PATH_INCLUDES			+= -I$(PATH_UKOS)/Third_Parties/LVGL/Library/$(DISPLAY)/$(CORE)
PATH_INCLUDES			+= -I$(PATH_OSYS)/Processes/splash

PATH_LIB_EIGENMATH		=  $(PATH_UKOS)/Third_Parties/EigenMath/Library/$(CORE)
EIGENMATH				=  libEigenMath

# Target & Infrastructure

# - VERSIONING	--> SVN
# - VERSIONING	--> GIT
# - VERSIONING	--> NONE

PREFIX			?=  arm-none-eabi-
COMPILER_FAMILY	?=  gcc

BOARD			=  Firefly_H757
VARIANT			=  Variant_Test_CM7
SOC				=  STM32H757
CORE			=  CORTEX_M7
OPTIMISATION	=  -Os
VERSIONING		=  GIT
FLAGS_USER		+= -DuKOS_NAME=''
FLAGS_USER		+= -DuKOS_OWNER='(c) Edo. Franzi'

# With the DATA cache
CONF_SYSTEM		+= -DCACHE_D_S

BURN			?= dfu-util_M7

# The really first pcs of code (privileged)

FIRST_P			=
FIRST_P			+=												$(PATH_PORT)/EquatesModels/SOCs/$(SOC)/Runtime/first.c

# The runtime & common components (privileged)

RTCB_P			=
RTCB_P			+= $(PATH_OSYS)/Boots/boot/boot.c
RTCB_P			+=												$(PATH_PORT)/EquatesModels/Cores/$(CORE)/Runtime/syscallDispatcher.c
RTCB_P			+=												$(PATH_PORT)/EquatesModels/Generic/Runtime/crt0.c
RTCB_P			+=												$(PATH_PORT)/EquatesModels/SOCs/$(SOC)/Runtime/cache.c
RTCB_P			+=												$(PATH_BASE)/Runtime/cmns.c
RTCB_P			+=												$(PATH_BASE)/Runtime/exce.c
RTCB_P			+=												$(PATH_VARI)/Runtime/init.c

# The uKernel components (privileged)

KERN_P			=
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/debug.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/identifier.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/kern.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/lists.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/mailboxes.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/mutexes.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/pools.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/preciseSignals.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/processes.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/scheduler.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/semaphores.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/signals.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/softwareTimers.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/statistics.c
KERN_P			+= $(PATH_OSYS)/Lib_kernels/kern/temporal.c
KERN_P			+=												$(PATH_BASE)/Lib_kernels/kern/stub_kern_kernel.c

# The uKernel components (user)

KERN_U			=
KERN_U			+= $(PATH_OSYS)/Lib_kernels/kern/privileges.c
KERN_U			+= $(PATH_OSYS)/Lib_kernels/kern/xLibrary.c

# The Lib_xxxx components (privileged)

LIBX_P			=

# With the RANDOM manager
CONF_SYSTEM		+= -DCONFIG_MAN_RANDOM_S
LIBX_P			+= $(PATH_OSYS)/Lib_cryptographics/random/random.c
# With the ASMP manager
CONF_SYSTEM		+= -DCONFIG_MAN_ASMP_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/asmp/asmp.c
# With the CALENDAR manager
CONF_SYSTEM		+= -DCONFIG_MAN_CALENDAR_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/calendar/calendar.c
# With the MACHINE manager
CONF_SYSTEM		+= -DCONFIG_MAN_MACHINE_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/machine/machine.c
# With the MEMO manager
CONF_SYSTEM		+= -DCONFIG_MAN_MEMO_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/memo/memo.c
# With the RECORD manager
CONF_SYSTEM		+= -DCONFIG_MAN_RECORD_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/record/record.c
# With the SYSTEM manager
CONF_SYSTEM		+= -DCONFIG_MAN_SYSTEM_S
LIBX_P			+= $(PATH_OSYS)/Lib_generics/system/system.c
# With the I2C manager
CONF_SYSTEM		+= -DCONFIG_MAN_I2C_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/i2c/i2c.c
# With the I2C0 manager
CONF_SYSTEM		+= -DCONFIG_MAN_I2C0_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/i2c0/i2c0.c
# With the I2C0 manager
CONF_SYSTEM		+= -DCONFIG_MAN_I2C1_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/i2c1/i2c1.c
# With the LED manager
CONF_SYSTEM		+= -DCONFIG_MAN_LED_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/led/led.c
# With the SPI manager
CONF_SYSTEM		+= -DCONFIG_MAN_SPI_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/spi/spi.c
# With the SPI0 manager
CONF_SYSTEM		+= -DCONFIG_MAN_SPI0_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/spi0/spi0.c
# With the SWITCH manager
CONF_SYSTEM		+= -DCONFIG_MAN_SWITCH_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/switch/switch.c
# With the WATCHDOG manager
CONF_SYSTEM		+= -DCONFIG_MAN_WATCHDOG_S
LIBX_P			+= $(PATH_OSYS)/Lib_peripherals/watchdog/watchdog.c
# With the CDC0 communication manager
CONF_SYSTEM		+= -DCONFIG_MAN_CDC0_S
LIBX_P			+= $(PATH_OSYS)/Lib_serials/cdc0/cdc0.c
# With the CDC1 communication manager
CONF_SYSTEM		+= -DCONFIG_MAN_CDC1_S
LIBX_P			+= $(PATH_OSYS)/Lib_serials/cdc1/cdc1.c
# With the SERIAL communication manager
CONF_SYSTEM		+= -DCONFIG_MAN_SERIAL_S
LIBX_P			+= $(PATH_OSYS)/Lib_serials/serial/serial.c
# With the FLASH0 manager
CONF_SYSTEM		+= -DCONFIG_MAN_FLASH0_S
LIBX_P			+= $(PATH_OSYS)/Lib_storages/flash0/flash0.c
# With the SDCARD manager
CONF_SYSTEM		+= -DCONFIG_MAN_SDCARD_S
LIBX_P			+= $(PATH_OSYS)/Lib_storages/sdcard/sdcard.c
# With the SDNAND manager
CONF_SYSTEM		+= -DCONFIG_MAN_SDNAND_S
LIBX_P			+= $(PATH_OSYS)/Lib_storages/sdnand/sdnand.c
# With the STORAGE manager
CONF_SYSTEM		+= -DCONFIG_MAN_STORAGE_S
LIBX_P			+= $(PATH_OSYS)/Lib_storages/storage/storage.c
LIBX_P			+= 												$(PATH_BASE)/Lib_cryptographics/random/stub_random.c
LIBX_P			+= 												$(PATH_BASE)/Lib_generics/machine/stub_machine.c
LIBX_P			+= 												$(PATH_BASE)/Lib_peripherals/i2c0/stub_i2c0_si2c2.c
LIBX_P			+= 												$(PATH_BASE)/Lib_peripherals/i2c1/stub_i2c1_si2c4.c
LIBX_P			+= 												$(PATH_BASE)/Lib_peripherals/spi0/stub_spi0_sspi4.c
LIBX_P			+= 												$(PATH_BASE)/Lib_peripherals/watchdog/stub_watchdog.c
LIBX_P			+=  											$(PATH_BASE)/Lib_peripherals/led/stub_led.c
LIBX_P			+=  											$(PATH_BASE)/Lib_peripherals/switch/stub_switch.c
LIBX_P			+=												$(PATH_BASE)/Lib_storages/sdcard/stub_sdcard.c
LIBX_P			+=												$(PATH_BASE)/Lib_storages/sdnand/stub_sdnand.c
LIBX_P			+=												$(PATH_BASE)/Lib_storages/flash0/stub_flash0.c
LIBX_P			+= 												$(PATH_COMX)/Lib_generics/asmp/stub_asmp_hsem.c

# The Lib_xxxx components (user)

LIBX_U			=

# With the NEWLIB manager
CONF_SYSTEM		+= -DCONFIG_MAN_NEWLIB_S
LIBX_U			+= $(PATH_OSYS)/Lib_generics/newlib/newlib.c
# With the TEXT manager
CONF_SYSTEM		+= -DCONFIG_MAN_TEXT_S
LIBX_U			+= $(PATH_OSYS)/Lib_generics/text/text.c
# With the MLPN manager
CONF_SYSTEM		+= -DCONFIG_MAN_MLPN_S
LIBX_U			+= $(PATH_OSYS)/Lib_neurals/mlpn/mlpn.c

# The shared components (privileged)

SHAR_P			=

# The process components (privileged)

PROC_P			=
PROC_P			+= $(PATH_OSYS)/Daemons/idle/idle.c
PROC_P			+= $(PATH_OSYS)/Daemons/mcore/mcore.c
PROC_P			+= $(PATH_OSYS)/Daemons/rtc/rtc.c
PROC_P			+= $(PATH_OSYS)/Daemons/stack/stack.c
PROC_P			+= $(PATH_OSYS)/Daemons/stimer/stimer.c

# The process components (user)

PROC_U			=
PROC_U			+= $(PATH_OSYS)/Processes/TinyUSB/TinyUSB.c
PROC_U			+= $(PATH_OSYS)/Processes/alive/alive.c
PROC_U			+= $(PATH_OSYS)/Processes/getTemp/getTemp.c
PROC_U			+= $(PATH_OSYS)/Processes/launcher/launcher.c
PROC_U			+= $(PATH_OSYS)/Processes/startUp/startUp.c
PROC_U			+= 												$(PATH_BASE)/Processes/TinyUSB/stub_TinyUSB.c
PROC_U			+=  											$(PATH_BASE)/Processes/alive/stub_alive.c
PROC_U			+= 												$(PATH_VARI)/Processes/startUp/stub_startUp.c

# With the boot banner on the LCD display (needs the LVGL library)
PROC_U			+= $(PATH_OSYS)/Processes/splash/splash.c
PROC_U			+= $(PATH_OSYS)/Processes/splash/splash_ui.c
PROC_U			+= 												$(PATH_BASE)/Processes/splash/stub_splash.c

# The CLI components (user)

CLI_U			=
CLI_U			+= $(PATH_OSYS)/CLI/X/X.c
CLI_U			+= $(PATH_OSYS)/CLI/bangla/BaNgLa.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_00.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_01.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_02.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_03.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_04.c
CLI_U			+= $(PATH_OSYS)/CLI/bench/bench_05.c
CLI_U			+= $(PATH_OSYS)/CLI/console/console.c
CLI_U			+= $(PATH_OSYS)/CLI/cycle/cycle.c
CLI_U			+= $(PATH_OSYS)/CLI/date/date.c
CLI_U			+= $(PATH_OSYS)/CLI/dump/dump.c
CLI_U			+= $(PATH_OSYS)/CLI/dumplog/dumplog.c
CLI_U			+= $(PATH_OSYS)/CLI/dumptrace/dumptrace.c
CLI_U			+= $(PATH_OSYS)/CLI/echo/echo.c
CLI_U			+= $(PATH_OSYS)/CLI/eigenMath/eigenMath.c
CLI_U			+= $(PATH_OSYS)/CLI/fill/fill.c
CLI_U			+= $(PATH_OSYS)/CLI/fs/fs.c
CLI_U			+= $(PATH_OSYS)/CLI/hexloader/hexloader.c
CLI_U			+= $(PATH_OSYS)/CLI/kill/kill.c
CLI_U			+= $(PATH_OSYS)/CLI/list/list.c
CLI_U			+= $(PATH_OSYS)/CLI/man/man.c
CLI_U			+= $(PATH_OSYS)/CLI/memory/memory.c
CLI_U			+= $(PATH_OSYS)/CLI/microPython/microPython.c
CLI_U			+= $(PATH_OSYS)/CLI/mutex/mutex.c
CLI_U			+= $(PATH_OSYS)/CLI/object/object.c
CLI_U			+= $(PATH_OSYS)/CLI/process/process.c
CLI_U			+= $(PATH_OSYS)/CLI/restart/restart.c
CLI_U			+= $(PATH_OSYS)/CLI/rnd/rnd.c
CLI_U			+= $(PATH_OSYS)/CLI/run/run.c
CLI_U			+= $(PATH_OSYS)/CLI/semaphore/semaphore.c
CLI_U			+= $(PATH_OSYS)/CLI/sloader/sloader.c
CLI_U			+= $(PATH_OSYS)/CLI/szkern/szkern.c
CLI_U			+= $(PATH_OSYS)/CLI/test_malloc/test_malloc.c
CLI_U			+= $(PATH_OSYS)/CLI/test_mcore/test_mcore.c
CLI_U			+= $(PATH_OSYS)/CLI/test_ram/test_ram.c
CLI_U			+= $(PATH_OSYS)/CLI/test_sdcard/test_sdcard.c
CLI_U			+= $(PATH_OSYS)/CLI/uKOS/uKOS.c
CLI_U			+= $(PATH_OSYS)/CLI/wki2c/wki2c.c
CLI_U			+= $(PATH_OSYS)/CLI/wkspi/wkspi.c

# All the uKOS-X library components

UKOS_FIRST_P	=  first.c
UKOS_COMPONENTS	=  librtcb_p.a libkern_p.a libkern_u.a liblibx_p.a liblibx_u.a libproc_p.a libproc_u.a libtool_u.a

# With the EIGENMATH manager (File system)
CONF_SYSTEM		+= -DCONFIG_MAN_EIGENMATH_S
UKOS_COMPONENTS	+= $(EIGENMATH).a

# With the FATFS manager (File system)
CONF_SYSTEM		+= -DCONFIG_MAN_FATFS_S
UKOS_COMPONENTS	+= $(FATFS).a

# With the LVGL library
CONF_SYSTEM		+= -DSYSTEM_LVGL_S
UKOS_COMPONENTS	+= $(LVGL).a

# With the MicroPython manager (MicroPython Engine)
CONF_SYSTEM		+= -DCONFIG_MAN_MICROPYTHON_S
UKOS_COMPONENTS	+= $(MICROPYTHON).a

# With the TinyUSB library
CONF_SYSTEM		+= -DSYSTEM_TINYUSB_$(SPEED)_S
UKOS_COMPONENTS	+= $(TINYUSB).a

# The included makefiles

include	$(PATH_PORT)/Mkfiles/system.mk
include	$(PATH_PORT)/Mkfiles/$(COMPILER_FAMILY)_system_$(CORE).mk
-include $(wildcard *.d)

# With the statistic
CONF_SYSTEM		+= -DKKERN_WITH_STATISTICS_S=true

# With the stack integrity
CONF_SYSTEM		+= -DKDAEMONS_WITH_STACK_INT_S=true
CONF_SYSTEM		+= -DKDAEMONS_ALERT_STACK_INT_S=false
CONF_SYSTEM		+= -DKDAEMONS_TIME_STACK_INT=10000

# With a hardware RTC
CONF_SYSTEM		+= -DKCALENDAR_WITH_HW_RTC_S=true
