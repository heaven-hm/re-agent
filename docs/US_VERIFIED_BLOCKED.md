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

## Flow_DeleteHandler — 0x00402740 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x0048F180, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[core/Flow_DeleteHandler-1]" -q`

## Config_Write — 0x00405BD0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it loops on `mov eax, dword ptr [0xbc2380]` (reads [+0xbc2380]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[config/Config_Write-1]" -q`

## MenuManager_CollectItems — 0x004187F0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x00418840, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[menu/MenuManager_CollectItems-1]" -q`

## MenuManager_FocusItem — 0x00418FE0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it loops on `cmp dword ptr [ecx], edi` (reads [ecx+0x0]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[menu/MenuManager_FocusItem-1]" -q`

## File_Exists — 0x004B1FC0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004B1510, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[core/File_Exists-1]" -q`

## Script_PushWarningLevel — 0x004B8980 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004B8970, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[script/Script_PushWarningLevel-1]" -q`

## Qvm_OpNotImplemented — 0x004BC950 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it loops on `mov eax, dword ptr [edi + 0x28]` (reads [edi+0x28]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[qtask/Qvm_OpNotImplemented-1]" -q`

## Qvm_OpPop — 0x004BD860 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004BCCC0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[qtask/Qvm_OpPop-1]" -q`

## DynCube_GetTree — 0x004C7290 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop and no call, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[object/DynCube_GetTree-1]" -q`

## BoneObj_DeleteBlendNodeBranch — 0x004D3440 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004D3720, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[anim/BoneObj_DeleteBlendNodeBranch-1]" -q`

## ParamString16_Parse — 0x004F0350 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004F1C20, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[script/ParamString16_Parse-1]" -q`

## Vehicle_CreateHandler — 0x004F4160 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_CreateHandler-1]" -q`

## Vehicle_DeleteHandler — 0x004F4170 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_DeleteHandler-1]" -q`

## Vehicle_RunHandler — 0x004F4180 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_RunHandler-1]" -q`

## Vehicle_Close — 0x004F45B0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x00401A20, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[vehicle/Vehicle_Close-1]" -q`

## Graph_GetNodeSize — 0x004F94D0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it loops on `cmp dx, word ptr [eax]` (reads [eax+0x0]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[graph/Graph_GetNodeSize-1]" -q`

## Graph_ClearNodes — 0x004F96E0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it loops on `mov edi, dword ptr [esi + 0x6c]` (reads [esi+0x6c]), and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[graph/Graph_ClearNodes-1]" -q`

## PhysicsObj_CreateHandler — 0x004FB290 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_CreateHandler-1]" -q`

## PhysicsObj_DeleteHandler — 0x004FB2A0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_DeleteHandler-1]" -q`

## PhysicsObj_RunHandler — 0x004FB2B0 — BLOCKED

- **Status:** BLOCKED (not a verified claim).
- **Why:** the retail body never returns under synthetic input: it no loop; blocks inside the call to 0x004AF7B0, and the fixture harness cannot advance that state, so the differential case cannot complete and is declared non-terminating in `tests/declared_non_terminating.txt`.
- **Phase:** native
- **Repro:** `python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[physics/PhysicsObj_RunHandler-1]" -q`
