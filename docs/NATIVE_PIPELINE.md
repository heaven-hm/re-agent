# Native C integration pipeline

`tools/gen_src_bridge.py` classifies the recovered `src/` functions and emits the
native entry hooks, dispatch tables and reports.  This page records the ABI and
safety rules, the diagnostics it writes, and the remaining work for a standalone
native build.

## Pipeline stages

| Stage | Meaning |
| --- | --- |
| `parse` | Source file has no decompiled address or C signature. |
| `excluded` | Address is listed in `tools/difftest_exclusions.txt`. |
| `symbol-resolution` | No `symbols/symbols.tsv` row for the address (`missing-symbol`). |
| `binary-analysis` | Address is missing or bad in the retail analysis (`binary-analysis-failed`). |
| `reserved` | Address is reserved / CRT (`crt-or-reserved`). |
| `safety` | Source-body rule or stack-frame rule rejected the function. |
| `abi` | Binary ABI rule rejected the function. |
| `evidence` | Caller/return evidence rejected the function (`misdecompiled-ret-eax`). |
| `dependency-pruning` | Function passed initial checks but calls an unsafe callee, takes a function pointer, or has a call/arity mismatch. |

A source file is rejected at exactly one primary stage and gets at most one
primary reason.  Later dependency pruning is recorded separately from the initial
decision, and `all_reasons` lists extra observations for debugging.  The reports
are:

- `build/gen/src_native_rejections.json` - every rejected file with address,
  function name, primary stage/reason, `addressable`, evidence, and `all_reasons`.
- `build/gen/src_native_coverage.json` - total, parsed, verified-address, eligible,
  active, registered-hook, catalog-only, rejected, and trampoline counts.
  `runtime_invoked_functions` is `null` at build time.
- `build/gen/src_native_report.txt` - human-readable summary with every rejection
  category and stage.

Source-file counts are not gameplay coverage.  Runtime invocation is reported
separately by the instrumentation below.

## ABI classification (`tools/abi_analysis.py`)

- **Register arguments.** `AbiModel` decodes every instruction with Capstone and
  runs a must-defined dataflow over the function CFG.  It tracks `EAX`, `ECX`,
  `EDX`, `EBX`, `ESI`, `EDI`, and `EBP` with byte-lane masks for partial aliases
  (`AL/AH/AX`, ...).  `xor reg, reg` and `sub reg, reg` define the register;
  `push reg` saves it without reading it as an argument; direct calls clobber
  `EAX/ECX/EDX`.  A read of an undefined lane is rejected with
  `reads-<reg>-input` and the instruction address/masks as evidence.
- **Interprocedural check.** Requirements for `ECX/EDX` propagate from callees
  to direct callers to a fixed point.  A caller that sets `ECX` before the call
  is accepted; one that does not is rejected with `from_call: true`.
- **Call-site evidence.** `call_site_stack_evidence()` records argument pushes in
  the basic block and immediate stack cleanup for direct call sites as diagnostic
  evidence (not a gate, because callers may reserve space in the prologue).
- **x87.** Instructions are checked with Capstone's `X86_GRP_FPU` group, so
  prefixed opcodes (`66 d9 e8`, `f3 d9 e8`, segment prefixes) are detected.
  Support is **partial**: the C11 generator translates them over the guest FPU
  stack in `Ctx` (`st[8]`, `ftop`, `fcw`, `fsw`), but the registers are `double`
  and the precision-control, exception and tag-word semantics are approximated.
  `tools/recomp/x87_matrix.py` classifies every
  x87 instruction in the executable through the same `emit_x87` path and writes
  `docs/X87_SUPPORT.md` (currently 75,413 instructions, 49 mnemonics,
  0 unsupported). `FuncGen.fpu_flow` proves the stack depth across blocks,
  calls and merges and fails closed (`TOP`) otherwise. The precision and
  exception limits are documented in `docs/X87_SUPPORT.md`. A function is only
  waived past `uses-x87` when it is listed in
  `tools/x87_verified_functions.txt`, which requires a passing differential
  test (`tests/test_x87_native_batch.py`) and a balanced, proven x87 stack
  effect; the ledger records which x87 semantics each entry exercises, and a
  pass does not imply general 80-bit or exception-model support. Every other
  ABI check still applies.
- **Narrow stack reads.** ESP/EBP offsets are tracked over the CFG.  Byte/word
  reads from incoming slots (offset >= 4 relative to entry) are rejected
  (`narrow-stack-param`); reads from locals are accepted.  Upper-bit garbage in
  a caller-pushed narrow argument makes direct 32-bit widening unsafe.
- **Calling convention.** `ret imm` is rejected as `stdcall-ret-imm`;
  `retf`/`iret` are `special-ret`; segment use is `uses-seg`; bad decoding is
  `bad-cfg`; tail calls are rejected.  Return width uses the existing binary
  return-mask detector and caller-reads-EAX evidence.

## Guest pointers, host pointers, and source safety

The runtime maps `g_mem` at a 4 GiB-aligned base.  Therefore a host pointer
inside guest memory has the guest address in its low 32 bits:

- guest address -> host pointer: `igi_ptr((uintptr_t)addr)` or `src_ptr(addr)`
  (`g_mem + addr`, NULL for 0);
- host pointer inside `g_mem` -> guest address: low 32 bits (the generated entry
  hooks cast the host pointer to `uint32_t`; the 4 GiB alignment makes this the
  guest address);
- host stack buffer passed to a non-active guest callee through a generated
  trampoline: `guest_call_host()` temporarily mirrors the buffer into guest
  stack memory and copies changes back.  This is a temporary adapter; it is not a
  recovered stack-frame layout and does not allow pointers to escape after the
  call.

### Load-bearing invariant: `igi_ptr` decides by value, not by provenance

`igi_ptr(uintptr_t v)` (`src/igi.h`) branches on the *number*, not on where the
pointer came from:

```c
if (v < 0x100000000ULL) return (void *)(g_mem + (uint32_t)v);  /* guest address */
return (void *)v;                                              /* already a host pointer */
```

Two invariants follow, and both are load-bearing rather than stylistic:

1. **Every host pointer that is passed through `igi_ptr` must be >= 4 GiB.**
   Guest memory lives at the 4 GiB-aligned `g_mem` base, so a pointer inside it
   always has a value >= 0x100000000 and passes through unchanged.  That is the
   only reason a body may round-trip a host pointer through the adapter — e.g.
   the `Display` wrappers, which store a host pointer to a guest buffer and read
   it back through `igi_ptr`.
2. **No guest address can be >= 4 GiB**, because guest addresses are 32-bit.

Failure mode when either is violated: a host buffer whose address lands below
4 GiB (a 32-bit host build, a low `mmap` hint, a static buffer in a low segment)
is decoded as a *guest* address, translated to `g_mem + value`, and silently
addresses different memory — a wrong read or a wrong store with no fault to
show for it.  `igi_addr`/`igi_guest_addr` have the mirror-image assumption: they
truncate, which is correct only for pointers that really are inside `g_mem`.

Practical rules: keep the guest space at its 4 GiB-aligned base
(`runtime/src/cpu.c`); never hand a host allocation that may sit below 4 GiB to
code that passes it through `igi_ptr`; when reviewing a body that round-trips a
host pointer, confirm the buffer it round-trips is guest memory rather than a
host-side allocation.

`src_body_is_safe()` keeps these rules:

- pointer locals must be assigned through an explicit adapter (`igi_ptr(`),
  address-of, string literal, null, or another pointer local;
- raw `uintptr_t`, `size_t`, `long`, `intptr_t`, etc. are rejected
  (`host-width-type`), except inside the explicit `igi_ptr((uintptr_t)...)`
  wrapper (including multi-line formatting);
- multi-level pointer dereferences are rejected (`multi-level-ptr`);
- address-of a `localVar_`/`stack`/`paramN` escaping to host memory is rejected
  (`takes-host-stack-addr`);
- `CodePointer`, `extraOut`, `inEax`, `unaff`, helper subpiece tokens, `float`/
  `double`, and untyped `&globalData_` arithmetic are rejected;
- indirect calls in the C body are rejected (`indirect-call`).

### Function pointers and indirect calls

A raw C function-pointer expression (`(*enter)(args)`, `CodePointer *`) is still
rejected (`indirect-call`, `uses-CodePointer`), and so is taking a function's
host address (`takes-func-ptr`).  A recovered body that calls through a guest
code pointer uses the guest code-pointer model instead:

| operation | adapter | meaning |
| --- | --- | --- |
| construct | `igi_guest_function("Name")` | the 32-bit retail address of a recovered function, resolved from `symbols/symbols.tsv`; the bridge rejects a literal that is not a recovered symbol (`unknown-guest-function`) |
| read a slot | `igi_guest_code_pointer(slot)` | the 32-bit guest code pointer stored at a guest address (callback field or handler table) |
| call | `igi_call_guest(address, argc, argv)` | dispatches the guest address and records `NATIVE`, `GUEST` or `REFUSED` (AGENTS.md section 13) |

`GuestCodePointer` is the `uint32_t` address; it is never passed to a host call.
A handler that is stored is a 4-byte store of the value `igi_guest_function()`
returns, so the width and the address both match retail.  Calls to inactive
functions still go through generated trampolines that execute the original guest
code, so the guest function-pointer tables stay inside the guest for those
callees.

### Stack-frame recovery

`stack-frame-pseudo-locals` and `stack-struct-locals` are retained.  The
decompiler output does not preserve enough offset/size/alignment/overlap
information to rebuild the original IA-32 frame objects reliably.  Host-local
arrays and scalar locals are not guaranteed to match the retail stack layout.
The assessment is therefore: keep rejecting these cases; a future recovery pass
must extract frame metadata from the binary (stack pointer deltas and access
widths per local) and emit an explicit recovered-frame representation before the
gate can be relaxed.

## Runtime instrumentation

The generated `src_dispatch.c` contains per-active-function atomically updated
counters keyed by the sorted `g_src_active_meta` entry and per-trampoline
execution counters.  Counters are only incremented when `IGI_NATIVE_STATS` is
set (non-zero) or `IGI_RUNTIME_REPORT` is set.  Otherwise the hook has a single
predicted-not-taken branch and no counter updates.

- `IGI_NATIVE_STATS=1` enables counters; the report is written at exit to
  `build/reports/native_runtime_coverage.json` (or `IGI_RUNTIME_REPORT` path).
- `IGI_RUNTIME_REPORT=/path/report.json` enables counters and writes to that path
  at exit.  Parent directories are created.
- The difftest stdio server accepts `REPORT <path>` to write the report on
  demand (`tests/emu.py: Emu.report()`).

Report fields:

- per active function: address, symbol, module, `hook_registered`,
  `hook_entered`, `returned_ok`, `guest_fallback_invoked`, `native_failed`,
  `differential_mismatch`;
- per trampoline: address, symbol, `generated` (always true for emitted wrappers),
  and `executed` (actual invocation count);
- totals, including `active_functions_executed` and `trampolines_executed`.

`capture.c` (IGI_NATIVE_CHECK) and `difftest.c` record differential mismatches;
a fault during the native phase records `native_failed`.  A registered hook with
zero `hook_entered` is reported as unexercised, never as covered.

### Per-invocation tracing (`--trace-native`)

Milestone logging remains the default: `src_should_run()` in generated
`src_dispatch.c` increments `g_src_native_calls` and logs `src C11 milestone` at
calls 1, 100, 1000, 10000, 100000, and every 500000 calls.  Its `latest` field is
only the function passed to that one log call; there is no stored call history.

Per-invocation tracing is off unless enabled at runtime:

- `--trace-native` logs every active hook entry and every generated trampoline.
- `--trace-native=FILTER` (or `--trace-filter=FILTER`) filters by comma-separated
  exact function names (case-insensitive) and/or hex guest addresses.  The filter
  flag also enables tracing.
- Each line has the standard timestamp prefix and the form
  `native trace: active #<count> <symbol> @ <address>` or
  `native trace: trampoline #<count> <symbol> @ <address>`.  The count is
  per function (or trampoline), not global.
- Tracing is disabled in the difftest retail oracle phase and for functions
  declined by `IGI_SRC_NATIVE`/`IGI_NATIVE` because `src_should_run()` returns
  before logging.

Covered paths: entry into an active recovered C function through its `rt_src_*`
hook, and calls from active C into a generated non-active trampoline wrapper.
Not covered: direct C-to-C calls between active recovered C functions (these
bypass the generated `rt_src_*` entry hooks), recompiled guest functions that
run through `rt_dispatch`/`f_*`, hand-written runtime native/HLE functions
(`runtime/src/native_*.c`, `crt_hle.c`, `igi_fixes.c`), and Win32 import thunks.

## Tests

The test tree uses an IGI-RE-style layout:

- `tests/native/` — generated differential tests, one per active C11 native function file.
- `tests/modules/` — module-level behavioural tests.
- `tests/fixtures/` — reusable game-state builders.
- `tests/helpers/` — shared assertions and memory helpers.
- A full pytest run writes `build/reports/test_report.json`, summarizing active native functions, generated native tests, passed/failed/skipped counts, module tests, runtime tests, and the unverified test list.
- The same session writes `build/reports/diff_function_coverage.json`, a runtime per-function ledger separating `oracle_verified` (US retail Unicorn compared), `harness_identical` (src vs recompiled guest only), `fault`, `blocked_oracle`, `mismatch`, and `not_tested`. Use `python3 tools/diff_coverage_report.py [--list ...]` to inspect it; `IGI_DIFF_COVERAGE_MERGE=1` merges split sessions.
- `python3 tools/build_c11_native_coverage.py` reconciles a fresh runtime inventory (`scripts/c11-natives-list.sh --report --game`, i.e. `build/reports/native_runtime_coverage.json`) with the differential ledger and the test tree. It writes `build/reports/c11_native_test_coverage.json` (per-function record) and `docs/C11_NATIVE_TEST_COVERAGE.md` (summary, derivation rules, per-module coverage). A record is only `VERIFIED` after independent review; oracle-verified records pending review are reported as `TESTED_NOT_VERIFIED` and counted separately.
- Top-level tests — runtime, ABI, instrumentation, catalog, and typed-global tests.

- `tests/test_abi_analysis.py` - synthetic CFG/ABI cases: register inputs,
  partial lanes, xor initialization, branches/loops, x87 prefixes, narrow stack
  parameters/local vs parameter, cdecl vs stdcall, interprocedural propagation.
- `tests/test_source_bridge.py` - pointer/cast/indirect/global/stack-address
  safety rules and evidence.
- `tests/test_native_instrumentation.py` - targeted `AddAmmo_Changed`
  (`0x0046DCB0`) hook registration, dispatch, argument conversion,
  return/fallback counters, disabled gating, `IGI_RUNTIME_REPORT` exit write.
- `tests/test_native_trace.py` - `--trace-native` default-off milestone,
  name/address/comma filters, per-function counts and timestamps, trampoline
  lines, and no active trace line for a declined function.
- `tests/test_new_active_functions.py` - targeted differential checks for 16 of
  the newly activated functions (clean guest state or simple global-pointer
  fixtures), plus ABI and source-safety checks for all 24 newly activated files.
  The 8 remaining fixtures gaps are `Asm_AddLabelRef`, `Asm_NextToken`,
  `Flow_DeleteHandler`, `LevelLoad`, `GraphStream_ReadBlob`,
  `GraphStream_WriteBlob`, `StatusMessages_Load`, and `Text_Load`; they pass the
  full classifier but need engine file/resource/global setup for differential
  execution.

## Standalone rebuild audit

`IGI.EXE` is still required both at build time and at runtime:

- **Build time:** CMake requires `IGI_EXE`; `tools/gen_src_bridge.py` runs
  `Analyzer` on it and `tools/recomp/gen.py` recompiles every function to
  `build/gen/funcs_*.c` and `dispatch_table.c`; symbol/evidence data comes from
  analysis of the same executable.
- **Runtime:** `runtime/src/main.c:load_exe()` opens the executable path and
  copies its headers/sections into `g_mem`; `igi_recomp` (generated from the
  executable) supplies every function not in `igi_src_active`; generated
  trampolines call `guest_call`/`guest_call_host` into that recompiled code;
  IAT slots are filled with runtime thunks; `src_win32_bridge.c` bridges Win32
  imports to the SDL2/OpenGL shims.

Migration plan to remove the runtime dependency:

1. Emit the initial guest image (sections, data, import fixups) from build-time
   analysis as generated data/assets so `load_exe()` is no longer needed.
2. Move functions from `igi_recomp` into `igi_src_active` with native C
   implementations; keep the recompiled path only as a development oracle.
3. Replace remaining guest calls/trampolines and guest function-pointer tables
   with explicit native adapters (guest function address + ABI metadata).
4. Recover stack-frame objects and narrow-argument/widening semantics where the
   gates currently reject.
5. Remove `igi_recomp` and guest execution from the production target, keeping
   optional development-only differential verification against `IGI.EXE`.

Until all five steps are done, the native C integration is not a standalone
build: the original executable remains a requirement at build time and runtime.
