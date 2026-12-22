# C11 Native Independent Review

Independent review of the C11 native differential evidence for the
runtime-executed functions reported in PR #41.

- Reviewer: SubQ Savant 1.4 Free (AI agent, OpenCode)
- Reviewed PR commit: `ea6f55073885338dd0036e6e6809531cb1ed779f`
- Review base commit: `8eefb3c0c55191bf06bfde30fc8aee93737aadd2`
- Retail executable SHA-256: `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`

## Scope

| Set | Count |
|---|---:|
| Runtime-executed, source-mapped natives (denominator) | 1167 |
| With retail-oracle evidence (review candidates) | 962 |
| Faulted on synthetic input | 140 |
| Harness-identical only | 65 |

## Evidence model

For `h.check` the runtime first runs the C11 implementation and the
recompiled guest from the same state, comparing EAX (masked by the ABI
return mask), ESP, callee-saved registers, x87 TOP and the scratch, image
data, stack and heap regions. The test then executes the original US
retail x86 machine code in the Unicorn oracle with the same arguments,
buffers and fakes, and asserts the masked EAX, every fixture memory
region and the faked-callee call log against it. EFLAGS are not compared,
and x87 ST values are not compared (only TOP), so a float/double return
in ST(0) is unverified unless the test also checks memory.

## Review status

Headline across all three buckets (the oracle/fault split is kept
explicit; a VERIFIED in the fault bucket comes from a valid
retail-derived fixture built for a function that used to fault):

| Rollup | Count |
|---|---:|
| VERIFIED (total) | 7 |
| - oracle bucket | 6 |
| - fault bucket | 1 |
| INSUFFICIENT_EVIDENCE (total) | 1021 |
| - oracle bucket | 956 |
| - harness bucket | 65 |
| BLOCKED | 139 |
| NOT_REVIEWED | 0 |
| REVIEW_FAILED | 0 |

Oracle bucket (962 retail-evidenced functions):

| Status | Count |
|---|---:|
| VERIFIED | 6 |
| REVIEW_FAILED | 0 |
| INSUFFICIENT_EVIDENCE | 956 |
| BLOCKED | 0 |
| NOT_REVIEWED | 0 |

## Automated findings across the reviewed set

| Finding | Functions |
|---|---:|
| review candidates (retail oracle evidence) | 962 |
| x87 return value not compared | 0 |
| 64-bit return: EDX not compared | 0 |
| test uses check_eax=False | 0 |
| function faked in its own test | 0 |
| no C11 execution recorded | 0 |
| no retail oracle execution | 0 |
| identity/provenance failures | 0 |
| with fixture markers (setup/mem/watch) | 962 |
| handwritten test only (no generated sweep) | 0 |

## Manually reviewed functions

### `Flow_GetFps` @ `0x00402870`

- Source: `src/core/Flow_GetFps.c`
- Test: `tests/native/test_Flow_GetFps.py::test_Flow_GetFps`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00402870 (MOV EAX,[0x567c8c]; MOV EAX,[EAX+0x3c]; RET) with the same seeded memory.
- Fixture provenance: tests/native/test_Flow_GetFps.py seeds the guest Flow global 0x00567C8C with an allocated GuestFlow and writes the 0x3C fps field; both offsets match src/us_guest_types.h and the retail instructions. tests/modules/test_flow.py adds the zero-state variant.
- Observables compared: eax vs retail for 0, 1, 0x7FFFFFFF, 0xFFFFFFFF, watched Flow object and global memory vs retail
- Side effects: none: read-only function
- Test result: passed (ledger oracle_ok=5, diff_identical=5, diff_fault=4 from the synthetic parity sweep)
- Limitations: The generated parity sweep faults on unseeded state; it is not the evidence used here.
- Notes: Global address and field offset independently confirmed against the retail instructions.

### `Mission_GetFirst` @ `0x00417090`

- Source: `src/misc/Mission_GetFirst.c`
- Test: `tests/native/test_Mission_GetFirst.py::test_Mission_GetFirst`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00417090 with the same arguments, buffers and fakes; the retail code is MOV EAX,1; RET.
- Fixture provenance: No fixture needed: no arguments, no memory access. The dedicated test calls h.check with no args and asserts both the C11 eax and the oracle eax.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF)
- Side effects: none: no memory writes, no callees
- Test result: passed (ledger oracle_ok=5, diff_identical=6)
- Limitations: EFLAGS are not compared; irrelevant here because the function has no flag-dependent observable.
- Notes: Retail disassembly at the symbol address is a single constant return, matching the C11 body exactly.

### `Vec3d_Equal` @ `0x004B3360`

- Source: `src/core/Vec3d_Equal.c`
- Test: `tests/native/test_Vec3d_Equal.py::test_Vec3d_Equal`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B3360; retail loads the two pointers from the stack and compares +0, +8, +0x10 with FLD/FCOMP + FNSTSW/TEST AH,0x40, matching igi_x87_equal.
- Fixture provenance: tests/native/test_Vec3d_Equal.py packs two 3-double vectors into one allocated buffer and points the second argument at +24; cases cover equality, per-component differences, signed zero, NaN and infinities. tests/test_x87_native_batch.py repeats selected cases with separately allocated vectors.
- Observables compared: eax vs retail for 13 cases, guest memory vs retail
- Side effects: x87 stack is consumed internally; the observable return is eax
- Test result: passed (ledger oracle_ok=22, diff_identical=20, src_identical=3)
- Limitations: ST values are not compared by the harness, but the function returns its result in EAX, which is compared.
- Notes: The NaN-as-equal behaviour is derived from the retail C3 test and is exercised by the NaN cases.

### `String_ToUpper` @ `0x004B5AF0`

- Source: `src/misc/String_ToUpper.c`
- Test: `tests/test_new_active_functions.py::test_string_toupper`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B5AF0; retail copies the source to the destination calling 0x004AD73D for each character, NUL-terminates, and writes 0 for an empty source.
- Fixture provenance: tests/test_new_active_functions.py allocates dst/src buffers, writes 'Hello, IGI! 123', compares against retail and asserts the uppercased destination. tests/native/test_misc.py adds the generated sweep.
- Observables compared: destination buffer contents vs retail, memory regions vs retail
- Side effects: writes the uppercased string plus terminator to dst
- Test result: passed (ledger oracle_ok=6, diff_identical=5, src_identical=3)
- Limitations: void return: eax is not meaningful, the memory comparison is the evidence.
- Notes: Retail loop structure and empty-string early exit match the C11 implementation.

### `Param_RGB` @ `0x004F0F40`

- Source: `src/script/Param_RGB.c`
- Test: `tests/native/test_Param_RGB.py::test_Param_RGB`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004F0F40 (MOV EAX,[0xa71880]; RET) with the same global value.
- Fixture provenance: tests/native/test_Param_RGB.py plants 0x11223344 at 0x00A71880 and watches it; tests/modules/test_script_accessors.py covers edge values 0, 1, 0x7F and 0xFFFFFFFF. The address matches src/us_guest_types.h US_PARAM_TYPE_RGB_ADDR and the retail instruction.
- Observables compared: eax vs retail, global word at 0x00A71880 vs retail
- Side effects: none: read-only function
- Test result: passed (ledger oracle_ok=9, diff_identical=10, src_identical=1)
- Limitations: none recorded
- Notes: Simple global getter with boundary values covered.

### `HeightMap_Delete` @ `0x00507340`

- Source: `src/world/HeightMap_Delete.c`
- Test: `tests/native/test_HeightMap_Delete.py::test_HeightMap_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00507340 with DynCube_Remove (0x004C7560) faked on both sides; the retail call sequence and runtime offsets were checked instruction by instruction.
- Fixture provenance: The test builds GuestHeightMap objects with world@0x68, lastHmp@0xC0, isChild@0xE0, slot@0xF8 and seeds the present flags, owner/link tables and free index; all of these appear at the same offsets in the retail disassembly.
- Observables compared: eax vs retail, allocated buffers and seeded globals vs retail, faked DynCube_Remove call log vs retail
- Side effects: slot table unlink, owner back-pointer write, free-index decrement, faked cube removal
- Test result: passed (ledger oracle_ok=3, src_identical=3; diff_fault=5 comes from the synthetic parity sweep)
- Limitations: The generated parity sweep faults; the three fixture cases are the evidence.
- Notes: Offsets, tables and the cdecl faked callee were confirmed against the retail instructions.

## Faulted functions

Review status counts: {"BLOCKED": 139, "VERIFIED": 1}

| Category | Count |
|---|---:|
| src_fault_all_strategies | 129 |
| src_fault | 8 |
| unclassified | 3 |

No fault was converted into a pass by weakening an assertion. Each
function needs a retail-derived object, global state or call sequence;
the per-function reason is in the JSON ledger.

### Manually investigated faults

- `Reader_Free` (`0x004BEFC0`): **VERIFIED** - Root cause of the synthetic fault: the zeroed Reader makes Mem_Free dereference a null block header. The smallest valid retail-derived fixture is one real Mem block linked into the list.

## Harness-identical functions

These have C11-vs-recompiled-guest results only, never a successful
retail oracle comparison, so they are not retail differential evidence.

Review status counts: {"INSUFFICIENT_EVIDENCE": 65}

| Symbol | Address | Oracle blocked cases |
|---|---|---:|
| `HumanAIConfigItem_Update` | `0x00406D10` | 4 |
| `Game_New` | `0x00416900` | 5 |
| `MenuManager_PlayMusic` | `0x00418520` | 6 |
| `MenuManager_ReadInput` | `0x00418580` | 6 |
| `MenuManager_CollectItems` | `0x004187F0` | 1 |
| `MenuManager_FindFont` | `0x00418E40` | 7 |
| `TextBox_Delete` | `0x0041AD20` | 1 |
| `ScrollListBox_Clear` | `0x0041BBD0` | 7 |
| `VehiclePart_Delete` | `0x00426860` | 1 |
| `RocketPod_ParseArgs` | `0x00427D40` | 1 |
| `Missile_ReadModelArg` | `0x004298E0` | 1 |
| `Rotor_FreeDef` | `0x0042DA70` | 2 |
| `Heli_ParseArgs` | `0x00432F60` | 1 |
| `HumanAI_PopRoute` | `0x00451320` | 6 |
| `PatrolRoute_Advance` | `0x00453760` | 1 |
| `AddAmmo_Changed` | `0x0046DCB0` | 4 |
| `Ammo_Init` | `0x0047CF20` | 4 |
| `StatusMessageScreen_Create` | `0x00485B20` | 6 |
| `StatusMessageScreen_Delete` | `0x00486010` | 4 |
| `StatusMessageScreen_Clear` | `0x004868D0` | 4 |
| `HumanAI_InPose` | `0x0048EFE0` | 1 |
| `AppContext_Open` | `0x0048F020` | 4 |
| `Timer_Open` | `0x00490360` | 4 |
| `Timer_GetMs` | `0x00490370` | 4 |
| `Direct3D_ResetLists` | `0x004946D0` | 0 |
| `SoundList_Add` | `0x00496250` | 3 |
| `SoundList_Remove` | `0x00496640` | 1 |
| `Pool_Init` | `0x004B0B00` | 6 |
| `Resource_Init` | `0x004B5E70` | 5 |
| `PtrList_New` | `0x004B73F0` | 6 |
| `Script_InitSymbols` | `0x004BACD0` | 4 |
| `Asm_AddArgCountFixup` | `0x004BADC0` | 2 |
| `SymbolTable_Create` | `0x004C0360` | 6 |
| `SymbolTable_Destroy` | `0x004C03C0` | 0 |
| `QTaskList_New` | `0x004C1800` | 6 |
| `ModelLod_SaveTexAnimState` | `0x004D0E60` | 2 |
| `ModelLod_LoadTexAnimState` | `0x004D0EA0` | 2 |
| `QCube_Reset` | `0x004D11C0` | 5 |
| `BoneObj_Init` | `0x004D2C30` | 5 |
| `Anim_GetInst` | `0x004D6460` | 2 |
| `Camera_Open` | `0x004D9810` | 4 |
| `SectorObject_Create` | `0x004DDF60` | 7 |
| `SoundSys_NewController` | `0x004E6530` | 3 |
| `SoundSys_NewDef` | `0x004E65D0` | 2 |
| `SoundParams_New` | `0x004E6AB0` | 6 |
| `TextWin_New` | `0x004E7600` | 2 |
| `CameraControl_AddListener` | `0x004E7D70` | 1 |
| `TerraDrawTask_New` | `0x004E8370` | 2 |
| `FadeOutStart_New` | `0x004E9430` | 3 |
| `FadeOutEnd_New` | `0x004E9460` | 2 |
| `GlowTask_New` | `0x004E9500` | 2 |
| `ParamEnum_AddConstants` | `0x004F1DB0` | 1 |
| `Vehicle_ParseArgs` | `0x004F43B0` | 1 |
| `Vehicle_Init` | `0x004F4680` | 3 |
| `Vehicle_NewParts` | `0x004F4800` | 3 |
| `Graph_ReadLinkType` | `0x004FB0D0` | 1 |
| `SimpointObj_Delete` | `0x00503B90` | 1 |
| `LocalDevice_Delete` | `0x0050A040` | 6 |
| `LocalDevice_Close` | `0x0050A430` | 2 |
| `LocalDevice_Size` | `0x0050A510` | 1 |
| `LocalDevice_Eof` | `0x0050A570` | 1 |
| `AnimSound_Parse` | `0x0051B4B0` | 1 |
| `EditorMagicObj_Delete` | `0x0051B940` | 2 |
| `Lightmap_UploadObject` | `0x00525380` | 1 |
| `GlobalLightKeyframe_Delete` | `0x00528400` | 2 |

### Manually investigated harness-identical functions

- `MenuManager_PlayMusic` (`0x00418520`): **INSUFFICIENT_EVIDENCE** - A genuine retail differential needs the oracle to stub the Win32 import region; a per-function fixture alone cannot fix an unmapped import call.


## Remaining work (prioritized)

1. Manually inspect the 962 retail-evidenced functions; only the entries
   accepted so far are VERIFIED.
2. Build retail-derived fixtures for the faulted functions, highest
   runtime hook count first.
3. Extend the harness to compare x87 ST values and EFLAGS before
   claiming verification of x87-returning functions.
4. Find working oracle fixtures for the harness-identical functions.

## Reproduction

The inputs are pinned to PR #41's commit:

```sh
# in a checkout of PR #41 (ea6f55073): copy the two frozen reports
cp build/reports/c11_native_test_coverage.json /tmp/frozen_coverage.json
cp build/reports/diff_function_coverage.json /tmp/frozen_ledger.json

# in this branch:
python3 tools/independent_review.py \
  --coverage-report /tmp/frozen_coverage.json \
  --ledger /tmp/frozen_ledger.json
```

`docs/c11_manual_review.json` holds the per-function manual findings and
is an input to the generator.

No function is claimed as 100% covered, and no function is VERIFIED
without a recorded manual inspection.
