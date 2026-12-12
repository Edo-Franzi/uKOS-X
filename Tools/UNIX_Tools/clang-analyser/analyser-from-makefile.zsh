#!/usr/bin/env zsh
#
# analyser-from-makefile.
# =======================
#
# SPDX-License-Identifier: MIT
# SPDX-FileCopyrightText: 2025-2026 Laurent von Allmen
#
#------------------------------------------------------------------------
# Author:	Laurent von Allmen	The 2025-11-13
# Modifs:	Laurent von Allmen	The 2026-12-12	Added -m (make/compiledb) mode
#
# Project:	uKOS-X
# Goal:		Run clang analyser; replace scan-build not working with CMake
#			and use clang-tidy as linter tool.
#
#			Usage:
#				alias run-analyser='$PATH_UKOS_X_PACKAGE/Tools/UNIX_Tools/clang-analyser/analyser-from-makefile.zsh'
#				cd variant
#				run-analyser				# CMake project  (CMakeLists.txt)
#				cd variant/System
#				run-analyser				# makefile project (via compiledb)
#				cd application/board
#				run-analyser -m				# application, with its makefile
#				run-analyser -m				# the same, even if there is a CMakeLists.txt
#				run-analyser -m USER_MODE=0	# extra args are forwarded to make
#
#			The makefile mode needs compiledb, jq and PATH_LLVM_ARM or PATH_LLVM_RVXX.
#			It selects the LLVM toolchain by itself (PREFIX=llvm- COMPILER_FAMILY=llvm).
#
#			Exit status: 0 analysis complete (with or without warnings),
#			1 the analysis could not run, or failed for at least one file.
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

emulate -L zsh
setopt ERR_EXIT NO_UNSET PIPE_FAIL EXTENDED_GLOB
zmodload -F zsh/zutil b:zparseopts

# Determine script directory (works if executed via ./script.sh or zsh script.sh)
readonly PATH_PRG="${0:A:h}"

# Colours for messages
readonly RED=$'\033[0;31m'
readonly GREEN=$'\033[0;32m'
readonly YELLOW=$'\033[0;33m'
readonly BLUE=$'\033[0;34m'
readonly BOLD=$'\033[1m'
readonly FAINT=$'\033[2m'
readonly ITALIC=$'\033[3m'
readonly NC=$'\033[0m' # No Color

die() { printf "%bError: %s%b\n" "${RED}" "$1" "${NC}" >&2; exit "${2:-1}" }
warn() { printf "%bWarning: %s%b\n" "${YELLOW}" "$1" "${NC}" >&2 }

usage() {
	cat <<-USAGE
	Usage: ${0:t} [-m] [-h] [-- <extra build args>]

	  (default)  CMake project when there is a CMakeLists.txt: configures
	             ${OUTPUT_DIR:-Static_Analysis}/build with -DUSE_LLVM=ON
	             makefile project otherwise, as with -m
	  -m,--make  makefile project: generates compile_commands.json with compiledb
	             and PREFIX=llvm- COMPILER_FAMILY=llvm
	             (requires compiledb: brew or pip install compiledb)
	  -h,--help  This message

	Extra arguments are forwarded to the build tool. Put them after --
	when they begin with a dash:
	    ${0:t} -m USER_MODE=0
	    ${0:t} -- -G Ninja
	USAGE
}

# ═══════════════════════════════════════════════════════════════
# Option parsing
# ═══════════════════════════════════════════════════════════════

typeset -a o_make o_help
# No -E: parsing stops at the first non-option (or at --), so build arguments
# that look like options (-j8, -G Ninja) are forwarded instead of rejected.
zparseopts -D -F -- m=o_make -make=o_make h=o_help -help=o_help || { usage >&2; exit 1 }

if (( ${#o_help} )); then
	usage
	exit 0
fi

if (( ${#o_make} )) || [[ ! -f CMakeLists.txt && -f makefile ]]; then
	readonly MODE=make
else
	readonly MODE=cmake
fi

# Remaining positional arguments are forwarded to cmake / make
typeset -a BUILD_ARGS
BUILD_ARGS=("$@")

# ═══════════════════════════════════════════════════════════════
# Preconditions
# ═══════════════════════════════════════════════════════════════

case "${MODE}" in
	cmake)
		[[ -f CMakeLists.txt ]] ||
			die "not in a CMake target directory (no CMakeLists.txt here)"
		;;
	make)
		[[ -f Makefile || -f makefile || -f GNUmakefile ]] ||
			die "not in a Makefile target directory (no Makefile here)"
		(( ${+commands[compiledb]} )) ||
			die "compiledb not found in PATH -- install it with: brew install compiledb (or pip install compiledb)"
		;;
esac
(( ${+commands[jq]} )) || die "jq not found in PATH"

# Derive project name from current directory
readonly PROJECT_NAME="${PWD:t}"
readonly OUTPUT_DIR=Static_Analysis
readonly BUILD_DIR="${OUTPUT_DIR}/build"

# Fresh output directory
rm -rf "${OUTPUT_DIR}"
mkdir -p "${BUILD_DIR}"
echo "*" > "${OUTPUT_DIR}"/.gitignore

# Absolute output path: the analyser is invoked from each entry's own
# .directory, so a relative -o would land in the wrong place.
readonly OUTPUT_ABS="${OUTPUT_DIR:A}"
readonly BUILD_ABS="${BUILD_DIR:A}"
readonly COMPILE_DB="${BUILD_DIR}/compile_commands.json"

# Full output of every file that could not be analysed
readonly ERROR_LOG="${OUTPUT_ABS}/errors.txt"

# ═══════════════════════════════════════════════════════════════
# Build the compilation database
# ═══════════════════════════════════════════════════════════════

printf "%bBuilding list of files to check%b\n" "${YELLOW}" "${NC}"

case "${MODE}" in
	cmake)
		if ! cmake -S . -B "${BUILD_DIR}" \
		           -DUSE_LLVM=ON -DCMAKE_EXPORT_COMPILE_COMMANDS=ON \
		           "${BUILD_ARGS[@]}" > /dev/null 2>&1; then
			printf "%bError: CMake configuration failed%b\n" "${RED}" "${NC}" >&2
			printf "Please check that the 'llvm' preset is defined and your CMake configuration is correct.\n" >&2
			exit 1
		fi
		;;

	make)
		# LLVM toolchain by default; the arguments of the user come last and win.
		make_args=(PREFIX=llvm- COMPILER_FAMILY=llvm "${BUILD_ARGS[@]}")

		# An absolute TARGET moves what is named after it out of the source tree
		# (FLASH.cnf for a system).
		target="${BUILD_ABS}/FLASH"

		# compiledb parses the output of `make -Bnkw`: nothing is compiled.
		# Do not use --command-style, it loses the quoting of the arguments
		# (-DuKOS_OWNER='(c) Edo. Franzi').
		readonly RAW_DB="${BUILD_ABS}/compiledb.json"
		if ! make_res=$(compiledb --no-build --overwrite --output "${RAW_DB}" \
		                make "${make_args[@]}" TARGET="${target}" 2>&1); then
			printf '%s\n' "${make_res}" >&2
			die "compiledb failed"
		fi

		# compiledb ignores the errors of make: without this check, the files
		# that make could not handle would be missing without notice.
		make_errors=(${(M)${(f)make_res}:#*\*\*\* *})
		if (( ${#make_errors} )); then
			printf '%s\n' "${make_errors[@]}" >&2
			die "make could not list the files to compile"
		fi

		# Every compilation reads the CONFIG_MAN_xxx definitions from a response
		# file, @FLASH.cnf. An application uses the one left by the build of its
		# system. A dry run does not create it, so generate it when it is missing,
		# with the makefile found in the directory where it should be.
		cnf_files=("${(@f)$(jq -r '[.[] | .directory as $d | .arguments[] | select(startswith("@"))
			| .[1:] | if startswith("/") then . else $d + "/" + . end] | unique | .[]' "${RAW_DB}")}")
		missing_cnf=""
		for cnf in "${cnf_files[@]}"; do
			[[ -z "${cnf}" || -f "${cnf}" ]] && continue
			if [[ "${cnf}" == "${target}.cnf" ]]; then
				cnf_make=(make "${make_args[@]}")
			else
				warn "${cnf} not found: the system is not built, using the definitions of its makefile"
				[[ -d "${cnf:h}" ]] || die "no system in ${cnf:h}"
				cnf_make=(make -C "${cnf:h}" PREFIX=llvm- COMPILER_FAMILY=llvm)
				missing_cnf="${cnf}"
			fi
			if ! make_res=$("${cnf_make[@]}" TARGET="${target}" "${target}.cnf" 2>&1); then
				printf '%s\n' "${make_res}" >&2
				die "make could not generate ${target}.cnf"
			fi
		done

		# Some applications include a TFLite model, _Training/xxx.c_inc, that the
		# build generates from xxx.xxd and that a clean removes. Generate a missing
		# one in the build directory, with the same commands as application.mk.
		models=(${=$(printf 'include makefile\n_print_models:\n\t@echo $(MODEL_XXD)\n' |
			make -s -f - "${make_args[@]}" _print_models 2>/dev/null || true)})
		for model in "${models[@]}"; do
			[[ -f "${model:r}.c_inc" ]] && continue
			model_dir="${BUILD_ABS}/${model:h:t}"
			mkdir -p "${model_dir}"
			( cd "${model_dir}" && xxd -r "${model}" "${model:t:r}.tflite" &&
				xxd -i "${model:t:r}.tflite" > "${model:t:r}.c_inc" ) || die "could not convert ${model}"
		done

		# The build also generates version.h for a system, and the applications read
		# the signature of their system, FLASH.ck. Their contents do not matter here.
		printf '#define %s "static analysis"\n' VERSIONING_TOOL SW_VERSION > "${BUILD_ABS}/version.h"
		printf 'STRG_LOC_CONST(aSignature[]) = "%064d";\n' 0 > "${BUILD_ABS}/FLASH.ck"

		# Let the sources find the generated files
		jq --arg inc "-I${BUILD_ABS}" --arg old "@${missing_cnf}" --arg new "@${target}.cnf" \
			'[.[] | .arguments |= (.[:1] + [$inc] + (.[1:] | map(if . == $old then $new else . end)))]' \
			"${RAW_DB}" > "${COMPILE_DB}"
		;;
esac

if [[ ! -f "${COMPILE_DB}" ]]; then
	die "${COMPILE_DB} not found after generating the compilation database"
fi

printf '%b═══════════════════════════════════════════════════════════════
  Clang Static Analyzer
═══════════════════════════════════════════════════════════════%b\n\n' "${BLUE}" "${NC}"

# ═══════════════════════════════════════════════════════════════
# Pre-parse the entire compile_commands.json once
# ═══════════════════════════════════════════════════════════════

printf '%bParsing compile database...%b\n' "${YELLOW}" "${NC}"

readonly length_DB=$(jq length "${COMPILE_DB}")
if (( length_DB == 0 )); then
	die "compilation database is empty -- nothing to analyse"
fi

typeset -a filepaths filenames all_commands all_dirs

# One field per line (-r keeps backslashes verbatim, unlike @tsv).
# .command for CMake, .arguments for compiledb.
while IFS= read -r _file && IFS= read -r _dir && IFS= read -r _cmd; do
	[[ "${_file}" == /* ]] || _file="${_dir}/${_file}"
	filepaths+=("${_file:A}")
	filenames+=("${_file:t}")
	all_dirs+=("${_dir}")
	all_commands+=("${_cmd}")
done < <(jq -r '.[] | .file, .directory,
                (.command // (.arguments | map(@sh) | join(" ")))' "${COMPILE_DB}")

if (( length_DB != ${#all_commands} )) || (( length_DB != ${#filenames} )); then
	printf "Internal error: compile_commands.json arrays inconsistent (%d entries, %d parsed)\n" \
	       "${length_DB}" "${#all_commands}" >&2
	printf "A command or path containing a newline would cause this.\n" >&2
	exit 2
fi

# ═══════════════════════════════════════════════════════════════
# Select the entries to analyse (C-family, excluding signature files)
# ═══════════════════════════════════════════════════════════════

typeset -a selected
for i in {1..${#filenames}}; do
	case "${filenames[$i]}" in
		*.sig.c)					continue ;;		# must precede *.c
		*.c|*.cc|*.cpp|*.cxx)		selected+=($i) ;;
		*)							continue ;;
	esac
done

readonly TOTAL=${#selected}
printf 'Found %d C/C++ files to analyze (%d entries in database)\n' "${TOTAL}" "${length_DB}"

if (( TOTAL == 0 )); then
	die "no C/C++ source file selected -- check the compilation database"
fi

# ═══════════════════════════════════════════════════════════════
# Identify the compiler (first selected entry)
# ═══════════════════════════════════════════════════════════════

# Extract the compiler from a command string, resolving a relative path
# against the entry's .directory (a bare name is left for PATH lookup).
detect_compiler() {
	local command_string="$1" entry_dir="$2"
	local -a words
	words=("${(@Q)${(z)command_string}}")

	# Skip a compiler launcher if present (ccache / sccache / distcc)
	while (( ${#words} > 1 )) && [[ "${words[1]:t}" == (ccache|sccache|distcc) ]]; do
		shift words
	done

	local c="${words[1]}"
	if [[ "${c}" == */* && "${c}" != /* ]]; then
		c="${entry_dir}/${c}"
	fi
	print -r -- "${c}"
}

readonly COMPILER=$(detect_compiler "${all_commands[${selected[1]}]}" "${all_dirs[${selected[1]}]}")

printf 'Compiler: %s\n\n' "${COMPILER}"

if [[ "${COMPILER:t}" != *clang* ]]; then
	die "the compilation database uses '${COMPILER:t}', but the analyser needs clang"
fi
[[ -x "${COMPILER}" ]] || (( ${+commands[${COMPILER}]} )) || die "compiler not found: ${COMPILER}"

# Dereferencing fixed addresses is normal for an embedded system. This checker is
# core.FixedAddressDereference up to clang 22, optin.core.FixedAddressDereference
# from clang 23, and an unknown name is a fatal error for clang.
checker_list=$("${COMPILER}" -cc1 -analyzer-checker-help 2>/dev/null || true)
typeset -a NO_FIXED_ADDRESS TIDY_CHECKS
for checker in core.FixedAddressDereference optin.core.FixedAddressDereference; do
	if [[ " ${(j: :)${=checker_list}} " == *" ${checker} "* ]]; then
		NO_FIXED_ADDRESS+=(-Xanalyzer "-analyzer-disable-checker=${checker}")
		TIDY_CHECKS+=("-checks=-clang-analyzer-${checker}")
	fi
done

# ═══════════════════════════════════════════════════════════════
# PHASE 1: Clang Static Analyzer
# ═══════════════════════════════════════════════════════════════

warnings=0
failures=0
typeset -a words analyse_cmd

# Show the first error of a failed file, and keep the full output in ERROR_LOG
report_failure() {
	local tool="$1" source_file="$2" output="$3"
	local -a errors
	errors=(${(M)${(f)output}:#*error:*})
	printf '%b%s%b\n' "${FAINT}" "${errors[1]:-${output%%$'\n'*}}" "${NC}"
	printf '=== %s: %s\n%s\n\n' "${tool}" "${source_file}" "${output}" >> "${ERROR_LOG}"
}

for n in {1..${TOTAL}}; do
	i=${selected[$n]}
	filename="${filenames[$i]}"

	printf "[%3d/%3d] %-40s " "$n" "${TOTAL}" "$filename"

	# Turn the compilation into an analysis: drop the output file, and the
	# options that write dependency (.d) or stack usage (.su) files.
	# (z) splits the command as a shell would, (Q) removes the quoting.
	words=("${(@Q)${(z)all_commands[$i]}}")
	analyse_cmd=()
	skip_next=0
	for word in "${words[@]}"; do
		if (( skip_next )); then
			skip_next=0
			continue
		fi
		case "${word}" in
			-o|-MF|-MT|-MQ)									skip_next=1 ;;
			-c|-MD|-MMD|-MP|-MG|-MF*|-MT*|-MQ*|-fstack-usage)	;;
			*)												analyse_cmd+=("${word}") ;;
		esac
	done
	analyse_cmd+=(--analyze -Xanalyzer -analyzer-output=html "${NO_FIXED_ADDRESS[@]}" -o "${OUTPUT_ABS}")

	# Run from the entry's own directory: relative -I/-include paths depend on it.
	# Do not abort on failures, but remember them.
	analyse_rc=0
	analyse_res=$( cd "${all_dirs[$i]}" && "${analyse_cmd[@]}" 2>&1 ) || analyse_rc=$?

	# Count warnings safely (removes whitespace/newlines)
	count=$(grep -c 'warning:' <<< "$analyse_res" || true)
	count=${count//[[:space:]]/}

	# Report results. A file that clang could not analyse is not a clean file.
	if (( analyse_rc != 0 )); then
		printf '%b! not analysed (clang status %d)%b\n' "${RED}" "${analyse_rc}" "${NC}"
		report_failure "clang --analyze" "${filepaths[$i]}" "${analyse_res}"
		failures=$((failures + 1))
	elif (( count > 0 )); then
		printf '✗ %d warnings\n' "$count"
		warnings=$((warnings + count))
	else
		printf '✓\n'
	fi
done

printf '\n═══════════════════════════════════════════════════════════════\n'

# Report analyzer results
if (( failures > 0 )); then
	printf '%b  Analysis INCOMPLETE: %d of %d files not analysed, %d warnings in the others%b\n' \
	       "${RED}" "${failures}" "${TOTAL}" "${warnings}" "${NC}"
	printf '═══════════════════════════════════════════════════════════════\n'
elif (( warnings == 0 )); then
	printf '%b  Analyzer: No issues found!%b\n' "${BOLD}" "${NC}"
	printf '═══════════════════════════════════════════════════════════════\n'
else
	printf '%b  Analysis Complete: %d warnings found%b\n' "${BOLD}" "$warnings" "${NC}"
	printf '═══════════════════════════════════════════════════════════════\n'
fi

# ═══════════════════════════════════════════════════════════════
# PHASE 2: Run clang-tidy (separate from analyzer)
# ═══════════════════════════════════════════════════════════════

# Detect which clang-tidy to use.
# Prefer the embedded toolchain clang-tidy (matches compiler), then one sitting
# next to the compiler itself, then whatever is on PATH.
detect_clang_tidy_path() {
	local compiler_path="$1"
	local candidate

	if [[ "${compiler_path}" == *riscv* || "${compiler_path}" == *RVXX* ]]; then
		candidate="${PATH_LLVM_RVXX-}/bin/clang-tidy"
	else
		candidate="${PATH_LLVM_ARM-}/bin/clang-tidy"
	fi
	if [[ -n "${PATH_LLVM_RVXX-}${PATH_LLVM_ARM-}" && -x "${candidate}" ]]; then
		print -r -- "${candidate}"
		return 0
	fi

	# Alongside the compiler
	candidate="${compiler_path:h}/clang-tidy"
	if [[ -x "${candidate}" ]]; then
		print -r -- "${candidate}"
		return 0
	fi

	# On PATH
	if (( ${+commands[clang-tidy]} )); then
		print -r -- "${commands[clang-tidy]}"
		return 0
	fi

	return 1
}

tidy_warnings=0
tidy_file_count=0
tidy_failures=0
CLANG_TIDY=$(detect_clang_tidy_path "${COMPILER}" || true)
readonly tidy_config_file="${PATH_PRG}/dot-clang-tidy"

if [[ -z "${CLANG_TIDY}" || ! -x "${CLANG_TIDY}" ]]; then
	warn "clang-tidy not found (checked \$PATH_LLVM_{ARM,RVXX}, ${COMPILER:h}, PATH)"
	warn "skipping clang-tidy checks"
	CLANG_TIDY=
elif [[ ! -f "${tidy_config_file}" ]]; then
	warn "missing config file ${tidy_config_file}"
	warn "skipping clang-tidy checks"
	CLANG_TIDY=
fi
readonly CLANG_TIDY

readonly TIDY_OUTPUT="${OUTPUT_DIR}/tidy-reports"

if [[ -n "${CLANG_TIDY}" ]]; then
	printf '\n%b═══════════════════════════════════════════════════════════════
  Running clang-tidy checks
═══════════════════════════════════════════════════════════════%b\n\n' "${BLUE}" "${NC}"

	printf '%bUsing: %s\n' "${YELLOW}" "${CLANG_TIDY}"
	printf 'Config: %s%b\n\n' "${tidy_config_file}" "${NC}"

	mkdir -p "${TIDY_OUTPUT}"

	for n in {1..${TOTAL}}; do
		i=${selected[$n]}
		filename="${filenames[$i]}"
		source_file="${filepaths[$i]}"

		printf "[%3d/%3d] %-40s " "$n" "${TOTAL}" "$filename"

		# Run clang-tidy and capture output (filter out summary lines)
		tidy_output_file="${TIDY_OUTPUT}/${filename}.txt"
		tidy_fix_file="${TIDY_OUTPUT}/${filename}.yaml"
		tidy_rc=0
		tidy_res=$("${CLANG_TIDY}" -config-file="${tidy_config_file}" -p="${BUILD_DIR}" \
			--export-fixes="${tidy_fix_file}" "${TIDY_CHECKS[@]}" "${source_file}" 2>&1) || tidy_rc=$?
		printf '%s\n' "${tidy_res}" | \
			sed -E '/warnings generated\./d; /^Suppressed .* warnings/d; /^Use -header-filter=/d' \
			> "${tidy_output_file}"

		# Count warnings in output
		file_warnings=$(grep -c ': warning:' "${tidy_output_file}" || true)
		file_warnings=${file_warnings//[[:space:]]/}

		if (( tidy_rc != 0 )); then
			printf '%b! not checked (clang-tidy status %d)%b\n' "${RED}" "${tidy_rc}" "${NC}"
			report_failure "clang-tidy" "${source_file}" "${tidy_res}"
			tidy_failures=$((tidy_failures + 1))
			rm -f "${tidy_output_file}" "${tidy_fix_file}"
		elif (( file_warnings > 0 )); then
			printf '✗ %d warnings\n' "$file_warnings"
			tidy_warnings=$((tidy_warnings + file_warnings))
			tidy_file_count=$((tidy_file_count + 1))
		else
			printf '✓\n'
			# Remove empty output file
			rm -f "${tidy_output_file}"
		fi
	done

	# Generate summary report
	printf '\n═══════════════════════════════════════════════════════════════\n'

	if (( tidy_failures > 0 )); then
		printf '%b  clang-tidy INCOMPLETE: %d of %d files not checked%b\n' \
		       "${RED}" "${tidy_failures}" "${TOTAL}" "${NC}"
	fi
	if (( tidy_warnings == 0 && tidy_failures > 0 )); then
		printf '═══════════════════════════════════════════════════════════════\n'
		rm -fr "${TIDY_OUTPUT}"
	elif (( tidy_warnings == 0 )); then
		printf '%b  clang-tidy: No issues found!%b\n' "${BOLD}" "${NC}"
		printf '═══════════════════════════════════════════════════════════════\n'
		rm -fr "${TIDY_OUTPUT}"
	else
		printf '%b  clang-tidy Complete: %d warnings in %d files%b\n' "${BOLD}" "$tidy_warnings" "$tidy_file_count" "${NC}"
		printf '═══════════════════════════════════════════════════════════════\n'
		printf '\nTidy reports: %s\n' "${TIDY_OUTPUT}"

		# Create simple index file for tidy reports
		{
			echo "clang-tidy Analysis Results"
			echo "==========================="
			echo ""
			echo "Total warnings: ${tidy_warnings}"
			echo "Files with warnings: ${tidy_file_count}"
			echo ""
			echo "Individual reports:"
			for report in "${TIDY_OUTPUT}"/*.txt(N); do
				basename="${report:t}"
				count=$(grep -c ': warning:' "$report" || true)
				echo "  - ${basename}: ${count//[[:space:]]/} warnings"
			done
		} > "${TIDY_OUTPUT}/index.tmp"
		mv "${TIDY_OUTPUT}/index.tmp" "${TIDY_OUTPUT}/index.txt"
		printf 'Tidy summary: %s/index.txt\n\n' "${TIDY_OUTPUT}"

		# Generate HTML reports from .txt and .yaml files using Python script
		printf '%bGenerating HTML reports from clang-tidy output...%b\n' "${YELLOW}" "${NC}"
		python3 "${PATH_PRG}/make-tidy-html.py" "${TIDY_OUTPUT}"
	fi
fi

# ═══════════════════════════════════════════════════════════════
# Generate unified HTML report (analyzer + tidy)
# ═══════════════════════════════════════════════════════════════

readonly TOTAL_FAILURES=$((failures + tidy_failures))

if (( warnings > 0 || tidy_warnings > 0 )); then
	printf '%bGenerating unified HTML report...%b\n\n' "${YELLOW}" "${NC}"

	# Prepare analyzer table if warnings exist
	if (( warnings > 0 )); then
		# The script needs a Git repository: without one, fall back to a list of links
		if ! python3 "${PATH_PRG}/make-reports-table.py" "${OUTPUT_DIR}"; then
			warn "no table of reports, using a list of links"
			for report in "${OUTPUT_DIR}"/report-*.html(N); do
				printf '<p><a href="%s">%s</a></p>\n' "${report:t}" "${report:t}"
			done > "${OUTPUT_DIR}/table4index.html"
		fi
	fi

	_version_output=$("${COMPILER}" --version 2>/dev/null || true)
	if [[ -n "${_version_output}" ]]; then
		readonly COMPILER_VERSION="${_version_output%%$'\n'*}"
	else
		readonly COMPILER_VERSION="${COMPILER} (version unavailable)"
	fi
	readonly USERNOM="$(whoami)@$(hostname)"
	case "${MODE}" in
		cmake)	readonly BUILD_SYSTEM="CMake (CMAKE_EXPORT_COMPILE_COMMANDS)" ;;
		make)	readonly BUILD_SYSTEM="make (compiledb)" ;;
	esac

	# Generate unified index.html
	rm -f "${OUTPUT_DIR}/index.html"

	{
		cat <<EOF
<html>
<head>
<title>${PROJECT_NAME} - Static Analysis Results</title>
EOF
		cat "${PATH_PRG}/head.html"
		cat <<EOF
<body>
<h1>${PROJECT_NAME} - Static Analysis Results</h1>

<table>
<tr><th>User:</th><td>${USERNOM}</td></tr>
<tr><th>Working Directory:</th><td>${PWD}</td></tr>
<tr><th>Build System:</th><td>${BUILD_SYSTEM}</td></tr>
<tr><th>Clang Version:</th><td>${COMPILER_VERSION}</td></tr>
<tr><th>Date:</th><td>$(date +"%a %d %b %H:%M:%S %Y")</td></tr>
</table>

EOF
		if (( TOTAL_FAILURES > 0 )); then
			echo "<p><strong>INCOMPLETE ANALYSIS: ${failures} files not analysed by clang, ${tidy_failures} not checked by clang-tidy, see <a href=\"errors.txt\">errors.txt</a></strong></p>"
		fi
		cat <<EOF

<!-- Analyzer Section -->
<h2>Clang Static Analyzer Results</h2>
EOF

		if (( warnings > 0 )); then
			cat <<EOF
<p>Total warnings: ${warnings}</p>

<h3>Bug Summary</h3>
<table>
<thead><tr><td>Bug Type</td><td>Quantity</td><td class="sorttable_nosort">Display?</td></tr></thead>
<tr style="font-weight:bold"><td class="SUMM_DESC">All Bugs</td><td class="Q">${warnings}</td><td><center><input type="checkbox" id="AllBugsCheck" onClick="CopyCheckedStateToCheckButtons(this);" checked/></center></td></tr>
</table>

<h3>Filter Results by File</h3>
<input
  type="text"
  id="file_input"
  onkeyup="searchFiles()"
  placeholder="Enter a path or filename"
  title="Enter a path or filename">

<h3>Analyzer Reports</h3>

EOF
			cat "${OUTPUT_DIR}/table4index.html"
		else
			echo "<p><em>No issues found</em></p>"
		fi

		# Add tidy section if tidy reports exist
		if [[ -d "${TIDY_OUTPUT}" ]] && (( tidy_warnings > 0 )); then
			cat <<EOF

<!-- clang-tidy Section -->
<h2>clang-tidy Results</h2>
<p>Total warnings: ${tidy_warnings} in ${tidy_file_count} files</p>

<h3>Check Categories</h3>
<p>Enabled checks: cert-*, bugprone-*, misc-*, performance-*, portability-*, modernize-* (selected)</p>

<h3>Tidy Reports</h3>
<table id="tidy_reports_table" class="sortable">
<thead><tr>
  <td>File</td>
  <td class="Q">Warnings</td>
  <td class="sorttable_nosort">Report</td>
</tr></thead>
<tbody>
EOF
			# Generate table rows for tidy reports
			for report in "${TIDY_OUTPUT}"/*.txt(N); do
				[[ "${report:t}" == index.txt ]] && continue
				report_filename="${report:t:r}"
				report_count=$(grep -c ': warning:' "$report" || true)
				html_report="tidy-reports/${report_filename}.html"

				echo "<tr>"
				echo "  <td>${report_filename}</td>"
				echo "  <td class=\"Q\">${report_count//[[:space:]]/}</td>"
				echo "  <td><a href=\"${html_report}\">View Report</a></td>"
				echo "</tr>"
			done
			cat <<EOF
</tbody>
</table>
EOF
		fi

		cat <<EOF
</body>
</html>
EOF
	} > "${OUTPUT_DIR}/index.html"

	# Copy CSS and JS files
	cp -f "${PATH_PRG}/scanview.css" "${OUTPUT_DIR}"
	cp -f "${PATH_PRG}/sorttable.js" "${OUTPUT_DIR}"

	# Clean up temporary files
	rm -f "${OUTPUT_DIR}"/table4index.html
	rm -fr "${BUILD_DIR}"

	printf '%bReport generated: %s/index.html%b\n\n' "${GREEN}" "$OUTPUT_DIR" "${NC}"

	case "$(uname)" in
		"Darwin")
			open "${OUTPUT_DIR}"/index.html
			;;
		"Linux")
			printf "%bopen %s/index.html in your browser.%b\n" "${BOLD}" "${OUTPUT_DIR}" "${NC}"
			;;
	esac
elif (( TOTAL_FAILURES == 0 )); then
	# Clean up everything if no issues found anywhere
	rm -fr "${OUTPUT_DIR}"
fi

if (( TOTAL_FAILURES > 0 )); then
	die "incomplete analysis, see ${OUTPUT_DIR}/errors.txt"
fi
