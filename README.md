<div align="center">

![Project IGI Decomp](docs/banner.svg)

# Project IGI Decomp

**An independent reverse-engineering project for the US retail Project I.G.I.: I'm Going In (Innerloop Studios, 2000). It recovers readable C11 representations from the original machine code using Ghidra 12.2 and Binary Ninja, with a portable runtime for macOS, Linux and Windows. The recovered C is a reading aid, not the original source code.**

![Project I.G.I. running on macOS](docs/media/igi-running.jpg)

</div>

> [!IMPORTANT]
> **You need your own copy of the game.** This repository contains no game assets, no original code, and no game binaries. To build or run anything you need the US retail v1.0 `IGI.EXE` from your own copy of the game (see [Target](#target)).

This repository has two parts:

- **The reconstructed C catalog in `src/`.** One file per recovered function, 5,724 in total, with full descriptive method, parameter, and local variable names verified against the US retail binary.
- **The portable runtime in `runtime/`, `shim/` and `tools/recomp/`.** It builds all 5,724 `src/` C11 functions (`libigi_src_active.a` + `libigi_src_catalog.a`), recompiles your own `IGI.EXE` to C for functions not yet moved to direct native C11 dispatch, and runs the game on a host with SDL2 and OpenGL. It has no `<windows.h>` / Win32 dependency. This part is adapted from [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) (MIT); see [THIRD_PARTY_LICENSE_igi-recomp](THIRD_PARTY_LICENSE_igi-recomp).

Both the `src/` C11 tree and the runtime target the same US retail v1.0 `IGI.EXE`. ABI-verified `src/` functions (`1,666` active hooks by default, controllable with `IGI_SRC_NATIVE`) execute directly inside `build/igi1` (`igi1.app` on macOS, `igi1.exe` on Windows, `igi1` on Linux) on top of the 4 GiB-aligned `g_mem` guest memory image and SDL2/OpenGL shims.

| | |
| --- | --- |
| Target | `IGI.EXE`, **US retail v1.0** |
| Architecture | PE32, x86 (MSVC 6), image base `0x00400000` |
| Size | 1,384,448 bytes |
| SHA-256 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| Link timestamp | 2000-11-23 19:49:26 UTC |
| Functions recovered | **5,724** |
| Named functions | **5,459** (95.2%) |
| Independently verified names | **5,219** (95.6% of named) |
| Still unresolved | **275** (4.8%) |
| Modules | **102** |
| Reconstructed C | **305,402 lines** |
| Runnable build | **`build/igi1`** (`igi1.app` on macOS, `igi1.exe` on Windows, `igi1` on Linux) |

## Where this work started

The research behind this tree is my own independent work, started about **two months before** the IGI decompilation and recompilation projects. I independently analysed the US retail executable using **Ghidra 12.2 and Binary Ninja**. The recovered C representations come from that analysis; they are not copied from another project's implementations. I also did my own independent research of the C++ IGI Project Open project at <https://github.com/heaven-hm/project-open-igi>, started about 2-3 months ago.

This project is a hybrid of recomp and decomp. It is stable: it runs the original game and also custom-made methods (C11 Natives) both. This gives better customisations for future mods and development.

In `mode = hybrid` (the default), registered native C11 game-function hooks run directly, and any function not yet moved to native C11 keeps running on the recompiled guest x86 path. The active direct-native count is **1,666** C11 functions by default (`1,384` before the recent runtime-configuration and native-stats additions); the rest fall back to guest x86. New in this pass: per-entry native method logging (`native_methods`), per-subsystem diagnostics (player, movement, physics, collision, animation), a position/velocity sample rate (`sample_hz`), and log throttling (`log_delay`). `mode = native` runs only registered native C11 hooks (no guest game code), and `mode = original` bypasses native hooks entirely.

The first research records are in my earlier repository:

- **Full research tree:** https://github.com/heaven-hm/project-igi-natives/tree/feature/binaryninja-verified-natives/assets

That branch holds my per-address C exports, headers, evidence notes and catalogs produced through Binary Ninja and Ghidra, including the verified native list this reconstruction grew from. The recovered function bodies in this repository come from my independent static analysis of the US retail `IGI.EXE`; no other decompilation project's implementations are their source.

## The goal

**The US retail game, readable in C and playable on any current system.** The target is a platform-independent US version: macOS, Linux and Windows, built with a C11 compiler, with SDL and a portable runtime for the parts the game expects from Windows. No Win32 API code is copied or reimplemented inside the recovered functions. The Windows/DirectX calls stay declared as an import boundary, and the portable host layer answers them at run time.

Two rules keep the work honest:

- **IGI-RE is used only as a function-name reference.** The EU v1.1 IGI-RE project ([neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE)) provides naming references only. Its C implementations, research, methods, structures and signatures are not the source of this project's recovered code. Candidate names are checked against the US retail executable before adoption.
- **The runtime follows igi-recomp.** [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) shows how to run IGI on macOS and other systems with SDL and portable shims. This project carries that portable desktop runtime and its recompiler.

## Status

The US retail v1.0 executable contains **5,724 recovered game functions**. All recovered functions have C11 source files and compile into the catalog; only functions that pass the ABI and safety checks are enabled for direct native C11 execution.

| Coverage | Functions | Share of total |
| --- | ---: | ---: |
| Total recovered game functions | **5,724** | **100%** |
| C11 source functions implemented and compiled | **5,724** | **100%** |
| Active direct-native C11 functions | **1,666** | **29.1%** |
| Remaining functions using recompiled x86 fallback | **4,071** | **71.1%** |

The active C11 count is the direct-native execution coverage, not simply the number of C files present. The remaining functions are still available through the recompiled guest-code path.

## What you need

- The **US retail v1.0** `IGI.EXE` (SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`) and its game folder. Other releases are not supported by this tree.
- CMake 3.20 or later, Ninja and a C11 compiler.
- Python 3 with `capstone` (used by the recompiler at configure time).
- SDL2 and OpenGL. FFmpeg is optional and enables the AVI cutscenes.

On macOS:

```sh
brew install cmake ninja sdl2 ffmpeg pkg-config
pip3 install capstone
```

## Running the game

```sh
cmake -S . -B build -G Ninja -DIGI_EXE=/path/to/IGI/IGI.EXE -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel 8
./build/igi1 /path/to/IGI
```

You can also set `IGI_PATH=/path/to/IGI` or put the game at `gamedata/pc/IGI.exe` and leave out `-DIGI_EXE`. On macOS `build/igi1.app` is also produced alongside `build/igi1`; on Linux `build/igi1` is produced; on 64-bit Windows `build/igi1.exe` is produced (or cross-compiled via `-DCMAKE_TOOLCHAIN_FILE=cmake/x86_64-mingw.cmake`). The argument to `igi1` is the game folder that holds `IGI.EXE` and its data files.

The main menu opens after the intro video. This is the US retail executable; the window title shows the frame rate.

## How the reconstruction works

1. **Recover the functions independently.** Ghidra 12.2 and Binary Ninja analyse the US retail `IGI.EXE`. Function bodies are recovered from the executable's machine code and represented as readable C; the C is not original source code or copied implementations.
2. **Recover the names from the binary.** The script registrar table at `0x004B8890` gives 120 `(name, function pointer)` pairs that the binary itself states.
3. **Resolve the remaining names by address.** A placeholder name is looked up in the reference symbol vocabulary for the other retail build.
4. **Verify the name against the code.** A candidate is adopted only when the callee address sets in this binary and the candidate agree with Jaccard similarity at least 0.80. Names that fail or lack callee evidence keep a weaker evidence level.
5. **Normalise the code.** Ghidra placeholder types become C11 fixed-width types, byte-helper pseudocode becomes inline helper calls, and identifiers are expanded to short readable names. Each file keeps a provenance header.

## How the runtime works

1. **Recompile the user's exe.** `tools/recomp/gen.py` disassembles `IGI.EXE` with Capstone and translates every function to C against a flat 32-bit guest memory image. It runs at configure time into `build/gen/`.
2. **Run it in the runtime.** `runtime/` loads the executable image and runs the generated code, with x87 handling and the port's fixes and native replacements.
3. **Answer the Windows boundary.** `shim/` supplies the part of Windows the game uses: kernel32/user32, DirectDraw/Direct3D 7 on OpenGL, DirectSound, DirectInput, AVI video and files. `shim/src/platform_sdl.c` and `render_gl.c` are the SDL/OpenGL desktop backend.
4. **Load the game's data.** The runtime reads the game folder you pass on the command line. No game data is committed.

## Naming policy

| Evidence | Count | Meaning |
| --- | ---: | --- |
| `callgraph` | 4,458 | Name confirmed by call-graph agreement ≥ 0.80 |
| `registrar` | 120 | Name read from the binary's own script registrar |
| `name-agrees` | 226 | Name agrees with the address-matched reference symbol |
| `catalog-only` | 252 | Project name kept, no independent confirmation |
| `callgraph-weak` | 317 | Candidate name adopted with agreement < 0.80 |
| `address-only` | 33 | Placeholder replaced by address match alone |
| `crt-export-only` | 1 | Runtime export, named from the export table |
| `none` | 327 | No name found; file is `unknown/Unresolved_<address>.c` |

Names are never invented. When the evidence does not support a name, the file keeps an address-derived name and is counted as unresolved. Names and methods shared with the EU IGI-RE vocabulary count as verified only after the gate above passes on this US binary.

## Runtime configuration

```ini
; Project I.G.I. (US retail v1.0) runtime configuration.
; Loaded at startup from:
;   1. --config=PATH or IGI_CONFIG=PATH
;   2. <game folder>/igi.ini
;   3. ./igi.ini (current working directory)
;   4. $IGI_PATH/igi.ini

[execution]
; original = guest x86 only; hybrid = native C11 + guest fallback;
; native = native C11 only (unregistered/declined game functions fail loudly).
mode = hybrid

[logging]
enabled = true
level = debug

; Per-subsystem diagnostics
native_calls = true
native_methods = false   ; per-entry C11: Name @ ADDRESS [args=[VALUE, ...]] logs for recovered native functions
guest_calls = false
dispatch = false
rendering = true
resources = true
memory = true
audio = true

; Player/physics diagnostics (default off; state transitions only, samples at
; sample_hz (0.1..1000 Hz) or sample_delay (seconds); still obey enabled/level and filter).
player = false
movement = false
physics = false
collision = false
animation = false
sample_hz = 1           ; position/velocity sampling rate in Hz (0.1..1000)
; sample_delay = 5       ; or a delay in seconds (one sample every 5 s)
; log_delay = 10        ; minimum seconds between log lines (all logs; 0 = off)

; Optional comma-separated function names, hex addresses, or diagnostic
; category names (player, movement, physics, collision, animation).
; Empty = all functions.
filter =
```

## Building

On macOS, use the included [`build_igi.sh`](https://github.com/heaven-hm/project-igi-reversed/blob/feature/build_igi.sh) script. It checks the game executable, installs missing Homebrew dependencies, configures the build and launches the game:

In `mode = native`, only registered native C11 game-function hooks are executed. An unregistered function or a hook that declines fails with a diagnostic that reports the function address, caller address, symbol and reason; it never falls back to guest x86 game code in that mode. `mode = hybrid` keeps the guest fallback for those cases, and `mode = original` bypasses native hooks entirely.

```sh
./build_igi.sh /path/to/IGI
```

To build without launching the game:

```sh
./build_igi.sh /path/to/IGI --build-only
```

The script requires the US retail v1.0 `IGI.EXE` and currently supports macOS only.

## Coverage by module

The tree is split into 102 modules. Largest by file count:

| Module | Files | Verified names | Lines |
| --- | ---: | ---: | ---: |
| `human` | 666 | 526 | 35,911 |
| `menu` | 505 | 439 | 23,422 |
| `core` | 370 | 337 | 14,907 |
| `misc` | 334 | 298 | 19,000 |
| `unknown` | 322 | 5 | 14,692 |
| `anim` | 262 | 230 | 18,920 |
| `fx` | 253 | 238 | 16,065 |
| `script` | 247 | 235 | 11,424 |
| `render` | 246 | 234 | 13,063 |
| `ai` | 244 | 223 | 12,185 |

The full table is in [docs/MODULES.md](docs/MODULES.md).

## Platform boundary

The retail executable does not contain the Windows API. It imports it: `KERNEL32.dll`, `USER32.dll`, `GDI32.dll`, `DDRAW.dll`, `DINPUT.dll`, `DSOUND.dll`, `OLE32.dll`, `AVIFIL32.dll` and `WINMM.dll`. Each call in the recovered code is a jump through that table. Those libraries are Microsoft's; nothing here copies or redistributes them.

`src/win32.h` gives that boundary C declarations so the reconstructed tree type-checks on a host without `windows.h`. `shim/` supplies the implemented boundary for the runtime with new portable code on top of the C library and SDL. No Microsoft implementation, header or binary is copied.

## Which build this is

The executable is the **US retail v1.0** release:

- `LANGUAGE/USA/README.TXT` reports `Version 1.0 / 02/11/2000`.
- `LANGUAGE/USA/menusystem.res` contains the menu entry `Play I'm Going In`, the US wording. The EU build ships `Play Project IGI`.
- The image links on 2000-11-23, two days before the EU v1.1 build date.

Over 95% of the code addresses coincide with the EU v1.1 build, which is why a shared name vocabulary is possible. The US image is the only authority used here; see [Comparison with the EU v1.1 retail build](#comparison-with-the-eu-v11-retail-build).

## Comparison with the EU v1.1 retail build

A second retail build (EU v1.1, dated 24/11/2000, SHA-256 `ae93669a027d30b5f3f6c311594d9676acd72788dd7283b359f328265f6c3289`) is close enough that its published symbol vocabulary is useful as a function-name reference. It is not the source of this project's recovered C implementations. Every adopted external name must pass verification against the US executable.

| Property | This tree (US v1.0) | EU v1.1 |
| --- | --- | --- |
| SHA-256 | `dea34892…915a01` | `ae93669a…6c3289` |
| Build date | 2000-11-23 | 2000-11-24 |
| Menu wording | `Play I'm Going In` | `Play Project IGI` |
| Function entries | 5,734 | 7,068 |
| Shared addressed functions | 5,387 | 5,387 |
| Identical names at shared addresses | 5,129 | 5,129 |
| Script registrar pairs | 120, 116 names agree | 120 |

## Building and checking

```sh
# Host C11 syntax check for every reconstructed function.
tools/check_compile.sh

# Catalog and tree consistency.
python3 tools/verify_sources.py

# CMake target for the catalog consistency check.
cmake --build build --target check

# Differential testing of active src/ C11 functions + live boot against US retail IGI.EXE.
cmake --build build --target difftest
```

The executable target is described in [Running the game](#running-the-game).

## Status and limitations

- **275 functions are unnamed.** Mostly static CRT internals, filed as `unknown/Unresolved_<address>.c` with their full body so they can still be studied.
- **240 names carry weaker evidence.** They are marked in `symbols/symbols.tsv` (`callgraph-weak`, `catalog-only`, `address-only`).
- **Types are approximate.** Ghidra infers types from use. Structures are still byte offsets, and x87 80-bit arithmetic appears as `long double` with helper calls.
- **Mixed `src/` C11 and recompiled execution.** All 5,724 `src/` files compile cleanly with C11 in CMake (`libigi_src_active.a` + `libigi_src_catalog.a`); 1,666 ABI-verified `src/` functions execute directly in `build/igi1` (`IGI_SRC_NATIVE=1`), while the remaining functions execute via the recompiled code path and trampoline cleanly back and forth via `guest_call`.
- **The runtime is a port.** It follows igi-recomp and uses SDL2/OpenGL. It has no `<windows.h>` / Win32 API implementation.
- **Differential + live runtime verification.** All 1,666 active `src/` C11 functions and headless game startup are differentially verified against the US retail `IGI.EXE` (`cmake --build build --target difftest`, `runtime/src/difftest.c`, `tests/emu.py`).

## Legal

- **No game assets.** This repository holds reconstructed source, runtime code, tools and documentation. It contains no models, textures, sounds, levels, scripts, movies or machine code from the game.
- **Your own copy.** To check or run anything you need the game from your own copy. The project does not provide or point to game files.
- **Not affiliated.** This fan project is not affiliated with, endorsed by or sponsored by Innerloop Studios, Eidos Interactive or any current owner of the game. Project I.G.I. and related names are trademarks of their respective owners.
- **Third-party code.** The runtime, shim and recompiler are adapted from HenryKun55/igi-recomp under the MIT license (see [THIRD_PARTY_LICENSE_igi-recomp](THIRD_PARTY_LICENSE_igi-recomp)). This project's own source and tools are GPL-2.0-or-later.

## Thanks

- HenryKun55's [igi-recomp](https://github.com/HenryKun55/igi-recomp) for the portable macOS runtime, SDL/OpenGL shims and x86-to-C recompiler; the `runtime/`, `shim/` and `tools/recomp/` folders are adapted from it.
- The IGI-RE project [neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE) for reference function names only; its implementations and methods are not used as the source of the recovered C code.
- The Ghidra, Binary Ninja, SDL and C11 compiler projects this work stands on.

## License

GPL-2.0-or-later. See [LICENSE](LICENSE). The license covers this project's own source and tools; it grants no right in the game.

## AI disclosure

AI coding tools were used in developing, debugging and testing this project. The evidence and confidence policy is in [docs/EVIDENCE.md](docs/EVIDENCE.md): the binary decides names and structure, and every runtime claim stays unverified until it is captured.
