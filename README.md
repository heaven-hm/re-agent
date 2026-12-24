# Project I.G.I Reversed - Preserving old classic I.G.I for modern systems.

![Project I.G.I Reversed](docs/banner.svg)

**An independent reverse-engineering project for Project I.G.I. — recovering readable C from machine code via Ghidra & Binary Ninja, with a portable runtime for macOS, Linux & Windows.**

[![License: GPL-2.0](https://img.shields.io/badge/License-GPL--2.0-blue.svg)](LICENSE)
[![C11](https://img.shields.io/badge/C-C11-00599C.svg)]()
[![Platform: macOS](https://img.shields.io/badge/macOS-supported-000000.svg)]()
[![Platform: Linux](https://img.shields.io/badge/Linux-supported-2E7D32.svg)]()
[![Platform: Windows](https://img.shields.io/badge/Windows-supported-0078D6.svg)]()
[![Functions](https://img.shields.io/badge/functions-5%2C724-FF6F00.svg)]()
[![Coverage](https://img.shields.io/badge/coverage-95.2%25-43A047.svg)]()
[![Lines of C](https://img.shields.io/badge/C%20lines-305%2C402-6A1B9A.svg)]()
[![Modules](https://img.shields.io/badge/modules-102-1565C0.svg)]()

---

> [!IMPORTANT]
> 🔐 **You need your own copy of the game.**
> This repository contains **no game assets, no original code, and no game binaries**. To build or run anything you need the US retail v1.0 `IGI.EXE` from your own copy of the game.

---

## Game running on MacOs - 30 FPS with Hybrid mode.

<img src="docs/media/igi-running.jpg" width="640" height="360" alt="Project I.G.I. running on macOS">   

<br>    

## 📦 Repository Structure

| Component                      | Path                                 | Description                                                              |
| :----------------------------- | :----------------------------------- | :----------------------------------------------------------------------- |
| 📄 **Reconstructed C Catalog** | `src/`                               | 5,724 C11 files — one per recovered function, fully named & verified     |
| ⚙️ **Portable Runtime**        | `runtime/`, `shim/`, `tools/recomp/` | Builds all C11 functions, recompiles `IGI.EXE` to C, runs on SDL2/OpenGL |

> Adapted from [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) (MIT) — see [THIRD_PARTY_LICENSE](THIRD_PARTY_LICENSE).

Both parts target the **US retail v1.0** `IGI.EXE`. ABI-verified functions (1,665 active hooks) execute directly in `build/igi1` on a 4 GiB-aligned guest memory image.

---

## 🎯 Target Binary

|                         |                                                                    |
| :---------------------- | :----------------------------------------------------------------- |
| **Target**              | `IGI.EXE`, US retail v1.0                                          |
| **Architecture**        | PE32, x86 (MSVC 6), image base `0x00400000`                        |
| **Size**                | 1,384,448 bytes                                                    |
| **SHA-256**             | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| **Link timestamp**      | 2000-11-23 19:49:26 UTC                                            |
| **Functions recovered** | **5,724**                                                          |
| **Named functions**     | **5,459** (95.2%)                                                  |
| **Verified names**      | **5,219** (95.6% of named)                                         |
| **Unresolved**          | **275** (4.8%)                                                     |
| **Modules**             | **102**                                                            |
| **Reconstructed C**     | **305,402 lines**                                                  |
| **Runnable build**      | `build/igi1` · `igi1.app` (macOS) · `igi1.exe` (Windows)           |

---

## 🧭 Where This Work Started

Independent research using **Ghidra 12.2** and **Binary Ninja**, started ~2 months before the IGI decomp/recomp projects. All recovered C comes from my own static analysis — not copied from another project.

> [!NOTE]
> **Hybrid approach** — This project runs both the original game code (recompiled x86) and custom C11 natives simultaneously, enabling future mods and development.

### Lineage

| Project                                                                                                                  | Role                                                             |
| :----------------------------------------------------------------------------------------------------------------------- | :--------------------------------------------------------------- |
| [project-igi-decomp](https://github.com/heaven-hm/project-igi-decomp)                                                    | C++ base — same US retail target, runtime scope                  |
| [project-igi-natives](https://github.com/heaven-hm/project-igi-natives/tree/feature/binaryninja-verified-natives/assets) | Per-address C exports, headers, evidence notes from Binary Ninja |

### Execution Modes

| Mode                 | Behaviour                                           |
| :------------------- | :-------------------------------------------------- |
| `hybrid` _(default)_ | Native C11 hooks + guest x86 fallback               |
| `native`             | C11 hooks only — unregistered functions fail loudly |
| `original`           | Guest x86 only — native hooks bypassed              |

---

## 🧰 Reverse-Engineering Toolchain

Decompilers and disassemblers used while recovering and checking `IGI.EXE`:

| Tool | Kind | Role in this project |
| :--- | :--- | :--- |
| **[Ghidra](https://github.com/NationalSecurityAgency/ghidra)** 12.2 | Decompiler / disassembler | Primary headless decompilation of the 5,724 recovered functions |
| **[Binary Ninja](https://www.binary.ninja/)** | Decompiler / disassembler | Second primary decompiler; per-address verified natives and evidence notes |
| **[Kuna](https://github.com/Noelo-Lab/kuna)** 1.1023 | Decompiler / disassembler | Independent spot-check of recovered C against retail instructions (see `docs/EVIDENCE.md` §9) |
| **[Radare2](https://github.com/radareorg/radare2)** | Disassembler / binary analysis | Instruction-level inspection and cross-checking of function boundaries |
| **[angr](https://github.com/angr/angr)** | Symbolic execution / CFG analysis | Control-flow and reachability analysis to validate recovered function structure |
| **[Capstone](https://www.capstone-engine.org/)** | Disassembler library | Disassembles x86 in the `tools/recomp/` recompiler at build time |

> The `src/` C files are the product of Ghidra 12.2 and Binary Ninja. Kuna, Radare2 and angr are used as independent checks and analysis aids; when they disagree with the recovered C, the retail bytes decide and the difference is recorded in `docs/EVIDENCE.md`. The project skill for Kuna is checked in at `.opencode/skills/kuna-decompiler/SKILL.md`.

---

## 📊 Status

<!-- status-table:begin (generated by tools/gen_status_table.py; edit that, not this) -->

| Coverage | Functions | Share |
| :------- | --------: | ----: |
| Total recovered | **5,724** | 100% |
| C11 source compiled | **5,724** | 100% |
<<<<<<< HEAD
| ✅ Active direct-native C11 | **1,949** | 34.0% |
| 🔄 Recompiled x86 fallback | **3,775** | 66.0% |
=======
| ✅ Active direct-native C11 | **1,993** | 34.8% |
| 🔄 Recompiled x86 fallback | **3,731** | 65.2% |
>>>>>>> origin/develop
| Trampolines generated | **220** | 186 natives exercised |

| Independent review | Records | Share of active |
| :----------------- | ------: | --------------: |
<<<<<<< HEAD
| VERIFIED | **301** | 15.4% |
| ENTRY_POINT_BLOCKED | **1** | 0.1% |
| INSUFFICIENT_EVIDENCE | **1,402** | 71.9% |
=======
| VERIFIED | **352** | 17.7% |
| ENTRY_POINT_BLOCKED | **1** | 0.1% |
| INSUFFICIENT_EVIDENCE | **1,402** | 70.3% |
>>>>>>> origin/develop
| BLOCKED | **0** | 0.0% |
| REVIEW_FAILED | **0** | 0.0% |
| NOT_REVIEWED | **0** | 0.0% |

<<<<<<< HEAD
*Counts read from the dispatch totals re-measured at `e4609ba34` and the review ledger's records; commit `a4fe64874`, 2026-12-24. Generated, not typed: a hand-maintained count is how this table said 1,665 while the build carried 1,710.*
=======
*Counts read from the dispatch totals re-measured at `8c7851646` and the review ledger's records; commit `a9a34ad30`, 2026-12-24. Generated, not typed: a hand-maintained count is how this table said 1,665 while the build carried 1,710.*
>>>>>>> origin/develop

<!-- status-table:end -->

> The active C11 count reflects direct-native execution, not merely file presence.

---

## 🛠️ What You Need

| Dependency                             | Purpose                      |
| :------------------------------------- | :--------------------------- |
| US retail v1.0 `IGI.EXE` + game folder | The binary to analyse/run    |
| CMake ≥ 3.20, Ninja, C11 compiler      | Build system                 |
| Python 3 + `capstone`                  | Recompiler at configure time |
| SDL2 + OpenGL                          | Runtime rendering/input      |
| FFmpeg _(optional)_                    | AVI cutscenes                |

<details>
<summary><b>macOS quick install</b></summary>

```sh
brew install cmake ninja sdl2 ffmpeg pkg-config
pip3 install capstone
```

</details>

---

## 🚀 Running the Game

```sh
cmake -S . -B build -G Ninja -DIGI_EXE=/path/to/IGI/IGI.EXE -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel 8
./build/igi1 /path/to/IGI
```

> **Alternatives:** Set `IGI_PATH=/path/to/IGI` or place the game at `gamedata/pc/IGI.exe`.

| OS               | Output                                                                                    |
| :--------------- | :---------------------------------------------------------------------------------------- |
| macOS            | `build/igi1` + `build/igi1.app`                                                           |
| Linux            | `build/igi1`                                                                              |
| Windows (64-bit) | `build/igi1.exe` (or cross-compile via `-DCMAKE_TOOLCHAIN_FILE=cmake/x86_64-mingw.cmake`) |

---

## 🔬 How the Reconstruction Works

| Step | What Happens                                                                                            |
| :--: | :------------------------------------------------------------------------------------------------------ |
|  1   | **Recover functions** — Ghidra 12.2 + Binary Ninja analyse `IGI.EXE`; machine code → readable C         |
|  2   | **Recover names from binary** — Script registrar table at `0x004B8890` provides 120 `(name, ptr)` pairs |
|  3   | **Resolve remaining names** — Placeholder looked up in EU v1.1 reference symbol vocabulary              |
|  4   | **Verify against code** — Candidate adopted only if callee address sets agree (Jaccard ≥ 0.80)          |
|  5   | **Normalise** — Ghidra types → C11 fixed-width; byte helpers → inline calls; readable identifiers       |

---

## ⚙️ How the Runtime Works

| Step | What Happens                                                                                              |
| :--: | :-------------------------------------------------------------------------------------------------------- |
|  1   | **Recompile** — `tools/recomp/gen.py` disassembles with Capstone → C against flat 32-bit guest memory     |
|  2   | **Run** — `runtime/` loads the image, executes generated code with x87 handling                           |
|  3   | **Windows boundary** — `shim/` provides kernel32/user32, DDRAW/D3D7→OpenGL, DirectSound, DirectInput, AVI |
|  4   | **Load data** — Reads the game folder from the command line. No data committed.                           |

---

## 🏷️ Naming Policy

| Evidence          | Count | Meaning                                        |
| :---------------- | ----: | :--------------------------------------------- |
| `callgraph`       | 4,458 | Confirmed by call-graph agreement ≥ 0.80       |
| `registrar`       |   120 | Read from the binary's own script registrar    |
| `name-agrees`     |   226 | Matches address-matched reference symbol       |
| `catalog-only`    |   252 | Project name kept, no independent confirmation |
| `callgraph-weak`  |   317 | Adopted with agreement < 0.80                  |
| `address-only`    |    33 | Replaced by address match alone                |
| `crt-export-only` |     1 | Named from the export table                    |
| `none`            |   327 | Unresolved → `unknown/Unresolved_<address>.c`  |

> Names are **never invented**. Weak evidence keeps an address-derived name.

---

## ⚙️ Runtime Configuration

<details>
<summary><b>Click to expand <code>igi.ini</code> reference</b></summary>

```ini
; Loaded from (first match wins):
;   1. --config=PATH or IGI_CONFIG=PATH
;   2. <game folder>/igi.ini
;   3. ./igi.ini
;   4. $IGI_PATH/igi.ini

[execution]
mode = hybrid
; original = guest x86 only
; hybrid   = native C11 + guest fallback (default)
; native   = native C11 only (fail loudly on unregistered)

[logging]
enabled = true
level = debug

native_calls = true
native_methods = false
guest_calls = false
dispatch = false
rendering = true
resources = true
memory = true
audio = true

player = false
movement = false
physics = false
collision = false
animation = false
sample_hz = 1
; sample_delay = 5
; log_delay = 10

filter =
```

</details>

---

## 🏗️ Building

### macOS (one-shot script)

```sh
./build_igi.sh /path/to/IGI
./build_igi.sh /path/to/IGI --build-only   # build without launching
```

> Requires US retail v1.0 `IGI.EXE`. Currently macOS only.

### All platforms (CMake)

```sh
cmake -S . -B build -G Ninja -DIGI_EXE=/path/to/IGI/IGI.EXE -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel 8
```

### Checks & Tests

```sh
tools/check_compile.sh                        # C11 syntax check (all functions)
python3 tools/verify_sources.py               # Catalog consistency
python3 tools/release_check.py tree           # VERSION / CHANGELOG / CMake agree
cmake --build build --target check            # CMake consistency target
cmake --build build --target difftest         # Differential + live boot test
```

### Versioning & Releases

The port version is single-sourced from [VERSION](VERSION) and is reported by
`build/igi1 --version`. Changes are recorded in [CHANGELOG.md](CHANGELOG.md); the
version scheme, the release criterion and the release procedure are defined in
[docs/VERSIONING.md](docs/VERSIONING.md). A release is published only by the
fail-closed `release` workflow, after the full suite and the strict verification
gate pass on the release commit.

---

## 📁 Coverage by Module

| Module    | Files | Verified |  Lines |
| :-------- | ----: | -------: | -----: |
| `human`   |   666 |      526 | 35,911 |
| `menu`    |   505 |      439 | 23,422 |
| `core`    |   370 |      337 | 14,907 |
| `misc`    |   334 |      298 | 19,000 |
| `unknown` |   322 |        5 | 14,692 |
| `anim`    |   262 |      230 | 18,920 |
| `fx`      |   253 |      238 | 16,065 |
| `script`  |   247 |      235 | 11,424 |
| `render`  |   246 |      234 | 13,063 |
| `ai`      |   244 |      223 | 12,185 |

→ Full table: [docs/MODULES.md](docs/MODULES.md)

---

## 🪟 Platform Boundary

The executable **imports** (not contains): `KERNEL32`, `USER32`, `GDI32`, `DDRAW`, `DINPUT`, `DSOUND`, `OLE32`, `AVIFIL32`, `WINMM`.

- `src/win32.h` — C declarations for the boundary (no `windows.h` needed)
- `shim/` — portable implementations on C + SDL (no Microsoft code copied)

---

## 🇺🇸 Which Build This Is

| Evidence                      | Detail                                           |
| :---------------------------- | :----------------------------------------------- |
| `LANGUAGE/USA/README.TXT`     | `Version 1.0 / 02/11/2000`                       |
| `LANGUAGE/USA/menusystem.res` | Menu entry: **"Play I'm Going In"** (US wording) |
| Link date                     | 2000-11-23 (two days before EU v1.1)             |

> 95%+ of code addresses coincide with EU v1.1 → shared name vocabulary is possible.

### US v1.0 vs EU v1.1

| Property                            | US v1.0 _(this tree)_ | EU v1.1            |
| :---------------------------------- | :-------------------- | :----------------- |
| SHA-256                             | `dea34892…915a01`     | `ae93669a…6c3289`  |
| Build date                          | 2000-11-23            | 2000-11-24         |
| Menu wording                        | _Play I'm Going In_   | _Play Project IGI_ |
| Function entries                    | 5,734                 | 7,068              |
| Shared addressed functions          | 5,387                 | 5,387              |
| Identical names at shared addresses | 5,129                 | 5,129              |
| Script registrar pairs              | 120 (116 agree)       | 120                |

---

## ⚠️ Status & Limitations

| Area                      | Note                                                                      |
| :------------------------ | :------------------------------------------------------------------------ |
| 275 unnamed functions     | Mostly CRT internals → `unknown/Unresolved_<address>.c`                   |
| 240 weaker-evidence names | `callgraph-weak`, `catalog-only`, `address-only` in `symbols/symbols.tsv` |
| Approximate types         | Ghidra-inferred; structures as byte offsets; x87 as `long double`         |
| Mixed execution           | 1,665 native C11 + 4,059 recompiled x86, trampolining via `guest_call`    |
| Runtime is a port         | Follows igi-recomp; SDL2/OpenGL; no Win32 API implementation              |
| Verified                  | All 1,665 active functions + headless boot differentially tested          |

---

## ⚖️ Legal

|                       |                                                                           |
| :-------------------- | :------------------------------------------------------------------------ |
| 🔒 **No game assets** | Only reconstructed source, runtime, tools, docs                           |
| 🎮 **Your own copy**  | No game files provided or linked                                          |
| 🚫 **Not affiliated** | Not endorsed by Innerloop Studios, Eidos, or any current owner            |
| 📜 **Third-party**    | Runtime/shim/recompiler from igi-recomp (MIT); project source is GPL-2.0+ |

---

## 💜 Acknowledgements

| Project                                                                                                                               | Contribution                                         |
| :------------------------------------------------------------------------------------------------------------------------------------ | :--------------------------------------------------- |
| [heaven-hm/project-igi-decomp](https://github.com/heaven-hm/project-igi-decomp)                                                       | Base, natives, signatures, verified research         |
| [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp)                                                                     | Portable runtime, SDL/OpenGL shims, x86→C recompiler |
| [neonixmoddingteam/IGI-RE](https://github.com/neonixmoddingteam/IGI-RE)                                                               | Reference function names only                        |
| [Ghidra](https://github.com/NationalSecurityAgency/ghidra), [Binary Ninja](https://www.binary.ninja/), [Kuna](https://github.com/Noelo-Lab/kuna), [Radare2](https://github.com/radareorg/radare2), [angr](https://github.com/angr/angr), [Capstone](https://www.capstone-engine.org/), [SDL](https://www.libsdl.org/) | Decompilers, disassemblers, analysis and runtime tools this work stands on |

---

## 📄 License

**GPL-2.0-or-later** — covers this project's source and tools only; grants no right in the game.

---

## 🤖 AI Disclosure

AI coding tools were used in developing, debugging, and testing. The evidence policy is in [docs/EVIDENCE.md](docs/EVIDENCE.md): _the binary decides names and structure; every runtime claim stays unverified until captured._

---


