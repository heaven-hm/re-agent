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

Both the `src/` C11 tree and the runtime target the same US retail v1.0 `IGI.EXE`. ABI-verified `src/` functions (`1,384` active hooks by default, controllable with `IGI_SRC_NATIVE`) execute directly inside `build/igi1` (`igi1.app` on macOS, `igi1.exe` on Windows, `igi1` on Linux) on top of the 4 GiB-aligned `g_mem` guest memory image and SDL2/OpenGL shims.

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

The research behind this tree is my own independent work, started about **two months before** the IGI decompilation and recompilation projects. I independently analysed the US retail executable using **Ghidra 12.2 and Binary Ninja**. The recovered C representations come from that analysis; they are not copied from another project's implementations. The first research records are in my earlier repository:

- **Full research tree:** https://github.com/heaven-hm/project-igi-natives/tree/feature/binaryninja-verified-natives/assets

That branch holds my per-address C exports, headers, evidence notes and catalogs produced through Binary Ninja and Ghidra, including the verified native list this reconstruction grew from. The recovered function bodies in this repository come from my independent static analysis of the US retail `IGI.EXE`; no other decompilation project's implementations are their source.

## The goal

**The US retail game, readable in C and playable on any current system.** The target is a platform-independent US version: macOS, Linux and Windows, built with a C11 compiler, with SDL and a portable runtime for the parts the game expects from Windows. No Win32 API code is copied or reimplemented inside the recovered functions. The Windows/DirectX calls stay declared as an import boundary, and the portable host layer answers them at run time.

Two rules keep the work honest:

- **IGI-RE is a comparative reference.** The EU v1.1 IGI-RE project ([neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE)) is used only as a reference for function and method names, parameter and local variable names, signatures, types, structures, globals, and behavioural differences. The recovered C11 implementations in this repository remain the primary codebase. Any IGI-RE-derived correction must be independently verified against the US retail executable using Ghidra 12.2, Binary Ninja, and Unicorn differential testing.
- **The runtime follows igi-recomp.** [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) shows how to run IGI on macOS and other systems with SDL and portable shims. This project carries that portable desktop runtime and its recompiler.

## Status

- **Done:** all 5,724 recovered functions use full descriptive C11 identifiers (zero 1–2 char variables or raw Ghidra placeholders), have zero `<windows.h>` dependency, and compile cleanly with CMake and `tools/check_compile.sh` (0 failed files, 0 errors).
- **Done:** the catalog, US multi-signal verification (`tools/resolve_us_names.py`), and consistency checks (`tools/verify_sources.py`) pass across all 5,724 files and 5,734 symbols.
- **Done:** `build/igi1` (`igi1.app` on macOS, `igi1.exe` on Windows, `igi1` on Linux) links `igi_src_active` (1,384 ABI-verified `src/` C11 functions) and `igi_src_catalog` (all 5,724 `src/` files), maps all 5,135 `src/globals.h` symbols onto 4 GiB-aligned `g_mem`, bridges external boundary imports to `igi-recomp`'s SDL2/OpenGL shims (`runtime/src/src_win32_bridge.c`), and runs the US retail game across macOS, Linux and Windows (`IGI_SRC_NATIVE=1`).
- **Done:** IGI-RE-style differential testing (`tests/`, `cmake --build build --target difftest`) verifies all 1,384 active `src/` C11 functions and live headless engine startup against the US retail `IGI.EXE` oracle.
- **In progress:** expanding direct native `src/` coverage from the 1,384 currently active C11 functions toward the remaining 4,340 functions compiled in `libigi_src_catalog.a` (x87, `__thiscall`, and indirect-call functions).

## What you need

- The **US retail v1.0** `IGI.EXE` (SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`) and its game folder. Other releases are not supported by this tree.
- CMake 3.20 or later, Ninja and a C11 compiler.
- Python 3 with `capstone` (used by the recompiler at configure time), or install the shared Python test dependencies with `pip3 install -r requirements.txt`.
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

## Reading a source file

Every file has the same shape: provenance header, module header, function body.

```c
/*
 * Project I.G.I. (2000) - decompiled function 00401000
 *
 * Name      : Game_Start
 * Module    : core
 * Signature : uint32_t Game_Start(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 */
#include "core.h"

uint32_t Game_Start(void)
{
  int32_t iVal1;

  AppContext_SetName(&globalPointer_00536144);
  AppContext_SetQvmOnly(1);
  Modules_Open();
  Flow_New(0);
  iVal1 = AppContext_GetPlayIntro();
  if (iVal1 == 0) {
    Flow_SetRequest(4);
    return 1;
  }
  Flow_SetRequest(2);
  return 1;
}
```

Globals keep their retail address in the name (`globalData_0053...`, `globalPointer_...`) so they can be checked against the binary.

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

## Layout

```
src/
  igi.h                     fixed-width types and decompiler helper shims
  win32.h                   declarations of the imported Windows/DirectX boundary
  globals.h                 generated declarations for referenced data symbols
  natives.h                 declaration of every recovered function
  <module>/<module>.h       module header
  <module>/<Function>.c     one recovered function per file
runtime/
  include/, src/            portable runtime: loader, Ctx, x87, native helpers
shim/
  include/, src/            Win32/DirectDraw/Direct3D7/DirectInput/DirectSound/AVI
                            boundary on SDL + OpenGL (desktop only)
tools/
  recomp/                   Capstone recompiler that turns IGI.EXE into C
  build_symbols.py          builds symbols/ from a function catalog
  generate_sources.py       turns decompiler output into src/
  gen_globals.py            emits globals.h from how the code uses each symbol
  verify_sources.py         consistency check for the whole tree
  check_compile.sh          C11 host syntax check for every source file
  ghidra/                   headless Ghidra scripts used for the export
symbols/
  symbols.tsv               address, name, signature, module, evidence, origin
docs/
  TARGET.md                 binary identity and build comparison
  ARCHITECTURE.md           how the reconstruction is organised
  EVIDENCE.md               how each function was recovered and named
  VERIFY.md                 how to check the tree against the binary
  MODULES.md                every module with per-module counts
  ROADMAP.md                what is still missing
  media/                    screenshots of the running game
THIRD_PARTY_LICENSE_igi-recomp   MIT license of the runtime source
```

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

A second retail build (EU v1.1, dated 24/11/2000, SHA-256 `ae93669a027d30b5f3f6c311594d9676acd72788dd7283b359f328265f6c3289`) is close enough that its published symbol vocabulary is useful as a comparative reference. It is not the source of this project's recovered C implementations. Every adopted external name or semantic correction must pass verification against the US executable using Ghidra 12.2, Binary Ninja, and Unicorn differential testing.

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

# Regenerate the per-active-C11-native tests in tests/native.
python3 tools/gen_native_tests.py
```

The test tree follows an IGI-RE-style layout:

- `tests/native/` — generated differential tests, one per active C11 native function file.
- `tests/modules/` — module-level behavioural tests.
- `tests/fixtures/` — reusable game-state builders.
- `tests/helpers/` — shared assertions and memory helpers.
- A full pytest run writes `build/reports/test_report.json`, summarizing active native functions, generated native tests, passed/failed/skipped counts, module tests, runtime tests, and the unverified test list.

The executable target is described in [Running the game](#running-the-game).

## Reproducing the export

The tools expect a Ghidra installation and your own copy of the executable.

```sh
# 1. Decompile every function to JSON lines.
analyzeHeadless /tmp/igi-project igi -import /path/to/IGI.EXE \
    -scriptPath tools/ghidra -postScript ExportDecomp.java decomp.jsonl

# 2. Build the symbol table from the function catalog and the name reference.
python3 tools/build_symbols.py --catalog IGINatives_VERIFIED.json \
    --natives natives --reference reference_names.tsv --verify name_verification.json \
    --out symbols

# 3. Generate the source tree.
python3 tools/generate_sources.py --symbols symbols/symbols.json \
    --export decomp.jsonl --out .

# 4. Check that the tree is consistent.
python3 tools/verify_sources.py
```

The exact commands and expected counts are in [docs/VERIFY.md](docs/VERIFY.md).

## Status and limitations

- **275 functions are unnamed.** Mostly static CRT internals, filed as `unknown/Unresolved_<address>.c` with their full body so they can still be studied.
- **240 names carry weaker evidence.** They are marked in `symbols/symbols.tsv` (`callgraph-weak`, `catalog-only`, `address-only`).
- **Types are approximate.** Ghidra infers types from use. Structures are still byte offsets, and x87 80-bit arithmetic appears as `long double` with helper calls.
- **Mixed `src/` C11 and recompiled execution.** All 5,724 `src/` files compile cleanly with C11 in CMake (`libigi_src_active.a` + `libigi_src_catalog.a`); 1,384 ABI-verified `src/` functions execute directly in `build/igi1` (`IGI_SRC_NATIVE=1`), while the remaining functions execute via the recompiled code path and trampoline cleanly back and forth via `guest_call`.
- **The runtime is a port.** It follows igi-recomp and uses SDL2/OpenGL. It has no `<windows.h>` / Win32 API implementation.
- **Differential + live runtime verification.** All 1,384 active `src/` C11 functions and headless game startup are differentially verified against the US retail `IGI.EXE` (`cmake --build build --target difftest`, `runtime/src/difftest.c`, `tests/emu.py`).

## Legal

- **No game assets.** This repository holds reconstructed source, runtime code, tools and documentation. It contains no models, textures, sounds, levels, scripts, movies or machine code from the game.
- **Your own copy.** To check or run anything you need the game from your own copy. The project does not provide or point to game files.
- **Not affiliated.** This fan project is not affiliated with, endorsed by or sponsored by Innerloop Studios, Eidos Interactive or any current owner of the game. Project I.G.I. and related names are trademarks of their respective owners.
- **Third-party code.** The runtime, shim and recompiler are adapted from HenryKun55/igi-recomp under the MIT license (see [THIRD_PARTY_LICENSE_igi-recomp](THIRD_PARTY_LICENSE_igi-recomp)). This project's own source and tools are GPL-2.0-or-later.

## Thanks

- HenryKun55's [igi-recomp](https://github.com/HenryKun55/igi-recomp) for the portable macOS runtime, SDL/OpenGL shims and x86-to-C recompiler; the `runtime/`, `shim/` and `tools/recomp/` folders are adapted from it.
- The IGI-RE project [neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE) as a comparative reference for names, parameters, locals, signatures, types, structures, globals, and behavioural differences; its implementations are not the source of the recovered C code.
- The Ghidra, Binary Ninja, SDL and C11 compiler projects this work stands on.

## License

GPL-2.0-or-later. See [LICENSE](LICENSE). The license covers this project's own source and tools; it grants no right in the game.

## AI disclosure

AI coding tools were used in developing, debugging and testing this project. The evidence and confidence policy is in [docs/EVIDENCE.md](docs/EVIDENCE.md): the binary decides names and structure, and every runtime claim stays unverified until it is captured.
