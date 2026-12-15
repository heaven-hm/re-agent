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
| `src/natives.h` | Declaration of every recovered function |
| `src/<module>/<module>.h` | Declaration of the functions in that module |

Each source file includes its module header, which includes `igi.h`, which includes
`natives.h`. That means every call in the tree has a declaration in scope, and the
declarations can be diffed against `symbols/symbols.tsv`.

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
| `code` | `CodePointer` | `void (*)(void)` |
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
