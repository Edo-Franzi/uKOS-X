/*
; fs.
; ===
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2025-01-01
; Modifs:
;
; Project:	uKOS-X
; Goal:		Small FS management.
;
;			Supported devices /sdcard, /sdnand, /flash"
;
;			Format:                fs device -mkfs
;			Mount:                 fs device -mount
;			Unmount:               fs device -unmount
;			Create folder:         fs device -mkdir /folder/.../
;			Read (display) a file: fs device -read /folder/.../file.xx
;			Write file:            fs device -write /folder/.../file.xx
;           Remove file/folder:    fs device -rm /folder/.../file.xx
;			Disk directory:        fs device -dir
;			Disk tree:             fs device -tree
;
;			Example:
;			sloader -norun (downlod any binary app)
;			fs /sdnand -mkfs
;			fs /sdnand -mount
;			fs /sdnand -mkdir /myfolder/
;			fs /sdnand -write /myfolder/mybinary.bin
;			fs /sdnand -rm /myfolder/mybinary.bin
;			fs /sdnand -tree
;			fs /sdnand -read /myfolder/mybinary.bin
;			fs /sdnand -unmount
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
#include	<ff.h>

// uKOS-X specific (see the module.h)
// ==================================

// ----------------------------------I------------I-----------------------------------------I--------------I

STRG_LOC_CONST(aStrApplication[]) =	"fs           Small FS card management.                 (c) EFr-2026";
STRG_LOC_CONST(aStrHelp[])		  = "fs\n"
									"==\n\n"

									"Small file system management\n\n"

									"Supported devices /sdcard, /sdnand, /flash\n\n"

									"Format:                fs device -mkfs\n"
									"Mount:                 fs device -mount\n"
									"Unmount:               fs device -unmount\n"
									"Create folder:         fs device -mkdir /folder/.../\n"
									"Read (display) a file: fs device -read /folder/.../file.xx\n"
									"Write file:            fs device -write /folder/.../file.xx\n"
									"Erase file (folder):   fs device -rm /folder/.../file.xx\n"
									"Disk directory:        fs device -dir\n"
									"Disk tree:             fs device -tree\n\n"

									"Input format:  fs { ... }\n"
									"Output format: [result]\n\n"

									"Module built on "__DATE__"  "__TIME__" (c) EFr-2026\n\n";

static	int32_t		prgm([[maybe_unused]] uint32_t argc, [[maybe_unused]] const char_t *argv[]);

MODULE(
	Fs,											// Module name (the first letter has to be upper case)
	KID_FAM_CLI,								// Family (defined in the module.h)
	KNUM_FS,									// Module identifier (defined in the module.h)
	nullptr,									// Address of the initialisation code (early pre-init)
	prgm,										// Address of the code (prgm for tools, aStart for applications, nullptr for libraries)
	nullptr,									// Address of the clean code (clean the module)
	" 1.0",										// Revision string (major . minor)
	((1u<<BSHOW) | (1u<<BEXE_CONSOLE)),			// Flags (BSHOW = visible with "man", BEXE_CONSOLE = executable, BCONFIDENTIAL = hidden)
	0											// Execution cores
);

// CLI tool specific
// =================

#define	FS_PATH(dst, device, suffix)																\
	do {																							\
		int32_t _n = snprintf((dst), sizeof(dst), "%s%s", (device), (suffix));						\
		if ((_n < 0) || ((size_t)_n >= sizeof(dst))) {												\
			return (KERR_PROTOCOLE);																\
		}																							\
	} while (0)

#define	FS_ERROR(function, path, result)															\
	((void)dprintf(KSYST, "%s %s error (%" PRIu32 ")\n", (function), (path), (uint32_t)(result)))

#define	FS_CLOSE_FILE(file, status)																	\
	do {																							\
		if (f_close(&(file)) != FR_OK) {															\
			(status) = KERR_PAR_FS;																	\
		}																							\
	} while (0)

#define	FS_CLOSE_DIR(dir, status)																	\
	do {																							\
		if (f_closedir(&(dir)) != FR_OK) {															\
			(status) = KERR_PAR_FS;																	\
		}																							\
	} while (0)

typedef enum		{ KNO_ERR, KERR_PROTOCOLE, KERR_NO_DEVICE, KERR_PAR_FS } kError;

static	MKFS_PARM	vOptFat1216	= { .fmt = FM_FAT,   .n_fat = 1, .align = 0, .n_root = 512, .au_size = 4096 };
static	MKFS_PARM	vOptFat32	= { .fmt = FM_FAT32, .n_fat = 2, .align = 0, .n_root = 0,   .au_size = 0    };
static	FATFS		vFsSdcard	= { 0 };
static	FATFS		vFsSdnand	= { 0 };
static	FATFS		vFsFlash	= { 0 };

// Prototypes

static	kError		local_mkfs(const char_t *device);
static	kError		local_mount(const char_t *device);
static	kError		local_unmount(const char_t *device);
static	kError		local_mkdir(const char_t *device, const char_t *folder);
static	kError		local_read(const char_t *device, const char_t *file);
static	kError		local_write(const char_t *device, const char_t *file);
static	kError		local_rm(const char_t *device, const char_t *file);
static	kError		local_dir(const char_t *device);
static	kError		local_tree(const char_t *device);
static	FATFS		*local_getFs(const char_t *device);
static	MKFS_PARM	*local_getOpt(const char_t *device);

/*
 * \brief Main entry point
 *
 */
static	int32_t	prgm(uint32_t argc, const char_t *argv[]) {
	int32_t		status;
	bool		equals;
	kError		error = KERR_PROTOCOLE;

// Analyze the command line
// ------------------------

	switch (argc) {

// 3 parameters
//
// storage device -mkfs
// storage device -mount
// storage device -unmount
// storage device -directory\n\n"
// storage device -tree\n\n"

		case 3: {
			text_checkAsciiBuffer(argv[2], "-mkfs", &equals);
			if (equals == true) {
				error = local_mkfs(argv[1]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-mount", &equals);
			if (equals == true) {
				error = local_mount(argv[1]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-unmount", &equals);
			if (equals == true) {
				error = local_unmount(argv[1]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-dir", &equals);
			if (equals == true) {
				error = local_dir(argv[1]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-tree", &equals);
			if (equals == true) {
				error = local_tree(argv[1]);
				break;
			}
			break;
		}

// 4 parameters
//
// storage device -mkdir /folder/.../\n\n"
// storage device -read /folder/.../file.xx\n\n"
// storage device -write /folder/.../file.xx\n\n"
// storage device -rm /folder/.../file.xx\n\n"

		case 4: {
			text_checkAsciiBuffer(argv[2], "-mkdir", &equals);
			if (equals == true) {
				error = local_mkdir(argv[1], argv[3]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-read", &equals);
			if (equals == true) {
				error = local_read(argv[1], argv[3]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-write", &equals);
			if (equals == true) {
				error = local_write(argv[1], argv[3]);
				break;
			}
			text_checkAsciiBuffer(argv[2], "-rm", &equals);
			if (equals == true) {
				error = local_rm(argv[1], argv[3]);
				break;
			}
			break;
		}
		default: {
			error = KERR_PROTOCOLE;
			break;
		}
	}

	switch (error) {
		case KNO_ERR:			{ (void)dprintf(KSYST, "\n");									status = EXIT_OS_SUCCESS_CLI; break; }
		case KERR_NO_DEVICE:	{ (void)dprintf(KSYST, "ERR: The device does not exist\n");		status = EXIT_FAILURE;		  break; }
		case KERR_PAR_FS:		{ (void)dprintf(KSYST, "ERR: FS problem\n");					status = EXIT_FAILURE;		  break; }
		default:
		case KERR_PROTOCOLE:	{ (void)dprintf(KSYST, "ERR: Protocol error\n");				status = EXIT_FAILURE;		  break; }
	}
	return (status);
}

// Local routines
// ==============

/*
 * \brief local_mkfs
 *
 * - Format the device in FAT12, 16 or 32
 *   sdcard is formatted in FAT32
 *   sdnand is formatted in FAT32
 *   flash  is formatted in FAT12 or 16
 *
 */
static	kError	local_mkfs(const char_t *device) {
			FRESULT		res;
	const	MKFS_PARM	*opt;
	static	BYTE		vWork[FF_MAX_SS];

// Get the format options for a device
// Format the device device

	opt = local_getOpt(device);
	if (opt == nullptr) {
		return (KERR_NO_DEVICE);
	}

	(void)dprintf(KSYST, "f_mkfs needs some time ...\n");
	res = f_mkfs(device, opt, vWork, sizeof(vWork));
	if (res != FR_OK) {
		FS_ERROR("f_mkfs", device, res);
		return (KERR_PAR_FS);
	}

	(void)dprintf(KSYST, "%s formatted\n", device);
	return (KNO_ERR);
}

/*
 * \brief local_mount
 *
 * - Mount the device
 *
 */
static	kError	local_mount(const char_t *device) {
	FATFS		*fs;
	FRESULT		res;

	fs = local_getFs(device);
	if (fs == nullptr) {
		return (KERR_NO_DEVICE);
	}

	res = f_mount(fs, device, 1);
	if (res != FR_OK) {
		(void)dprintf(KSYST, "f_mount %s error (%" PRIu32 ")\n", device, (uint32_t)res);
		return (KERR_PAR_FS);
	}

	(void)dprintf(KSYST, "%s mounted\n", device);
	return (KNO_ERR);
}

/*
 * \brief local_unmount
 *
 * - Unmount the device
 *
 */
static	kError	local_unmount(const char_t *device) {
	FRESULT		res;

	if (local_getFs(device) == nullptr) {
		return (KERR_NO_DEVICE);
	}

	res = f_unmount(device);
	if (res != FR_OK) {
		FS_ERROR("f_unmount", device, res);
		return (KERR_PAR_FS);
	}

	(void)dprintf(KSYST, "%s unmounted\n", device);
	return (KNO_ERR);
}

/*
 * \brief local_mkdir
 *
 * - Create a folder
 *
 * Ex. fs /flash -mkdir /myFolder
 *
 * Device /flash/
 * 01-01-2000   03:42:02  SNUPPET/
 * 01-01-2000   03:42:10     TEST_1.TXT
 * 01-01-2000   03:42:04  BLOOPET/
 * 01-01-2000   03:42:12     TEST_2.TXT
 * 01-01-2000   03:42:06  TRUPPET/
 * 01-01-2000   03:42:12     TEST_3.TXT
 * 01-01-2000   05:34:20  MYFOLDER/
 *
 */
static	kError	local_mkdir(const char_t *device, const char_t *folder) {
	FRESULT		res;
	char_t		path[80];

// Complete the path
// Create the folder

	FS_PATH(path, device, folder);
	res = f_mkdir(path);
	if ((res != FR_OK) && (res != FR_EXIST)) {
		FS_ERROR("f_mkdir", path, res);
		return (KERR_PAR_FS);
	}

	return (KNO_ERR);
}

/*
 * \brief local_read
 *
 * - Read a file (skip the header)
 *
 * Ex. fs /flash -read /set_up.x
 *
 */
static	kError	local_read(const char_t *device, const char_t *file) {
			uKOS_header_t	header;
			FRESULT			res;
			kError			status = KNO_ERR;
			char_t			path[80];
			char_t			line[80 + 1];
			UINT			i, br;
	static	FIL				vFil;

// Open the file
// Read and verify the uKOS-X header

	FS_PATH(path, device, file);

	res = f_open(&vFil, path, FA_READ);
	if (res != FR_OK) {
		FS_ERROR("f_open", path, res);
		return (KERR_PAR_FS);
	}

	res = f_read(&vFil, &header, sizeof(header), &br);
	if (res != FR_OK) {
		FS_ERROR("f_read header", path, res);
		FS_CLOSE_FILE(vFil, status);
		return (KERR_PAR_FS);
	}

	if ((br != sizeof(header)) || (header.oMemLocation != KMEMU) || (header.oLnApplication == 0u) || (header.oLnApplication > (uintptr_t)linker_lnUMemo)) {
		FS_ERROR("header", path, 0);
		FS_CLOSE_FILE(vFil, status);
		return (KERR_PROTOCOLE);
	}

// Display the file

	(void)dprintf(KSYST, "\n");

	while (true) {
		res = f_read(&vFil, line, sizeof(line) - 1u, &br);

		if (res != FR_OK) {
			FS_ERROR("f_read data", path, res);
			status = KERR_PAR_FS;
			break;
		}

		if (br == 0u) { break; }

// Filter out the \0 of the text alignment
// Filter out the non ASCII characters

		for (i = 0u; i < br; i++) {
			if (line[i] == '\0') { break; }

			if (((line[i] < ' ') && (line[i] != '\n')) ||
				((uint8_t)line[i] >= 0x7Fu)) {
				line[i] = '.';
			}
		}

		line[i] = '\0';
		(void)dprintf(KSYST, "%s", line);
	}

// Close the file

	res = f_close(&vFil);
	if (res != FR_OK) {
		FS_ERROR("f_close", path, res);
		status = KERR_PAR_FS;
	}

	return (status);
}

/*
 * \brief local_write
 *
 * - Write a file
 *   The content of the download memory is saved in a file
 *
 * Ex. fs /flash -write /set_up.x
 *
 */
static	kError	local_write(const char_t *device, const char_t *file) {
			uKOS_header_t	header;
			FRESULT			res;
			kError			status = KNO_ERR;
			char_t			path[80];
			UINT			nbWritten;
	static	FIL				vFil;

// Verify if something of coherent is in the memory

	memcpy(&header, (const void *)linker_stUMemo, sizeof(header));

	if ((header.oMemLocation != KMEMU) || (header.oLnApplication == 0u) || (header.oLnApplication > (uintptr_t)linker_lnUMemo)) {
		FS_ERROR("header", "", 0);
		return (KERR_PROTOCOLE);
	}

	FS_PATH(path, device, file);
	res = f_open(&vFil, path, (BYTE)((DWORD)FA_WRITE | (DWORD)FA_CREATE_ALWAYS));
	if (res != FR_OK) {
		FS_ERROR("f_open", path, res);
		return (KERR_PAR_FS);
	}

	res = f_write(&vFil, linker_stUMemo, header.oLnApplication, &nbWritten);
	if (res != FR_OK) {
		FS_ERROR("f_write", path, res);
		return (KERR_PAR_FS);
	}

	FS_CLOSE_FILE(vFil, status);
	if (status == KNO_ERR) {
		(void)dprintf(KSYST, "%s written %" PRIu32 "\n", file, (uint32_t)nbWritten);
	}
	return (status);
}

/*
 * \brief local_rm
 *
 * - Remove a file or (empty folder)
 *
 * Ex. fs /flash -rm /set_up.x
 *
 */
static	kError	local_rm(const char_t *device, const char_t *file) {
	FRESULT			res;
	kError			status = KNO_ERR;
	char_t			path[80];

	FS_PATH(path, device, file);
	res = f_unlink(path);
	if (res != FR_OK) {
		FS_ERROR("f_unlink", path, res);
		return (KERR_PAR_FS);
	}

	(void)dprintf(KSYST, "%s removed\n", file);
	return (status);
}

/*
 * \brief local_dir
 *
 * - Display the device directory
 *
 * Ex. fs /flash -dir
 *
 * Directory /flash/
 *   <DIR>   SNUPPET
 *   <DIR>   BLOOPET
 *   <DIR>   TRUPPET
 *
 */
static	kError	local_dir(const char_t *device) {
	FATFS		*fs;
	FRESULT		res;
	DIR			dir;
	FILINFO		fno;
	kError		status = KNO_ERR;
	int			nbFile = 0;
	int			nbDir = 0;
	char_t		path[80];
	uint64_t	totalBytes;
	uint64_t	freeBytes;
	uint64_t	usedBytes;
	DWORD		freeClusters;

	fs = local_getFs(device);
	if (fs == nullptr) {
		return (KERR_NO_DEVICE);
	}

// Complete the path
// Mount and open the directory

	FS_PATH(path, device, "/");
	(void)dprintf(KSYST, "\nDirectory %s\n", path);

	res = f_opendir(&dir, path);
	if (res != FR_OK) {
		FS_ERROR("f_opendir", path, res);
		return (KERR_PAR_FS);
	}

// Display the device directory

	 while (true) {
		res = f_readdir(&dir, &fno);
		if (res != FR_OK) {
			FS_ERROR("f_readdir", path, res);
			status = KERR_PAR_FS;
			break;
		}

		if (fno.fname[0] == 0) {
			break;
		}

		if ((DWORD)fno.fattrib & (DWORD)AM_DIR) {
			(void)dprintf(KSYST, "   <DIR>   %s\n", fno.fname);
			nbDir++;
		}
		else {
			(void)dprintf(KSYST, "%10" PRIu32 " %s\n", (uint32_t)fno.fsize, fno.fname);
			nbFile++;
		}
	}

// Display the total size, the used size and the free size of a device

	res = f_getfree(device, &freeClusters, &fs);
	if (res != FR_OK) {
		FS_ERROR("f_getfree", path, res);
		return (KERR_PAR_FS);
	}

	const	uint32_t	clusterSize = (uint32_t)fs->csize * fs->ssize;

	totalBytes = (uint64_t)(fs->n_fatent - 2u) * clusterSize;
    freeBytes  = (uint64_t)freeClusters		   * clusterSize;
    usedBytes = totalBytes - freeBytes;

	FS_CLOSE_DIR(dir, status);
	if (status == KNO_ERR) {
		(void)dprintf(KSYST, "%d dirs, %d files.\n\n", nbDir, nbFile);
		(void)dprintf(KSYST, "Device: %13" PRIu64 " [Bytes] \n"
							 "Used:   %13" PRIu64 " [Bytes] \n"
							 "Free:   %13" PRIu64 " [Bytes] \n",
							 totalBytes, usedBytes, freeBytes);
	}
	return (status);
}

/*
 * \brief local_tree
 *
 * - Display the device tree
 *
 * Ex. fs /flash -tree
 *
 * Device /flash/
 * 01-01-2000   03:42:02  SNUPPET/
 * 01-01-2000   03:42:10     TEST_1.TXT
 * 01-01-2000   03:42:04  BLOOPET/
 * 01-01-2000   03:42:12     TEST_2.TXT
 * 01-01-2000   03:42:06  TRUPPET/
 * 01-01-2000   03:42:12     TEST_3.TXT
 *
 */
static	void	print_date(uint16_t date, uint16_t time) {
	uint16_t	years, months, days, hours, minutes, seconds;

	years	= ((date>>9u) + 1980u);
	months	= ((uint32_t)date>>5u) & 0xFu;
	days	= date & 0x1Fu;
	hours	= time>>11u;
	minutes = ((uint32_t)time>>5u) & 0x3Fu;
	seconds	= (time & 0x1Fu) * 2u;

	(void)dprintf(KSYST, "%02d-%02d-%04d   %02d:%02d:%02d", days, months, years, hours, minutes, seconds);
}

// Recursive directory tree traversal
// NOLINTNEXTLINE(misc-no-recursion)
static	void	listDirectoryTree(const char *path, uint8_t depth) {
	int32_t		n;
	DIR			dir;
	FILINFO		file;
	char_t		next[80];

// Limit the recursion depth

	if ((depth >= 4u) || (f_opendir(&dir, path) != FR_OK)) {
		return;
	}

	while (true) {
		if (f_readdir(&dir, &file) != FR_OK || (file.fname[0] == 0)) { break;	 }
		if (file.fname[0] == '.')									 { continue; }

		const	char_t	*name = file.fname;
		print_date((uint16_t)file.fdate, (uint16_t)file.ftime);

// Directory or file

		if (((DWORD)file.fattrib & (DWORD)AM_DIR) != 0) { (void)dprintf(KSYST, "  %s/\n",   name); }
		else {											  (void)dprintf(KSYST, "     %s\n", name); }

		if (((DWORD)file.fattrib & (DWORD)AM_DIR) != 0u) {
			n = snprintf(next, sizeof(next), "%s%s/", path, name);

			if ((n < 0) || ((size_t)n >= sizeof(next))) {
				(void)dprintf(KSYST, "Path too long\n");
				continue;
			}
			listDirectoryTree(next, (depth + 1u));
		}
	}
	f_closedir(&dir);
}

static	kError	local_tree(const char *device) {
	char_t	path[80];

// Complete the path
// Display the device tree

	FS_PATH(path, device, "/");

	(void)dprintf(KSYST, "\nDevice %s\n", path);
	listDirectoryTree(path, 0u);
	(void)dprintf(KSYST, "\n");
	return (KNO_ERR);
}

/*
 * \brief local_getOpt
 *
 * - Get the opt (format options)
 *
 */
static	MKFS_PARM	*local_getOpt(const char_t *device) {
	bool	equals;

	text_checkAsciiBuffer(device, "/sdcard", &equals);
	if (equals) { return (&vOptFat32); }

	text_checkAsciiBuffer(device, "/sdnand", &equals);
	if (equals) { return (&vOptFat32); }

	text_checkAsciiBuffer(device, "/flash", &equals);
	if (equals) { return (&vOptFat1216); }

	return (nullptr);
}

/*
 * \brief local_getFs
 *
 * - Get the fs pointer
 *
 */
static	FATFS	*local_getFs(const char_t *device) {
	bool	equals;

	text_checkAsciiBuffer(device, "/sdcard", &equals);
	if (equals) { return (&vFsSdcard); }

	text_checkAsciiBuffer(device, "/sdnand", &equals);
	if (equals) { return (&vFsSdnand); }

	text_checkAsciiBuffer(device, "/flash", &equals);
	if (equals) { return (&vFsFlash); }

	return (nullptr);
}
