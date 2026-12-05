/*
; fsys.
; =====
;
; SPDX-License-Identifier: MIT
; SPDX-FileCopyrightText: 2025-2026 Edo. Franzi
;
;------------------------------------------------------------------------
; Author:	Edo. Franzi		The 2026-12-02
; Modifs:
;
; Project:	uKOS-X
; Goal:		file system manager.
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
 * \addtogroup Lib_storages
 */
/**@{*/

/*!
 * \defgroup fsys Fsys
 *
 * \brief Fsys
 *
 * Storage management
 *
 * @{
 */

typedef	struct	fsysFile	fsysFile_t;

#if (defined(__cplusplus))
extern	"C" {
#endif

/*!
 * \brief Format the device
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 *
 *    status = fsys_mkfs(device);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_mkfs(const char_t *device);

/*!
 * \brief Mount the device
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 *
 *    status = fsys_mount(device);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_mount(const char_t *device);

/*!
 * \brief Unmount the device
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 *
 *    status = fsys_unmount(device);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_unmount(const char_t *device);

/*!
 * \brief Create a folder
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 * const    char_t     *folder = "/myFolder";
 *
 *    status = fsys_mkdir(device, folder);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \param[in]	*folder				Ptr on the folder id
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_mkdir(const char_t *device, const char_t *folder);

/*!
 * \brief Open a file
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t       status;
 *          fsysFile_t    fp = { 0 };
 * const    char_t        *device = "/sdcard";
 * const    char_t        *file = "/myFolder/file.xyz";
 * const    char_t        *opt = "r+";
 *
 *    status = fsys_open(device, file, opt, &fp);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \param[in]	*file				Ptr on the file id
 * \param[in]	*opt				Ptr on the option id
 * \param[out]	*fp					Ptr on the file
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_open(const char_t *device, const char_t *file, const char_t *opt, fsysFile_t *fp);

/*!
 * \brief Close a file
 *
 * Call example in C:
 *
 * \code{.c}
 * int32_t       status;
 * fsysFile_t    fp;
 *
 *    status = fsys_close(&fp);
 *    ....
 * \endcode
 *
 * \param[in, out]	*fp					Ptr on the file
 * \return			KERR_FSYS_NOERR		OK
 * \return			KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_close(fsysFile_t *fp);

/*!
 * \brief Read a file
 *
 * Call example in C:
 *
 * \code{.c}
 * int32_t       status;
 * fsysFile_t    fp;
 * uint32_t      size = 34u;
 * uint8_t       memory[1000];
 *
 *    status = fsys_read(&fp, memory, &size);
 *    ....
 * \endcode
 *
 * \param[in]		*fp					Ptr on the file
 * \param[out]		*memory				Ptr on the memory
 * \param[in, out]	*size				Ptr on the number of bytes to read, updated with the number of bytes actually read
 * \return			KERR_FSYS_NOERR		OK
 * \return			KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_read(fsysFile_t *fp, void *memory, uint32_t *size);

/*!
 * \brief Write a file
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t       status;
 *          fsysFile_t    fp;
 *          uint32_t      size = 34u;
 * const    uint8_t       memory[1000] = "This is an example ...";
 *
 *    status = fsys_write(&fp, memory, &size);
 *    ....
 * \endcode
 *
 * \param[in]		*fp					Ptr on the file
 * \param[in]		*memory				Ptr on the memory
 * \param[in, out]	*size				Ptr on the number of bytes to write, updated with the number of bytes actually written
 * \return			KERR_FSYS_NOERR		OK
 * \return			KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_write(fsysFile_t *fp, const void *memory, uint32_t *size);

/*!
 * \brief Remove a file (or an empty folder)
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 * const    char_t     *file = "/myFolder/file.xyz";
 *
 *    status = fsys_rm(device, file);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \param[in]	*file				Ptr on the file id
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_rm(const char_t *device, const char_t *file);

/*!
 * \brief List of the device directory
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 *
 *    status = fsys_dir(device, KSYST);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \param[in]	serialManager		Serial Communication Manager
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_dir(const char_t *device, serialManager_t serialManager);

/*!
 * \brief List of the device directory tree
 *
 * Call example in C:
 *
 * \code{.c}
 *          int32_t    status;
 * const    char_t     *device = "/sdcard";
 *
 *    status = fsys_tree(device, KSYST);
 *    ....
 * \endcode
 *
 * \param[in]	*device				Ptr on the device id (/sdcard, /sdnand, /flash)
 * \param[in]	serialManager		Serial Communication Manager
 * \return		KERR_FSYS_NOERR		OK
 * \return		KERR_FSYS_XXXXX		Error code (see \ref os_errors)
 *
 */
extern	int32_t	fsys_tree(const char_t *device, serialManager_t serialManager);

#if (defined(__cplusplus))
}
#endif

/**@}*/
/**@}*/
