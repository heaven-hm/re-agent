# Evidence

Every claim in this tree is tied to an address in `IGI.EXE`. This page records what was
measured, how, and how strong each result is.

## 1. Function catalog

Before decompilation, the target was mapped function by function. Each entry records a
start address, a structural gate result, a confidence score, and the number of basic
blocks used to decide it.

| Gate | Entries | Meaning |
| --- | ---: | --- |
| `PASS` | 5,327 | Prologue, control flow, and call structure all consistent |
| `FAIL` | 404 | One structural check failed; kept but marked |
| `CANDIDATE` | 1 | Recovered from a single reference |

| Confidence | Entries | Meaning |
| --- | ---: | --- |
| 5/6 checks | 5,294 | Strongest entries |
| 4/6 checks | 435 | Minor uncertainty |
| 3/6 checks | 3 | Weakest entries |

The catalog contains **5,732** function entries. The decompiler produced bodies for
**5,724** entries: 5,722 from the catalog and 2 CRT routines the catalog does not list
(`__math_exit` and one unresolved function at `0x004A9D89`). The remaining 10 catalog
entries are entry stubs whose code Ghidra folded into a neighbouring function, so they
have no standalone body.

## 2. Names stated by the binary

The game registers script commands at run time from a table of `(name, function pointer)`
pairs that starts at `0x004B8890`. The table holds **120** pairs. Reading it gives names
the executable itself asserts, each attached to the exact function it calls.

- 120 names recovered.
- 116 of them are at the same address in the EU v1.1 symbol vocabulary.
- These names override every other source at their address (`registrar-verified`).

## 3. Address-indexed name reference

A published C reconstruction of the EU v1.1 build provides 7,068 address-to-name entries.
It is a different binary, so it is used strictly as a candidate list:

| Measurement | Value |
| --- | ---: |
| Reference entries | 7,068 |
| Addresses shared with this image | 5,387 |
| Identical names at shared addresses | 5,129 |

## 4. Call-graph verification

An address match alone is not evidence. For every candidate name, the function's actual
callee address set in this image was compared with the callee address set implied by the
candidate:

```
score = |actual callees ∩ expected callees| / |actual callees ∪ expected callees|
```

- Callees are resolved through the recovered symbol table and through raw `FUN_<address>`
  calls, so unresolved functions still count.
- Self-calls are removed from both sides.
- A candidate is adopted only when `score >= 0.80`.

| Outcome | Functions |
| --- | ---: |
| Candidate confirmed at ≥ 0.80 | 4,458 |
| Candidate adopted with score < 0.80 | 317 |
| No expected call graph available | 33 |
| Name already agreed with the reference | 226 |
| Name asserted by the registrar | 120 |
| Project name kept without independent confirmation | 252 |
| No name found | 327 |

## 5. Where every name came from

| Naming origin | Functions |
| --- | ---: |
| Placeholder resolved and confirmed by call graph | 1,659 |
| Placeholder resolved by address match only | 3,147 |
| Project catalog name kept, verified by call graph | — |
| Registrar name | 120 |
| Project catalog name | 475 |
| Unresolved | 327 |

The project catalog supplies the rest. When a catalog name conflicts with a verified
candidate, the candidate wins only if the call graph agrees; otherwise the catalog name is
kept and marked `catalog-only` in `symbols/symbols.tsv`.

## 6. Decompilation

| Property | Value |
| --- | --- |
| Decompiler | Ghidra 12.2, headless |
| Functions decompiled | 5,724 |
| Failures | 0 |
| Post-processing | type normalisation, `CONCAT`/`SUB` rewrites, identifier expansion |

Functions the automatic analysis did not reach were created from the catalog addresses,
disassembled, and decompiled in a second pass. A total of 1,925 functions were created this
way; 3,802 existing functions were renamed to their resolved names before the final export.

## 7. Known error modes

These artifacts are visible in the sources and are expected:

- **Indirect calls.** Calls through object vtables and script tables appear as
  `(*codePointerN)(...)`; the target cannot be named from static analysis.
- **Tail calls.** A `return f(x);` may be compiled as a jump; Ghidra sometimes models it as
  a call followed by a return.
- **Thunks.** Small jump stubs appear as functions of one line.
- **x87 arithmetic.** 80-bit values are `long double`, and byte-level manipulation of them
  appears as `igi_subpiece*` helper calls.
- **Overlapping functions.** Ten catalog entries share code with a neighbour; they have no
  separate body in this tree.
- **Struct offsets.** Structures are still byte offsets (`*(uint32_t *)(parameter1 + 0x76c)`)
  until a layout is recovered.

## 8. Reproducing these numbers

Every table above is derived from files that the tools regenerate. See
[VERIFY.md](VERIFY.md) for commands and expected output.
