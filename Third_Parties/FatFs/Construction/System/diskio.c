/*
; diskio.
; =======
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		uKOS diskio interface to the uKOS-X devices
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

#include	"types.h"
#include	"os_errors.h"
#include	"ff.h"
#include	"diskio.h"
#include	"storage.h"
#include	"sdcard.h"
#include	"sdnand.h"
#include	"flash0.h"
#include	"flash1.h"
#include	"macros.h"
#include	<time.h>

#define	KWAIT_INFINITY	((uint32_t)(-1))		// Waiting forever

[[maybe_unused]]
static	sdcard_specification_t	vSdCard;

[[maybe_unused]]
static	sdnand_specification_t	vSdNand;

enum {
		DEV_SDCARD = 0u,						// Map sdcard to physical drive 0
		DEV_SDNAND,								// Map sdnand to physical drive 1
		DEV_FLASH,								// Map flash to physical drive 2
		DEV_FLASH0 = DEV_FLASH,					// Alias for backward compatibility
		DEV_FLASH1								// Map flash1 to physical drive 3
};

// Prototypes

static	bool	local_manager(BYTE pdrv, storage_manager_t *manager);
static	int32_t	local_release(storage_manager_t manager, int32_t status);

/*
 * \brief disk_status
 *
 * - Get the status (is present)
 *
 */
DSTATUS		disk_status(BYTE pdrv) {
	storage_manager_t	manager;
	int32_t				status;

	if (local_manager(pdrv, &manager) == false)											  { return (STA_NODISK); }
	if (storage_reserve(manager, KMODE_READ_WRITE, KWAIT_INFINITY) != KERR_STORAGE_NOERR) { return (STA_NODISK); }
	status = storage_isPresent(manager);
	return (local_release(manager, status) == KERR_STORAGE_NOERR) ? (0u) : (STA_NODISK);
}

/*
 * \brief disk_initialize
 *
 * - Initialise the disk
 *
 */
DSTATUS		disk_initialize(BYTE pdrv) {
	storage_manager_t	manager;
	void				*specification;
	int32_t				status;

	if (local_manager(pdrv, &manager) == false)											  { return (STA_NOINIT); }
	switch (pdrv) {
		case DEV_SDCARD: { specification = &vSdCard; break; }
		case DEV_SDNAND: { specification = &vSdNand; break; }
		default:		 { specification = nullptr;	 break; }
	}

	if (storage_reserve(manager, KMODE_READ_WRITE, KWAIT_INFINITY) != KERR_STORAGE_NOERR) { return (STA_NOINIT); }

	status = storage_initialise(manager, specification);
	return (local_release(manager, status) == KERR_STORAGE_NOERR) ? (0u) : (STA_NOINIT);
}

/*
 * \brief disk_read
 *
 * - Read sectors
 *
 */
DRESULT		disk_read(BYTE pdrv, BYTE *buff, LBA_t sector, UINT count) {
	storage_manager_t	manager;
	uint16_t			szSector;
	int32_t				status;

	if (local_manager(pdrv, &manager) == false)											  { return (RES_PARERR); }
	if (storage_reserve(manager, KMODE_READ_WRITE, KWAIT_INFINITY) != KERR_STORAGE_NOERR) { return (RES_ERROR);	 }

	status = storage_ioctl(manager, KGET_SECTOR_SIZE, (void *)&szSector);
	if (status == KERR_STORAGE_NOERR) {
		status = storage_read(manager, (uint8_t *)buff, (uint32_t)(count * szSector), (uint32_t)sector);
	}
	return (local_release(manager, status) == KERR_STORAGE_NOERR) ? (RES_OK) : (RES_ERROR);
}

/*
 * \brief disk_write
 *
 * - Write sectors
 *
 */
DRESULT		disk_write(BYTE pdrv, const BYTE *buff, LBA_t sector, UINT count) {
	storage_manager_t	manager;
	uint16_t			szSector;
	int32_t				status;

	if (local_manager(pdrv, &manager) == false)											  { return (RES_PARERR); }
	if (storage_reserve(manager, KMODE_READ_WRITE, KWAIT_INFINITY) != KERR_STORAGE_NOERR) { return (RES_ERROR);  }

	status = storage_ioctl(manager, KGET_SECTOR_SIZE, (void *)&szSector);
	if (status == KERR_STORAGE_NOERR) {
		status = storage_write(manager, (const uint8_t *)buff, (uint32_t)(count * szSector), (uint32_t)sector);
	}
	return (local_release(manager, status) == KERR_STORAGE_NOERR) ? (RES_OK) : (RES_ERROR);
}

/*
 * \brief disk_ioctl
 *
 * - Misc functions
 *
 */
DRESULT		disk_ioctl(BYTE pdrv, BYTE cmd, void *buff) {
	storage_manager_t	manager;
	int32_t				status;

	if (local_manager(pdrv, &manager) == false)											  { return (RES_PARERR); }
	if (storage_reserve(manager, KMODE_READ_WRITE, KWAIT_INFINITY) != KERR_STORAGE_NOERR) { return (RES_ERROR);  }

	status = storage_ioctl(manager, (storageIoctl_t)cmd, buff);
	return (local_release(manager, status) == KERR_STORAGE_NOERR) ? (RES_OK) : (RES_ERROR);
}

/*
 * \brief get_fattime
 *
 * - Read the local time
 *
 */
DWORD	get_fattime (void) {
	time_t	now;
	tm_t	localTime;

	now = time(nullptr);
	localtime_r(&now, &localTime);

	return ( ((DWORD)localTime.tm_mday<<16u) | ((DWORD)(localTime.tm_mon + 1)<<21u) | ((DWORD)(localTime.tm_year - 80)<<25u)
		   | ((DWORD)localTime.tm_hour<<11u) | ((DWORD)localTime.tm_min<<5u)		| ((DWORD)localTime.tm_sec>>1u));
}

// Local routines
// ==============

/*
 * \brief local_manager
 *
 * - Map a physical drive to its storage manager
 *
 */
static	bool	local_manager(BYTE pdrv, storage_manager_t *manager) {

	switch (pdrv) {
		case DEV_SDCARD: { *manager = KSDCARD; return (true);  }
		case DEV_SDNAND: { *manager = KSDNAND; return (true);  }
		case DEV_FLASH0: { *manager = KFLASH0; return (true);  }
		case DEV_FLASH1: { *manager = KFLASH1; return (true);  }
		default:		 {					   return (false); }
	}
}

/*
 * \brief local_release
 *
 * - Release the device, whatever the operation returned
 * - The reservation is a recursive kernel mutex: a path that returns
 *	 without releasing it keeps the device away from every other process
 *
 */
static	int32_t	local_release(storage_manager_t manager, int32_t status) {

	if (storage_release(manager, KMODE_READ_WRITE) != KERR_STORAGE_NOERR) { return (KERR_STORAGE_CAREL); }
	return (status);
}
