# Architecture of the reconstruction

This page explains how the tree is organised and what conventions every file follows.
It is about the shape of the published sources, not about the game's own architecture.

## One function, one file

Every function recovered from the executable becomes exactly one `.c` file named after
the function:

```
src/human/HumanPlayer_PicklockEnter.c
src/scameralens/SCameraLens_Track.c
src/core/Flow_SetRequest.c
src/unknown/Unresolved_004A8CA0.c
```

The file name is the C identifier of the function. Where two functions would collide, the
address is appended (`BoneDynCubeObj_Init_004D9620.c`). Files are therefore stable under
regeneration and easy to link back to `symbols/symbols.tsv`.

## Modules

The first token of a resolved name selects the module:

| Name | Module |
| --- | --- |
| `HumanPlayer_PicklockEnter` | `human` |
| `SCameraLens_Track` | `scameralens` |
| `Config_IsGermany` | `config` |
| `Qvm_Load` | `qtask` |
| `Unresolved_004A8CA0` | `unknown` |

Prefix families are collapsed into one module (`Human*`, `Soldier*`, `HumanPlayer*` and
`HumanAI*` all live under `human`). Prefixes with fewer than six functions are collected
in `misc` so the tree does not fragment into hundreds of single-file directories. The
complete list, with per-module counts, is in [MODULES.md](MODULES.md).

## Headers

| Header | Purpose |
| --- | --- |
| `src/igi.h` | Fixed-width type aliases, `CodePointer`, and the helper shims |
| `src/win32.h` | The imported Windows/DirectX boundary: types and import prototypes |
| `src/natives.h` | Declaration of every recovered function |
| `src/<module>/<module>.h` | Declaration of the functions in that module |

Each source file includes its module header, which includes `igi.h`, which includes
`win32.h` and then `natives.h`. That means every call in the tree has a declaration in
scope, and the declarations can be diffed against `symbols/symbols.tsv`.

## Platform boundary

The game is Windows code, but Windows is not part of it. The imported functions are
entries in the PE import table, so the recovered bodies contain calls to names that no
source file in this tree defines. `src/win32.h` gives those names C declarations so the
tree type-checks on a host without `windows.h`; it declares the boundary, it does not
implement it.

On Windows the header includes `<windows.h>` and the real libraries answer the calls.
Everywhere else the import has to be answered by this project. The planned `platform/`
layer is a host layer that supplies the used part of KERNEL32, USER32, GDI32, DirectDraw,
Direct3D 7, DirectInput, DirectSound and AVIFile from portable code backed by the C
library and SDL. No Microsoft implementation, header or binary is copied or redistributed;
the layer is new code that stands in for the API so the recovered code can be started and
exercised. The layer follows the design of igi-recomp and is written as the portable
runtime progresses; it is not in the tree yet.

An import the layer has not implemented yet refuses the call and reports its name
instead of continuing with an undefined result, so a run names the next boundary to fill.


## Types

The executable was produced by MSVC 6 and Ghidra prints its own placeholder types. They
are mapped to C11 fixed-width types:

| Ghidra | C11 | Notes |
| --- | --- | --- |
| `undefined` | `uint8_t` | Unknown byte |
| `undefined2` | `uint16_t` | Unknown word |
| `undefined4` | `uint32_t` | Unknown dword |
| `undefined8` | `uint64_t` | Unknown qword |
| `uint` | `uint32_t` | |
| `ushort` | `uint16_t` | |
| `byte` | `uint8_t` | |
| `code` | `CodePointer` | `uint32_t (*)()` |
| `float10` | `long double` | x87 80-bit value |
| `undefined3`, `undefined5`, `undefined6` | `uint32_t`, `uint64_t`, `uint64_t` | Odd-sized placeholders widened to a fixed-width type |

Function types are **not** reconstructed beyond what the decompiler inferred. A parameter
is `int32_t` because the code treats it as a 32-bit integer, not because the original
prototype is known.

## x87 arithmetic

The game does most floating-point work on the x87 stack, and Ghidra expresses that as
byte-level pseudocode. Two rewrites make it readable:

| Ghidra | Reconstruction |
| --- | --- |
| `CONCAT44(high, low)` | `((uint64_t)(high) << 32) \| ((uint64_t)(low) & 0xFFFFFFFF)` for ≤ 64-bit results |
| `CONCAT28(high, low)` | `concatExtended(high, low)` for 80-bit results |
| `value._4_4_` | `igi_subpiece32(&(value), 4)` |
| `value._0_1_ = x` | `igi_store_subpiece8(&(value), 0, x)` |
| `SUB84(value, 4)` | `igi_subpiece64(&(value), 4)` |

The helpers are `static inline` functions in `src/igi.h` and use `memcpy`, so the intent
(move a byte range) is explicit and free of type-punning undefined behaviour.

## Identifiers

Ghidra's short names are expanded mechanically, deterministically, and without inventing
meaning:

| Ghidra | Reconstruction |
| --- | --- |
| `iVar1` | `iVal1` |
| `uVar2` | `uVal2` |
| `puVar3` | `uPtr3` |
| `pppuVar6` | `ptrPtrPtrU6` |
| `fVar4` | `fVal4` |
| `param_1` | `arg1` |
| `local_50` | `local_50` |
| `auStack_18` | `stackArr_18` |
| `DAT_00543ea0` | `globalData_00543ea0` |
| `PTR_DAT_00544070` | `globalPointer_globalData_00544070` |
| `s_Loading_00547098` | `string_Loading_00547098` |
| `LAB_00401050` | `label_00401050` |
| `in_EAX` | `inEax` |
| `extraout_var` | `extraOutVar` |
| `unaff_retaddr` | `unaffRetaddr` |

Numbers are kept because they are part of the evidence: `globalData_00543ea0` tells you
where to look in the binary.

## Globals and strings

Globals are not grouped into structures. A global keeps its address in its name, and its
declaration lives in `src/natives.h` only if it is also a function. Data symbols are
declared at their use site, which is a deliberate simplification: the tree documents
code, not the data segment.

## Unresolved functions

327 functions have no name that the evidence supports. They are filed under `unknown/`
as `Unresolved_<address>.c` and keep their complete body. Their calls to other functions
still use resolved names, so they remain useful for understanding behaviour.


## Native C integration pipeline

`tools/gen_src_bridge.py` and `tools/abi_analysis.py` classify the recovered
functions with CFG-based register dataflow, instruction-aware x87 detection, and
narrow-stack-parameter analysis.  The generator writes
`build/gen/src_native_rejections.json`, `src_native_coverage.json`, and
`src_native_report.txt`, and emits per-function runtime instrumentation into
`src_dispatch.c`.  See [NATIVE_PIPELINE.md](NATIVE_PIPELINE.md) for the rules,
report schema, safety policy, and the standalone migration audit.
