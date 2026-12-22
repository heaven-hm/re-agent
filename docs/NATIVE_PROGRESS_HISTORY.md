# Native C11 progress inventory (frozen historical record)

This is the former root `native_progress.md`, preserved at its last update
(2026-12-20, `develop`). It is a historical evidence record only: the current
status is produced by the generated reports
(`build/reports/native_runtime_coverage.json`,
`build/reports/diff_function_coverage.json`,
`docs/C11_NATIVE_TEST_COVERAGE.md`) and documented in `docs/NATIVE_PIPELINE.md`.
The counts and per-function entries below are a snapshot and may be stale.

---

# Native C11 progress inventory

This page is the persistent progress inventory for the C11 native catalogue
expansion. Every entry records the original executable address, the function
name, the implementation source, the dedicated test file, the differential
result, the ABI verification, the registration status, and the remaining
issues. It also records the IGI-RE reference match and the US-build
verification status for every new native.

## Counts

| Metric | Value |
| --- | ---: |
| Total catalogue functions | 5,724 |
| Active C11 natives before this task | 1,639 |
| Newly implemented functions | 27 |
| Newly verified functions | 17 |
| Implemented but unverified | 10 |
| Blocked functions | 4058 |
| Remaining unresolved functions | 4058 |

Current active C11 natives: **1668** (`build/gen/active_src_files.txt`).
The 4058 blocked functions are the catalog-only files reported in
`build/gen/src_native_rejections.json` (primary stage/reason per file). They
stay in the unresolved inventory; none of them is registered as an active
native.

## Newly implemented and verified functions

### Game_CheatKeyDown

```text
Address: 0x00414FD0
Function: Game_CheatKeyDown
Implementation source: src/core/Game_CheatKeyDown.c
Dedicated test file: tests/native/test_Game_CheatKeyDown.py
Differential result: PASS (default-state batch manifest; C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### Game_CheatKeyPressed

```text
Address: 0x00415020
Function: Game_CheatKeyPressed
Implementation source: src/core/Game_CheatKeyPressed.c
Dedicated test file: tests/native/test_Game_CheatKeyPressed.py
Differential result: PASS (default-state batch manifest; C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### RenderMode_Create

```text
Address: 0x004B0E00
Function: RenderMode_Create
Implementation source: src/render/RenderMode_Create.c
Dedicated test file: tests/native/test_RenderMode_Create.py
Differential result: PASS (default-state batch manifest (plus custom fixture test); C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py + dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### RenderMode_CreateMethod

```text
Address: 0x004B0E70
Function: RenderMode_CreateMethod
Implementation source: src/render/RenderMode_CreateMethod.c
Dedicated test file: tests/native/test_RenderMode_CreateMethod.py
Differential result: PASS (default-state batch manifest (plus custom fixture test); C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py + dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### ParamEvent_Alloc

```text
Address: 0x004F1B20
Function: ParamEvent_Alloc
Implementation source: src/script/ParamEvent_Alloc.c
Dedicated test file: tests/native/test_ParamEvent_Alloc.py
Differential result: PASS (default-state batch manifest (plus custom fixture test); C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py + dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### OffscreenBuffer_DeAllocPalette

```text
Address: 0x0050BF10
Function: OffscreenBuffer_DeAllocPalette
Implementation source: src/render/OffscreenBuffer_DeAllocPalette.c
Dedicated test file: tests/native/test_OffscreenBuffer_DeAllocPalette.py
Differential result: PASS (default-state batch manifest (plus custom fixture test); C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py + dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### Alias_Remove

```text
Address: 0x004B13A0
Function: Alias_Remove
Implementation source: src/misc/Alias_Remove.c
Dedicated test file: tests/native/test_Alias_Remove.py
Differential result: PASS (default-state batch manifest (plus custom fixture test); C11 src vs US retail x86 through Unicorn)
  Test runner: tests/test_us_native_batch.py + dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  listed in tools/us_verified_native_batch.txt)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### Alias_Set

```text
Address: 0x004B12F0
Function: Alias_Set
Implementation source: src/misc/Alias_Set.c
Dedicated test file: tests/native/test_Alias_Set.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### HumanCamera_AddHuman

```text
Address: 0x00484DC0
Function: HumanCamera_AddHuman
Implementation source: src/human/HumanCamera_AddHuman.c
Dedicated test file: tests/native/test_HumanCamera_AddHuman.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### Script_PushWarningLevel

```text
Address: 0x004B8980
Function: Script_PushWarningLevel
Implementation source: src/script/Script_PushWarningLevel.c
Dedicated test file: tests/native/test_Script_PushWarningLevel.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### Script_UnrefSymbol

```text
Address: 0x004BACA0
Function: Script_UnrefSymbol
Implementation source: src/script/Script_UnrefSymbol.c
Dedicated test file: tests/native/test_Script_UnrefSymbol.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### DebugText_Delete

```text
Address: 0x004E7A60
Function: DebugText_Delete
Implementation source: src/core/DebugText_Delete.c
Dedicated test file: tests/native/test_DebugText_Delete.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### TaskNote_GetText

```text
Address: 0x004F1180
Function: TaskNote_GetText
Implementation source: src/qtask/TaskNote_GetText.c
Dedicated test file: tests/native/test_TaskNote_GetText.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

### CubeModifier_Delete

```text
Address: 0x0052B4D0
Function: CubeModifier_Delete
Implementation source: src/fx/CubeModifier_Delete.c
Dedicated test file: tests/native/test_CubeModifier_Delete.py
Differential result: PASS (custom fixture test; C11 src vs US retail x86 through Unicorn)
  Test runner: dedicated
ABI verification: PASS (cdecl-clean, active native dispatch, x86 calling
  convention and stack behaviour verified through the Unicorn differential
  runner)
Registration status: active native (registered in build/gen/active_src_files.txt;
  source passes the safety/ABI gate without needing the relaxed manifest)
IGI-RE reference: verified-match, same address and name, high confidence
  (build/reports/igire_matches.tsv); readable C11 style adapted from the
  IGI-RE reference; behaviour verified against the US retail executable.
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none
```

The 14 earlier functions and the 13 batch-15 functions were previously rejected only by the `untyped-global-arith`
source-safety rule. Their bodies were rewritten into readable human C11 with
descriptive variable names, typed guest-layout views from
`src/us_guest_types.h`, and host-safe guest pointers. The US retail binary
remains the authority; global addresses, structure offsets, signatures and
side effects were checked against the US build through the differential tests.

## x87 native support and first promoted x87 natives (2026-12-19, `issue21-x87-native`, Refs #21)

Instruction-level x87 support is inventoried and differentially verified.
This is **partial x87 translation**: the matrix proves decoding coverage and the
differential harness proves the tested instruction forms, but the model uses
`double` registers and approximates precision control, exception flags and the
tag word. Promotion is per function and only claims the semantics its test
exercises (recorded in `tools/x87_verified_functions.txt`).

- `tools/recomp/x87_matrix.py` classifies every x87 instruction in the US retail
  executable through the same `emit_x87` path the C11 generator uses.
  `docs/X87_SUPPORT.md` is the checked-in matrix; regenerate it with
  `python3 tools/recomp/x87_matrix.py IGI.EXE --json build/gen/x87_support_matrix.json --markdown docs/X87_SUPPORT.md`.
  The current executable has 75,413 x87 instructions in 1,452 functions across
  49 mnemonics, and every one has a C11 translation (0 unsupported).
- Guest x87 state lives in `Ctx` (`runtime/include/recomp.h`): eight stack
  registers in physical order plus `ftop`, `fcw` and `fsw`. Registers are
  `double` (`x87_t`); this is **not** a full 80-bit x87 register implementation
  and is documented as such. Precision control (24/53/64-bit) is not modelled;
  the control word's rounding mode is honoured for `fst`/`fstp` m32 stores
  (`rt_fst32`).
- Stack-depth analysis (`FuncGen.fpu_flow`) tracks the x87 depth across blocks,
  calls, returns and merge points, fails closed (`TOP`) when a callee's effect is
  unknown, and switches to a dynamic context-backed stack when static depths
  conflict. Functions must have a proven, balanced (0) stack effect to be
  eligible for promotion.
- `tools/recomp/difftest.py` executes each x87 instruction form used by the exe
  in the generated C and in Unicorn from identical random states (FPU stack,
  control word, memory) and compares stack depth, condition codes, register
  values and memory. `--x87-only` restricts it to x87 forms; the pytest wrapper
  is `tests/test_x87_difftest.py`.
- Known oracle divergence: Unicorn/QEMU does not complete `fyl2x` on a negative
  ST(0) with the invalid-operation exception masked (it leaves the stack
  untouched), while the architecture returns the QNaN indefinite and pops. The
  random generator tests the defined domain; the divergence is documented in
  `docs/X87_SUPPORT.md`.
- Promotion: a `uses-x87` ABI rejection is waived only for functions listed in
  `tools/x87_verified_functions.txt`, and an entry is only added after
  `tests/test_x87_native_batch.py` passes. Every other classifier check
  (register inputs, stdcall, segments, narrow stack parameters) still applies.

### Vec3d_Equal

```text
Address: 0x004B3360
Function: Vec3d_Equal
Implementation source: src/core/Vec3d_Equal.c
Dedicated test file: tests/test_x87_native_batch.py
Differential result: PASS (x87 manifest + NaN/signed-zero/infinity edge cases; C11 src vs US retail x86 through Unicorn)
ABI verification: PASS (cdecl-clean apart from the waived uses-x87 reason; balanced x87 stack effect proven by FuncGen.fpu_flow)
Registration status: active native (build/gen/active_src_files.txt; listed in tools/x87_verified_functions.txt)
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none; the source reproduces the x87 C3 test with igi_x87_equal
  (the retail code treats unordered compares as equal)
```

### Vec3d_IsZero

```text
Address: 0x004B3320
Function: Vec3d_IsZero
Implementation source: src/core/Vec3d_IsZero.c
Dedicated test file: tests/test_x87_native_batch.py
Differential result: PASS (x87 manifest + NaN/signed-zero edge cases; C11 src vs US retail x86 through Unicorn)
ABI verification: PASS (cdecl-clean apart from the waived uses-x87 reason; balanced x87 stack effect proven by FuncGen.fpu_flow)
Registration status: active native (build/gen/active_src_files.txt; listed in tools/x87_verified_functions.txt)
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none; the source reproduces the x87 C3 test with igi_x87_equal
```

### MipMapControl_Create

```text
Address: 0x0051EE80
Function: MipMapControl_Create
Implementation source: src/misc/MipMapControl_Create.c
Dedicated test file: tests/test_x87_native_batch.py
Differential result: PASS (x87 manifest; C11 src vs US retail x86 through Unicorn)
ABI verification: PASS (cdecl-clean apart from the waived uses-x87 reason; balanced x87 stack effect proven by FuncGen.fpu_flow)
Registration status: active native (build/gen/active_src_files.txt; listed in tools/x87_verified_functions.txt)
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none; the single x87 pair is fld m32/fstp m32 of the same value (exact)
```

Not promoted, with the precise evidence:

- `Human_ParamChangedHandler` (0x0045F890) stays rejected, for two independent
  reasons.
  1. The x87 stack effect is unprovable. The chain is
     `Human_ParamChangedHandler` -> `BoneObj_Update` (0x004D38C0) ->
     `0x004D3A90` -> `0x004D3F50`. `BoneObj_Update`'s own body is balanced on
     both branches (entry depth 0 at the callee and at its `ret`), and
     `0x004D3A90` is balanced too (summary 0 when its callees are assumed
     neutral), but `0x004D3F50` makes two indirect calls through function
     pointers (`call [esi+0x18]` at 0x004D3F9D and `call [esi+8]` at
     0x004D3FCF) whose x87 return convention is unknown. Right after the first
     call, `fstp dword [esp+0x64]` stores the return value; a merge then sees
     depth -1 on that path and 0 on the path that skips the call, which only
     agrees if the call returns one value. That cannot be proven statically, so
     the analysis correctly fails closed with `TOP`.
  2. The body has a `multi-level-ptr` safety rejection (`(void **)` cast at the
     `BoneDynCubeObj_SetModel` call), independent of x87.

  The recovered `Matrix_SetRotZ(..., (float)(world))` was wrong: retail passes
  the bit pattern of the value loaded from +0xF8. It now uses `igi_bits_float`
  (bit reinterpretation), and `tests/native/test_Human_ParamChangedHandler.py`
  is the dedicated differential test, which skips until the function becomes
  active. The trial waiver run (temporary ledger entries, reverted) confirmed
  the x87 reason is waived but the safety reasons are not.
- `FPU_SetTruncate` (0x00498460) stays rejected. Its x87 form is supported and
  its stack effect is proven, but the recovered body reads an uninitialized
  `inFPUControlWord` and stores `inFPUControlWord | 0xC00` into the guest
  control-word global. A faithful implementation needs the live guest x87
  control word, which source natives cannot read.

## x87 continuation: FPU_SetTruncate from the AppMain_WinMain chain (2026-12-20, `appmain-winmain-native`, Refs #21)

`FPU_SetTruncate @ 0x00498460` is a direct callee of `AppMain_WinMain` on the boot
path (right after window creation). Its retail body is
`fnstcw [0x006E5BC4]; or word [0x006E5BC4], 0xC00; fldcw [0x006E5BC4]`, so its x87
stack effect is 0 and proven. The recovered C read an uninitialized local; it now
calls the new `igi_x87_control`/`igi_x87_set_control` runtime service and keeps the
saved control word global in sync.

```text
Address: 0x00498460
Function: FPU_SetTruncate
Implementation source: src/misc/FPU_SetTruncate.c
Dedicated test file: tests/test_x87_native_batch.py
Differential result: PASS (C11 src vs US retail x86 through Unicorn; saved control word 0x037F -> 0x0F7F)
ABI verification: PASS (cdecl-clean apart from the waived uses-x87 reason; proven balanced x87 stack)
Registration status: active native (build/gen/active_src_files.txt; listed in tools/x87_verified_functions.txt)
US verification status: PASS (US retail IGI.EXE differential test)
Remaining issues: none for this function
```

The Unicorn oracle now starts with the hardware x87 reset state (control word
0x037F, clear status word), matching the igi1 side's `rt_fninit`; it previously
started with an all-zero FPU that no real process runs with.

`AppMain_WinMain @ 0x0048F530` is still blocked (x87 stack unproven, function
pointer edges, blocked callees); see `docs/CRT_STARTUP_DEPENDENCY_MAP.md`.

## Manifest hygiene

`tools/us_verified_native_batch.txt` has 114 active verified entries and matches the active native table (`tests/test_us_native_batch.py` passes for every entry). Functions that need custom guest-memory fixtures are verified by their dedicated test file and pass the safety/ABI gate directly, so they do not need a relaxed manifest entry.

## Still blocked functions (untyped-global-arith)

- `src/ai/AITarget_Add.c` (0x00451080, AITarget_Add): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/anim/AnimTask_Create.c` (0x004F3A00, AnimTask_Create): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/anim/BoneObj_NewAnimSource.c` (0x004D47D0, BoneObj_NewAnimSource): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/core/AppMain_AddWinProcCallback.c` (0x0048F490, AppMain_AddWinProcCallback): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/CubeModifier_Create.c` (0x0052B320, CubeModifier_Create): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/Lightmap_GetResPath.c` (0x005210E0, Lightmap_GetResPath): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/RainObj_CreateHandler.c` (0x004F6C00, RainObj_CreateHandler): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/RainObj_DeleteHandler.c` (0x004F72E0, RainObj_DeleteHandler): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/Water_Create.c` (0x00518B90, Water_Create): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/fx/Water_Delete.c` (0x005191E0, Water_Delete): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadLinkID1.c` (0x004FB080, Graph_ReadLinkID1): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadLinkID2.c` (0x004FB0B0, Graph_ReadLinkID2): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadLinkType.c` (0x004FB0D0, Graph_ReadLinkType): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadNodeCriteria.c` (0x004FB030, Graph_ReadNodeCriteria): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadNodeGamma.c` (0x004FAFA0, Graph_ReadNodeGamma): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadNodeID.c` (0x004FAF50, Graph_ReadNodeID): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadNodePosition.c` (0x004FAF80, Graph_ReadNodePosition): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graph/Graph_ReadNodeRadius.c` (0x004FAFC0, Graph_ReadNodeRadius): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/graphstream/GraphStream_AddHandler.c` (0x004F9DF0, GraphStream_AddHandler): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/human/HumanAI_Init.c` (0x0044C8D0, HumanAI_Init): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/human/HumanMonitor_FindTargetNode.c` (0x00453200, HumanMonitor_FindTargetNode): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/menu/TextWin_VPrintf.c` (0x004E76E0, TextWin_VPrintf): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/misc/NodeCriteria_Register.c` (0x005186C0, NodeCriteria_Register): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/misc/QObj_Open.c` (0x004D9730, QObj_Open): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/modelfile/ModelFile_LoadPalettes.c` (0x004CF870, ModelFile_LoadPalettes): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/modelfile/ModelFile_LoadTextures.c` (0x004CF790, ModelFile_LoadTextures): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/movie/Movie_Open.c` (0x004905A0, Movie_Open): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/object/DynCube_Remove.c` (0x004C7560, DynCube_Remove): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/patrolpath/PatrolPath_Changed.c` (0x00453680, PatrolPath_Changed): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/qtask/Task_InitSystem.c` (0x004010D0, Task_InitSystem): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/render/Sprite3D_Init.c` (0x00531EF0, Sprite3D_Init): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/render/TextureModifier_Delete.c` (0x00506240, TextureModifier_Delete): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/script/QscGen_WriteOpcode.c` (0x004BBF40, QscGen_WriteOpcode): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/script/Script_AllocRefs.c` (0x004BAC30, Script_AllocRefs): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/sound/Sound_Find.c` (0x00496450, Sound_Find): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/virmodel/VirModel_Get.c` (0x004CEC40, VirModel_Get): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/weapon/Ammo_Close.c` (0x0047CF50, Ammo_Close): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/weapon/Ammo_Init.c` (0x0047CF20, Ammo_Init): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/world/AreaActivate_AddCriteria.c` (0x00504A30, AreaActivate_AddCriteria): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.
- `src/world/HeightMap_Delete.c` (0x00507340, HeightMap_Delete): blocked by `untyped-global-arith`; needs readable typed rewrite and a verified US differential test before registration.


## Batch 15: readable global-arithmetic rewrites

These functions were rewritten in readable C11 with typed guest-layout structures
in `src/us_guest_types.h` and dedicated per-file Unicorn differential tests.
The three functions with deterministic non-allocator fixtures pass against US
retail; the ten functions that call the guest allocator (`Pool_Init`, `Pool_Free`,
`Mem_Free`) have dedicated tests that skip when the synthetic fixture reaches the
unmodelled guest heap/import boundary.

| Address | Function | Dedicated test file | US differential result |
| --- | --- | --- | --- |
| 0x00504A90 | AreaActivate_RemoveCriteria | tests/native/test_AreaActivate_RemoveCriteria.py | PASS (fixture with faked inactive Script_DeleteSymbol) |
| 0x00506F00 | HeightMap_Enter | tests/native/test_HeightMap_Enter.py | PASS (fixture with valid hmp map) |
| 0x004D6FC0 | Anim_GetPosKey | tests/native/test_Anim_GetPosKey.py | PASS (fixture with valid animation key chain) |
| 0x004E55F0 | CellMask_Shutdown | tests/native/test_CellMask_Shutdown.py | SKIPPED (guest allocator fixture boundary) |
| 0x004D2C30 | BoneObj_Init | tests/native/test_BoneObj_Init.py | SKIPPED (guest allocator fixture boundary) |
| 0x004D2CF0 | BoneObj_Shutdown | tests/native/test_BoneObj_Shutdown.py | SKIPPED (guest allocator fixture boundary) |
| 0x00518290 | LensFlare_Shutdown | tests/native/test_LensFlare_Shutdown.py | SKIPPED (guest allocator fixture boundary) |
| 0x0050BD70 | D3DTex_Shutdown | tests/native/test_D3DTex_Shutdown.py | SKIPPED (guest allocator fixture boundary) |
| 0x004B5E70 | Resource_Init | tests/native/test_Resource_Init.py | SKIPPED (guest allocator fixture boundary) |
| 0x004B5EC0 | Resource_Shutdown | tests/native/test_Resource_Shutdown.py | SKIPPED (guest allocator fixture boundary) |
| 0x004DA8A0 | Light_Close | tests/native/test_Light_Close.py | SKIPPED (guest allocator fixture boundary) |
| 0x004D1220 | QCube_Clear | tests/native/test_QCube_Clear.py | SKIPPED (guest allocator fixture boundary) |
| 0x004D11C0 | QCube_Reset | tests/native/test_QCube_Reset.py | SKIPPED (guest allocator fixture boundary) |

## Still blocked functions (summary)

Blocked functions by primary stage/reason (counts from
`build/gen/src_native_rejections.json`):

| Primary reason | Count |
| --- | ---: |
| uses-x87 | 821 |
| stack-frame-pseudo-locals | 550 |
| uses-CodePointer | 481 |
| uses-extraOut | 364 |
| crt-or-reserved | 351 |
| stack-struct-locals | 217 |
| multi-level-ptr | 175 |
| gate-fail | 166 |
| binary-analysis-failed | 146 |
| weak-verification | 108 |
| implicit-int-to-ptr-assign | 85 |
| narrow-stack-param | 85 |
| unsafe-callee-abi | 69 |
| takes-host-stack-addr | 65 |
| untyped-global-arith | 40 |
| misdecompiled-ret-eax | 52 |
| local-stack-array | 49 |
| takes-func-ptr | 46 |
| host-width-type | 41 |
| uses-float-double | 34 |
| uses-igi_subpiece | 26 |
| unsafe-param-type | 20 |
| tail-call | 15 |
| too-many-params | 15 |
| indirect-call | 11 |
| stdcall-ret-imm | 7 |
| uses-igi_store_subpiece | 5 |
| unsafe-ret-type | 3 |
| reads-eax-input | 2 |
| unparsed-source | 2 |
| uses-unaff | 2 |
| reads-edx-input | 1 |
| reads-esi-input | 1 |
| uses-long double | 1 |

Blocker notes:

* `uses-x87`, `uses-float-double`, and `uses-long double` need x87 register
  and floating-point ABI support that the current native runtime does not
  provide.
* `uses-CodePointer`, `takes-func-ptr`, and `indirect-call` need an explicit
  guest function-address adapter for indirect calls.
* `extraOut`, `uses-igi_subpiece`, `uses-igi_store_subpiece`, and
  `stack-struct-locals` need recovered frame metadata.
* `stack-frame-pseudo-locals`, `local-stack-array`, `multi-level-ptr`,
  `host-width-type`, `implicit-int-to-ptr-assign`, `narrow-stack-param`,
  `takes-host-stack-addr`, `too-many-params`, and `unsafe-param-type` need
  host/stack ABI decisions that cannot be taken from the decompiled C alone.
* `gate-fail`, `weak-verification`, `binary-analysis-failed`,
  `misdecompiled-ret-eax`, and `unparsed-source` need the corresponding
  source or evidence fixes described in `docs/NATIVE_PIPELINE.md`.

---

## Runtime execution inventory and ParamTable/Plane fault triage (2026-12-18, `develop` `a5cbfc71c`)

### Current generated totals (authoritative for this tree)

The per-task delta above (active-before 1639, +27 implemented / +17 verified /
10 unverified, 4058 blocked) is preserved as that task's historical record.
Regenerating against the current source tree and the US retail EXE
(SHA-256 `dea34892…15a01`) gives the following from
`build/gen/src_native_coverage.json` + `build/gen/active_src_files.txt`:

| Count | Value |
| --- | ---: |
| Total source files | 5,724 |
| Parsed / with verified binary address | 5,722 / 5,576 |
| Eligible source functions | 1,778 |
| Active C11 hooks **registered** | 1,663 |
| Active hook adapters generated (`src_dispatch.c`) | 1,663 |
| Catalog-only / rejected files | 4,061 |
| Generated non-active trampolines | 210 |
| Distinct natives **actually entered at runtime** | not a build-time number (`runtime_invoked_functions = null`) |

The earlier prose snapshot "1666 active / 4058 blocked" and the current
"1663 / 4061" both sum to 5,724; the 3-function difference is generator/evidence
drift between snapshots, not deleted sources. Registration is not execution:
the 1,663 are hooks that *could* run, not functions observed in a session.

### Actually-executed inventory (new this slice)

`a5cbfc71c` adds a throttle-independent execution inventory. Every entered
active C11 native is recorded once (guest VA + name + running count) via a
lock-free atomic hash in `rt_native_method_enter`, with no allocation,
formatting, or file I/O on the hot path; the table is flushed to
`native_inventory.log` at clean exit (`inventory_file` / `IGI_INVENTORY_FILE`,
`inventory` / `IGI_INVENTORY`). Collection is independent of `native_methods`,
`log_delay`, log level, and the include/exclude log filters. The existing
per-function JSON report (`IGI_RUNTIME_REPORT` / `IGI_NATIVE_STATS`,
`src_stats_write_report`) additionally records `entered`, `returned_ok`,
`guest_fallback_invoked`, `native_failed`, and `differential_mismatch`.
Include/exclude live-log filters: `include`/`filter` (`IGI_LOG_FILTER`) and
`exclude` (`IGI_LOG_EXCLUDE`); filters gate detailed logs only, never
execution or the inventory.

Tests: `build/.venv/bin/python -m pytest tests/test_runtime_config.py
tests/test_native_inventory.py tests/test_native_method_logging.py -q` →
**37 passed**; `cmake --build build --target igi1` → exit 0.

### Corrected triage: the "ParamTable container grow / `0x434A0A` ESI=0" report

The earlier hypothesis — `Script_TaskContainer_Grow @ 0x4F1980`, a NULL
container header via `ParamTable_Add`/`ParamTable_Extend`, and a six-argument
ABI defect — does **not** match the retail binary (capstone, image base
`0x400000`). Live disassembly of `IGI.EXE`:

* `0x4F1980` is **`ParamTable_Extend`**, and the retail code is a correct
  grow-copy: `ParamTable_New(count + extra)`, `rep movsd` copy of the old
  0x10-byte elements into the new guest data buffer, preserve the old count
  into `new[0]`, and **return the new table in `eax`** (it does not return 0).
* `0x4F1950` is **`ParamTable_New`**: `Mem_Alloc(max*0x10 + 0xc, 4)`;
  `[t+4]=max`, `[t]=0`, `[t+8]=t_guest+0xc` (a **guest** data pointer);
  returns `t` in `eax`. The catalog C's `return igi_guest_ptr(0)` and the host
  `alloc[2] = alloc + 3` store are the known `misdecompiled-ret-eax` /
  host-width decompiler artifacts, not retail behavior.
* `0x4F1A80` is **`ParamTable_Add`**, six args
  `(task, base, field, type, flags:byte, extra)`, element stride `0x10`:
  `+0 = field-base`, `+4 = type`, `+8 = extra` (arg6), `+0xc = flags`
  (arg5 byte via `mov bl,[esp+0x20]` across the push/pop esp shifts), then
  `count++` and `ret`. The `narrow-stack-param` rejection is an ABI-modeling
  caution about the byte stack read, not a guest runtime defect.
* `ParamTable_New.c`, `ParamTable_Extend.c`, and `ParamTable_Add.c` are
  **catalog-only**: absent from `active_src_files.txt` and
  `src_native_hooks.json` (rejection stages `misdecompiled-ret-eax`,
  `gate-fail`, `narrow-stack-param`). Hybrid mode runs the original guest x86
  for them (safe fallback). Per #19 they are **not** force-promoted and no
  superficial NULL check is applied; promotion needs the ABI/return/guest-ptr
  evidence fixes plus a differential oracle case.

The reported fault VA `0x434A0A` is **not** in param/container growth: it lies
in `Plane_ParamsChanged @ 0x434770` (`src/vehicle/Plane_ParamsChanged.c`,
vehicle x87/physics; also catalog/guest-only). Linear disassembly near
`0x4349E0` desyncs; re-synchronizing at `0x4349FC` shows a task/event-handler
table walk (`mov esi,[ecx*4+0xAFA6E0]; test esi,esi; jne …`) ending in a
`VarString_Bind` (`0x4F1400`) call, and `0x434A0A` falls mid-instruction
(`add ebx,0x838`). That is consistent with a guest-EIP / JIT-translation or
emulator-boundary artifact with a null emulated handler/object (`ESI=0`), not a
clean ParamTable container NULL. The retail x86 is correct and
`bench_result.txt` records a successful headless boot/render (120 frames,
30 fps, ~272 draws).

### Reproduction gap and exact next action

The headless stdio harness (`IGI_DIFFTEST=stdio`, `LIST`/`CALL_SRC`/`DIFF`)
dispatches only active hooks and cannot load a mission/vehicle to reach
`Plane_ParamsChanged`; the original crash `igi.log` was overwritten by headless
test sessions (`igi.log` is a gitignored runtime log). To triage the live
fault, preserve, before running headless tests: the real game-session
`igi.log` + `bench_*.txt`, the execution mode (`hybrid` guest vs strict
`IGI_EXEC_MODE=native` / `IGI_NATIVE`), and the crash handler's guest
`EIP/EAX/ECX/EDX/EBX/ESP/EBP/ESI/EDI` and `[esp+…]` stack dump
(`runtime/src/main.c` `crash_handler` already prints these), plus the
reproducible mission/action. With that trace, the next slice is either a
runtime/JIT/thunk-boundary fix or, for the ParamTable group, the
return-eax/guest-pointer/`narrow-stack-param` evidence fixes followed by a
Unicorn-vs-C11 differential case and a NULL-container regression before any
active promotion.

---

## ParamTable retail-oracle differential/regression coverage + Add return-eax correction (2026-12-18, `develop`, Refs #19)

One verified slice for #19 Workstreams A/B/C. **No function was promoted, no
gate was weakened, and the hybrid guest/`igi1` fallback path is unchanged.**
The generated inventory is unchanged (`build/gen` is gitignored): **1,663
active hooks / 4,061 catalog-only files / 5,724 total**
(`build/gen/active_src_files.txt`, `catalog_src_files.txt`,
`src_native_hooks.json`). "Registered" (1,663) is kept separate from
"actually entered at runtime" (`native_inventory.log`: only ParamEvent_Alloc
in the last headless session) and from "differential-verified".

### What ran against the live US retail oracle

New permanent file `tests/test_paramtable_oracle.py` (6 cases) drives the
*original US retail x86* in the existing `UnicornOracle`
(`tests/unicorn_oracle.py`, SHA-256 `dea34892…15a01`). It does **not** run the
inactive C11 bodies and is **not** a C11-vs-retail pass or a promotion; it
locks the retail ABI/contract and the regression fixtures the blocked
promotion needs:

- `ParamTable_Add` `0x004F1A80` — table states count 0/1/3: one 0x10-byte
  element at `data[count]` = `{field-base, type, extra, flags:byte}`,
  `count++`, byte-width flags store (pad bytes `+0xd..+0xf` survive `0xAA`
  poison), and **eax = table/header pointer (arg1)**, not 0.
- `ParamTable_New` `0x004F1950` — max 4/16 with `Mem_Alloc` `0x004B0C60`
  faked cdecl (`pop=0`) to a fixed zeroed guest buffer: asserts
  `Mem_Alloc(max*0x10+0xc, 4)`, `[t+0]=0`, `[t+4]=max`, `[t+8]=t+0xc` guest
  data pointer, and return `t` in eax.
- New→Add valid-container sequence: build via retail New (faked allocator),
  then Add on the returned table; element[0] at `t+0xc`, count 0→1, eax=`t`.
  This is the container grow/add regression for the misdiagnosed
  "NULL container" class. Retail has **no** NULL check (NULL faults at guest
  address 0, an `UNSUPPORTED` non-terminating oracle case), so no superficial
  NULL check is added — it would diverge from the oracle.

Command/result:

```text
build/.venv/bin/python -m pytest \
  tests/test_paramtable_oracle.py \
  tests/test_paramevent_alloc.py \
  tests/native/test_ParamEvent_Alloc.py -v
→ 12 passed (6 new oracle cases + 5 ParamEvent_Alloc + 1 dedicated)
```

### Corrected evidence: Add has a masked return-eax mismatch

The earlier triage read Add's `narrow-stack-param` (`mov bl,[esp+0x20]`) as
"an ABI-modeling caution, not a guest runtime defect." The narrow byte read
itself is benign — `0x4F1ADE` stores BL only to `[edx+ecx+0xc]`, and
callee-saved EBX is restored by `pop ebx` (`0x4F1AE5`); the upper garbage bits
never escape. But live oracle plus disassembly (`0x4F1AD5..0x4F1AE8`) show a
separate, real defect in the recovered C:

- Retail Add keeps the table pointer in eax and returns it (`mov edx,[eax]`,
  `mov ecx,[eax+8]`, …, `mov [eax],ecx`, `ret`; there is no
  `xor eax,eax`/`mov eax,0` on the normal path). The catalog C
  `src/script/ParamTable_Add.c` does `*task = *task + 1; return 0;`, so an
  active C11 differential would compare eax and fail (src 0 vs retail table
  pointer).
- The `abi` stage `cdecl_clean` rejects Add at `narrow-stack-param` and
  `continue`s **before** the source-safety and `misdecompiled-ret-eax`
  evidence checks (`tools/gen_src_bridge.py:845-862`), which is why the return
  mismatch was not previously surfaced. Add correctly stays catalog/hybrid;
  the narrow gate is **not** globally relaxed (that would auto-promote the
  ~85 `narrow-stack-param` functions without C11 evidence).

New's `misdecompiled-ret-eax` gate is independently reconfirmed as a true
positive: retail returns `t` and stores the *guest* data pointer `t+0xc`
(`0x4F1968..0x4F1978`), while the C returns NULL and uses the host-width
`alloc[2] = alloc + 3`. New/Extend also sit behind the inactive guest
allocator `Mem_Alloc` (`0x004B0C60`) boundary.

### Status and exact next action

| Function | Address | Source | Native status | Differential / test status | Remaining blocker → next action |
| --- | ---: | --- | --- | --- | --- |
| ParamTable_Add | `0x004F1A80` | `src/script/ParamTable_Add.c` | catalog (hybrid guest fallback) | retail-oracle + regression PASS (`tests/test_paramtable_oracle.py`); C11-vs-retail NOT run (inactive) | correct C return `0`→table/guest pointer; provide a test-only C11 hook or a principled byte-param ABI model so `h.check` can run; promote only on a C11 PASS |
| ParamTable_New | `0x004F1950` | `src/script/ParamTable_New.c` | catalog (hybrid guest fallback) | retail-oracle PASS with faked `Mem_Alloc`; C11 NOT run | fix return-eax (`t`) + guest data-pointer store; resolve/fake the inactive `Mem_Alloc` allocator boundary; then C11 diff and promote |
| ParamTable_Extend | `0x004F1980` | `src/script/ParamTable_Extend.c` | catalog (`gate-fail`, safety) | not oracle-covered this slice | readable grow-copy rewrite; same New/`Mem_Alloc` dependency; add an Extend retail-oracle fixture (old table + faked allocator/New) next |

These oracle cases verify the retail contract and fixtures only; they do not
verify the inactive C11 bodies, and no registered/executed/passed counts are
merged into one percentage.

---

## Pre-existing default-batch fixture discrepancy: OffscreenBuffer_DeAllocPalette (2026-12-18, `develop`, Refs #19)

Broad verification command (after `b830adcc3`, tree clean; this slice changed
only `tests/test_paramtable_oracle.py` + this report):

```text
build/.venv/bin/python -m pytest tests/test_paramtable_oracle.py \
  tests/test_paramevent_alloc.py tests/native/test_ParamEvent_Alloc.py \
  tests/test_abi_analysis.py tests/test_source_bridge.py \
  tests/test_us_native_batch.py tests/test_runtime_config.py \
  tests/test_native_inventory.py tests/test_native_method_logging.py -q
→ 202 passed, 1 failed
```

The single failure is `tests/test_us_native_batch.py` parametrized
`0050BF10/OffscreenBuffer_DeAllocPalette`, and it is **pre-existing and
unrelated** to the ParamTable slice. Isolated control (no ParamTable file,
`-k OffscreenBuffer_DeAllocPalette`, 114 deselected) fails identically, so it
is not test-ordering or shared-igi1 state; `b830adcc3` diff is test+docs only.

* Function/address: `OffscreenBuffer_DeAllocPalette` `0x0050BF10`
  (`src/render/OffscreenBuffer_DeAllocPalette.c`), active hook.
* Deterministic attempts/seeds (batch runner `zero`/`ones`/`rand`,
  `tests/test_us_native_batch.py:104-126`):
  * `zero`: src `DIFFERENT src_fault_signal_11` — zeroed 256-byte fixture
    gives `palette->slot = 0`, so `slots[slot-1]` is a one-byte underflow
    write to `US_PALETTE_SLOTS_BASE-1` (`0x00A7CEC7`); the igi1 native fault
    handler longjmps the host SIGSEGV.
  * `ones`: oracle `UNSUPPORTED touched unmodelled memory @01A8CFC8` (and src
    fault) — `slot = 0xFFFFFFFF` makes the global palette-slot index wild.
  * `rand`: src `DIFFERENT src_fault_signal_10` — random slot index drives the
    same out-of-bounds/host-fault path (SIGBUS).
* This is **not** an eax/register/memory behavioral mismatch: neither side
  executes the invalid synthetic case to a comparable result. The default
  zero/ones/rand buffers cannot construct a valid `Palette`/slot index; in a
  real session `slot` is always 1..32. The C is retail-faithful (retail has no
  bounds/NULL check), so no defensive check is added (it would diverge from
  the US oracle).
* Authoritative verification is the dedicated custom-fixture test
  `tests/native/test_OffscreenBuffer_DeAllocPalette.py`: **1 passed** (real
  C11-vs-retail differential with a valid palette/slots fixture).

Classification / policy note (left unchanged, pending owner decision — no
assertion weakened, no skip/xfail added, manifest and runner untouched):
the repo convention for fixture/fake-dependent functions is dedicated-test
coverage and absence from the default manifest — `HeightMap_Enter 0x00506F00`,
`AreaActivate_RemoveCriteria 0x00504A90`, and `Anim_GetPosKey 0x004D6FC0` are
all dedicated-test-only and absent from `tools/us_verified_native_batch.txt`.
`OffscreenBuffer_DeAllocPalette 0x0050BF10` is the inconsistent entry (it is
in both the manifest and has a passing dedicated test), and the default
synthetic runner hard-fails where `h.check` (`tests/harness.py`) and
`native_case_runner.check_native_file` classify synthetic igi1 FAULT /
oracle-UNSUPPORTED as blocked/skipped. Two owner-approved resolutions are
possible; neither was applied unilaterally because #19 forbids silencing a
failing test to obtain green: (a) move this one entry to the dedicated-test
convention (remove the stale default-manifest line; dedicated differential
stays green), or (b) align the batch runner's synthetic-FAULT policy with
`h.check`/`native_case_runner` (blocked/skip, still hard-failing on real
eax/memory/call mismatches). Exact repro:
`build/.venv/bin/python -m pytest tests/test_us_native_batch.py -k OffscreenBuffer_DeAllocPalette -q`.

### Resolution applied: default-manifest entry corrected (option a)

`OffscreenBuffer_DeAllocPalette` `0x0050BF10` does not survive the default
zero/ones/rand synthetic batch (invalid `Palette.slot`; src and retail both
fault on the impossible scratch state), and its real C11-vs-retail evidence is
the dedicated custom-fixture test
`tests/native/test_OffscreenBuffer_DeAllocPalette.py` (valid `slot=2`
fixture), which passes. Following the established
`HeightMap_Enter`/`AreaActivate_RemoveCriteria`/`Anim_GetPosKey` convention,
the stale line was removed from `tools/us_verified_native_batch.txt` only
(**114 → 113** default entries). No test function, assertion, skip/xfail,
runner logic, or product C was changed: the dedicated differential still runs
and passes, and the exhaustive parity audit below still exercises the
address. Combined verification:

```text
pytest tests/test_us_native_batch.py \
  tests/native/test_OffscreenBuffer_DeAllocPalette.py \
  tests/test_us_verified_catalog.py tests/test_active_catalog_parity.py -q
→ 190 passed, 1 failed
```

> Correction (later slice): `tests/test_us_verified_catalog.py` was renamed to
> `tests/test_us_catalog_guest_parity.py` and reclassified. Both modules only
> ever ran `emu.diff` (C11 vs this project's recompiled guest), so the results
> recorded in this section are guest-vs-C11 parity, not retail-differential
> evidence. Retail evidence for those names comes from
> `tests/test_us_verified_igire.py` via the Unicorn oracle.

The sole failure is the separate exhaustive parity audit recorded next (its
active-count test passes); the manifest/batch gate, dedicated fixture, and
catalog parity are green.

### Exhaustive all-active parity audit: 3 pre-existing scratch divergences (strict test left red, not silenced)

`tests/test_active_catalog_parity.py`
(`TestActiveCatalogParity::test_every_active_function_matches_retail_igi_exe`)
is a stricter, exhaustive audit: it runs **every** active hook on zeroed 4 KiB
scratch args via `emu.diff` and hard-asserts `mismatches == []` (no allowlist
or skip mechanism). It does **not** read the batch manifest. It was red on
committed `develop` before this slice; live control: with the manifest fix
stashed (114 entries, HEAD `9c5a71d93`) the audit fails **identically** with the
same three entries, and the stash popped cleanly. These are scratch /
engine-state results — **not** promoted, gameplay-verified, or real-input
differential passes — and the strict assertion was NOT weakened:

| Address / function | Scratch result | Honest classification / next action |
| --- | --- | --- |
| `0x00406320` config/Config_GetLanguageName | eax src=`0x0053331C` vs in-igi1 recompiled retail=`0x2053341C` (mask `FFFFFFFF`) | genuine scratch pointer/global-state divergence under zero config; the `0x20000000` high base indicates a guest remap / uninitialized config-global in the recompiled phase. Needs config/engine init or a runtime guest-remap/global investigation, and comparison against the external Unicorn oracle (true US bytes) before calling it a C11 bug. Not default-batch verified. |
| `0x004237C0` menu/ControlsMenu_LoadDefaults | `src_fault_signal_14` (30 ms difftest watchdog / SIGALRM) | synthetic scratch hang / menu-state loop; needs a constructed menu/engine object, not a valid zero-arg call. Fixture/engine-state blocked. |
| `0x0050BF10` render/OffscreenBuffer_DeAllocPalette | `src_fault_signal_11` (same invalid `slot=0` underflow) | invalid scratch index; the valid custom-fixture C11-vs-retail test `tests/native/test_OffscreenBuffer_DeAllocPalette.py` passes. Fixture-gap, not a behavioral mismatch on real input. |

Repro (strict audit; expected red until the fixture/remap/hang work lands):

```text
build/.venv/bin/python -m pytest tests/test_active_catalog_parity.py -q
→ 1 failed, 1 passed   # the one failure is the single all-active assertion listing the 3 scratch divergences
```

This audit is separate from the focused manifest/dedicated gate and is
recorded here as the honest "test blocked by missing fixture/engine state" and
"scratch-args differential mismatch" status. Counts stay unmerged: **1,663**
active registered / **4,061** catalog / **5,724** total; default batch manifest
**113**; dedicated custom-fixture tests under `tests/native/`; runtime-entered
counts remain the separate `native_inventory.log` evidence.

---

## Workstream C+B: Keys ring-queue typed refactor + dedicated differential (2026-12-18, `develop`, Refs #19)

Bounded evidence-backed readability refactor of two already-active,
manifest-verified leaf natives in the keys module, under new dedicated C11-vs-
retail coverage. No promotion, no ABI/gate change, no guest/host pointer-
semantics change; the US retail binary remains the authority.

- `Keys_Push` `0x0048A6D0` (`src/keys/Keys_Push.c`) and `Keys_Pop` `0x0048A8D0`
  (`src/keys/Keys_Pop.c`): replaced raw `&globalData_005c8b20` byte-base
  arithmetic and direct `globalData_005c8ba0/ba4` access with a static-asserted
  `GuestKeyQueue` typed view in `src/us_guest_types.h`: `uint32 keys[32] @0x00`,
  `int32 head @0x80`, `int32 count @0x84`, base `US_KEY_QUEUE_BASE 0x005C8B20`,
  size `0x88`. Preserved the exact retail ring contract: Pop reads
  `keys[head]`, advances head with wrap at 32, decrements count, returns 0 when
  empty; Push writes `(head + count)` via the preserved `0x8000001f` sign-mask
  + signed-modulo fixup and increments count only while `count < 31`.
  Addresses, signatures, and `rt_native_method_enter` are unchanged.
- New dedicated differential tests `tests/native/test_Keys_Push.py` and
  `tests/native/test_Keys_Pop.py` (`h.check` vs US retail through igi1 DIFF +
  Unicorn, full `0x88`-byte queue snapshot + eax): Push empty append and
  wrapped-tail index (head=30, count=5 -> slot 3); Pop non-empty (head=2,
  count=3), empty, and head=31 wrap. These lock the ring/wrap/count semantics
  and the host/guest pointer-width + decompiler modulo-mask failure class.

Verification (rebuilt `igi1`: `cmake --build build --target igi1` exit 0;
`gen_src_bridge` kept both Keys active and rewrote no other tracked src):

```text
pytest tests/native/test_Keys_Push.py tests/native/test_Keys_Pop.py \
  tests/test_us_native_batch.py -q
→ 116 passed
```

Exhaustive `tests/test_active_catalog_parity.py` scratch audit after the
refactor is unchanged: the same three pre-existing recorded divergences
(`Config_GetLanguageName`, `ControlsMenu_LoadDefaults`,
`OffscreenBuffer_DeAllocPalette`), with no `Keys_` / `0048A6D0` / `0048A8D0`
entry, so the refactor adds no scratch parity gap. Active count is unchanged
(1,663); this was a behavior-preserving Workstream-C refactor plus new
Workstream-B differential tests, not a promotion.

---

## Allocator-skip fake probe: active leaf callee is not src-interceptable (2026-12-18, `develop`, Refs #19)

Time-boxed attempt to convert one batch15 allocator-boundary SKIP into a real
differential PASS using the proven `AreaActivate_RemoveCriteria` inactive-callee
fake pattern. `CellMask_Shutdown` `0x004E55F0` (`src/ai/CellMask_Shutdown.c`) is
a leaf: `Pool_Free(US_CELLMASK_POOL_ADDR 0x00B019E0)` then
`TaskEvent_Free(event byte)`. `Pool_Free 0x004B0B70`, `Mem_Free 0x004B0D10`, and
`Pool_Init 0x004B0B00` are all **active** (`rt_src_` hooks); `TaskEvent_Free` is
`0x004018C0` (active/manifest; `0x00401A20` is `TaskType_Free`).

Probe: `h.check("CellMask_Shutdown", [], mem={...zeroed Pool/EVENT/EVENT_TABLE...},
fakes={0x004B0B70: (1, 0, 0)})`. `Pool_Free` is in the active LIST, so
`all_fakes_active=True` and `h.check` used `emu.diff`. The guest/retail phase and
the external Unicorn oracle intercept `Pool_Free` via `fake_hook`, but the src
C11 phase returned `DIFFERENT detail=src_fault_signal_10`: the active
`CellMask_Shutdown -> Pool_Free` call is a **direct host-to-host call that
bypasses `g_native_hook`/`fake_hook`**. Address fakes only intercept
guest-routed inactive-trampoline / `rt_src_`-entry dispatch (the
`AreaActivate` fake `Script_DeleteSymbol 0x4BAB30` was inactive/catalog, so its
active caller routed through an inactive `guest_call_host` trampoline). The real
`Pool_Free`/`Mem_Free` C then walks the zeroed `GuestPool` (`data`/`free` NULL)
and host-faults (SIGBUS). The test edit was reverted;
`tests/native/test_CellMask_Shutdown.py` matches HEAD again and SKIPs honestly
(`harness.py:97 igi1 faulted on synthetic input: signal_10`). No assertion was
weakened and no non-functional fake remains in the tree.

Correct next action for the ten allocator SKIPs (`CellMask_Shutdown`,
`BoneObj_Init/Shutdown`, `LensFlare_Shutdown`, `D3DTex_Shutdown`,
`Resource_Init/Shutdown`, `Light_Close`, `QCube_Clear/Reset`): faking active
`Pool_*`/`Mem_*` by address does not shortcut the src side. They need one of
(a) a valid modeled guest Pool/free-list/heap + CRT-free fixture so the real
`Pool_Free`/`Mem_Free`/Crt path and guest walk succeed; (b) src-side
interposition for active->active direct host calls so fakes reach them
(runtime/dispatch work); or (c) the test-only catalog C11 hook / allocator
boundary adapter. Until then they remain fixture/engine-state blocked
(SKIPPED), not promoted-verified.

---

## Workstream C+B: Param_Range descriptor typed refactor + differential tests (2026-12-18, `develop`, Refs #19)

Bounded evidence-backed readability refactor of three active, manifest-verified
script leaf accessors that lazily initialise fixed float-range descriptor
singletons, under new dedicated C11-vs-retail memory+eax coverage. No
promotion, no ABI/gate change, and no float/x87 ABI is involved (the bounds are
raw IEEE-754 bit patterns the decompiler emitted as hex integers).

- `Param_Range01` `0x004F1C70`, `Param_Range02` `0x004F1C90`,
  `Param_Range0100` `0x004F1CB0` (`src/script/`): replaced the raw
  `_globalData_*` writes / `&globalData_*` return with a static-asserted
  `GuestParamRange` typed view in `src/us_guest_types.h`: an 8-byte
  `{ uint32 min_bits, max_bits }` descriptor. Bases/max bits:
  `US_PARAM_RANGE_01_BASE 0x00A76BE0` (`[0,1]`, max `0x3F800000`),
  `US_PARAM_RANGE_0100_BASE 0x00A76BE8` (`[0,100]`, max `0x42C80000`),
  `US_PARAM_RANGE_02_BASE 0x00A76BF0` (`[0,2]`, max `0x40000000`). Exact
  writes, initialisation order, returned guest pointer, addresses,
  signatures, and `rt_native_method_enter` are preserved.
- New dedicated differential tests `tests/native/test_Param_Range01.py`,
  `test_Param_Range02.py`, `test_Param_Range0100.py`: `h.check` no-arg with a
  zeroed 8-byte descriptor `mem`+`watch`; the in-igi1 DIFF full-snapshot and
  external Unicorn compare the post-call descriptor bytes and eax, and each
  asserts the returned pointer equals its base. The default manifest batch
  only checked eax/no-fault (these have no pointer args, so it never compared
  the fixed-global descriptor writes); the dedicated tests add that
  regression coverage.

Build: `cmake --build build --target igi1` exit 0; `gen_src_bridge` kept all
three active and rewrote no other tracked src.

```text
pytest tests/native/test_Param_Range01.py tests/native/test_Param_Range02.py \
  tests/native/test_Param_Range0100.py tests/test_us_native_batch.py -q
→ 117 passed
```

Active count unchanged (1,663); this was a behavior-preserving Workstream-C
refactor plus new Workstream-B differential tests, not a promotion.

---

## Workstream C+B: AmmoType table accessor typed constants + differential tests (2026-12-18, `develop`, Refs #19)

Bounded evidence-backed readability refactor of two active, manifest-verified
weapon/ammo leaf getters, with new dedicated eax/stride differential coverage.
No promotion, no ABI or guest/host pointer-semantics change.

- `AmmoType_Get` `0x0047CD10` (`src/weapon/AmmoType_Get.c`): replaced raw
  `&globalData_005be3e0 + index*0x168` byte-base arithmetic with named
  `US_AMMO_TYPE_TABLE_BASE 0x005BE3E0` + `US_AMMO_TYPE_SIZE 0x168` in
  `src/us_guest_types.h` (opaque guest stride — the host `AmmoType *` widens
  guest pointers, so fields are not modelled; the accessor only does
  base+index*stride). `AmmoType_GetEnum` `0x0047CF10`
  (`src/weapon/AmmoType_GetEnum.c`): `&globalData_005c10f0` ->
  `US_AMMO_ENUM_BASE 0x005C10F0`. Addresses, signatures,
  `rt_native_method_enter`, and returned guest pointers are unchanged. This
  table is distinct from the `0x6E8`-byte weapon-type table
  (`US_WEAPON_TYPES_BASE 0x0056E258`).
- New dedicated differential tests `tests/native/test_AmmoType_Get.py`
  (indices 0/1/2/15; `h.check` igi1 DIFF + Unicorn, assert eax ==
  `0x005BE3E0 + i*0x168`) and `tests/native/test_AmmoType_GetEnum.py`
  (assert eax == `0x005C10F0`). The default manifest batch covered
  zero/ones/rand eax/no-fault; these lock the absolute base/stride/enum-table
  addresses against US retail.

Build: `cmake --build build --target igi1` exit 0; `gen_src_bridge` kept both
active and rewrote no other tracked src.

```text
pytest tests/native/test_AmmoType_Get.py tests/native/test_AmmoType_GetEnum.py \
  tests/test_us_native_batch.py -q
→ 116 passed
```

Active count unchanged (1,663); behavior-preserving Workstream-C refactor plus
new Workstream-B differential tests, not a promotion.

---

## Keys_Clear / Keys_GetCount typed refactor + full end-to-end differential run (2026-12-18, `develop`, Refs #19)

Completed the keys-subsystem readability batch (same `GuestKeyQueue` view from
`Keys_Push/Pop`; no header change). `Keys_Clear` `0x0048A8C0`
(`src/keys/Keys_Clear.c`) resets only `head`/`count` (retail does **not** zero
the `keys[]` array); `Keys_GetCount` `0x0048A910` (`src/keys/Keys_GetCount.c`)
returns `count != 0`. Both are active leaf, previously no dedicated test.
`Keys_Install` `0x0048A710` stays catalog (it registers a WndProc callback);
`Keys_WndProc` is out of scope. New `tests/native/test_Keys_Clear.py`
(populated ring head=31/count=7 + array markers; full-snapshot h.check verifies
head/count cleared and the key array preserved) and
`tests/native/test_Keys_GetCount.py` (count 0 -> eax 0; count 5 -> eax 1).
Targeted Keys Clear/GetCount/Push/Pop + manifest batch: **118 passed**.

### Full headless end-to-end differential stack (live run, US retail oracle)

Build: `cmake --build build --target igi1` exit 0 (includes all current src).
Command:

```text
pytest tests/test_us_native_batch.py tests/native/ \
  tests/test_active_catalog_parity.py tests/test_unicorn_parity.py \
  tests/test_abi_analysis.py tests/test_source_bridge.py -q
→ 1 failed, 1445 passed, 412 skipped, 17 subtests passed in 190.74s
```

The single failure is the **strict exhaustive**
`test_active_catalog_parity.py::test_every_active_function_matches_retail_igi_exe`
(all 1,663 active hooks on zeroed/scratch args). It lists exactly the same three
pre-existing synthetic-scratch / engine-state divergences, independent of the
recent Keys/Param_Range/AmmoType C+B refactors (those names/addresses are absent
from the mismatch list; stash-control for this class was recorded earlier):

- `0x00406320 config/Config_GetLanguageName` — zero-config pointer/global
  remap `src=0x0053331C retail=0x2053341C`; needs config/engine init and the
  `0x20000000` guest-remap/global investigation vs the external Unicorn oracle.
  Invalid scratch state, not a verified real-input mismatch.
- `0x004237C0 menu/ControlsMenu_LoadDefaults` — `src_fault_signal_14`
  (30 ms difftest watchdog / synthetic menu-state loop); needs a constructed
  menu/engine object fixture, not zeroed args.
- `0x0050BF10 render/OffscreenBuffer_DeAllocPalette` — zeroed scratch gives
  `slot=0` -> `slots[-1]` underflow `signal_11`; an impossible real state
  (retail is bounds-check-free). The valid custom-fixture C11-vs-retail test
  `tests/native/test_OffscreenBuffer_DeAllocPalette.py` **passes**.

`412 skipped` are the documented allocator/heap-fixture-blocked dedicated
tests (`Pool_*`/`Mem_*` active->active direct calls bypass address fakes; see
the probe note above), catalog/not-active generated tests, and
oracle-unsupported synthetic states. Per #19 the strict parity assertion was
NOT weakened, allowlisted, or skipped to force green; the red audit and every
mismatch/skip status are preserved here. This exhaustive scratch fuzz is not
gameplay verification: registered (1,663), default-batch/dedicated-verified,
fixture-blocked, and not-tested counts remain distinct in the sections above.

---

## Workstream C+B: Profile accessors typed guest-table view + differential tests (2026-12-18, `develop`, Refs #19)

Bounded evidence-backed readability refactor of three active, manifest-verified
core profile leaf accessors, with new dedicated eax/memory differential
coverage. No promotion, no ABI or guest/host pointer-semantics change; the
dynamic active-profile index is preserved (deterministic fixture uses index 0).

- `Profile_GetKeyCount` `0x004061E0`, `Profile_SetKeyCount` `0x00406200`,
  `Profile_GetActive` `0x00406220` (`src/core/`): replaced raw
  `&globalData_00bc2388` / `&globalData_00bc28bc` +
  `globalData_00bc2384 * 0x564` byte arithmetic with named
  `US_PROFILE_INDEX_ADDR 0x00BC2384`, `US_PROFILE_TABLE_BASE 0x00BC2388`,
  `US_PROFILE_STRIDE 0x564`, `US_PROFILE_KEYCOUNT_OFFSET 0x534`, plus an opaque
  `GuestPlayerProfile` guest-stride byte view in `src/us_guest_types.h` (the
  host `PlayerProfile *` widens guest pointers; only the key-count uint32 at
  profile offset `0x534`, profile[0] VA `0x00BC28BC`, is accessed). Exact
  addresses, signatures, `rt_native_method_enter`, index*stride arithmetic,
  and returned guest pointers are preserved. `Profile_SetActive` `0x00406240`
  and `Profile_GetKeys` `0x004061C0` were outside this 3-function subset and
  were left untouched.
- New dedicated differential tests `tests/native/test_Profile_GetKeyCount.py`
  (index=0, keycount field `0x00BC28BC` = 7 -> eax 7),
  `test_Profile_SetKeyCount.py` (`[7]`; full-snapshot + Unicorn compare of the
  fixed-global key-count write — the default no-pointer-arg batch never
  memory-compares it), and `test_Profile_GetActive.py` (eax == table base
  `0x00BC2388`), all via `h.check` igi1 DIFF + Unicorn.

Build: `cmake --build build --target igi1` exit 0; `gen_src_bridge` kept all
three ACTIVE (typed view gate-stable) and rewrote no other tracked src.

```text
pytest tests/native/test_Profile_GetKeyCount.py \
  tests/native/test_Profile_SetKeyCount.py \
  tests/native/test_Profile_GetActive.py tests/test_us_native_batch.py -q
→ 117 passed
```

Active count unchanged (1,663); behavior-preserving Workstream-C refactor plus
new Workstream-B differential tests, not a promotion.

---

## Test-infra reconciliation: inactive qvm opcodes KeyError -> honest SKIP (2026-12-18, `develop`, Refs #19)

The broad auxiliary `pytest tests/` sweep surfaced 11 `tests/modules/test_qvm.py`
`KeyError: 'Qvm_OpPush'` (8 `test_qvm_op_push_immediate` params) and
`KeyError: 'Qvm_OpBlk'` (3 `test_qvm_op_blk` params). Live active-LIST evidence
(`Emu.list_active()`, the same `_funcs_by_name` map `h.check` uses):
`Qvm_OpPush` and `Qvm_OpBlk` are **not active hooks** — catalog/inactive in this
recompilation. The active immediate opcodes are `Qvm_OpPush0/1/B/W/M`
(`0x4BE830/0x4BE810/0x4BE870/0x4BE850/0x4BE8B0`; `0x4BE810` is `Qvm_OpPush1`,
which caused a fuzzy symbol-name mismatch), and `Qvm_OpBlk 0x004BE980` is absent
from `src_native_hooks.json`. The stale module test hard-called `h.check` for
those names and crashed at lookup **before any src-vs-retail comparison**, so no
differential result was being hidden.

Applied the repo's established inactive classification (same reason string as
`native_case_runner.check_native_file`: "not in active table
(catalog/rejected)"): the two stale test functions now `pytest.skip` with that
reason when the opcode is absent from `h.emu._funcs_by_name`. Bodies are
preserved and run the full `h.check` differential if the opcodes are promoted
later. Verified:

```text
pytest tests/modules/test_qvm.py -q -rs
→ 35 passed, 11 skipped   (was 11 KeyError failures; skips carry the catalog reason)
```

**Not touched** — genuine ACTIVE-function differential/engine-state failures
kept red and recorded (the other ~20 pre-fix broad-sweep failures):
`Qvm_PushInt 0x004BDA00` / `Qvm_PushSymbol 0x004BEC10` nonzero-vector QVM
stack/bytecode faults (`test_all_active_functions`), `Primitive_SetHandlerCB`
funcptr/callback, `Config_GetLanguageName` `0x20000000` remap/config-init,
`ControlsMenu_LoadDefaults` menu-state watchdog, `OffscreenBuffer` zeroed-slot
underflow (valid dedicated fixture passes), plus the auxiliary
`test_us_verified_igire.py` / `test_render_accessors` / `test_typed_globals` /
`test_native_trace` / `test_new_active_functions` / `test_modules_igire_style`
failures. Those need QVM/callback/heap/engine-state fixtures or runtime work —
not test-lookup reconciliation — and no assertion was deleted or retail result
faked. The curated primary differential gate remains 1445 passed / 412 skipped /
1 strict-audit failure (the three recorded engine-state scratch cases).

## Strict parity vector fix + Config_GetLanguageName dedicated test (2026-12-19, `develop`, Refs #19)

Two small test-infra slices; no `src/`, `runtime/` or gate change, no promotion,
no native count change (1,665 active hooks).

* `tests/test_active_catalog_parity.py` vector 1: pure-scalar functions
  (`arg_is_ptr == 0`) were given 4 KiB zeroed heap buffers as their scalar
  arguments, contradicting the vector-1 comment ("0 for scalar indices") and
  duplicating vector 2. Vector 1 now gives heap buffers only for pointer
  params and `0` for scalar params (mixed functions already got `0` for their
  scalar params; pure-scalar functions now match the comment).
* New dedicated regression test `tests/native/test_Config_GetLanguageName.py`
  (added to the CI py_compile list): locks the disassembly-verified contract
  `eax = 0x0053331C + language * 0x10` for language 0..3 via `h.check`
  (igi1 DIFF + Unicorn oracle). Honest status: the recorded strict-audit red
  (`0x00406320 config/Config_GetLanguageName`, src=`0x0053331C` vs
  in-igi1 recompiled retail=`0x2053341C` under zero-config scratch state)
  remains an open blocker (guest-remap/global-init investigation); this
  test covers only the disassembly-verified base/stride for scalar args and
  shows src == external Unicorn oracle for those args.

Command/result (real host pytest; the emu/Unicorn harness runs the same
src-vs-retail comparison through `tests/emu.py`):

```text
python3 -m py_compile tests/test_active_catalog_parity.py \
  tests/native/test_Config_GetLanguageName.py
→ OK
pytest tests/test_active_catalog_parity.py -q
→ 2 passed in ~14.3s (strict audit: 0 mismatches)
pytest tests/native/test_Config_GetLanguageName.py -q
→ 1 passed in ~0.3s
cmake --build build --target igi1
→ exit 0
```

## ControlsMenu_LoadDefaults dedicated regression (2026-12-19, `develop`, Refs #19)

`tests/native/test_ControlsMenu_LoadDefaults.py` (added to the CI py_compile
list): zeroed config globals make the defaults loop a no-op, so the check
locks no-fault behavior for a synthetic zeroed menu object (16-byte
zeroed buffer). The recorded strict-audit red (synthetic watchdog /
menu-state loop) remains open; this test covers only the zeroed config/menu
state, where both sides are IDENTICAL.

```text
pytest tests/native/test_ControlsMenu_LoadDefaults.py -q
→ 1 passed in ~0.3s
```

## Game_GetEvent* typed GuestGameEventFlags view (2026-12-19, `develop`, Refs #19)

Behavior-preserving Workstream-C refactor of the active `Game_GetEvent*`
byte getters (no promotion, no gate change, active count unchanged at 1,665).

* `src/us_guest_types.h`: added `US_GAME_EVENT_FLAGS_BASE 0x00539540` and
  the `GuestGameEventFlags` view (15 `uint8_t` members; static asserts on
  size and offsets).
* `src/core/Game_GetEvent{0,1,2,3,4,6,7,8,9,11,12,13,14}.c`: replaced
  `return globalData_005395NN;` with a typed-view member read. `Game_GetEvent5`
  and `Game_GetEvent10` have no active accessor and are unchanged.

Verified (real host + emu/Unicorn via the existing harness):

```text
pytest tests/native/test_core.py -k Game_GetEvent tests/modules/test_core_accessors.py -k Game_GetEvent -q
→ 65 passed
pytest tests/test_active_catalog_parity.py -q
→ 2 passed (strict audit: 0 mismatches)
cmake --build build --target igi1
→ exit 0
```

New dedicated differential tests for the 13 active `Game_GetEvent*`
accessors (Game_GetEvent5/10 have no active accessor): each writes a nonzero
flag byte (and zeroed rest) at the event block `0x00539540`, then locks
`eax` and the whole 15-byte block via `h.check` (igi1 DIFF + Unicorn):

```text
pytest tests/native/test_Game_GetEvent0.py tests/native/test_Game_GetEvent1.py \
  tests/native/test_Game_GetEvent2.py tests/native/test_Game_GetEvent3.py \
  tests/native/test_Game_GetEvent4.py tests/native/test_Game_GetEvent6.py \
  tests/native/test_Game_GetEvent7.py tests/native/test_Game_GetEvent8.py \
  tests/native/test_Game_GetEvent9.py tests/native/test_Game_GetEvent11.py \
  tests/native/test_Game_GetEvent12.py tests/native/test_Game_GetEvent13.py \
  tests/native/test_Game_GetEvent14.py -q
→ 13 passed
```

## Workstream C+B: Param_* type-code getters named constants + differential tests (2026-12-19, `develop`, Refs #19)

Bounded evidence-backed readability refactor of nine active, manifest-verified
script type-code leaf getters with new dedicated eax/memory differential
coverage. No promotion, no ABI or guest/host pointer-semantics change.

- Added named US address constants in `src/us_guest_types.h`
  (`US_PARAM_TYPE_INT16_ADDR 0x00A70C78`, `INT32 0x00A70C7C`, `ANGLE 0x00A70C84`,
  `BOOL8 0x00A70C90`, `GRAPH 0x00A70CA0`, `DEGREES 0x00A70CA4`,
  `REAL32 0x00A71870`, `REAL64 0x00A71874`, `RGB 0x00A71880`).
- Replaced the raw `globalData_*` reads in
  `src/script/Param_{RGB,Angle,Bool8,Graph,Int16,Int32,Real32,Real64,Degrees}.c`
  with typed 32-bit guest reads through `igi_ptr()`. Signatures and
  `rt_native_method_enter` calls are unchanged.
- New dedicated differential tests `tests/native/test_Param_RGB.py` ..
  `test_Param_Degrees.py` (added to the CI `py_compile` list): each plants a
  nonzero 32-bit value at its fixed global address and compares eax + the
  watched 4-byte global against US retail through `h.check` (igi1 DIFF +
  Unicorn oracle). The default batch only exercised zeroed state.

Build: `cmake -S . -B build` exit 0 (`gen_src_bridge` kept active=1665,
catalog=4059, total=5724); `cmake --build build --target igi1` exit 0.

```text
# each test run one by one:
tests/native/test_Param_RGB.py .. tests/native/test_Param_Degrees.py
→ 1 passed each (9 total)
pytest tests/native/test_script.py tests/test_us_native_batch.py -q
→ 186 passed, 46 skipped
```

Active count unchanged (1,665); behavior-preserving Workstream-C refactor plus
new Workstream-B differential tests, not a promotion.

## Workstream C+B: *_GetType 16-bit getters named addresses + differential tests (2026-12-19, `develop`, Refs #19)

Bounded evidence-backed readability refactor of nine active, manifest-verified
module type-code leaf getters with new dedicated eax/memory differential
coverage. No promotion, no ABI or guest/host pointer-semantics change.

- Added named US address constants in `src/us_guest_types.h`:
  `US_HUMAN_TYPE_ADDR 0x005BDAF8`, `US_GUN_TYPE_ADDR 0x005BE3C6`,
  `US_GEAR_TYPE_ADDR 0x0057BD64`, `US_GLASS_TYPE_ADDR 0x0057C220`,
  `US_DOOR_TYPE_ADDR 0x0057C1C0`, `US_CAR_TYPE_ADDR 0x0053BDA8`,
  `US_TRAIN_TYPE_ADDR 0x0057BCB8`, `US_WHEEL_TYPE_ADDR 0x0057BD30`,
  `US_GRAPH_TYPE_ADDR 0x0054E364`.
- Replaced the raw `globalData_*` reads in `Human/weapon.Gun/gear.Gear/
  glass.Glass/world.Door/vehicle.Car/Train/Wheel/graph.Graph` `*_GetType.c`
  with typed 16-bit guest reads through `igi_ptr()`. Signatures and
  `rt_native_method_enter` calls are unchanged.
- New dedicated differential tests `tests/native/test_Human_GetType.py` ..
  `test_Graph_GetType.py` (added to the CI `py_compile` list): each plants a
  nonzero 16-bit value at its fixed global and compares eax + the watched
  2-byte global against US retail through `h.check` (igi1 DIFF + Unicorn).

Build: `cmake -S . -B build` exit 0 (`gen_src_bridge` kept active=1665,
catalog=4059, total=5724); `cmake --build build --target igi1` exit 0.

```text
# each test run one by one:
tests/native/test_Human_GetType.py .. tests/native/test_Graph_GetType.py
→ 1 passed each (9 total)
```

Active count unchanged (1,665); behavior-preserving Workstream-C refactor plus
new Workstream-B differential tests, not a promotion.

## Runtime differential coverage ledger + Flow/GameScreen/Level fixtures (2026-12-19, `develop`, Refs #19)

Added a runtime per-function differential coverage ledger (no promotion, no ABI
or gate changes):

- `tests/coverage_registry.py` records every `Emu.diff` / `Emu.call_src`
  outcome and every Unicorn oracle result observed by `Harness.check`;
  `tests/emu.py`, `tests/harness.py`, `tests/unicorn_oracle.py`, and
  `tests/conftest.py` feed it. `tests/conftest.py` writes the ledger to
  `build/reports/diff_function_coverage.json` and includes its totals in
  `build/reports/test_report.json`.
- `tests/test_coverage_registry.py` unit-tests the classification/merge rules
  (6 passed); `tools/diff_coverage_report.py` summarizes or lists
  `not_tested` / `faults` / `mismatches` / `blocked_oracle` / `partial`.
  `IGI_DIFF_COVERAGE_MERGE=1` merges split pytest sessions.
- Status separation stays honest: `oracle_verified` requires a real US retail
  Unicorn comparison; `harness_identical` means src == recompiled guest without
  an external oracle result; a src runtime fault is recorded as `fault`, not as
  a behavioral mismatch.

Full native sweep plus focused fixture verification:

```text
IGI_DIFF_COVERAGE_MERGE=1 pytest tests/native/ -q
→ 1326 passed, 412 skipped (before the new fixture files)
pytest tests/native/ -q   # after the 11 new fixture files below
→ 1337 passed, 412 skipped in 114.83s
pytest tests/test_active_catalog_parity.py tests/test_unicorn_parity.py tests/test_coverage_registry.py -q
→ 9 passed in 80.26s
python3 tools/diff_coverage_report.py
→ active_functions 1665; oracle_verified 1283; harness_identical 137;
  fault 243; mismatch 0; blocked_oracle 0; not_tested 2;
  with_dedicated_tests 83; with_generated_fixtures_only 1580
```

The two `not_tested` entries are `core/LevelLoad` and
`graphstream/GraphStream_ReadBlob` (engine resource/file fixtures still
missing, matching the existing `tests/test_new_active_functions.py` gap list).
The 243 `fault` entries are functions where every attempted synthetic case
faulted before a comparable differential result (mostly the generated
zero/ones/rand default cases); they are not claimed as verified. No
(functional) mismatch was found in this sweep.

Eleven new dedicated fixture tests (each its own `tests/native/test_*.py`,
one function per file, added to the CI py_compile list) close synthetic-state
gaps for simple accessors by constructing valid guest globals/objects:

- `Flow_GetFps`, `Flow_GetRenders`, `Flow_GetScreen`, `Flow_SetRequest`,
  `Flow_PauseBegin` (nested count>0 path), `Flow_PauseEnd` (nested count>1
  path), `Game_GetWorld`, `Game_IsPaused`, `GameScreen_GetView`,
  `Level_GetTick`, `LevelFlow_IsComplete`.
- Reads/writes are checked against US retail through `h.check` (eax plus
  watched guest memory); each file passes individually (`1 passed` each).
  `Flow_PauseBegin`/`Flow_PauseEnd` still document the Timer_GetMs ->
  Win32 GetTickCount branch as oracle-blocked because the Unicorn oracle does
  not model that import.

Accompanying behavior-preserving readability refactor in the same slice:

- `src/us_guest_types.h`: added `us_guest_read_u32_global()` helper, typed
  `GuestFlow.pauseAccum` at offset `0x50`, and named US global-slot constants
  (`US_FLOW_PTR_ADDR`, `US_FLOW_PAUSE_START_ADDR`, `US_FLOW_PAUSE_COUNT_ADDR`,
  `US_GAME_PTR_ADDR`, `US_LEVEL_PTR_ADDR`, `US_LEVEL_FLOW_PTR_ADDR`).
- `Flow_GetFps/Renders/Screen/SetRequest/PauseBegin/PauseEnd`,
  `Game_GetWorld`, `Game_IsPaused`, `Level_GetTick`,
  `LevelFlow_IsComplete`: replaced raw `globalData_*`/pointer arithmetic with
  typed guest views/global reads. Signatures, addresses, and behavior are
  unchanged.

```text
tools/check_compile.sh <11 changed sources>
→ 11 files checked, 0 failed
python3 tools/verify_sources.py
→ all gates ok
cmake --build build --target igi1
→ exit 0
pytest tests/native/test_Flow_GetFps.py .. tests/native/test_LevelFlow_IsComplete.py \
  tests/modules/test_flow.py tests/modules/test_core_state.py -q
→ 15 passed in 1.05s
```

## Native-mode boot slice: strict host service for the CRT startup anchor (Refs #19)

Native mode first stopped at the PE entry: `cannot execute Crt_WinMainStartup
@ 004A50F5 (caller FDFDFD00): no registered native implementation`
(`tests/test_native_mode.py::test_native_mode_boot_terminates_with_diagnostic`
locked that fatal). The anchor is reserved (`stage=reserved`,
`primary_reason=crt-or-reserved`, `addressable=false`) with unresolved CRT
internals, so the recompiled guest entry wall rejects it in strict native
mode.

Implemented an explicit, audited host service for the anchor (no force
promotion of the reserved body, no stubbed WinMain, no guest-fallback hole):

- New `runtime/src/crt_startup.c`: `rt_crt_host_anchor_lookup()` maps the
  anchor address `0x004A50F5` and `rt_crt_host_winmain_startup()` performs
  the Stage-0 bootstrap from the recovered body + `docs/CRT_STARTUP_DEPENDENCY_MAP.md`
  using the existing host Win32 shim bridge (`GetVersion`,
  `GetCommandLineA`, `GetStartupInfoA`, `GetModuleHandleA`):
  version globals at `0x936070/74/78/7C`, command line pointer stored in
  the `0xC32554` slot, show parameter (10 when STARTUPINFO flag is absent),
  and the module handle. It then calls the game's WinMain
  (`AppMain_WinMain @ 0x0048F530`) with the recovered argument list
  (module, 0, cmdline, show) through `guest_call_host`.
- `runtime/src/cpu.c` `rt_dispatch`: routes anchor addresses to the host
  service only when the strict policy is on (`rt_native_strict()`); hybrid
  and original runs keep the guest path.
- `runtime/include/recomp.h`: declarations for the anchor lookup/service.
- `tests/test_native_mode.py::test_native_mode_boot_terminates_with_diagnostic`
  updated: the boot now stops at the next blocker,
  `AppMain_WinMain @ 0048F530` (still a strict-wall fatal), and no longer
  reports `Crt_WinMainStartup` as the first unregistered function.

Deferred (documented, next slices): the `Unresolved_004A*` CRT init
helpers, SEH/GS frame work and `Crt_ProcessExit`; `AppMain_WinMain`
itself has no native yet and remains the first blocker.

```text
cmake --build build --target igi1
→ exit 0 (no new warnings)
IGI_EXEC_MODE=native headless boot (mode=native config)
→ FATAL: native mode: cannot execute AppMain_WinMain @ 0048F530 (caller FDFDFD00): no registered native implementation
pytest tests/test_native_mode.py -q
→ 7 passed
```

## Native-mode boot slice: AppMain_WinMain eligibility cleanup (Refs #19)

The native-mode boot stopped at `AppMain_WinMain @ 0048F530
(caller FDFDFD00): no registered native implementation` (the CRT startup
anchor `Crt_WinMainStartup @ 004A50F5` is now served by the strict host
service from the previous slice).

`src/core/AppMain_WinMain.c` was rejected by the src bridge safety gate
with `stack-struct-locals`: the recovered body mixed a
`CHAR localVar_400 [1024]` stack array with scalar locals. Removed the
stack array (the buffer only feeds the DirectX capability-missing
message path, `Game_DataSymbolLoad` + `MessageBoxA`) and moved it to a
file-scope static buffer `directx_msg[1024]`; usages updated. The file
still does not become addressable: it is now rejected at stage `abi`
with `uses-x87` (an `fld`/`fistp` sequence in the recovered body),
so AppMain_WinMain remains the first blocker.

```text
cmake -S . -B build (gen_src_bridge re-run)
→ total=5724, active=1665, catalog=4059; stack-struct-locals 217→216
cmake --build build --target igi_src_catalog
→ exit 0 (AppMain_WinMain.c compiles)
```

---

## Continuous native loop: parallel agent batches + stride-bug fixes (2026-12-20, `develop`, Refs #19)

Parallel work commenced on three disjoint agent batches over the 40
`untyped-global-arith` catalog functions, while the coordinating session worked
the active-without-dedicated-test queue. All build/test/git operations are
serialized through one lock because the agents share one working tree.

Bugs found and fixed by the differential loop (each with a dedicated Unicorn
test; the nonzero index is what exposes them):

- `Profile_GetKeys` `0x004061C0` (`src/core/Profile_GetKeys.c`): the recovered C
  scaled the profile index by `0x159` **bytes** on a `uint8_t` base; retail
  scales by `0x159` dwords (`0x564` bytes: `ecx*0x159; lea eax,[eax*4+0xbc25bc]`).
  Fixed to the `0x564`-byte stride.
- `Config_GetGraphicOptions` `0x00404590` (`src/config/Config_GetGraphicOptions.c`):
  same byte-vs-dword stride defect; retail is
  `lea eax,[eax*4 + 0xbc2394]` after `ecx*0x159`.

Promoted/verified in this loop (readable rewrite + dedicated differential test,
one small commit each):

- `Graph_ReadNodeID` `0x004FAF50` - typed `GuestGraphNodeIdScratch` view; now
  active (catalog -> active through the safety gate) with a Unicorn
  differential test that pre-poisons the `0x240`-byte scratch block and fakes
  the inactive `GraphStream_ReadValue`.
- Active natives with new dedicated tests (behaviour preserved):
  `StatusScreen_Get`, `Viewport_GetCurrent`, `Config_GetSoundOptions`,
  `PhysicsObjType_Get`, `ComputerObjective_Get`, `Device_GetName`,
  `Config_GetDifficultyName`, `Mine_GetList`, `DebugText_GetFont`,
  `GunHolder_GetList`, `Graph_GetParamTable`, `Human_GetParamTable`,
  `Game_GetCutsceneList`.

Counts stay honest: these are differential-tested for the recorded fixtures,
not gameplay-verified.

## Integration sweep after the parallel batches (2026-12-20, `develop`, Refs #19)

- Reviewed the 39 agent commits landed since `61dbab1e2`: every one carries a
  dedicated test. Three tests use the honest catalog/rejected skip guard
  (`Graph_ReadNodeCriteria`, `Ammo_Close`, `CubeModifier_Create`); none hides an
  active failure.
- Targeted Unicorn differential sweep over every test added in the range:
  `63 passed, 2 skipped` against US retail.
- Integration defect found and fixed: readable rewrites that placed `#define`s
  between the include and the function signature were reclassified
  `unparsed-source` by a later bridge regeneration (active 1668 -> 1648).
  Moving the constant block above the include restored them; after
  regeneration the active table is 1677. Fix commit `5844b993d`.
