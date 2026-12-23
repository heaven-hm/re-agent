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
- **Struct offsets.** Structures are still byte offsets (`*(uint32_t *)(arg1 + 0x76c)`)
  until a layout is recovered.

## 8. Reproducing these numbers

Every table above is derived from files that the tools regenerate. See
[VERIFY.md](VERIFY.md) for commands and expected output.

## 9. Independent decompiler cross-check

A second decompiler is used as a spot check on the recovered C, so a single tool's
modelling choice cannot silently become the source of truth. The check is static: it
compares the retail instruction stream with the `src/` body and does not replace the
Unicorn differential run.

| Property | Value |
| --- | --- |
| Tool | Kuna 1.1023 |
| Target | `IGI.EXE`, US retail v1.0 |
| SHA-256 | `dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| Function | `Str_ToUpper` @ `0x00517580` |
| Extent | 32 bytes, 16 instructions (`0x00517580..0x005175A0`) |
| Result | Source matches retail semantics |

Retail disassembly:

```asm
0x517580  8b4c2404   MOV  ECX, dword ptr [ESP + 0x4]
0x517584  8a01       MOV  AL, byte ptr [ECX]
0x517586  84c0       TEST AL, AL
0x517588  7414       JZ   0x51759e
0x51758a  3c61       CMP  AL, 0x61
0x51758c  7c08       JL   0x517596
0x51758e  3c7a       CMP  AL, 0x7a
0x517590  7f04       JG   0x517596
0x517592  2c20       SUB  AL, 0x20
0x517594  8801       MOV  byte ptr [ECX], AL
0x517596  8a4101     MOV  AL, byte ptr [ECX + 0x1]
0x517599  41         INC  ECX
0x51759a  84c0       TEST AL, AL
0x51759c  75ec       JNZ  0x51758a
0x51759e  c3         RET
0x51759f  90         NOP
```

What this fixes about the recovered behaviour:

- `JL`/`JG` are **signed** compares, so bytes `0x80..0xFF` (negative as `int8_t`) are
  never folded. `src/misc/Str_ToUpper.c` uses `int8_t character`, which matches.
- The fold is `SUB AL, 0x20` (`+0xE0` mod 256), not a table lookup or `toupper()`.
- Only `AL` is written on return; the terminating NUL is in `AL`, and the upper 24 bits
  of `EAX` stay caller-owned. The dedicated test passes `ret_mask=0xFF` for this reason.
- The `NOP` after `RET` is padding and belongs to no call path.

Reproduce:

```sh
kuna decompile IGI.EXE 0x00517580 --addr
kuna disassemble IGI.EXE 0x00517580 --addr
```

Status: static cross-check **agrees**, and the runtime differential confirms it.

`Str_ToUpper` is an active native hook. `build/gen/active_src_files.txt` lists
`src/misc/Str_ToUpper.c`, and a headless instrumented engine run
(`IGI_HEADLESS=1 IGI_NO_HOST_INPUT=1 IGI_NATIVE_STATS=1 build/igi1 <game-dir>`)
reports `hook_registered=true, hook_entered=28, returned_ok=28, native_failed=0`
for `0x00517580`. `tests/native/test_Str_ToUpper.py` therefore executes rather than
skipping: 20 cases, each compared with the retail x86 in the Unicorn oracle
(`oracle_ok=20`), covering empty input, single bytes, mixed case, both case
alphabets, the ASCII guard's neighbours, high bytes `0x80..0xFF`, UTF-8, embedded
NUL and every non-NUL byte value.

An earlier revision of this section said the test reported **SKIPPED** because
`Str_ToUpper` was "in `tools/us_verified_catalog.txt` and not in the active
`tools/us_verified_native_batch.txt` table". Both halves of that were wrong:
`us_verified_native_batch.txt` does not define the runtime table (the generated
`build/gen/active_src_files.txt` does), and `gen_src_bridge.py` reads the catalog
and the batch manifest as one verified set, so a catalog entry is activated like a
batch entry. Both manifest labels are provenance, not activation state.

`Alias_Clear @ 0x004B12D0` (`src/misc/Alias_Clear.c`) is in the same position:
active, `hook_registered=true, hook_entered=1, returned_ok=1`, and
`tests/native/test_Alias_Clear.py` seeds the whole `0x1280`-byte alias table with a
sentinel, compares it with retail through the Unicorn oracle (`oracle_ok=1`) and
additionally asserts that exactly one word per `0x94`-byte entry was cleared.

Neither address is blocked by the source gate: `symbols/symbols.tsv` records
`gate=PASS, confidence=5/6, verification=callgraph` for both, which is what
`tools/gen_src_bridge.py` requires for activation. Their `origin` column is
`reference-placeholder-resolution`, which labels how the name was resolved, not
whether the function was accepted. The `gate` column is itself an external
build-time artifact that this repository cannot recompute (see §3a of
`docs/STRICT_VERIFY_GATE.md`); the retail evidence for these two entries comes from
the differential tests above, not from that column.
