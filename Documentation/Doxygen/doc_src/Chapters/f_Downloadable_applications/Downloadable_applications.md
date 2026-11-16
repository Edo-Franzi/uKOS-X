# 🧩  Downloadable applications {#downloadable_applications}

A downloadable application runs on an already booted µKOS-X system. Its code and data occupy the target's application RAM, and its calls to kernel and manager functions resolve to symbols in the running firmware. This chapter develops a small C application in two steps. First it handles a command and returns to the console. Then it starts a kernel process that continues independently of the console.

## Write the application

Create the following files under `Applications/uKOS_Appls_Downloadable`. This example adds an application called `hello` for the Nucleo_L4R5.

```text
a_Basics/
  hello/
    hello.c
    Nucleo_L4R5/
      CMakeLists.txt
      makefile
```

Keep the application source in the `hello` directory. Each supported board can have its own subdirectory and build configuration while using the same source. The shared CMake build looks for a source file whose basename matches the application directory, so this example uses `hello/hello.c`. The GNU Make build uses the same application source and its board-specific `makefile`.

Put the following in `hello.c`.

```c
#include "uKOS.h"

STRG_LOC_CONST(aStrApplication[]) = "hello        Downloadable application example.";
STRG_LOC_CONST(aStrHelp[])        = "Print a greeting on the console.\n";

MODULE(
    UserAppl,
    KID_FAM_APPLICATIONS,
    KNUM_APPLICATION,
    nullptr,
    aStart,
    nullptr,
    " 1.0",
    ((1u<<BSHOW) | (1u<<BEXE_CONSOLE)),
    BCORE_0
);

MAIN_ENTRY(argc, argv[]) {
    const    char_t    *name = (argc > 1) ? argv[1] : "uKOS-X";

    (void)dprintf(KSYST, "Hello, %s!\n", name);
    return (EXIT_OS_SUCCESS_CLI);
}
```

- **Module descriptor.** Keep the `UserAppl` name in `MODULE`. The macro generates `aUserAppl_Specifications`, which the shared runtime header references. Use `aStrApplication` and `aStrHelp` for the descriptor's text, and set the core field for the selected firmware variant. The example leaves the early initialisation and cleanup hooks empty.
- **Startup.** The build supplies `header.c`, `crt0_App.c` and the target's application linker script. The header records the entry address, image length and module descriptor. `aStart` clears the BSS, runs constructors and calls the function defined by `MAIN_ENTRY`. Put application initialisation in `MAIN_ENTRY`, which runs in the context of the calling console process.
- **Arguments and output.** The launcher passes its own arguments through to the application. For `run hello`, `argv[0]` is `run` and `argv[1]` is `hello`. Use `hexloader -norun` followed by `run` when the application accepts arguments. `KSYST` selects the calling process's default serial manager.
- **Return status.** Use `EXIT_OS_SUCCESS_CLI` to return to the console after success or `EXIT_OS_FAILURE` to report an application failure. Returning `EXIT_OS_SUCCESS` from the application also returns through the loader, but tells the console to exit.

## Build the application with CMake

Create `hello/Nucleo_L4R5/CMakeLists.txt` and put the following in it. For another board or core, start with the corresponding board configuration under an existing downloadable example and keep its toolchain, processor and firmware variant settings.

```cmake
cmake_minimum_required(VERSION 3.31)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/../../../../Mkfiles/cmake")
include(set-project-paths)
include(${PATH_UKOS}/Ports/Mkfiles/cmake/select-arm-toolchain.cmake)

project(hello VERSION 1.0 LANGUAGES C)

set(SOC STM32L4R5)
set(CORE CORTEX_M4)
set(BOARD Nucleo_L4R5)
set(VARIANT Variant_Test)

add_compile_options(-g3 -Os)
include(common)
```

`include(common)` adds the application runtime and uses the selected target's application linker script. It also consumes three artifacts from the firmware build.

| Firmware artifact | Used for |
| :---------------- | :------- |
| `FLASH.cnf`       | Compile-time system configuration |
| `FLASH.ck`        | Firmware signature embedded in the application |
| `FLASH.elf`       | Firmware symbol addresses used by the application linker |

Use the artifacts from the firmware image programmed on the target. Configure the application with the matching compiler, C library and firmware build options, including user mode and stack protection if they differ from the defaults. Rebuild the application when you replace the firmware.

As the application grows, keep the module descriptor and `MAIN_ENTRY` in `hello.c`. Add helpers in separate translation units by listing them before `include(common)`. For example, if you add `greeting.c` next to `hello.c`, use `list(APPEND OBJ "${CMAKE_CURRENT_SOURCE_DIR}/../greeting.c")`. The shared build still adds `hello.c` automatically. When a kernel or manager call fails to link, check that the selected firmware build provides that symbol in `FLASH.elf`.

### Configure and invoke CMake

From `hello/Nucleo_L4R5`, configure and build the application:

```sh
cmake -S . -B build -G Ninja -DUSE_LLVM=OFF -DC_LIBRARY=newlib
cmake --build build
```

This example assumes Arm GCC with newlib and `PATH_GCC_ARM` set to the toolchain installation directory. By default, CMake reads the firmware artifacts from `Ports/Targets/Nucleo_L4R5/Variant_Test/System`. To use installed artifacts, pass `-DSYSTEM_INSTALL_DIR=/path/to/installed/system` at configuration time. The CMake build produces `hello.hex`, `hello.s3`, `hello.elf` and `hello.map` in the board subdirectory.

## Build the application with GNU Make

GNU Make is an alternative to CMake for building the same downloadable application. Keep `hello.c` and the board configuration described above; add a file named `makefile` under `hello/Nucleo_L4R5`.

```make
PROJECT         =  hello

# Target & Infrastructure

PREFIX          ?=  arm-none-eabi-
COMPILER_FAMILY ?=  gcc

BOARD           =  Nucleo_L4R5
VARIANT         =  Variant_Test
SOC             =  STM32L4R5
CORE            =  CORTEX_M4
OPTIMISATION    =  -Os

include ../../../../Mkfiles/common.mk
```

This follows the existing `basic` application makefile. `PROJECT` identifies the application, and `BOARD`, `VARIANT`, `SOC` and `CORE` describe the target. `PREFIX` defaults to `arm-none-eabi-`, `COMPILER_FAMILY` defaults to `gcc`, and `OPTIMISATION` is set to `-Os`.

### How the shared Make configuration works

The included `Mkfiles/common.mk` determines the project paths from the directory in which Make is invoked. It defines `PATH_MKFILE` using the current working directory, sets `PATH_MYPR` to its parent, and sets `PATH_PORT`, `PATH_RUNT` and `PATH_APPS` relative to the µKOS-X package. The package root can be overridden with `PATH_UKOS_X_PACKAGE`; by default it is calculated as five directory levels above the current working directory.

The common file also adds two runtime sources, `Ports/EquatesModels/Generic/Runtime/header.c` and `crt0_App.c`, and establishes the application source search directories and object directory:

```make
RUNTIME_SRC  = $(PATH_RUNT)/header.c
RUNTIME_SRC += $(PATH_RUNT)/crt0_App.c

APPL_SRC    += $(PATH_MYPR)
APPL_SRC    += $(PATH_MYPR)/$(BOARD)
APPL_OBJ     = $(PATH_MYPR)/$(BOARD)
```

Finally, `common.mk` delegates the actual application build and target-specific compiler rules to:

```make
include $(PATH_APPS)/Mkfiles/application.mk
include $(PATH_APPS)/Mkfiles/$(COMPILER_FAMILY)_application_$(CORE).mk
```

With the settings above, the second include resolves to `gcc_application_CORTEX_M4.mk`. These two included files are responsible for rules not shown in `common.mk`, including the compilation, linking and any image conversion steps. The supplied `common.mk` alone does not establish the available Make targets or the precise names and locations of the generated files.

### Invoke GNU Make

Run Make from the board directory, because `common.mk` derives paths from the current working directory:

```sh
cd Applications/uKOS_Appls_Downloadable/a_Basics/hello/Nucleo_L4R5
make
```

Ensure the selected cross-compiler is installed and that the firmware artifacts correspond to the image running on the target. As with CMake, rebuild the downloadable application after replacing the firmware. Consult `Applications/Mkfiles/application.mk` and the target-specific compiler makefile for supported targets, clean commands, linker inputs and output filenames; these details cannot be confirmed from `common.mk` alone.

## Start background processes

Keep finite command handling in `MAIN_ENTRY`. For a loop that must continue while the console accepts other commands, create a kernel process and return to the console. Replace the greeting example's `MAIN_ENTRY` with the code below and update `aStrHelp` to describe the periodic greeting. Keep the same module identity and startup entry.

```c
[[noreturn]]
static    void    helloProcess([[maybe_unused]] const void *argument) {

    while (true) {
        (void)dprintf(KSYST, "Hello from the background process!\n");
        kern_suspendProcess(1000u);
    }
}

MAIN_ENTRY(argc, argv[]) {
    int32_t    status;
    proc_t     *process;

    PROCESS_STACKMALLOC(
        0,
        specification_0,
        "Periodic greeting",
        KKERN_SZ_STACK_MM,
        helloProcess,
        "Hello_Worker",
        KSYST,
        KKERN_PRIORITY_NORMAL_01
    );

    if (vStack_0 == nullptr) {
        (void)dprintf(KSYST, "Cannot allocate the worker stack.\n");
        return (EXIT_OS_FAILURE);
    }

    status = kern_createProcess(&specification_0, nullptr, &process);
    if (status != KERR_KERN_NOERR) {
        memo_free(vStack_0);
        (void)dprintf(KSYST, "Cannot start the worker (%" PRId32 ").\n", status);
        return (EXIT_OS_FAILURE);
    }

    return (EXIT_OS_SUCCESS_CLI);
}
```

`PROCESS_STACKMALLOC` allocates a stack in machine words and creates the process specification. Its index gives the stack pointer its name, `vStack_0` in this example. After successful creation the kernel manages that stack. On failure the application frees it. The worker can run as soon as it is created, so initialise any shared state before calling `kern_createProcess`. The worker inherits the creator's serial channel through `KSYST` and suspends itself between greetings, allowing other processes to run.

The second argument to `kern_createProcess` is passed to the worker as a pointer. Store any worker arguments in application-owned static or allocated storage. Copy strings out of the console's command buffer and avoid pointers to automatic variables in `MAIN_ENTRY`. Apply the same lifetime rule to state retained by timers and callbacks. If a later initialisation step fails, stop any workers already started before freeing their state, and release the other resources acquired by this launch.

## Manage the lifetime of the image

Returning from `MAIN_ENTRY` leaves user RAM reserved. Code, callbacks and data in the image may still be in use. For these examples, use `restart` or reset the target before loading a new image.

If you need to replace an application without restarting, arrange shutdown so that all application workers have stopped, callbacks are disabled and finished, and no code or data in the image remains in use. Perform the final `system_release(KMODE_READ_WRITE)` from firmware code that resides outside the replaceable image, after execution has left it. The loaders and `run` call the startup entry point. They do not invoke the module cleanup hook when replacing an image.

## Verify the application on the target

Start with the single-greeting version and ensure that the matching `Variant_Test` firmware is programmed on the board. Build the application using either the CMake chapter or the GNU Make chapter above. For GNU Make, the exact output names and locations depend on the rules included by `application.mk` and `gcc_application_CORTEX_M4.mk`; verify them before transferring the image.

Use the linker map, when available, to check that code and data fit in application RAM. Keep the unstripped ELF for source-level debugging.

1. At the µKOS-X prompt, enter `hexloader -norun`.
2. When the loader is waiting, send the complete `hello.hex` file as plain text over the same console connection.
3. When the prompt returns, enter `run hello`. The application should print `Hello, uKOS-X!` and return to the prompt.

Use `hexloader` without options to start immediately after transfer, or use `sloader` with the `.s3` file. If launch is refused, check the board, core and firmware artifacts used for the build and transfer the complete file again. The loader checks the application header, entry address, image length and firmware signature before executing it.

Restart the target, then rebuild and load the worker version using the same procedure. After `run`, the prompt should return while messages continue to appear. Use the `process` command to look for `Hello_Worker`.

## Further examples

For examples of additional kernel services, see `b_MailBoxes/queue`, `c_Semaphores/basic`, `d_Mutexes/basic`, `e_SoftwareTimers/basic` and `f_Signals/basic` under `Applications/uKOS_Appls_Downloadable`. The `a_Basics/basic` example shows two concurrent workers.
