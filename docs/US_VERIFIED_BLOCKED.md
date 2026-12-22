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

<<<<<<< HEAD
## AppContext_SetCountry — 0x0048F300 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no
  retail differential comparison of it exists.
- **Source:** `src/core/AppContext_SetCountry.c`.
- **Stage:** gate-fail
  The bridge rejection stage that keeps this native inactive, read from
  `build/gen/src_native_rejections.json`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it
  has no active native hook; the runtime's differential engine can only reach
  bridged functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer
  operands), and `tests/test_recovered_pointer_rewind.py` guards the shape
  repo-wide, but that is not retail evidence for this function.
- **Repro:** `python3 -c "import json; print([r for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] == 'AppContext_SetCountry'])"`
- **Phase:** PERMANENTLY BLOCKED at `gate-fail` — the bridge's gate-sign rule; no C11 implementation is compiled,
  so activation cannot be tested until that stage stops rejecting the body.
- **Reviewed-by:** Particle-1 (AI agent, Capy) — independent review lane, 2026-12-22. No C11 implementation is compiled for this native: the source bridge rejects the body at the `gate-fail`
  (gate-sign) stage, so there is no active native hook and no differential can exist. Retail `0x0048F300`
  rewinds with `f7d1 not ecx` / `2bf9 sub edi, ecx` (my disassembly; see PR #23 comment 7940903140).
  Develop still carries the unsigned-rewind defect on this body (`src/core/AppContext_SetCountry.c:37`),
  which the stacked sweep in #75 fixes; that is a known finding, not a new one.
## AppMain_ParseCmdLineArgs — 0x0048F360 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no
  retail differential comparison of it exists.
- **Source:** `src/core/AppMain_ParseCmdLineArgs.c`.
- **Stage:** local-stack-array
  The bridge rejection stage that keeps this native inactive, read from
  `build/gen/src_native_rejections.json`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it
  has no active native hook; the runtime's differential engine can only reach
  bridged functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer
  operands), and `tests/test_recovered_pointer_rewind.py` guards the shape
  repo-wide, but that is not retail evidence for this function.
- **Repro:** `python3 -c "import json; print([r for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] == 'AppMain_ParseCmdLineArgs'])"`
- **Phase:** PERMANENTLY BLOCKED at `local-stack-array` — a host stack array in the recovered body; no C11 implementation is compiled,
  so activation cannot be tested until that stage stops rejecting the body.
- **Reviewed-by:** Particle-1 (AI agent, Capy) — independent review lane, 2026-12-22. No C11 implementation is compiled for this native: the source bridge rejects the body at the
  `local-stack-array` stage, so there is no active native hook and no differential can exist. Retail
  `0x0048F360` rewinds with `f7d1 not ecx` / `2bf9 sub edi, ecx`. Develop still carries the unsigned-rewind
  defect on this body (`src/core/AppMain_ParseCmdLineArgs.c:42`), which the stacked sweep in #75 fixes; a
  known finding, referenced rather than re-discovered.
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
- **Phase:** PERMANENTLY BLOCKED at `x87 / manifest withdrawal` — the native is withdrawn from `tools/x87_verified_functions.txt`; no C11 implementation is compiled,
  so activation cannot be tested until that stage stops rejecting the body.
- **Reviewed-by:** Particle-1 (AI agent, Capy) — independent review lane, 2026-12-22. No C11 implementation is compiled for this native: it is withdrawn from `tools/x87_verified_functions.txt`,
  and the source bridge rejects the body on the `uses-x87` stage, so no differential can exist. Its dedicated
  test now fails only on the stamp requirement, which is why this record, not a test, is the evidence.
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004D3720, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004d3440).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** loops on `mov eax, dword ptr [0xbc2380]` (reads [+0xbc2380]), read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x00405bd0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004B1510, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004b1fc0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x0048F180, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x00402740).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** loops on `mov edi, dword ptr [esi + 0x6c]` (reads [esi+0x6c]), read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f96e0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x00418840, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004187f0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004fb290).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004fb2a0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004fb2b0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** loops on `mov eax, dword ptr [edi + 0x28]` (reads [edi+0x28]), read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004bc950).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004BCCC0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004bd860).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004F1C20, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f0350).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004B8970, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004b8980).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x00401A20, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f45b0).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f4160).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f4170).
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
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop; blocks inside the call to 0x004AF7B0, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f4180).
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

---
# Batch review of the rewind-sweep BLOCKED records

Reviewer: Particle-1 (AI agent, Capy) — independent review lane, 2026-12-22.

These records close the diff-scoped native guard for the natives whose bodies the pointer-rewind
sweep rewrote (`expr + -<identifier>` -> `expr - <identifier>`). None of them is active: the source
bridge rejects every one of them, so no retail differential comparison exists or can exist yet, and
their honest state is BLOCKED. They are stamped in batches because they share one rejection
mechanism each, and every member is named below so none is individually uncounted.

**What was verified, and what was not.** For each batch I checked that the reason in this document
agrees with `build/gen/src_native_rejections.json` produced by a from-scratch build of this head
(118 of 125 functions agree; the remaining seven are the six `AppContext_Set*` setters and
`FPU_SetTruncate`, whose records say something else and are reviewed separately). I read the retail
body of one sample per batch, not all 125, and the sample is cited in each batch header. The pointer
rewrite itself is mechanical and behaviour-preserving for integer operands, but that is not retail
evidence: whoever activates one of these bodies must supply a dedicated differential test and a
VERIFIED record, which supersedes the BLOCKED entry.

## Batch `crt-or-reserved` — 3 function(s)

Sample read: `Crt_MemoryCopy` at `0x004AA7B0`. 0x004AA7B0 is inside the reserved CRT window and is a real memcpy-shaped body (push ebp; mov ebp,esp; three argument loads).

Members (3):

- `Crt_MemoryCopy`
- `Unresolved_004AB891`
- `Unresolved_004ACD70`

## Batch `gate-fail` — 32 function(s)

Sample read: `AmbientArea_Set` at `0x0044C860`. 0x0044C860 is a real recovered body (moves two 6-dword and 2-dword blocks into the object at +0x20 and +0x38), so the rejection is the bridge's verification gate, not a missing body.

Members (32):

- `AmbientArea_Set`
- `AppContext_SetCountry`
- `Asm_AddName`
- `DateTime_Format`
- `Device_SetName`
- `EditRigidObj_New`
- `Expr_New`
- `File_AddLoaded`
- `File_ResolvePath`
- `Game_AddSprite`
- `Game_AddTexture`
- `Game_LoadSprites`
- `Game_LoadTextures`
- `HumanAI_Create`
- `InputBox_SetText`
- `Lexer_Unget`
- `ListBox_AddItem`
- `Model_SetAnimDir`
- `Model_SetDir`
- `ParamString_Copy`
- `PictureBox_AddItem`
- `Qvm_PushString`
- `ScrollListBox_AddItem`
- `SoundDefGraph_Create`
- `SoundDefGroup_Write`
- `SoundDefTriggerOnce_Create`
- `StatusMessageShow`
- `TagItem_AddReal32`
- `TagItem_AddString16`
- `TextBox_AddItem`
- `VirModel_Add`
- `WeaponConfig_Read`

## Batch `host-width-type` — 1 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (1):

- `MenuManager_AddResource`

## Batch `implicit-int-to-ptr-assign` — 4 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (4):

- `QvmLex_AddRule`
- `SoundSysDefParent_Create`
- `SoundSysDef_Create`
- `WeaponConfigContainer_Create`

## Batch `local-stack-array` — 10 function(s)

Sample read: `Asm_AddString` at `0x004BB030`. The recovered body declares `uint8_t localVar_800[2048]`, a 2 KiB host stack array fed to Asm_Unescape.

Members (10):

- `AppMain_ParseCmdLineArgs`
- `Asm_AddString`
- `Asm_DefineLabel`
- `EditRigidObjAttachedToBone_Changed`
- `MenuManager_GetString`
- `MenuManager_LoadResources`
- `MissionOpen`
- `Movie_OpenSound`
- `ParamVarString_Parse`
- `Qvm_PopSymbol`

## Batch `narrow-stack-param` — 2 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (2):

- `Mine_New`
- `SimpointObjContainer_New`

## Batch `other` — 1 function(s)

No sample read needed: this batch is one withdrawn native whose
state is stated in its own section (withdrawal from `tools/x87_verified_functions.txt` plus the
`uses-x87` rejection).

Members (1):

- `FPU_SetTruncate`

## Batch `stack-frame-pseudo-locals` — 25 function(s)

Sample read: `Config_GraphicOptionsSetDevice` at `0x004047F0`. The recovered body declares `uint8_t *stackPtrArray_18[6]`, a decompiler stack-frame pseudo-local, and the retail body is 42 x87 instructions.

Members (25):

- `Car_ParamsChanged`
- `Config_GraphicOptionsSetDevice`
- `DefineWeaponType`
- `Direct3D_SetMode`
- `Display_EnumDriverCB`
- `Door_ParamsChanged`
- `ExplodeObject_ParamChangedHandler`
- `Explosion_New`
- `GenericPhysicsObj_ParamsChanged`
- `Heli_ParamsChanged`
- `HumanPlayerInput_DeleteHandler`
- `HumanPlayerInput_ParamsChanged`
- `LocalDevice_EnumDir`
- `M16A2_Config`
- `Missile_ConfigWeapon`
- `Missile_ParamsChanged`
- `Movie_InitVideo`
- `ParticleSystem_Draw`
- `Plane_ParamsChanged`
- `QvmDis_OpCall`
- `SimpointObjGenerator_Changed`
- `SoundDefGraph_Update`
- `SoundDefSound_Update`
- `SoundDefTriggerOnce_Update`
- `SplineObjWaypoint_Changed`

## Batch `stack-struct-locals` — 15 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (15):

- `Body_Integrate`
- `Computer_DrawWrapped`
- `Config_FixDisplayModes`
- `Game_SetDisplayMode`
- `MenuManager_New`
- `Movie_LoadSubtitles`
- `ParamGraphEnvelope_Format`
- `Script_Compile`
- `Script_Load`
- `SoundDefGraph_Write`
- `Sound_Load`
- `Terrain_Load`
- `TextBox_DrawWrapped`
- `VarString_Bind`
- `World_LoadTextures`

## Batch `stdcall-ret-imm` — 2 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (2):

- `Direct3D_EnumModeCB`
- `Direct3D_ListDeviceCB`

## Batch `takes-host-stack-addr` — 2 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (2):

- `StatusMessageScreen_AddMessage`
- `SymbolTable_Add`

## Batch `uses-CodePointer` — 4 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (4):

- `Display_SetMode`
- `File_Open_004B1510`
- `ListBox_Changed`
- `Task_GetName`

## Batch `uses-extraOut` — 1 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (1):

- `GenericPhysicsObj_New`

## Batch `uses-igi_subpiece` — 1 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (1):

- `Qvm_OpPushIndexed`

## Batch `uses-x87` — 15 function(s)

Sample read: `BandFilter_AddNoise` at `0x004A2720`. The retail body contains 187 x87 instructions (fld dword [eax+0x24], fmul [0x5342E8], fistp qword [esp+0xC], ...), so the x87 rejection is a property of the body.

Members (15):

- `BandFilter_AddNoise`
- `ComputerObjectives_Draw`
- `ExplodeObject_Setup`
- `Graph_AddNode`
- `Lexer_Next`
- `ListBox_Draw`
- `Missile_New`
- `Movie_AddSubtitle`
- `ParamReal32_Format`
- `Qvm_OpBinary`
- `SlideBar_Changed`
- `SoundDefSound_Write`
- `SoundDefTriggerOnce_Write`
- `SplineObjWaypoint_Create`
- `StatusMessageScreen_WrapText`

## Batch `weak-verification` — 1 function(s)

No sample read for this batch: the reason is stated verbatim in each member's own
section and matches the bridge's report, and the members share one mechanism.

Members (1):

- `Display_InitDirectDraw`
## DynCube_SendEventLines — 0x004C8130 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail differential
  comparison of it exists.
- **Source:** `src/object/DynCube_SendEventLines.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, and the body is genuinely
  x87: the retail function at `0x004C8130` contains **283** x87 instructions (`fld qword ptr [edx]`,
  `fsub qword ptr [ecx - 8]`, `fstp dword ptr [eax - 4]`, ...), with double-precision loads and
  single-precision stores, so no C11 double arithmetic can be assumed equivalent without an x87 model.
  The pointer-rewind rewrite in this change is mechanical and behaviour-preserving, and
  `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is retail evidence.
- **Phase:** BLOCKED at `uses-x87` — not a declared non-terminating case; the function simply has no
  active hook and cannot be compared until the x87 stage is modelled.
- **Repro:** `python3 -c "import json; print([r for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] == 'DynCube_SendEventLines'])"`
  and the x87 count above: `python3 tools/ifpu_audit.py` or any disassembler over `0x004C8130`.
- **Reviewed-by:** Particle-1 (AI agent, Capy) — independent review lane, 2026-12-22. I read the retail body and counted its x87 instructions myself; this
  characterises the record as an inactive body, not a hang, and the dedicated test in this change
  asserts the BLOCKED record rather than a comparison.
=======
## DynCube_GetTree — 0x004C7290 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** no loop and no call, read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004c7290).
- **Why:** the retail body never returns under synthetic input: it neither loops nor calls out, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[object/DynCube_GetTree-1]" -q`

## Graph_GetNodeSize — 0x004F94D0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Phase:** oracle — the differential case stops in the recompiled retail x86 execution (phase 0), so the C11 body is never reached and nothing is claimed about it.
- **Waits on:** loops on `cmp dx, word ptr [eax]` (reads [eax+0x0]), read from the retail instructions and declared in `tests/declared_non_terminating.txt` (address 0x004f94d0).
- **Why:** the retail body never returns under synthetic input: it loops on `cmp dx, word ptr [eax]` (reads [eax+0x0]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[graph/Graph_GetNodeSize-1]" -q`


## AmbientArea_Set — 0x0044C860 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/ambientarea/AmbientArea_Set.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'AmbientArea_Set'])"`

## SplineObjWaypoint_Changed — 0x00500EF0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/anim/SplineObjWaypoint_Changed.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SplineObjWaypoint_Changed'])"`

## SplineObjWaypoint_Create — 0x005008F0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/anim/SplineObjWaypoint_Create.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SplineObjWaypoint_Create'])"`

## Asm_AddName — 0x004BB180 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/asm/Asm_AddName.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Asm_AddName'])"`

## Asm_AddString — 0x004BB030 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/asm/Asm_AddString.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Asm_AddString'])"`

## Asm_DefineLabel — 0x004BAE00 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/asm/Asm_DefineLabel.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Asm_DefineLabel'])"`

## Config_FixDisplayModes — 0x00405980 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/config/Config_FixDisplayModes.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Config_FixDisplayModes'])"`

## Config_GraphicOptionsSetDevice — 0x004047F0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/config/Config_GraphicOptionsSetDevice.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Config_GraphicOptionsSetDevice'])"`

## Crt_MemoryCopy — 0x004AA7B0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Crt_MemoryCopy.c`.
- **Why:** the source bridge rejects this function at the `crt-or-reserved` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Crt_MemoryCopy'])"`

## File_AddLoaded — 0x004B19C0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/File_AddLoaded.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'File_AddLoaded'])"`

## File_Open_004B1510 — 0x004B1510 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/File_Open_004B1510.c`.
- **Why:** the source bridge rejects this function at the `uses-CodePointer` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'File_Open_004B1510'])"`

## File_ResolvePath — 0x004B1020 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/File_ResolvePath.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'File_ResolvePath'])"`

## Game_AddSprite — 0x004169D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Game_AddSprite.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Game_AddSprite'])"`

## Game_AddTexture — 0x00416930 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Game_AddTexture.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Game_AddTexture'])"`

## Game_LoadSprites — 0x004161D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Game_LoadSprites.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Game_LoadSprites'])"`

## Game_LoadTextures — 0x00416130 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Game_LoadTextures.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Game_LoadTextures'])"`

## Game_SetDisplayMode — 0x00416010 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/Game_SetDisplayMode.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Game_SetDisplayMode'])"`

## M16A2_Config — 0x004737F0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/core/M16A2_Config.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'M16A2_Config'])"`

## Direct3D_EnumModeCB — 0x00492670 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/d3d/Direct3D_EnumModeCB.c`.
- **Why:** the source bridge rejects this function at the `stdcall-ret-imm` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Direct3D_EnumModeCB'])"`

## Direct3D_ListDeviceCB — 0x004922B0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/d3d/Direct3D_ListDeviceCB.c`.
- **Why:** the source bridge rejects this function at the `stdcall-ret-imm` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Direct3D_ListDeviceCB'])"`

## Direct3D_SetMode — 0x00493D50 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/d3d/Direct3D_SetMode.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Direct3D_SetMode'])"`

## DateTime_Format — 0x0052D4B0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/datetime/DateTime_Format.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'DateTime_Format'])"`

## Device_SetName — 0x004B1290 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/device/Device_SetName.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Device_SetName'])"`

## Display_EnumDriverCB — 0x00491F10 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/display/Display_EnumDriverCB.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Display_EnumDriverCB'])"`

## Display_InitDirectDraw — 0x004924D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/display/Display_InitDirectDraw.c`.
- **Why:** the source bridge rejects this function at the `weak-verification` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Display_InitDirectDraw'])"`

## Display_SetMode — 0x00491A90 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/display/Display_SetMode.c`.
- **Why:** the source bridge rejects this function at the `uses-CodePointer` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Display_SetMode'])"`

## EditRigidObj_New — 0x004F3390 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/editrigidobj/EditRigidObj_New.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'EditRigidObj_New'])"`

## EditRigidObjAttachedToBone_Changed — 0x00504BB0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_Changed.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'EditRigidObjAttachedToBone_Changed'])"`

## BandFilter_AddNoise — 0x004A2720 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/fx/BandFilter_AddNoise.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'BandFilter_AddNoise'])"`

## ExplodeObject_ParamChangedHandler — 0x00481C40 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/fx/ExplodeObject_ParamChangedHandler.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ExplodeObject_ParamChangedHandler'])"`

## ExplodeObject_Setup — 0x00481360 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/fx/ExplodeObject_Setup.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ExplodeObject_Setup'])"`

## Explosion_New — 0x004810A0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/fx/Explosion_New.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Explosion_New'])"`

## ParticleSystem_Draw — 0x00530CD0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/fx/ParticleSystem_Draw.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ParticleSystem_Draw'])"`

## GenericPhysicsObj_New — 0x0043EF10 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/genericphysicsobj/GenericPhysicsObj_New.c`.
- **Why:** the source bridge rejects this function at the `uses-extraOut` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'GenericPhysicsObj_New'])"`

## GenericPhysicsObj_ParamsChanged — 0x0043EC80 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/genericphysicsobj/GenericPhysicsObj_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'GenericPhysicsObj_ParamsChanged'])"`

## Graph_AddNode — 0x004F9510 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/graph/Graph_AddNode.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Graph_AddNode'])"`

## Body_Integrate — 0x004EC6A0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/human/Body_Integrate.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Body_Integrate'])"`

## HumanAI_Create — 0x0044F060 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/human/HumanAI_Create.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'HumanAI_Create'])"`

## HumanPlayerInput_DeleteHandler — 0x0045DE20 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/human/HumanPlayerInput_DeleteHandler.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'HumanPlayerInput_DeleteHandler'])"`

## HumanPlayerInput_ParamsChanged — 0x0045DF50 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/human/HumanPlayerInput_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'HumanPlayerInput_ParamsChanged'])"`

## LocalDevice_EnumDir — 0x0050A050 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/localdevice/LocalDevice_EnumDir.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'LocalDevice_EnumDir'])"`

## ComputerObjectives_Draw — 0x00469110 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/ComputerObjectives_Draw.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ComputerObjectives_Draw'])"`

## Computer_DrawWrapped — 0x00469450 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/Computer_DrawWrapped.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Computer_DrawWrapped'])"`

## InputBox_SetText — 0x0041DC20 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/InputBox_SetText.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'InputBox_SetText'])"`

## ListBox_AddItem — 0x0041F2D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/ListBox_AddItem.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ListBox_AddItem'])"`

## ListBox_Changed — 0x0041EA70 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/ListBox_Changed.c`.
- **Why:** the source bridge rejects this function at the `uses-CodePointer` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ListBox_Changed'])"`

## ListBox_Draw — 0x0041ED70 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/ListBox_Draw.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ListBox_Draw'])"`

## MenuManager_AddResource — 0x00417E20 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/MenuManager_AddResource.c`.
- **Why:** the source bridge rejects this function at the `host-width-type` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'MenuManager_AddResource'])"`

## MenuManager_GetString — 0x00418EA0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/MenuManager_GetString.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'MenuManager_GetString'])"`

## MenuManager_LoadResources — 0x00417D50 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/MenuManager_LoadResources.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'MenuManager_LoadResources'])"`

## MenuManager_New — 0x00418B00 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/MenuManager_New.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'MenuManager_New'])"`

## PictureBox_AddItem — 0x0041B870 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/PictureBox_AddItem.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'PictureBox_AddItem'])"`

## ScrollListBox_AddItem — 0x0041C690 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/ScrollListBox_AddItem.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ScrollListBox_AddItem'])"`

## SlideBar_Changed — 0x0041F740 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/SlideBar_Changed.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SlideBar_Changed'])"`

## StatusMessageScreen_AddMessage — 0x00486650 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/StatusMessageScreen_AddMessage.c`.
- **Why:** the source bridge rejects this function at the `takes-host-stack-addr` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'StatusMessageScreen_AddMessage'])"`

## StatusMessageScreen_WrapText — 0x00485DB0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/StatusMessageScreen_WrapText.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'StatusMessageScreen_WrapText'])"`

## StatusMessageShow — 0x00485970 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/StatusMessageShow.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'StatusMessageShow'])"`

## TextBox_AddItem — 0x0041B290 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/TextBox_AddItem.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'TextBox_AddItem'])"`

## TextBox_DrawWrapped — 0x0041AFB0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/menu/TextBox_DrawWrapped.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'TextBox_DrawWrapped'])"`

## MissionOpen — 0x00484E60 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/misc/MissionOpen.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'MissionOpen'])"`

## SimpointObjContainer_New — 0x00503C00 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/misc/SimpointObjContainer_New.c`.
- **Why:** the source bridge rejects this function at the `narrow-stack-param` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SimpointObjContainer_New'])"`

## Model_SetAnimDir — 0x004CFC00 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/model/Model_SetAnimDir.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Model_SetAnimDir'])"`

## Model_SetDir — 0x004CFBD0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/model/Model_SetDir.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Model_SetDir'])"`

## Movie_AddSubtitle — 0x00491280 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/movie/Movie_AddSubtitle.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Movie_AddSubtitle'])"`

## Movie_InitVideo — 0x00490860 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/movie/Movie_InitVideo.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Movie_InitVideo'])"`

## Movie_LoadSubtitles — 0x00490C40 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/movie/Movie_LoadSubtitles.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Movie_LoadSubtitles'])"`

## Movie_OpenSound — 0x00490B80 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/movie/Movie_OpenSound.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Movie_OpenSound'])"`

## Mine_New — 0x00476040 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/object/Mine_New.c`.
- **Why:** the source bridge rejects this function at the `narrow-stack-param` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Mine_New'])"`

## QvmDis_OpCall — 0x004C1600 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/QvmDis_OpCall.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'QvmDis_OpCall'])"`

## QvmLex_AddRule — 0x004C0680 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/QvmLex_AddRule.c`.
- **Why:** the source bridge rejects this function at the `implicit-int-to-ptr-assign` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'QvmLex_AddRule'])"`

## Qvm_OpBinary — 0x004BDC40 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/Qvm_OpBinary.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Qvm_OpBinary'])"`

## Qvm_OpPushIndexed — 0x004BEA30 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/Qvm_OpPushIndexed.c`.
- **Why:** the source bridge rejects this function at the `uses-igi_subpiece` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Qvm_OpPushIndexed'])"`

## Qvm_PopSymbol — 0x004BCD90 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/Qvm_PopSymbol.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Qvm_PopSymbol'])"`

## Qvm_PushString — 0x004BCE40 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/Qvm_PushString.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Qvm_PushString'])"`

## Task_GetName — 0x004F1270 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/qtask/Task_GetName.c`.
- **Why:** the source bridge rejects this function at the `uses-CodePointer` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Task_GetName'])"`

## DefineWeaponType — 0x00413F90 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/DefineWeaponType.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'DefineWeaponType'])"`

## Expr_New — 0x004BA880 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/Expr_New.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Expr_New'])"`

## Lexer_Next — 0x004BFC70 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/Lexer_Next.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Lexer_Next'])"`

## Lexer_Unget — 0x004BFBE0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/Lexer_Unget.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Lexer_Unget'])"`

## ParamGraphEnvelope_Format — 0x004EF8C0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/ParamGraphEnvelope_Format.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ParamGraphEnvelope_Format'])"`

## ParamReal32_Format — 0x004EFA20 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/ParamReal32_Format.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ParamReal32_Format'])"`

## ParamString_Copy — 0x004F04D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/ParamString_Copy.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ParamString_Copy'])"`

## ParamVarString_Parse — 0x004F01C0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/ParamVarString_Parse.c`.
- **Why:** the source bridge rejects this function at the `local-stack-array` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'ParamVarString_Parse'])"`

## Script_Compile — 0x004B8410 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/Script_Compile.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Script_Compile'])"`

## Script_Load — 0x004B80B0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/Script_Load.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Script_Load'])"`

## SymbolTable_Add — 0x004C0560 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/script/SymbolTable_Add.c`.
- **Why:** the source bridge rejects this function at the `takes-host-stack-addr` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SymbolTable_Add'])"`

## SimpointObjGenerator_Changed — 0x0043BDA0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/simpointobjgenerator/SimpointObjGenerator_Changed.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SimpointObjGenerator_Changed'])"`

## SoundDefGraph_Create — 0x004EA600 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefGraph_Create.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefGraph_Create'])"`

## SoundDefGraph_Update — 0x004EAEB0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefGraph_Update.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefGraph_Update'])"`

## SoundDefGraph_Write — 0x004EA8D0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefGraph_Write.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefGraph_Write'])"`

## SoundDefGroup_Write — 0x004EB470 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefGroup_Write.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefGroup_Write'])"`

## SoundDefSound_Update — 0x004E8DC0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefSound_Update.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefSound_Update'])"`

## SoundDefSound_Write — 0x004E8910 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefSound_Write.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefSound_Write'])"`

## SoundDefTriggerOnce_Create — 0x004E9830 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefTriggerOnce_Create.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefTriggerOnce_Create'])"`

## SoundDefTriggerOnce_Update — 0x004EA040 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefTriggerOnce_Update.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefTriggerOnce_Update'])"`

## SoundDefTriggerOnce_Write — 0x004E9B80 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundDefTriggerOnce_Write.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundDefTriggerOnce_Write'])"`

## SoundSysDefParent_Create — 0x004E6000 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundSysDefParent_Create.c`.
- **Why:** the source bridge rejects this function at the `implicit-int-to-ptr-assign` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundSysDefParent_Create'])"`

## SoundSysDef_Create — 0x004E5EC0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/SoundSysDef_Create.c`.
- **Why:** the source bridge rejects this function at the `implicit-int-to-ptr-assign` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'SoundSysDef_Create'])"`

## Sound_Load — 0x00495F70 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/sound/Sound_Load.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Sound_Load'])"`

## TagItem_AddReal32 — 0x004FE650 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/tagitem/TagItem_AddReal32.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'TagItem_AddReal32'])"`

## TagItem_AddString16 — 0x004FE6B0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/tagitem/TagItem_AddString16.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'TagItem_AddString16'])"`

## Unresolved_004AB891 — 0x004AB891 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/unknown/Unresolved_004AB891.c`.
- **Why:** the source bridge rejects this function at the `crt-or-reserved` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Unresolved_004AB891'])"`

## Unresolved_004ACD70 — 0x004ACD70 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/unknown/Unresolved_004ACD70.c`.
- **Why:** the source bridge rejects this function at the `crt-or-reserved` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Unresolved_004ACD70'])"`

## VarString_Bind — 0x004F1400 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/varstring/VarString_Bind.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'VarString_Bind'])"`

## Car_ParamsChanged — 0x0042F530 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Car_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Car_ParamsChanged'])"`

## Heli_ParamsChanged — 0x00432950 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Heli_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Heli_ParamsChanged'])"`

## Missile_ConfigWeapon — 0x00429920 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Missile_ConfigWeapon.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Missile_ConfigWeapon'])"`

## Missile_New — 0x00429A30 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Missile_New.c`.
- **Why:** the source bridge rejects this function at the `uses-x87` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Missile_New'])"`

## Missile_ParamsChanged — 0x00429540 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Missile_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Missile_ParamsChanged'])"`

## Plane_ParamsChanged — 0x00434770 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/vehicle/Plane_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Plane_ParamsChanged'])"`

## VirModel_Add — 0x004CEBA0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/virmodel/VirModel_Add.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'VirModel_Add'])"`

## WeaponConfigContainer_Create — 0x00407B50 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/weapon/WeaponConfigContainer_Create.c`.
- **Why:** the source bridge rejects this function at the `implicit-int-to-ptr-assign` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'WeaponConfigContainer_Create'])"`

## WeaponConfig_Read — 0x004071E0 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/weapon/WeaponConfig_Read.c`.
- **Why:** the source bridge rejects this function at the `gate-fail` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'WeaponConfig_Read'])"`

## Door_ParamsChanged — 0x00447830 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/world/Door_ParamsChanged.c`.
- **Why:** the source bridge rejects this function at the `stack-frame-pseudo-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Door_ParamsChanged'])"`

## Terrain_Load — 0x004C6240 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/world/Terrain_Load.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'Terrain_Load'])"`

## World_LoadTextures — 0x004C5F00 — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `src/world/World_LoadTextures.c`.
- **Why:** the source bridge rejects this function at the `stack-struct-locals` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  'World_LoadTextures'])"`
