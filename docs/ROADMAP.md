# Roadmap

The tree is complete as a function-level reconstruction: every function the decompiler can
reach has a file. What remains is mostly naming and type work.

## 1. Name the remaining 327 functions

They are filed under `src/unknown/`. Useful approaches, in order of strength:

1. **Strings.** Several reference a format string that names the subsystem
   (`"AnimTrigger_ParseConfigFile(): Couldn't load script: %s"`). The string itself is
   evidence the binary provides.
2. **Call context.** A function called only from `HumanPlayer_*` code across a small number
   of blocks is likely a `HumanPlayer_*` helper.
3. **Call-graph matching** against the candidate list, using the same 0.80 threshold as the
   rest of the tree.
4. **Runtime tracing.** Hook the address, run the relevant level, and observe arguments.

## 2. Strengthen 602 weakly-supported names

| Group | Functions | Action |
| --- | ---: | --- |
| `callgraph-weak` | 317 | Find a candidate whose callee set matches, or accept the lower confidence explicitly |
| `catalog-only` | 252 | Look for a registrar string, a string literal, or call-graph agreement |
| `address-only` | 33 | Requires a behavioural check; address match alone never suffices |

## 3. Recover types and structures

Currently every structure access is a byte offset. The next improvement is per-function
structure recovery:

- group offsets that are always accessed together,
- infer field widths from the access sizes,
- replace `*(uint32_t *)(arg1 + 0x76c)` with a named field.

The `human` module is the best starting point: its 666 functions share a small number of
object layouts.

## 4. Recover the data segment

Function bodies reference globals by address. Recovering vtable tables, the script registrar
contents, and the configuration block would let those globals be declared with real types
instead of `globalData_<address>`.

## 5. Raise the evidence bar

The current threshold is a Jaccard score of 0.80 on callee address sets. Two refinements are
possible:

- include caller sets as well as callee sets,
- weight agree sets by basic-block count instead of counting functions.

Both would let more names move from `callgraph-weak` to `callgraph`.

## 6. Runtime confirmation

Static analysis cannot resolve indirect calls. A harness that hooks the recovered addresses,
records arguments, and compares them against the reconstructed signature would turn
`address-only` entries into confirmed names and expose any signature that is wrong.

## 7. Portable runtime and native C11

`build/igi-decomp` now builds from `runtime/`, `shim/` and `tools/recomp/` and runs the
US retail game on macOS with SDL and OpenGL. That runtime and recompiler are adapted from
igi-recomp and run the user's own `IGI.EXE` as recompiled C. No Vita code is built.

What remains for the reconstructed `src/` catalog:

1. **Bring the `src/` functions into the runtime.** Today the running game uses the
   recompiled code path. Linking the reconstructed C11 functions as native replacements,
   one at a time, is the next step, with each one checked against the original.
2. **Define and load the data segment.** Turn `src/globals.h` into real storage and load
   the initial values from the user's own `IGI.EXE`.
3. **Check the 32-bit assumptions.** The recovered code stores pointers in 32-bit fields;
   a 64-bit host needs those sites fixed or a guarded model so pointers do not truncate.
4. **Keep the import boundary complete.** `src/win32.h` still needs declarations for the
   imported names so the catalog compiles as well as syntax-checks.

Names and methods from IGI-RE help with this work only when this US binary verifies them.

## Not planned

- Redistributing game assets. None are included and none will be.
