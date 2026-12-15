# Project I.G.I. — Decompilation Reconstruction

Reconstructed C11 sources for the retail **Project I.G.I.** (2000) Windows executable.
Every function recovered from the binary lives in its own file, named after what the
function does, and filed under the game module it belongs to.

The tree is produced from static analysis of the shipped `IGI.EXE`, using Ghidra plus a
verification pipeline that refuses to name a function unless the binary itself agrees.
It is a reading aid for the original machine code: it is not the original source, and it
is not a buildable game.

| | |
| --- | --- |
| Target | `IGI.EXE`, **US retail v1.0** |
| Architecture | PE32, x86 (MSVC 6), image base `0x00400000` |
| Size | 1,384,448 bytes |
| SHA-256 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| Link timestamp | 2000-11-23 19:49:26 UTC |
| Functions recovered | **5,722** |
| Named functions | **5,406** (94.4%) |
| Independently verified names | **4,804** (88.9% of named) |
| Still unresolved | **326** (5.7%) |
| Modules | **102** |
| Reconstructed C | **305,332 lines** |

No game assets, binaries, or data files are included. You need your own copy of the game
to follow the addresses in this tree.

## Contents

- [Layout](#layout)
- [Which build this is](#which-build-this-is)
- [How the reconstruction works](#how-the-reconstruction-works)
- [Naming policy](#naming-policy)
- [Reading a source file](#reading-a-source-file)
- [Coverage by module](#coverage-by-module)
- [Comparison with the EU v1.1 retail build](#comparison-with-the-eu-v11-retail-build)
- [Reproducing the export](#reproducing-the-export)
- [Status and limitations](#status-and-limitations)
- [License](#license)

## Layout

```
src/
  igi.h                     fixed-width types and decompiler helper shims
  natives.h                 declaration of every recovered function
  <module>/<module>.h       module header
  <module>/<Function>.c     one recovered function per file
symbols/
  names.tsv                 address, name, module, naming origin
  symbols.tsv               address, name, signature, evidence, alternate names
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
  verify_sources.py         consistency check for the whole tree
  ghidra/                   headless Ghidra scripts used for the export
```

## Which build this is

The executable is the **US retail v1.0** release:

- `LANGUAGE/USA/README.TXT` reports `Version 1.0 / 02/11/2000`.
- `LANGUAGE/USA/menusystem.res` contains the menu entry `Play I'm Going In`, the US
  wording. The EU build ships `Play Project IGI` instead.
- The image links on 2000-11-23, two days before the EU v1.1 build date.

Over 95% of the code addresses in this tree coincide with the other retail build that
circulates (EU v1.1), which is why a shared symbol vocabulary is possible at all. Where
the two builds differ in layout, the US image is the only authority used here; see
[Comparison with the EU v1.1 retail build](#comparison-with-the-eu-v11-retail-build).

## How the reconstruction works

1. **Recover the functions.** Ghidra 12.2 analyses `IGI.EXE` and decompiles every
   function, including code that is only reachable through pointer tables. Functions the
   automatic analysis misses are created at the addresses recorded in this project's
   function catalog, then decompiled.

2. **Recover the names from the binary.** The game registers its script commands through
   a table of `(name, function pointer)` pairs at `0x004B8890`. Reading that table yields
   120 names that the binary itself states, attached to the exact function they call.

3. **Resolve the remaining names by address.** Functions whose catalog name is still a
   placeholder (`FUN_00401000`, `unknown_1234`, or a name reused by several addresses)
   are looked up by exact address in an external symbol table for the other retail build.

4. **Verify the name against the code.** A candidate name is only adopted when the
   function's call graph in *this* binary matches the call graph the candidate implies:
   the Jaccard similarity of the two callee address sets must be at least 0.80. Names
   that fail, or that have no callee evidence, are recorded with a weaker evidence level
   instead of being asserted.

5. **Normalise the code.** Ghidra's placeholder types become C11 fixed-width types,
   `CONCAT44`/`SUB84` pseudocode becomes helper calls, and every generated identifier is
   expanded into a descriptive name. Each file keeps a header with the address, evidence,
   and naming origin of that function.

## Naming policy

| Evidence | Count | Meaning |
| --- | ---: | --- |
| `callgraph` | 4,458 | Name confirmed by call-graph agreement ≥ 0.80 |
| `registrar` | 120 | Name read directly from the binary's own script registrar |
| `name-agrees` | 226 | Name agrees with the address-matched reference symbol |
| `catalog-only` | 252 | Project name kept, no independent confirmation |
| `callgraph-weak` | 317 | Candidate name adopted with agreement < 0.80 |
| `address-only` | 33 | Placeholder replaced by address match alone |
| `none` | 326 | No name found; file is `Unresolved_<address>` |

Names are never invented. When the evidence does not support a name, the file keeps an
address-derived name and is counted as unresolved.

## Reading a source file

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
  int32_t integerValue1;

  AppContext_SetName(&globalPointer_00536144);
  AppContext_SetQvmOnly(1);
  Flow_RunHandler();
  Flow_CreateHandler(0);
  integerValue1 = AppContext_GetPlayIntro();
  if (integerValue1 == 0) {
    Flow_SetState(4);
    return 1;
  }
  Flow_SetState(2);
  return 1;
}
```

Every file follows the same shape: provenance header, module header, decompiled body.
Identifiers carry the type and role Ghidra inferred (`integerValue1`, `unsignedPointer2`,
`localValue_50`). Globals keep their address (`globalData_00543ea0`) so they can be
checked against the binary.

## Coverage by module

The tree is split into 102 modules derived from the resolved function names. Largest:

| Module | Files | Verified names | Lines |
| --- | ---: | ---: | ---: |
| `human` | 666 | 526 | 35,913 |
| `menu` | 505 | 439 | 23,421 |
| `core` | 370 | 337 | 14,905 |
| `misc` | 333 | 298 | 18,974 |
| `unknown` | 321 | 0 | 14,644 |
| `anim` | 262 | 230 | 18,916 |
| `fx` | 253 | 238 | 16,072 |
| `script` | 247 | 235 | 11,424 |
| `render` | 246 | 234 | 13,071 |
| `ai` | 244 | 223 | 12,183 |

The full table, including per-module unresolved counts, is in
[docs/MODULES.md](docs/MODULES.md).

## Comparison with the EU v1.1 retail build

A second retail build (EU v1.1, dated 24/11/2000, SHA-256
`ae93669a027d30b5f3f6c311594d9676acd72788dd7283b359f328265f6c3289`) is close enough
that its published symbol vocabulary is useful, but it is a different binary. It is used
here only as an address-indexed name reference, and every adopted name has to pass the
call-graph check described above.

| Property | This tree (US v1.0) | EU v1.1 |
| --- | --- | --- |
| SHA-256 | `dea34892…915a01` | `ae93669a…6c3289` |
| Build date | 2000-11-23 | 2000-11-24 |
| Menu wording | `Play I'm Going In` | `Play Project IGI` |
| Function entries | 5,732 | 7,068 |
| Shared addressed functions | 5,387 | 5,387 |
| Identical names at shared addresses | 5,129 | 5,129 |
| Script registrar pairs | 120, 116 names agree | 120 |

The 116/120 registrar agreement is the strongest single signal that the address layout of
the two builds is compatible.

## Reproducing the export

The tools expect a Ghidra installation and your own copy of the executable.

```sh
# 1. Decompile every function to JSON lines.
analyzeHeadless /tmp/igi-project igi -import /path/to/IGI.EXE \
    -scriptPath tools/ghidra -postScript ExportDecomp.java decomp.jsonl

# 2. Build the symbol table from the function catalog and the name reference.
python3 tools/build_symbols.py --catalog IGINatives_VERIFIED.json \
    --natives natives --reference names.tsv --verify name_verification.json \
    --out symbols

# 3. Generate the source tree.
python3 tools/generate_sources.py --symbols symbols/symbols.json \
    --export decomp.jsonl --out .

# 4. Check that the tree is consistent.
python3 tools/verify_sources.py
```

The exact commands and expected counts are in [docs/VERIFY.md](docs/VERIFY.md).

## Status and limitations

- **326 functions are unnamed.** They are filed as `unknown/Unresolved_<address>.c` and
  keep their full decompiled body so they can still be studied.
- **602 names carry weaker evidence.** They are marked in `symbols/symbols.tsv`, so a
  reader can tell an asserted name from a plausible one.
- **Types are approximate.** Ghidra infers types from use. Structures are still byte
  offsets, and x87 80-bit arithmetic appears as `long double` with helper calls.
- **The code is not a build.** There is no linker script, no data section layout, and no
  attempt to match the original ABI. Treat it as annotated disassembly in C form.
- **Only static evidence is used.** No runtime trace is required to reproduce anything in
  this tree; `docs/VERIFY.md` explains how to re-derive every number.

## License

GPL-2.0-or-later. See [LICENSE](LICENSE).

Project I.G.I. is a trademark of its respective owners. This project is an independent
reverse-engineering effort, is not affiliated with or endorsed by the game's publishers,
and ships no game content.
