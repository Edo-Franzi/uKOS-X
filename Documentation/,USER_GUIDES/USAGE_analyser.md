# Static analyser

(c) 2025-2026, Laurent von Allmen, 2026-12-13



`analyser.zsh` looks for bugs in the source code of a µKOS-X system or application without running it. It uses two tools of the LLVM toolchain, one after the other:

1. **Clang Static Analyzer**, which follows the possible execution paths (null pointers, uninitialised values, dead stores, ...).
2. **clang-tidy**, which checks coding rules (CERT, bugprone, performance, portability, ...).

The list of files comes from the `makefile` or from the `CMakeLists.txt`. Nothing is compiled, and a system does not have to be built beforehand.

## Prerequisites

| Tool | Needed for |
|------|------------|
| `zsh`, `jq`, `python3` | Always |
| LLVM toolchain, with `clang-tidy` | Always |
| `compiledb` | Projects with a `makefile` |
| `cmake` | Projects with a `CMakeLists.txt` |
| `xxd` | Applications that include a TFLite model |

Install **compiledb** with one of these commands:

```bash
brew install compiledb		# macOS, with Homebrew
pipx install compiledb		# macOS or Ubuntu, with pipx
```

The following environment variables have to be defined, as described in the installation guides:

- `PATH_UKOS_X_PACKAGE` - Path to the µKOS-X package
- `PATH_LLVM_ARM` - Path to the Arm LLVM toolchain
- `PATH_LLVM_RVXX` - Path to the RISC-V LLVM toolchain

An alias makes the script easier to call. Add it to your `~/.zshrc`; the rest of this guide uses it:

```bash
alias run-analyser='${PATH_UKOS_X_PACKAGE}/Tools/UNIX_Tools/clang-analyser/analyser.zsh'
```

## Quick start

Go to the folder that contains the `makefile` or the `CMakeLists.txt`, then run the analyser.

### A system, with its makefile

```bash
cd ${PATH_UKOS_X_PACKAGE}/Ports/Targets/Nucleo_H743/Variant_Test/System
run-analyser
```

### A system, with CMake

```bash
cd ${PATH_UKOS_X_PACKAGE}/Ports/Targets/Nucleo_H743/Variant_Test
run-analyser
```

### An application

```bash
cd ${PATH_UKOS_X_PACKAGE}/Applications/uKOS_Appls_Downloadable/a_Basics/basic/Nucleo_H743
run-analyser -m
```

With `-m`, the system of the application does not have to be built. Without it, the analysis goes through CMake, which needs the files of a built system.

## Choosing between make and CMake

| Files in the current folder | `run-analyser` | `run-analyser -m` |
|-----------------------------|----------------|-------------------|
| `makefile` only | make | make |
| `CMakeLists.txt` only | CMake | error |
| Both | CMake | make |

The script selects the LLVM toolchain by itself in both cases.

## Options

| Option | Description |
|--------|-------------|
| `-m`, `--make` | Use the `makefile`, even if there is a `CMakeLists.txt` |
| `-h`, `--help` | Display a short help |
| `--` | End of the options of the script |

All other arguments are passed on to `make` or to `cmake`. Put them after `--` when they begin with a dash:

```bash
# Analyse the system without the user mode, with make
run-analyser USER_MODE=0

# The same, with CMake
run-analyser -- -DUSER_MODE=OFF
```

## Reading the output

Each tool displays one line per file:

```text
[  1/  3] header.c                                 ✓
[  2/  3] crt0_App.c                               ✗ 2 warnings
[  3/  3] basic.c                                  ! not analysed (clang status 1)
```

| Mark | Meaning |
|------|---------|
| `✓` | The file was checked, without any warning |
| `✗ N warnings` | The file was checked, see the report |
| `! not analysed`, `! not checked` | The tool **failed** on this file, so nothing is known about it. The first error is displayed below the line |

When at least one file failed, the summary says **INCOMPLETE** in red. Correct these errors first: the result is only meaningful when every file was checked.

## Reports

The results are saved in the folder `Static_Analysis`, inside the current folder:

| File | Content |
|------|---------|
| `index.html` | Start page, with the results of both tools |
| `report-*.html` | One page per Clang Static Analyzer warning, with the path that leads to it |
| `tidy-reports/` | The clang-tidy reports, one per file |
| `errors.txt` | Full error messages, only when some files failed |

When there are warnings, `index.html` opens by itself on macOS. On Ubuntu, open it in your browser.

- If there is no warning and no failure, **the folder is removed**: there is nothing to read.
- Each run **deletes the previous folder**. Rename it if you want to keep a report.
- Git ignores this folder.

With CMake, the analysis of a system also rewrites `System/FLASH.cnf`, as any CMake configuration does. A plain `make` generates it again; with `NOCLEAN`, run `make clr_all` first.

## Exit status

| Status | Meaning |
|--------|---------|
| `0` | The analysis is complete, with or without warnings |
| Other | The analysis could not run, or failed for at least one file |

Status `0` does not mean that there are no warnings: in a script, also check whether the folder `Static_Analysis` exists.

## Notes about applications

- An application uses the configuration of its system (`FLASH.cnf`). With `-m`, if the system is not built, the script warns you and takes the configuration from the makefile of the system. This is normal. With CMake, the configuration fails: build the system first, or use `-m`.
- Some applications include a trained neural network that is not stored in Git (`network.c_inc` or `NN_model.c_inc`). Generate it first with the `build.sh` script of the application, in its `_Training` or `_Models` folder; otherwise the files that use it cannot be analysed.
- clang-tidy does not display the warnings located in the header files of the applications, only those of the folders `OS` and `Ports`.

## Troubleshooting

| Message | Solution |
|---------|----------|
| `compiledb not found in PATH` | Install **compiledb**, see *Prerequisites* |
| `jq not found in PATH` | Install **jq** |
| `not in a CMake target directory` | There is neither a `CMakeLists.txt` nor a `makefile` here: change folder |
| `not in a Makefile target directory` | `-m` was used in a folder without a `makefile`: for a system, go to its `System` folder |
| `PATH_LLVM_ARM is not defined` | Define the variable, see *Prerequisites* |
| `compiler not found` | Check the paths in `PATH_LLVM_ARM` and `PATH_LLVM_RVXX` |
| `CMake configuration failed` | Run `cmake -S . -B build -DUSE_LLVM=ON` to see the error. For an application, check that its system is built, or use `-m` |
| `make could not list the files to compile` | The error of `make` is displayed just above, often a missing source file |
| `clang-tidy not found` | Only the first tool was run: install an LLVM toolchain that includes **clang-tidy** |

## Changing the clang-tidy rules

The rules are in the file `${PATH_UKOS_X_PACKAGE}/Tools/UNIX_Tools/clang-analyser/dot-clang-tidy`. Add a `-` in front of a rule to disable it. This changes the behaviour of the analyser for all the systems and applications.
