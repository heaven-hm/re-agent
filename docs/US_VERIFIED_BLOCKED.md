# Natives that are explicitly BLOCKED

A record here is the only honest status for a native whose recovered C11 body exists but
which has no completed US retail comparison. It is never a pass, never a skip, and it never
counts toward verified coverage.

**What a record in this file is not.** The evidence gate treats a BLOCKED record as a reason
to *exclude* a native from a claim, so a change that touches many inactive bodies could
manufacture excuses for itself by writing records. Two rules keep that honest:

1. Every record names **one function**, the stage that rejects *that* function, and a repro
   command that reproduces the rejection. The reasons are not uniform — the ledger currently
   distributes them as:

| Bridge rejection stage | Records |
| --- | --- |
| `recorded separately` | 26 |
| `gate-fail` | 1 |
| `local-stack-array` | 1 |

2. A record is only for a function the bridge **actually rejects**; it is derived from
   `build/gen/src_native_rejections.json`, not written by hand, and
   `tools/gen_blocked_evidence.py` regenerates it. A function whose body is not rejected must
   carry a real differential test instead.

**Where the per-function evidence for a blocked native lives.** In `tests/native/test_<Name>.py`
for that one function. Where that file's docstring says it is *not* a differential test, the
file is a tripwire: it pins that the BLOCKED record exists, that the function is not also
claimed in a verified manifest, and that its body still has no unsigned pointer rewind. A
tripwire proves the record and the claim have not drifted apart. It proves nothing about
retail behaviour, and no aggregate count of tripwires is evidence.

# BLOCKED verified-manifest candidates

Entries removed from, or held out of, `tools/us_verified_catalog.txt` because no
retail differential comparison backs them. A name in a verified manifest is a
claim that the C11 native was executed against the original US retail `IGI.EXE`
x86 and matched; without that comparison the entry is a false verification
claim, so it is not allowed to stay.

**US oracle:** retail `IGI.EXE` v1.0, 1,384,448 bytes, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`
**Repro:** `python3 tools/probe_blocked_manifests.py` (needs the retail exe and a
built `build/igi1`).

## SectorObject_Create — 0x004DDF60 — BLOCKED

- **Status:** BLOCKED (was listed as verified; removed from
  `tools/us_verified_catalog.txt` in this change).
- **Source:** `src/object/SectorObject_Create.c`.
- **Why:** the function calls `Pool_Init` (0x004B0B00). The retail `Pool_Init`
  reads CRT allocator state that the Unicorn oracle does not model, so the
  retail oracle faults before any comparison happens:

  ```
  $ python3 tools/probe_blocked_manifests.py
  SectorObject_Create (0x004DDF60)
  raw fixture            src=IDENTICAL retail-oracle=FAULT Invalid memory read (UC_ERR_READ_UNMAPPED)
  with Pool_Init faked   src=IDENTICAL retail-oracle=OK
  faked comparison       comparison FAILED: src vs recompiled: mem@02000140(src=...
  ```

  `Pool_Init` is an **active** native, so the C11 side calls it directly
  (native-to-native) while the same call is faked on the retail side. The fake
  and the real callee disagree, which surfaces as a memory difference in the
  sector object's pool fields — an artifact of the fixture, not a recovered
  native-vs-retail difference. Faking `Mem_Alloc` instead lets the oracle run but
  makes `Pool_Init` write into memory the oracle does not model
  (`UNSUPPORTED touched unmodelled memory`).
- **What would unblock it:** a fixture that models the retail pool/CRT allocator
  state (`Mem_Init` freelist, `Crt_MemoryAlloc` trap behaviour) so `Pool_Init`
  can execute for real on both sides.
- **Current test state:** `tests/test_us_verified_igire.py::test_sector_object_create`
  is skipped with the reason above; it is not counted as a pass anywhere.
- **Consequence:** the native is no longer activated by the bridge generator
  (active native set 1,665 → 1,664), so the original guest code runs instead.

## RainObj_AllocDrops — 0x004F8040 — VERIFIED (with a documented allocator mock)

Kept in the manifest, but only after replacing the raw fixture with a symmetric
one. Recorded here because the raw fixture is the one that previously produced
zero passing retail evidence:

- **Raw fixture:** retail oracle FAULTs (`UC_ERR_READ_UNMAPPED`) inside
  `Mem_Alloc`, whose CRT allocation path the oracle does not model.
- **Fixed fixture:** `Mem_Alloc` (0x004B0C60) is faked with a fixed return.
  `Mem_Alloc` is **not** an active native, so both the C11 run and the retail run
  reach it through the same dispatcher and both are mocked identically — the
  mock is symmetric and never replaces either implementation under test.
- **Result:** the retail x86 comparison passes for both allocator modes
  (`A76C9C` = 0 and 1), covering the drop-pointer table, the 800-byte counter
  bump and `eax`.
  `tests/test_us_verified_igire.py::test_rain_obj_alloc_drops` is the evidence.

## AppContext_SetCountry — 0x0048F300 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no
  retail differential comparison of it exists.
- **Source:** `src/core/AppContext_SetCountry.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it
  has no active native hook; the runtime's differential engine can only reach
  bridged functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer
  operands), and `tests/test_recovered_pointer_rewind.py` guards the shape
  repo-wide, but that is not retail evidence for this function.
- **Repro:** `python3 -c "import json; print([r for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] == 'AppContext_SetCountry'])"`

## AppMain_ParseCmdLineArgs — 0x0048F360 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no
  retail differential comparison of it exists.
- **Source:** `src/core/AppMain_ParseCmdLineArgs.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it
  has no active native hook; the runtime's differential engine can only reach
  bridged functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer
  operands), and `tests/test_recovered_pointer_rewind.py` guards the shape
  repo-wide, but that is not retail evidence for this function.
- **Repro:** `python3 -c "import json; print([r for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] == 'AppMain_ParseCmdLineArgs'])"`

## FPU_SetTruncate — 0x00498460 — BLOCKED

- **Status:** BLOCKED for activation — withdrawn from `tools/x87_verified_functions.txt`
  in this change. It *is* differential-tested against the retail x86; what it lacks is
  the independent review AGENTS.md §11 requires before a manifest may claim it.
- **Source:** `src/misc/FPU_SetTruncate.c`.
- **Why:** its retail differential test passes
  (`tests/test_x87_native_batch.py::test_FPU_SetTruncate_sets_truncate_rounding`,
  control word `0x037F` -> `0x0F7F`, x87 stack effect 0), and
  `tests/native/test_FPU_SetTruncate.py` runs that evidence. No record for it exists in
  `docs/c11_native_independent_review.json`, and an implementation agent may not record
  its own review. Separately, activating it correlates with a failure in the live-check
  harness under `IGI_NATIVE_CHECK` (see the capture.c restore analysis), which is another
  reason not to activate it before review.
- **Repro:** `python3 tools/igi_verify.py --strict` then
  `python3 -m pytest tests/native/test_FPU_SetTruncate.py -q`.

## AppContext_SetCompileScripts — 0x0048F1C0 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetCompileScripts.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8BEC], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetCompileScripts.py` runs the retail bytes at `0x0048F1C0` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8BEC`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetCompileScripts.py -q`

## AppContext_SetDebugText — 0x0048F1E0 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetDebugText.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8BF4], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetDebugText.py` runs the retail bytes at `0x0048F1E0` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8BF4`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetDebugText.py -q`

## AppContext_SetDebugged — 0x0048F1A0 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetDebugged.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8BF8], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetDebugged.py` runs the retail bytes at `0x0048F1A0` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8BF8`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetDebugged.py -q`

## AppContext_SetFullscreen — 0x0048F120 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetFullscreen.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8C00], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetFullscreen.py` runs the retail bytes at `0x0048F120` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8C00`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetFullscreen.py -q`

## AppContext_SetLightmapsUsed — 0x0048F240 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetLightmapsUsed.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8BE4], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetLightmapsUsed.py` runs the retail bytes at `0x0048F240` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8BE4`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetLightmapsUsed.py -q`

## AppContext_SetTerrainLightmapsUsed — 0x0048F260 — BLOCKED

- **Status:** BLOCKED — pending independent review (AGENTS.md §11). *Not* blocked on
  evidence: this native is active, and a committed US retail differential test exists for
  it in this change.
- **Source:** `src/core/AppContext_SetTerrainLightmapsUsed.c` (active; `tools/narrow_param_verified.txt`).
- **Disassembly:** `# movsx eax, byte [esp+4]; mov [0x5C8BE8], eax; ret`.
- **Why:** `tests/native/test_AppContext_SetTerrainLightmapsUsed.py` runs the retail bytes at `0x0048F260` through the
  Unicorn oracle against the C11 body and compares the return state and the watched
  global `0x5C8BE8`. A mechanism-verified native still may not enter a verified manifest
  without an independent reviewer, and an implementation agent may not review its own
  work; `docs/c11_native_independent_review.json` therefore carries no record for this
  function. Requested review of the seven `AppContext_Set*` functions is with the
  integration coordinator.
- **Repro:** `python3 -m pytest tests/native/test_AppContext_SetTerrainLightmapsUsed.py -q`

## BoneObj_DeleteBlendNodeBranch — 0x004D3440 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/anim/BoneObj_DeleteBlendNodeBranch.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[anim/BoneObj_DeleteBlendNodeBranch-1]" -q`

## Config_Write — 0x00405BD0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/config/Config_Write.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[config/Config_Write-1]" -q`

## File_Exists — 0x004B1FC0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/core/File_Exists.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[core/File_Exists-1]" -q`

## Flow_DeleteHandler — 0x00402740 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/core/Flow_DeleteHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[core/Flow_DeleteHandler-1]" -q`

## Graph_ClearNodes — 0x004F96E0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/graph/Graph_ClearNodes.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[graph/Graph_ClearNodes-1]" -q`

## MenuManager_CollectItems — 0x004187F0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/menu/MenuManager_CollectItems.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[menu/MenuManager_CollectItems-1]" -q`

## PhysicsObj_CreateHandler — 0x004FB290 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/physics/PhysicsObj_CreateHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_CreateHandler-1]" -q`

## PhysicsObj_DeleteHandler — 0x004FB2A0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/physics/PhysicsObj_DeleteHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_DeleteHandler-1]" -q`

## PhysicsObj_RunHandler — 0x004FB2B0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/physics/PhysicsObj_RunHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_RunHandler-1]" -q`

## Qvm_OpNotImplemented — 0x004BC950 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/qtask/Qvm_OpNotImplemented.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[qtask/Qvm_OpNotImplemented-1]" -q`

## Qvm_OpPop — 0x004BD860 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/qtask/Qvm_OpPop.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[qtask/Qvm_OpPop-2]" -q`

## ParamString16_Parse — 0x004F0350 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/script/ParamString16_Parse.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[script/ParamString16_Parse-2]" -q`

## Script_PushWarningLevel — 0x004B8980 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/script/Script_PushWarningLevel.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[script/Script_PushWarningLevel-1]" -q`

## Vehicle_Close — 0x004F45B0 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/vehicle/Vehicle_Close.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_Close-1]" -q`

## Vehicle_CreateHandler — 0x004F4160 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/vehicle/Vehicle_CreateHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_CreateHandler-1]" -q`

## Vehicle_DeleteHandler — 0x004F4170 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/vehicle/Vehicle_DeleteHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_DeleteHandler-1]" -q`

## Vehicle_RunHandler — 0x004F4180 — BLOCKED

- **Status:** BLOCKED_NONTERMINATION — no completed retail comparison exists for the
  generic sweep's input. Not a pass and not a mismatch: the call never returned, so
  nothing was compared.
- **Source:** `src/vehicle/Vehicle_RunHandler.c` (active native).
- **Why:** the generic synthetic input that `tests/test_all_active_functions.py` builds
  for every active function does not terminate in this one, so the differential
  comparison cannot complete and the function is unverified *on that input*. The side
  that stops is the recompiled retail x86 execution (DIFF protocol phase 0, reported as
  `phase=oracle` and measured for all 36 calls), so the C11 body is never reached and
  nothing is claimed about it.
  Recorded
  seeds: 1, 2. The record lives in `tests/data/nonterminating_generic_sweep.json`
  and is re-proven live on every run by
  `tests/test_nonterminating_generic_sweep.py`, which fails if the call starts
  terminating. What this does **not** establish is where the non-termination lives:
  it could be the recovered body or the input itself, so no claim about this body's
  retail behaviour follows from it.
- **Unblock:** a targeted terminating fixture for this function (a real call shape with
  valid arguments). That is a separate piece of work per function, not a sweep tweak.
- **Repro:** `IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest
  "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_RunHandler-1]" -q`

