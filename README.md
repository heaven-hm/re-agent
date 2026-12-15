<div align="center">

![Project IGI Decomp](docs/banner.svg)

# Project IGI Decomp

**A reconstruction of the US retail Project I.G.I.: I'm Going In (Innerloop Studios, 2000) executable as readable C11, one verified function at a time.**

</div>

> [!IMPORTANT]
> **You need your own copy of the game.** This repository contains no game assets, no original code, and no game binaries. To follow the addresses in this tree you need the US retail v1.0 `IGI.EXE` (see [Target](#target)).

This project reconstructs the code of the US retail `IGI.EXE` in C11, function by function, and checks every recovered name against the binary itself. It is a **static reconstruction**: the C is decompiler output normalised for reading and compilation, not the original vendor source. It builds a readable, host-compilable record of the game's code. Making that code run on current systems needs a portable host layer (see [The goal](#the-goal)).

| | |
| --- | --- |
| Target | `IGI.EXE`, **US retail v1.0** |
| Architecture | PE32, x86 (MSVC 6), image base `0x00400000` |
| Size | 1,384,448 bytes |
| SHA-256 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| Link timestamp | 2000-11-23 19:49:26 UTC |
| Functions recovered | **5,724** |
| Named functions | **5,407** (94.3%) |
| Independently verified names | **4,804** (88.8% of named) |
| Still unresolved | **327** (5.7%) |
| Modules | **102** |
| Reconstructed C | **305,402 lines** |

## Where this work started

The research behind this tree is my own work, started about **two months before** the later IGI decompilation and recompilation projects. The first records are in my earlier repository:

- **Full research tree:** https://github.com/heaven-hm/project-igi-natives/tree/feature/binaryninja-verified-natives/assets

That branch holds the per-address C exports, headers, evidence notes and catalogs from Binary Ninja and Ghidra, including the verified native list this reconstruction grew from. Everything in this repository comes from static analysis of the US retail `IGI.EXE`; no other decompilation or recompilation project is its source.

## The goal

**The US retail game as readable C11 that builds and runs on any operating system.** The target is a platform-independent US version: macOS, Linux and Windows, built with a C11 compiler, with SDL and a portable runtime for the parts the game expects from Windows. No Win32 API code is copied or reimplemented inside the recovered functions. The Windows/DirectX calls stay declared as an import boundary, and SDL-based host code answers them at run time.

Two rules keep the work honest:

- **Names and methods from IGI-RE are used only when this binary agrees.** The EU v1.1 IGI-RE project ([neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE)) and its US address notes are a name and method reference. A name is adopted only when the call-graph check in `IGI.EXE` passes. No name is copied on address alone.
- **The runtime approach follows igi-recomp.** [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) shows how to run IGI on macOS and other systems with SDL and portable shims. This project uses the same idea for its host layer, with its own C11 reconstruction as the game code.

What is still open is in [docs/ROADMAP.md](docs/ROADMAP.md).

## Status

- **Done:** all 5,724 recovered functions are normalised C11 and every file passes a host C11 syntax check (`tools/check_compile.sh`, 0 failed files, 0 errors).
- **Done:** the catalog, evidence levels and call-graph verification are reproducible from the tools in `tools/`.
- **In progress:** a portable host layer to make the tree build into a runnable program with SDL, and the remaining data and ABI work a native run needs. The tree is not yet a playable game. See [Status and limitations](#status-and-limitations).

## What is in this repository

- [`symbols/symbols.tsv`](symbols/symbols.tsv) — the address/name/evidence catalog for every recovered function.
- [`src/`](src/) — one C file per function, grouped into 102 modules, plus `igi.h`, `win32.h`, `globals.h` and `natives.h`.
- [`docs/`](docs/) — target identity, architecture, evidence, modules, verification and roadmap.
- [`tools/`](tools/) — catalog builder, source generator, global generator, host compile check and Ghidra scripts.
- [`assets/`](assets/) in the earlier research branch — per-address exports and evidence notes.

## How the reconstruction works

1. **Recover the functions.** Ghidra 12.2 analyses `IGI.EXE` and decompiles every function, including code reached only through pointer tables. Functions mode analysis misses are created at the addresses in the catalog and decompiled.
2. **Recover the names from the binary.** The script registrar table at `0x004B8890` gives 120 `(name, function pointer)` pairs that the binary itself states.
3. **Resolve the remaining names by address.** A placeholder name is looked up in the reference symbol vocabulary for the other retail build.
4. **Verify the name against the code.** A candidate is adopted only when the callee address sets in this binary and the candidate agree with Jaccard similarity at least 0.80. Names that fail or lack callee evidence keep a weaker evidence level.
5. **Normalise the code.** Ghidra placeholder types become C11 fixed-width types, byte-helper pseudocode becomes inline helper calls, and identifiers are expanded to short readable names. Each file keeps a provenance header.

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
symbols/
  symbols.tsv               address, name, signature, module, evidence, origin
docs/
  TARGET.md                 binary identity and build comparison
  ARCHITECTURE.md           how the reconstruction is organised
  EVIDENCE.md               how each function was recovered and named
  VERIFY.md                 how to check the tree against the binary
  MODULES.md                every module with per-module counts
  ROADMAP.md                what is still missing
tools/
  build_symbols.py          builds symbols/ from a function catalog
  generate_sources.py       turns decompiler output into src/
  gen_globals.py            emits globals.h from how the code uses each symbol
  verify_sources.py         consistency check for the whole tree
  check_compile.sh          C11 host syntax check for every source file
  ghidra/                   headless Ghidra scripts used for the export
```

A portable host layer (for SDL, the Win32/DirectDraw/DirectInput/DirectSound/AVIFile boundary and the runtime entry) is the next stage. It is not in the tree yet.

## Platform boundary

The retail executable does not contain the Windows API. It imports it: `KERNEL32.dll`, `USER32.dll`, `GDI32.dll`, `DDRAW.dll`, `DINPUT.dll`, `DSOUND.dll`, `OLE32.dll`, `AVIFIL32.dll` and `WINMM.dll`. Each call in the recovered code is a jump through that table. Those libraries are Microsoft's; nothing here copies or redistributes them.

`src/win32.h` gives that boundary C declarations so the tree type-checks on a host without `windows.h`. That is all it does: it declares the boundary, it does not implement it.

The planned `platform/` layer replaces the boundary with new code backed by the C library, POSIX and SDL, following the design of igi-recomp. The layer is written as the portable runtime progresses. An import with no host code will refuse the call and log its name, arguments and caller address instead of returning an undefined result.

## Which build this is

The executable is the **US retail v1.0** release:

- `LANGUAGE/USA/README.TXT` reports `Version 1.0 / 02/11/2000`.
- `LANGUAGE/USA/menusystem.res` contains the menu entry `Play I'm Going In`, the US wording. The EU build ships `Play Project IGI`.
- The image links on 2000-11-23, two days before the EU v1.1 build date.

Over 95% of the code addresses coincide with the EU v1.1 build, which is why a shared name vocabulary is possible. The US image is the only authority used here; see [Comparison with the EU v1.1 retail build](#comparison-with-the-eu-v11-retail-build).

## Comparison with the EU v1.1 retail build

A second retail build (EU v1.1, dated 24/11/2000, SHA-256 `ae93669a027d30b5f3f6c311594d9676acd72788dd7283b359f328265f6c3289`) is close enough that its published symbol vocabulary is useful. It is used only as an address-indexed name reference, and every adopted name has to pass the call-graph check.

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

The tree needs only a C11 compiler and Python 3 for the checks.

```sh
# Host C11 syntax check for every recovered function.
tools/check_compile.sh

# Catalog and tree consistency.
python3 tools/verify_sources.py
```

CMake 3.20 or later exposes the same consistency check:

```sh
cmake -S . -B build
cmake --build build --target check
```

The tree is not yet linked into a game executable; that is the platform-layer work in [docs/ROADMAP.md](docs/ROADMAP.md).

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

- **327 functions are unnamed.** They are filed as `unknown/Unresolved_<address>.c` and keep their full body so they can still be studied.
- **602 names carry weaker evidence.** They are marked in `symbols/symbols.tsv`, so a reader can tell an asserted name from a plausible one.
- **Types are approximate.** Ghidra infers types from use. Structures are still byte offsets, and x87 80-bit arithmetic appears as `long double` with helper calls.
- **The tree is not a game yet.** It compiles for syntax on a host C11 compiler, but it has no data-segment initialisers, linker layout, entry point or host layer. Running it natively also needs the 32-bit pointer assumptions checked on 64-bit hosts.
- **No Win32 API is included.** The imports are Microsoft's. The host layer is new portable code and is not a compatible reimplementation of Windows.
- **Only static evidence is used.** Runtime parity has not been captured. Runtime verification is reported separately and stays unverified until there is a controlled capture from the same `IGI.EXE`.

## Legal

- **No game assets.** This repository holds reconstructed source, tools and documentation. It contains no models, textures, sounds, levels, scripts, movies or machine code from the game.
- **Your own copy.** To check or run anything you need the game from your own copy. The project does not provide or point to game files.
- **Not affiliated.** This is a fan project. It is not affiliated with, endorsed by or sponsored by Innerloop Studios, Eidos Interactive or any current owner of the game. Project I.G.I. and related names are trademarks of their respective owners.

## Thanks

- The IGI-RE project ([slickdaddyy/IGI-RE](https://github.com/slickdaddyy/IGI-RE), [neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE)) for the reference name vocabulary and methods, used only where this binary verifies them.
- HenryKun55's [igi-recomp](https://github.com/HenryKun55/igi-recomp) for showing how to run IGI on macOS and other systems with SDL and portable shims.
- The Ghidra, Binary Ninja, SDL and C11 compiler projects this work stands on.

## License

GPL-2.0-or-later. See [LICENSE](LICENSE). The license covers this project's own source and tools; it grants no right in the game.

## AI disclosure

AI coding tools were used in developing, debugging and testing this project. The evidence and confidence policy is in [docs/EVIDENCE.md](docs/EVIDENCE.md): the binary decides names and structure, and every runtime claim stays unverified until it is captured.
