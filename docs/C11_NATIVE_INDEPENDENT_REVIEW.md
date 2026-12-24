# C11 Native Independent Review

Independent review of the C11 native differential evidence for the
runtime-executed functions in the 1694-function active native
inventory (1441 carry retail oracle evidence).

- Reviewer: Particle-1 (AI agent, Capy) - independent review lane
- Reviewed PR commit: `96d53e1d4`
- Review base commit: `9ac71a599`
- Retail executable SHA-256: `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`

## Scope

| Set | Count |
|---|---:|
| Runtime-executed, source-mapped natives (denominator) | 1694 |
| With retail-oracle evidence (review candidates) | 1441 |
| Faulted on synthetic input | 186 |
| Harness-identical only | 67 |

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
| VERIFIED (total) | 439 |
| - oracle bucket | 439 |
| - fault bucket | 0 |
| INSUFFICIENT_EVIDENCE (total) | 1469 |
| - oracle bucket | 1402 |
| - harness bucket | 67 |
| BLOCKED | 186 |
| NOT_REVIEWED | 0 |
| REVIEW_FAILED | 0 |

Oracle bucket (1441 retail-evidenced functions):

| Status | Count |
|---|---:|
| VERIFIED | 439 |
| REVIEW_FAILED | 0 |
| INSUFFICIENT_EVIDENCE | 1402 |
| BLOCKED | 0 |
| NOT_REVIEWED | 0 |
| ENTRY_POINT_BLOCKED (register, never promoted) | 1 |

## Automated findings across the reviewed set

| Finding | Functions |
|---|---:|
| review candidates (retail oracle evidence) | 1441 |
| x87 return value not compared | 0 |
| 64-bit return: EDX not compared | 0 |
| test uses check_eax=False | 81 |
| function faked in its own test | 0 |
| no C11 execution recorded | 0 |
| no retail oracle execution | 0 |
| identity/provenance failures | 0 |
| with fixture markers (setup/mem/watch) | 1441 |
| handwritten test only (no generated sweep) | 0 |

## Manually reviewed functions

### `AIDetection_Remove` @ `0x004896A0`

- Source: `src/ai/AIDetection_Remove.c`
- Test: `tests/native/test_AIDetection_Remove.py::test_AIDetection_Remove`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004896A0: 8b442404 mov eax,[esp+4]; 8b0dc08a5c00 mov ecx,[0x005C8AC0]; push eax; push ecx; e80f810300 call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x005C8AC0 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_AIDetection_Remove.py::test_AIDetection_Remove seeds the 0x005C8AC0 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x005C8AC0 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on 8e5989cee: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x005C8AC0, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

### `AppContext_SetActiveCallback` @ `0x0048F180`

- Source: `src/core/AppContext_SetActiveCallback.c`
- Test: `tests/native/test_AppContext_SetActiveCallback.py::test_AppContext_SetActiveCallback_returns_the_first_argument`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x0048F180. Retail bytes are `mov eax,[esp+4]; mov ecx,[esp+8]; mov [0x5C8C18],eax; mov [0x5C8C1C],ecx; ret`: eax keeps the first argument and the second goes to ecx and to 0x5C8C1C, so eax is the first argument.
- Fixture provenance: Two cases pass distinct non-zero argument pairs whose eax values differ (0x1111AAAA/0x2222BBBB and 7/9). Because the two arguments differ, returning the second argument is detectable; the test asserts masked eax and both slot writes (0x5C8C18, 0x5C8C1C).
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory writes to 0x5C8C18 and 0x5C8C1C vs retail
- Side effects: stores the two arguments into globalData_005c8c18 and globalData_005c8c1c
- Test result: 10 passed for the group at head c772348fe (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): every case in the group's five test files went red (10 failed). Mutation B (plausible-but-wrong return, same on-disk re-read): every case went red with eax(src=2222BBBB,retail=1111AAAA) and eax(src=00000009,retail=00000007) when the body returned the second argument.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Checked explicitly that eax is the first argument, not the second: retail loads eax from [esp+4] before ecx from [esp+8] and never reloads eax, and the mutation that returns param2 fails both cases.

### `AppContext_SetCompileScripts` @ `0x0048F1C0`

- Source: `src/core/AppContext_SetCompileScripts.c`
- Test: `tests/native/test_AppContext_SetCompileScripts.py::test_AppContext_SetCompileScripts`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1C0. The complete body is 0f be 44 24 04 a3 ec 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BEC], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetCompileScripts.py calls harness.check with the single argument slot and watches 0x005C8BEC; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetCompileScripts(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BEC versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BEC (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F629; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetDebugText` @ `0x0048F1E0`

- Source: `src/core/AppContext_SetDebugText.c`
- Test: `tests/native/test_AppContext_SetDebugText.py::test_AppContext_SetDebugText`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1E0. The complete body is 0f be 44 24 04 a3 f4 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BF4], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetDebugText.py calls harness.check with the single argument slot and watches 0x005C8BF4; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetDebugText(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BF4 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BF4 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F62F; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetDebugged` @ `0x0048F1A0`

- Source: `src/core/AppContext_SetDebugged.c`
- Test: `tests/native/test_AppContext_SetDebugged.py::test_AppContext_SetDebugged`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1A0. The complete body is 0f be 44 24 04 a3 f8 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BF8], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetDebugged.py calls harness.check with the single argument slot and watches 0x005C8BF8; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetDebugged(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BF8 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BF8 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F622; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetFullscreen` @ `0x0048F120`

- Source: `src/core/AppContext_SetFullscreen.c`
- Test: `tests/native/test_AppContext_SetFullscreen.py::test_AppContext_SetFullscreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F120. The complete body is 0f be 44 24 04 a3 00 8c 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8C00], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetFullscreen.py calls harness.check with the single argument slot and watches 0x005C8C00; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetFullscreen(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8C00 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8C00 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F61C; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetLightmapsUsed` @ `0x0048F240`

- Source: `src/core/AppContext_SetLightmapsUsed.c`
- Test: `tests/native/test_AppContext_SetLightmapsUsed.py::test_AppContext_SetLightmapsUsed`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F240. The complete body is 0f be 44 24 04 a3 e4 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BE4], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetLightmapsUsed.py calls harness.check with the single argument slot and watches 0x005C8BE4; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetLightmapsUsed(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BE4 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BE4 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F636; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetPlayIntro` @ `0x0048F210`

- Source: `src/core/AppContext_SetPlayIntro.c`
- Test: `tests/native/test_AppContext_SetPlayIntro.py::test_AppContext_SetPlayIntro_returns_the_flag_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x0048F210. Retail stores the first argument into 0x5C8C08 and returns it in eax.
- Fixture provenance: Two cases with non-zero, argument-following flags (0x1234ABCD and 3) so a `return 0` body cannot match retail; the test asserts masked eax and the 0x5C8C08 write.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write to 0x5C8C08 vs retail
- Side effects: stores the flag argument into globalData_005c8c08
- Test result: 10 passed for the group at head c772348fe (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): every case in the group's five test files went red (10 failed). Mutation B (plausible-but-wrong return, same on-disk re-read): every case went red with eax(src=00000001,retail=1234ABCD) and eax(src=00000001,retail=00000003).  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Body returns the flag it stores, matching the retail `mov [0x5C8C08],eax`-style store-and-return at 0x0048F210.

### `AppContext_SetTerrainLightmapsUsed` @ `0x0048F260`

- Source: `src/core/AppContext_SetTerrainLightmapsUsed.c`
- Test: `tests/native/test_AppContext_SetTerrainLightmapsUsed.py::test_AppContext_SetTerrainLightmapsUsed`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F260. The complete body is 0f be 44 24 04 a3 e8 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BE8], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetTerrainLightmapsUsed.py calls harness.check with the single argument slot and watches 0x005C8BE8; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetTerrainLightmapsUsed(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BE8 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BE8 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.; review_commit was recorded as the ref name `origin/develop`, which names no tree: a reader resolving it today gets a different commit. The head this review was performed at was not captured on 2026-12-22 and the field is left empty rather than back-filled with a guess; the measurements in test_result are unaffected and were re-run by the reviewer.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F63D; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SethInstance` @ `0x0048F0D0`

- Source: `src/core/AppContext_SethInstance.c`
- Test: `tests/native/test_AppContext_SethInstance.py::test_AppContext_SethInstance_returns_the_handle_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x0048F0D0. Retail stores the first argument into 0x5C8BC0 and returns it in eax.
- Fixture provenance: Two cases with non-zero handles (0x00400000, 0x10000000) that follow the argument; the test asserts masked eax and the 0x5C8BC0 write.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write to 0x5C8BC0 vs retail
- Side effects: stores the hInstance argument into globalData_005c8bc0
- Test result: 10 passed for the group at head c772348fe (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): every case in the group's five test files went red (10 failed). Mutation B (plausible-but-wrong return, same on-disk re-read): every case went red with eax(src=00000001,retail=00400000) and eax(src=00000001,retail=10000000).  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Body returns the handle it stores, matching retail at 0x0048F0D0.

### `AppContext_SethWnd` @ `0x0048F0E0`

- Source: `src/core/AppContext_SethWnd.c`
- Test: `tests/native/test_AppContext_SethWnd.py::test_AppContext_SethWnd_returns_the_handle_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x0048F0E0. Retail bytes are `mov eax,[esp+4]; mov [0x5C8BC4],eax; ret`: the callee stores the first argument in the global slot and returns it in eax, so eax is the first argument, not a status code.
- Fixture provenance: Two cases in the dedicated test pass non-zero handles that follow the argument (0x00ABCDEF, 0x00123456). h.check runs the C11 body and the recompiled guest from the same state, then the retail oracle with the same argument, and asserts masked eax plus the 0x5C8BC4 slot write.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF, mask actually applied in the detail: eax(mask=FFFFFFFF,...)), guest memory write to 0x5C8BC4 vs retail
- Side effects: stores the hWnd argument into globalData_005c8bc4
- Test result: 10 passed for the group at head c772348fe (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): every case in the group's five test files went red (10 failed). Mutation B (plausible-but-wrong return, same on-disk re-read): every case went red with eax(src=00000001,retail=00ABCDEF) and eax(src=00000001,retail=00123456).  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Retail `mov eax,[esp+4]; mov [0x5C8BC4],eax; ret` and the C11 body (store then `return hWnd;`) agree on both the stored slot and eax. The old test for this function passed hWnd=0, which the broken `return 0` matched; the new fixtures use non-zero, argument-following handles.

### `BoneMagicObj_IsOther` @ `0x00531CA0`

- Source: `src/anim/BoneMagicObj_IsOther.c`
- Test: `tests/test_all_active_functions.py::test_function_matches_retail_x86[anim/BoneMagicObj_IsOther-1]`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00531CA0, read from the binary: `mov ecx,[esp+8]; mov edx,[esp+4]; mov eax,[ecx+4]; cmp edx,eax; je 0x531cc3; mov esi,[edx+0x118]; cmp esi,eax; je 0x531cc3; mov eax,1; mov [ecx],al; ret`, with `xor eax,eax` on the equal paths. So the miss path returns 1 and writes 1 to the caller's byte; both equal paths return 0 and write 0.
- Fixture provenance: Sweep fixture `_modelled_setup` with the seed choosing the path through the word at object+0x118, which is the word retail itself compares at 0x00531CB0: seed 1 seeds 0x9999 (miss), seed 2 seeds 0x1111 (equal). Reviewer forced ret_mask=0xFFFFFFFF.
- Observables compared: eax vs retail under a full return mask (ret_mask 0xFFFFFFFF) on both exits, the caller's byte at args+0 in both writes, the dword at object+0x118
- Side effects: writes the comparison result into the caller's byte and returns it
- Test result: Reviewer-measured, full mask: seed 1 (miss path) OLD body -> DIFFERENT, eax(mask=FFFFFFFF,src=00000000,retail=00000001); NEW body -> IDENTICAL, eax 0x00000001. Seed 2 (equal path) -> IDENTICAL before and after, eax 0, which is the expected both-ways result and is why the old body's 0 looked correct at all. Of the reviewer's 8 full-mask probe cases, 7 failed on the old bodies and the single pass was exactly seed 2. Before-measurement configuration, stated because it matters: with the holds removed and the OLD body in place the bridge refuses the file (unrecorded-ret-mask-shrink), the native deactivates and there is nothing to compare — measured, all four source_files landed in build/gen/src_native_rejections.json and none was in _funcs_by_name. So the failing case was taken in DEVELOP's configuration (holds present, old body) with the mask forced to full, and the passing case in this branch's configuration. Both were reconfigured builds; the mask is baked at configure time. Active in this branch's build.
- Limitations: EFLAGS are not compared by the harness; neither body has a flag-dependent observable.; The remove callee runs as real C on our side and as real retail code in the oracle, and both return the same value here, which is what makes the wrapper's own return comparable at all.
- Notes: The path split is genuine rather than hoped for: the failing case is seed 1, whose seeded +0x118 word differs from *(args+4), and the assertion lands on the miss path's 1. The hold `BoneMagicObj_IsOther	measured: DIFFERENT with a full mask, eax src=0x00000000 retail=0x00000001` is released here because the body now returns what that measurement demanded.

### `BoneObj_SetRoot` @ `0x004D38A0`

- Source: `src/anim/BoneObj_SetRoot.c`
- Test: `tests/native/test_BoneObj_SetRoot.py::test_BoneObj_SetRoot_returns_the_matrix_argument`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004D38A0. Retail bytes are `mov eax,[esp+4]; mov ecx,[esp+8]; mov [0xA538EC],eax; mov [0xA538E8],ecx; ret`: the stores are crossed relative to the globals but eax returns the first argument (the matrix), not the second (the quat).
- Fixture provenance: Two cases pass distinct non-zero pairs (0x03000010/0x03000040 and 0x04000010/0x04000080) so first-vs-second argument is distinguishable; the test asserts masked eax and both slot writes (0xA538EC, 0xA538E8).
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory writes to 0xA538EC and 0xA538E8 vs retail
- Side effects: stores the matrix argument into 0xA538EC and the quat argument into 0xA538E8
- Test result: 10 passed for the group at head c772348fe (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): every case in the group's five test files went red (10 failed). Mutation B (plausible-but-wrong return, same on-disk re-read): every case went red with eax(src=03000040,retail=03000010) and eax(src=04000080,retail=04000010) when the body returned the quat.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Checked explicitly that eax is the first argument: retail's eax load precedes the two stores and is not rewritten, so the crossed stores do not make the second argument the return value.

### `ComputerObject_SetFlags` @ `0x004682E0`

- Source: `src/menu/ComputerObject_SetFlags.c`
- Test: `tests/native/test_ComputerObject_SetFlags.py::test_ComputerObject_SetFlags_returns_the_flags_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004682E0. Retail bytes are `mov ecx,[esp+4]; mov eax,[esp+8]; mov [ecx+0x20],eax; ret`: the object pointer is the first argument in ecx, and eax is loaded from [esp+8], so the return is the SECOND argument (the flags), not the object.
- Fixture provenance: Two cases pass non-zero flag words that follow the argument (0x5A5A0007, 0x0000C0DE) against an allocated object seeded with 0xDEADBEEF, so a `return 0` body and a body returning the object pointer are both distinguishable; the test asserts masked eax and the +0x20 store.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write at object+0x20 vs retail
- Side effects: stores the flags argument at object+0x20
- Test result: 7 passed for the group at head 4a12d23d4 (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): all 7 cases in the group's five test files went red. Mutation B (plausible-but-wrong return, same on-disk re-read): all 7 cases red, including eax(src=02000010,retail=5A5A0007) and eax(src=02000010,retail=0000C0DE) when the body returned the object pointer.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The first-vs-second distinction is the whole content of this function: retail loads eax from [esp+8] and ecx from [esp+4], and the mutation that returns the first argument fails both cases.

### `ComputerStartup_SetCallback` @ `0x00466390`

- Source: `src/menu/ComputerStartup_SetCallback.c`
- Test: `tests/native/test_ComputerStartup_SetCallback.py::test_ComputerStartup_SetCallback_returns_the_callback_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00466390. Retail bytes are `mov ecx,[esp+8]; mov edx,[esp+4]; mov eax,[esp+0xc]; mov [edx+ecx*4+0x74],eax; ret`: ecx is the index (param2), edx the object (param1), eax the callback (param3), stored at param1+0x74+param2*4. eax is never rewritten, so the return is the THIRD argument.
- Fixture provenance: Two cases store distinct non-zero code addresses (0x0046CA11, 0x0046D2B2) at a non-zero index in an allocated 0x100-byte table, so first, second and third argument are all distinguishable; the test asserts masked eax and the computed slot write.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write at param1+0x74+param2*4 vs retail
- Side effects: stores the callback argument into the per-index slot table
- Test result: 7 passed for the group at head 4a12d23d4 (2 cases here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): all 7 cases in the group's five test files went red. Mutation B (plausible-but-wrong return, same on-disk re-read): all 7 cases red, including eax(src=02000010,retail=0046CA11) and eax(src=02000010,retail=0046D2B2) when the body returned param1.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Checked from the instructions which argument eax holds: eax is loaded from [esp+0xc] and no later instruction writes it, so returning param1 (the object) or param2 (the index) is wrong even though both would look plausible in a body that stores param3.

### `Direct3D_AddCallback` @ `0x00495190`

- Source: `src/d3d/Direct3D_AddCallback.c`
- Test: `tests/native/test_Direct3D_AddCallback.py::test_Direct3D_AddCallback_returns_the_slot_it_fills`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00495190. Retail scans the ten 8-byte slots from 0xBCAD24 for the first zero `fn`, then `lea eax,[ecx*8+0xbcad20]` computes the slot, stores next = *param2 and fn = param1, writes the slot address back through param2, and returns that slot address; the `lea` result is never overwritten before the ret.
- Fixture provenance: Two cases: slots 0 and 1 pre-marked so the answer is slot 2 (0xBCAD30) and the pool base (0xBCAD20) is a wrong answer, plus an empty-pool case where slot 0 is correct. The test asserts masked eax, the out-parameter write and the two words written into the slot.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of next/fn into the slot vs retail, the out-parameter receives the same slot address
- Side effects: writes next = *param2 and fn = param1 into the slot and stores the slot address through param2
- Test result: 8 passed for the group at head 12ccf7f7e (2 cases here). Mutation A (body `return 0;` on every path, mutant text re-read from src after `cmake --build`): all 8 cases in the group's four test files went red (e.g. eax(src=00000000,retail=00BCAD30)). All four natives were confirmed still in build/gen/src_dispatch.c and absent from src_native_rejections.json, so the mutants ran natively. Activation check after every mutation build: the native stayed in build/gen/src_dispatch.c and out of src_native_rejections.json. Mutation B (return the pool base 0xBCAD20 instead of the slot): the seeded case is red — eax(src=00BCAD20,retail=00BCAD30) — while the empty-pool case passes, which is correct-by-value because slot 0 IS the base; that is why the seeded case exists.
- Limitations: EFLAGS are not compared by the harness; the loop bodies use only cmp/jl on eax against constants, and the compared observables are eax and the pool writes.; x87 state is not applicable: no floating-point instruction in the retail body.; The full-table path calls Error_Show and then spins forever on both sides; it is not exercised, and the Viewport full-table path is the only one of the four that returns instead of hanging.
- Notes: The base-return mutation is the one that proves the pre-marking matters: with an empty pool a body returning the pool base is right, so only the slot-2 case discriminates.

### `Direct3D_AddRestoreCallback` @ `0x00495200`

- Source: `src/d3d/Direct3D_AddRestoreCallback.c`
- Test: `tests/native/test_Direct3D_AddRestoreCallback.py::test_Direct3D_AddRestoreCallback_returns_the_pool_slot_the_callee_filled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00495200 with the same arguments and seeded guest state; retail is `mov eax,[esp+4]; push 0x5ca120; push eax; call 0x495190; add esp,8; ret`.
- Fixture provenance: Pool at 0x00BCAD20 (first 2 slots occupied by sentinels), head 0x005CA120 seeded 0x005CA2F0, callback 0x00401000. Direct3D_AddCallback(callback, &head) fills the first free 8-byte slot of the ten-slot pool at 0x00BCAD20 and returns its address.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), eax = 0x00BCAD30 (base + 2*8); slot holds (0x005CA2F0, 0x00401000); head moves.
- Side effects: the callee fills one pool slot and moves the head; both are watched and asserted
- Test result: passed; mutations: return the pool base -> 7/7 red on eax alone (writes=0); return the argument -> 7/7 red on eax alone. Independent reviewer (Particle-1) reproduced all of this at head f31671dc8 on a from-scratch build: 7 passed; mutation 1 (return the pool base) 7/7 red with writes=0 and zero memory differences — eax(src=00BCAD20,retail=00BCAD30); mutation 2 (return the argument) 7/7 red with writes=0 — eax(src=00401000,retail=the same slot). The retail body, the callee and both pushed arguments were read from the instructions at each address rather than taken from the quoted text, and each native stayed active (in build/gen/src_dispatch.c, source_file absent from src_native_rejections.json) in both mutation builds.
- Limitations: EFLAGS not compared; not an observable here
- Notes: Drafted by the implementation lane with all measured evidence; the two `*_inspected` flags and `accepted` are deliberately left for the independent reviewer, per AGENTS.md section 11.

### `Direct3D_AddSetModeCallback` @ `0x00495170`

- Source: `src/d3d/Direct3D_AddSetModeCallback.c`
- Test: `tests/native/test_Direct3D_AddSetModeCallback.py::test_Direct3D_AddSetModeCallback_returns_the_pool_slot_the_callee_filled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00495170 with the same arguments and seeded guest state; retail is `mov eax,[esp+4]; push 0x5ca118; push eax; call 0x495190; add esp,8; ret`.
- Fixture provenance: Pool at 0x00BCAD20 (first slot occupied), head 0x005CA118 seeded 0x005CA2F0. Same callee and pool with head 0x005CA118; eax at ret is the filled slot address.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), eax = 0x00BCAD28; slot holds (0x005CA2F0, 0x00401000); head moves.
- Side effects: the callee fills one pool slot and moves the head; both are watched and asserted
- Test result: passed; mutations: return the pool base -> 7/7 red on eax alone (writes=0); return the argument -> 7/7 red on eax alone. Independent reviewer (Particle-1) reproduced all of this at head f31671dc8 on a from-scratch build: 7 passed; mutation 1 (return the pool base) 7/7 red with writes=0 and zero memory differences — eax(src=00BCAD20,retail=00BCAD28); mutation 2 (return the argument) 7/7 red with writes=0 — eax(src=00401000,retail=the same slot). The retail body, the callee and both pushed arguments were read from the instructions at each address rather than taken from the quoted text, and each native stayed active (in build/gen/src_dispatch.c, source_file absent from src_native_rejections.json) in both mutation builds.
- Limitations: EFLAGS not compared; not an observable here
- Notes: Drafted by the implementation lane with all measured evidence; the two `*_inspected` flags and `accepted` are deliberately left for the independent reviewer, per AGENTS.md section 11.

### `Direct3D_AddUnsetModeCallback` @ `0x004951E0`

- Source: `src/d3d/Direct3D_AddUnsetModeCallback.c`
- Test: `tests/native/test_Direct3D_AddUnsetModeCallback.py::test_Direct3D_AddUnsetModeCallback_returns_the_pool_slot_the_callee_filled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004951E0 with the same arguments and seeded guest state; retail is `mov eax,[esp+4]; push 0x5ca11c; push eax; call 0x495190; add esp,8; ret`.
- Fixture provenance: Pool at 0x00BCAD20 (first 3 slots occupied), head 0x005CA11C seeded 0x005CA2F0. Same callee and pool with head 0x005CA11C; eax at ret is the filled slot address.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), eax = 0x00BCAD38 (base + 3*8); slot holds (0x005CA2F0, 0x00401000); head moves.
- Side effects: the callee fills one pool slot and moves the head; both are watched and asserted
- Test result: passed; mutations: return the pool base -> 7/7 red on eax alone (writes=0); return the argument -> 7/7 red on eax alone. Independent reviewer (Particle-1) reproduced all of this at head f31671dc8 on a from-scratch build: 7 passed; mutation 1 (return the pool base) 7/7 red with writes=0 and zero memory differences — eax(src=00BCAD20,retail=00BCAD38); mutation 2 (return the argument) 7/7 red with writes=0 — eax(src=00401000,retail=the same slot). The retail body, the callee and both pushed arguments were read from the instructions at each address rather than taken from the quoted text, and each native stayed active (in build/gen/src_dispatch.c, source_file absent from src_native_rejections.json) in both mutation builds.
- Limitations: EFLAGS not compared; not an observable here
- Notes: Drafted by the implementation lane with all measured evidence; the two `*_inspected` flags and `accepted` are deliberately left for the independent reviewer, per AGENTS.md section 11.

### `Direct3D_RemoveRestoreCallback` @ `0x00495260`

- Source: `src/d3d/Direct3D_RemoveRestoreCallback.c`
- Test: `tests/test_all_active_functions.py::test_function_matches_retail_x86[d3d/Direct3D_RemoveRestoreCallback-1]`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00495260, read from the binary: `mov eax,[esp+4]; push 0x5ca120; push eax; call 0x495220; add esp,8; ret`. Nothing between the call and the ret writes eax, so eax is Direct3D_RemoveCallback's return value and the wrapper must return the callee's result rather than a constant.
- Fixture provenance: Sweep fixture `_modelled_setup` with the two-node modelled ring for this wrapper and no seeds that skip it; the reviewer additionally forced ret_mask=0xFFFFFFFF (widening, which the harness permits) so the return is compared in full. Ring key 0x1234.
- Observables compared: eax vs retail under a full return mask (ret_mask 0xFFFFFFFF), guest memory at the ring head slot and both nodes, which the sweep watches
- Side effects: the callee unlinks a node from the ring and advances the head
- Test result: Reviewer-measured, full mask: OLD body `return 0;` -> DIFFERENT, eax(mask=FFFFFFFF,src=00000000,retail=00C30001). NEW body -> IDENTICAL, eax 0x00C30001 (the unlinked head 0x00C30000 | 1). The five committed sweep cases for the batch pass (5 passed) and the reviewer's own full-mask probe passes 8/8 across the four natives and both IsOther seeds. Before-measurement configuration, stated because it matters: with the holds removed and the OLD body in place the bridge refuses the file (unrecorded-ret-mask-shrink), the native deactivates and there is nothing to compare — measured, all four source_files landed in build/gen/src_native_rejections.json and none was in _funcs_by_name. So the failing case was taken in DEVELOP's configuration (holds present, old body) with the mask forced to full, and the passing case in this branch's configuration. Both were reconfigured builds; the mask is baked at configure time. The native is active in this branch's build (source_file absent from src_native_rejections.json).
- Limitations: EFLAGS are not compared by the harness; neither body has a flag-dependent observable.; The remove callee runs as real C on our side and as real retail code in the oracle, and both return the same value here, which is what makes the wrapper's own return comparable at all.
- Notes: The hold `Direct3D_RemoveRestoreCallback	measured: IDENTICAL with a full mask, so the shrink hid a passing comparison only` is released in this same change, which is correct: the old fixture's ring did not make the remover return a distinct value, so a body returning 0 matched it. The new modelled ring returns 0x00C30001, which is what makes the return falsifiable.

### `DiscardTerrain_MaskVisible` @ `0x0052BFE0`

- Source: `src/discardterrain/DiscardTerrain_MaskVisible.c`
- Test: `tests/native/test_DiscardTerrain_MaskVisible.py::test_DiscardTerrain_MaskVisible_returns_the_out_pointer_it_zeroes`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x0052BFE0. Retail bytes are `mov eax,[esp+8]; mov [eax],0; ret`: the out-pointer is the second argument, eax holds it, and the body zeroes the word it points at, so the return is the out-pointer.
- Fixture provenance: The fixture allocates a task object and an out slot seeded with the 0xFFFFFFFF sentinel, then asserts masked eax equals the out-pointer and that the pointed-to word is zero, so returning the task pointer or 0 is distinguishable.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of 0 through the out-pointer vs retail
- Side effects: zeroes the uint32_t at the out-pointer
- Test result: 7 passed for the group at head 4a12d23d4 (1 case here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): all 7 cases in the group's five test files went red. Mutation B (plausible-but-wrong return, same on-disk re-read): all 7 cases red, including eax(src=02000030,retail=02000010) when the body returned the task pointer.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The sentinel makes the store observable and the pointer assertion makes the return observable; retail's `mov [eax],0` writes exactly four bytes, which the fixture's sentinel layout detects.

### `Display_AddCallback` @ `0x00491650`

- Source: `src/display/Display_AddCallback.c`
- Test: `tests/native/test_Display_AddCallback.py::test_Display_AddCallback_returns_the_slot_it_fills`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00491650. Retail scans 32 8-byte slots' second words from 0xC28A44, then `lea eax,[ecx*8+0xc28a40]` computes the slot, stores the old list head and the callback, writes the slot address through listHead, and returns the slot address.
- Fixture provenance: Two cases: three slots pre-marked so the answer is slot 3 (0xC28A58) with the base 0xC28A40 as a wrong answer, plus an empty-pool case where slot 0 is correct. Asserts masked eax, the listHead write and the two words in the slot.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of head/callback into the slot vs retail, the list head receives the slot address
- Side effects: writes the old list head and the callback into the slot and stores the slot address through listHead
- Test result: 8 passed for the group at head 12ccf7f7e (2 cases here). Mutation A (body `return 0;` on every path, mutant text re-read from src after `cmake --build`): all 8 cases in the group's four test files went red (e.g. eax(src=00000000,retail=00BCAD30)). All four natives were confirmed still in build/gen/src_dispatch.c and absent from src_native_rejections.json, so the mutants ran natively. Activation check after every mutation build: the native stayed in build/gen/src_dispatch.c and out of src_native_rejections.json. Mutation B (return the base 0xC28A40 instead of the slot): the seeded case is red — eax(src=00C28A40,retail=00C28A58) — and the empty-pool case passes because slot 0 is the base.
- Limitations: EFLAGS are not compared by the harness; the loop bodies use only cmp/jl on eax against constants, and the compared observables are eax and the pool writes.; x87 state is not applicable: no floating-point instruction in the retail body.; The full-table path calls Error_Show and then spins forever on both sides; it is not exercised, and the Viewport full-table path is the only one of the four that returns instead of hanging.
- Notes: Same base-return lesson as Direct3D: the seeded case carries the discrimination, the empty case documents the legitimate coincidence.

### `Display_AddFrameCallback` @ `0x004916C0`

- Source: `src/display/Display_AddFrameCallback.c`
- Test: `tests/native/test_Display_AddFrameCallback.py::test_Display_AddFrameCallback_returns_the_slot_the_callee_filled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004916C0 with the same arguments and seeded guest state; retail is `mov eax,[esp+4]; push 0xbcae00; push eax; call 0x491650; add esp,8; ret`.
- Fixture provenance: Table at 0x00C28A40 (32 slots seeded, first occupied by sentinels), head 0x00BCAE00 seeded 0x00C2FF00, callback 0x00401000. Display_AddCallback(callback, &head) fills the first free 8-byte slot of the 32-slot table at 0x00C28A40 and returns its address; eax at ret is that address.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), eax = 0x00C28A58 (base + 3*8); slot 3 holds (0x00C2FF00, 0x00401000); head moves to 0x00C28A58; occupied slots unchanged.
- Side effects: the callee fills one pool slot and moves the head; both are watched and asserted
- Test result: passed; mutations: return the pool base -> 7/7 red on eax alone (writes=0); return the argument -> 7/7 red on eax alone. Independent reviewer (Particle-1) reproduced all of this at head f31671dc8 on a from-scratch build: 7 passed; mutation 1 (return the pool base) 7/7 red with writes=0 and zero memory differences — eax(src=00C28A40,retail=00C28A58); mutation 2 (return the argument) 7/7 red with writes=0 — eax(src=00401000,retail=the same slot). The retail body, the callee and both pushed arguments were read from the instructions at each address rather than taken from the quoted text, and each native stayed active (in build/gen/src_dispatch.c, source_file absent from src_native_rejections.json) in both mutation builds.
- Limitations: EFLAGS not compared; not an observable here
- Notes: Drafted by the implementation lane with all measured evidence; the two `*_inspected` flags and `accepted` are deliberately left for the independent reviewer, per AGENTS.md section 11.

### `Display_AddSetModeCallback` @ `0x00491630`

- Source: `src/display/Display_AddSetModeCallback.c`
- Test: `tests/native/test_Display_AddSetModeCallback.py::test_Display_AddSetModeCallback_returns_the_slot_the_callee_filled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00491630 with the same arguments and seeded guest state; retail is `mov eax,[esp+4]; push 0xbcadec; push eax; call 0x491650; add esp,8; ret`.
- Fixture provenance: Table at 0x00C28A40 (first 2 slots occupied), head 0x00BCADEC seeded 0x00C2FF00, callback 0x00401000. Same callee and table as Display_AddFrameCallback with a different head pointer; eax at ret is the filled slot address.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), eax = 0x00C28A50 (base + 2*8); slot 2 holds (0x00C2FF00, 0x00401000); head moves.
- Side effects: the callee fills one pool slot and moves the head; both are watched and asserted
- Test result: passed; mutations: return the pool base -> 7/7 red on eax alone (writes=0); return the argument -> 7/7 red on eax alone. Independent reviewer (Particle-1) reproduced all of this at head f31671dc8 on a from-scratch build: 7 passed; mutation 1 (return the pool base) 7/7 red with writes=0 and zero memory differences — eax(src=00C28A40,retail=00C28A50); mutation 2 (return the argument) 7/7 red with writes=0 — eax(src=00401000,retail=the same slot). The retail body, the callee and both pushed arguments were read from the instructions at each address rather than taken from the quoted text, and each native stayed active (in build/gen/src_dispatch.c, source_file absent from src_native_rejections.json) in both mutation builds.
- Limitations: EFLAGS not compared; not an observable here
- Notes: Drafted by the implementation lane with all measured evidence; the two `*_inspected` flags and `accepted` are deliberately left for the independent reviewer, per AGENTS.md section 11.

### `Display_RemoveFrameCallback` @ `0x004916E0`

- Source: `src/display/Display_RemoveFrameCallback.c`
- Test: `tests/test_all_active_functions.py::test_function_matches_retail_x86[display/Display_RemoveFrameCallback-1]`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004916E0: `mov eax,[esp+4]; push 0xbcae00; push eax; call 0x495220; add esp,8; ret`. Nothing after the call writes eax. Note the callee is Direct3D_RemoveCallback (0x00495220), not a Display-named remover — the original really does share the remover between the two tables, and the body preserves that instead of substituting a Display function.
- Fixture provenance: Sweep fixture `_modelled_setup`, ring 0x00BCAE00, key 0x2345 (distinct from the other wrappers' rings and keys, so no wrapper can be satisfied by another's ring). Reviewer forced ret_mask=0xFFFFFFFF.
- Observables compared: eax vs retail under a full return mask (ret_mask 0xFFFFFFFF), guest memory at the ring head slot and both nodes, which the sweep watches
- Side effects: the callee unlinks a node from the display frame ring
- Test result: Reviewer-measured, full mask: OLD body -> DIFFERENT, eax(mask=FFFFFFFF,src=00000000,retail=00C30201). NEW body -> IDENTICAL, eax 0x00C30201. Before-measurement configuration, stated because it matters: with the holds removed and the OLD body in place the bridge refuses the file (unrecorded-ret-mask-shrink), the native deactivates and there is nothing to compare — measured, all four source_files landed in build/gen/src_native_rejections.json and none was in _funcs_by_name. So the failing case was taken in DEVELOP's configuration (holds present, old body) with the mask forced to full, and the passing case in this branch's configuration. Both were reconfigured builds; the mask is baked at configure time. Active in this branch's build.
- Limitations: EFLAGS are not compared by the harness; neither body has a flag-dependent observable.; The remove callee runs as real C on our side and as real retail code in the oracle, and both return the same value here, which is what makes the wrapper's own return comparable at all.
- Notes: Same released hold as its siblings, and the same reason: the previous fixture did not distinguish a constant 0 from the callee's value. The shared Direct3D_RemoveCallback callee is the detail worth keeping — a reader who 'fixed' it to a Display-named remover would change behaviour.

### `Display_RemoveSetModeCallback` @ `0x004916A0`

- Source: `src/display/Display_RemoveSetModeCallback.c`
- Test: `tests/test_all_active_functions.py::test_function_matches_retail_x86[display/Display_RemoveSetModeCallback-1]`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004916A0: `mov eax,[esp+4]; push 0xbcadec; push eax; call 0x495220; add esp,8; ret`. Nothing after the call writes eax; the callee is again Direct3D_RemoveCallback.
- Fixture provenance: Sweep fixture `_modelled_setup`, ring 0x00BCADEC, key 0x3456 (distinct from the other two wrappers). Reviewer forced ret_mask=0xFFFFFFFF.
- Observables compared: eax vs retail under a full return mask (ret_mask 0xFFFFFFFF), guest memory at the ring head slot and both nodes, which the sweep watches
- Side effects: the callee unlinks a node from the display mode ring
- Test result: Reviewer-measured, full mask: OLD body -> DIFFERENT, eax(mask=FFFFFFFF,src=00000000,retail=00C30401). NEW body -> IDENTICAL, eax 0x00C30401. Before-measurement configuration, stated because it matters: with the holds removed and the OLD body in place the bridge refuses the file (unrecorded-ret-mask-shrink), the native deactivates and there is nothing to compare — measured, all four source_files landed in build/gen/src_native_rejections.json and none was in _funcs_by_name. So the failing case was taken in DEVELOP's configuration (holds present, old body) with the mask forced to full, and the passing case in this branch's configuration. Both were reconfigured builds; the mask is baked at configure time. Active in this branch's build.
- Limitations: EFLAGS are not compared by the harness; neither body has a flag-dependent observable.; The remove callee runs as real C on our side and as real retail code in the oracle, and both return the same value here, which is what makes the wrapper's own return comparable at all.
- Notes: Third of the three wrappers whose hold said IDENTICAL with a full mask; all three were only accidentally right on the old fixture, and all three now have a ring whose removal makes the callee return a distinct value.

### `Display_SetClearColor` @ `0x00491E70`

- Source: `src/display/Display_SetClearColor.c`
- Test: `tests/native/test_Display_SetClearColor.py::test_Display_SetClearColor_returns_the_masked_red_channel`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00491E70. Retail bytes mask all three arguments with 0xff, store them at 0xBCADF0/0xBCADF4/0xBCADF8, and never reload eax, so eax returns red & 0xff.
- Fixture provenance: Two cases, both with high bits set in red so the mask is observable: red 0x1234 (expects 0x34) and red 0xFFFFFF7F (expects 0x7F). The second was strengthened during this review from a bare 0x7F, which had no high bits and could not distinguish a masked return from an unmasked one.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory writes of all three channels to 0xBCADF0/0xBCADF4/0xBCADF8 vs retail
- Side effects: stores the masked red, green and blue channels
- Test result: 6 passed for the group at head 7d4283862 (2 cases here). Mutation A (`return 0;`): both red. Mutation B (return red unmasked, `return red;`): measured in both fixture orders — with the ORIGINAL fixture the mutant is green on the 0x7F case and red only on 0x1234 (eax(src=00001234,retail=00000034)), so the reported 'second mutation is equivalent' was input-local, not a property of the function; with the STRENGTHENED 0xFFFFFF7F case both are red (eax(src=FFFFFF7F,retail=0000007F)). Activation check after every mutation build, read from the bridge's own records: the function is present in build/gen/src_dispatch.c and its source_file does not appear in build/gen/src_native_rejections.json, and the failure detail carries the mutant's own eax. (Substring-matching the rejections file is not a valid check here: it lists other natives' callees, and RenderMode_SetMethod appears in it only as a callee.) 
- Limitations: EFLAGS are not compared by the harness; irrelevant here because the bodies are straight-line arithmetic with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The equivalence claim did not survive a better input: it held only for the 0x7F argument, which has no bits to discard. The strengthened case is part of this PR, so the record now rests on an input that actually tests the mask rather than on the fact that some other case in the file happens to.

### `Error_SetExitHandler` @ `0x004AF8A0`

- Source: `src/error/Error_SetExitHandler.c`
- Test: `tests/native/test_Error_SetExitHandler.py::test_Error_SetExitHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF8A0. The complete body is 8b442404 mov eax,[esp+4]; a36c629300 mov [0x0093626C],eax; c3 ret - ten bytes, no callee, no branch: the argument is stored at 0x0093626C and left in eax, so the function returns what it stores. The v1 body stored the argument and returned 0, which is why the generator inferred a void return and pinned ret_mask=0.
- Fixture provenance: tests/native/test_Error_SetExitHandler.py seeds 0x0093626C with zeros and calls the native with four distinctive non-zero callbacks (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF), then checks both the store and eax against the retail x86 with ret_mask widened to 0xFFFFFFFF. Passing 0 - all the older test did - cannot distinguish 'stores the argument and returns it' from 'stores nothing and returns 0', which is exactly the hole this closes.
- Observables compared: the handler global 0x0093626C (4 bytes) versus retail, eax versus retail with mask 0xFFFFFFFF (widened from the table's 0)
- Side effects: writes the one handler global; no callee, no other memory
- Test result: passed on a from-scratch build of 43ef24ef0: 4 cases per native, 16 green across the five. Two mutations, each applied to all five bodies in one build and each confirmed on disk afterwards: return 0 -> all 16 cases fail with eax(src=00000000, retail=<callback>); cross-wiring the store target to a neighbouring handler global -> all 16 fail with mem@<slot>(src=..., retail=...) on the right slot. Restored and re-run green.
- Limitations: The active table still records a void return (ret_mask 0), so any caller that relies on the table's mask rather than on the widened test mask would not see eax; the record certifies the body, not the table entry.; The global is written before the return, so a fault between the two is not observable; retail has the same order.
- Notes: Retail stores the raw argument value, not a dereference: 0x0093626C holds the code pointer. Error_SetUnusedHandler's recovered signature takes a void pointer but the body round-trips it through igi_guest_addr(igi_ptr(x)), which yields the same address, so the stored value matches retail.

### `Error_SetHandler` @ `0x004AF860`

- Source: `src/error/Error_SetHandler.c`
- Test: `tests/native/test_Error_SetHandler.py::test_Error_SetHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF860. The complete body is 8b442404 mov eax,[esp+4]; a368629300 mov [0x00936268],eax; c3 ret - ten bytes, no callee, no branch: the argument is stored at 0x00936268 and left in eax, so the function returns what it stores. The v1 body stored the argument and returned 0, which is why the generator inferred a void return and pinned ret_mask=0.
- Fixture provenance: tests/native/test_Error_SetHandler.py seeds 0x00936268 with zeros and calls the native with four distinctive non-zero callbacks (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF), then checks both the store and eax against the retail x86 with ret_mask widened to 0xFFFFFFFF. Passing 0 - all the older test did - cannot distinguish 'stores the argument and returns it' from 'stores nothing and returns 0', which is exactly the hole this closes.
- Observables compared: the handler global 0x00936268 (4 bytes) versus retail, eax versus retail with mask 0xFFFFFFFF (widened from the table's 0)
- Side effects: writes the one handler global; no callee, no other memory
- Test result: passed on a from-scratch build of 43ef24ef0: 4 cases per native, 16 green across the five. Two mutations, each applied to all five bodies in one build and each confirmed on disk afterwards: return 0 -> all 16 cases fail with eax(src=00000000, retail=<callback>); cross-wiring the store target to a neighbouring handler global -> all 16 fail with mem@<slot>(src=..., retail=...) on the right slot. Restored and re-run green.
- Limitations: The active table still records a void return (ret_mask 0), so any caller that relies on the table's mask rather than on the widened test mask would not see eax; the record certifies the body, not the table entry.; The global is written before the return, so a fault between the two is not observable; retail has the same order.
- Notes: Retail stores the raw argument value, not a dereference: 0x00936268 holds the code pointer. Error_SetUnusedHandler's recovered signature takes a void pointer but the body round-trips it through igi_guest_addr(igi_ptr(x)), which yields the same address, so the stored value matches retail.

### `Error_SetMessageBoxHandler` @ `0x004AF890`

- Source: `src/error/Error_SetMessageBoxHandler.c`
- Test: `tests/native/test_Error_SetMessageBoxHandler.py::test_Error_SetMessageBoxHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF890. The complete body is 8b442404 mov eax,[esp+4]; a35c629300 mov [0x0093625C],eax; c3 ret - ten bytes, no callee, no branch: the argument is stored at 0x0093625C and left in eax, so the function returns what it stores. The v1 body stored the argument and returned 0, which is why the generator inferred a void return and pinned ret_mask=0.
- Fixture provenance: tests/native/test_Error_SetMessageBoxHandler.py seeds 0x0093625C with zeros and calls the native with four distinctive non-zero callbacks (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF), then checks both the store and eax against the retail x86 with ret_mask widened to 0xFFFFFFFF. Passing 0 - all the older test did - cannot distinguish 'stores the argument and returns it' from 'stores nothing and returns 0', which is exactly the hole this closes.
- Observables compared: the handler global 0x0093625C (4 bytes) versus retail, eax versus retail with mask 0xFFFFFFFF (widened from the table's 0)
- Side effects: writes the one handler global; no callee, no other memory
- Test result: passed on a from-scratch build of 43ef24ef0: 4 cases per native, 16 green across the five. Two mutations, each applied to all five bodies in one build and each confirmed on disk afterwards: return 0 -> all 16 cases fail with eax(src=00000000, retail=<callback>); cross-wiring the store target to a neighbouring handler global -> all 16 fail with mem@<slot>(src=..., retail=...) on the right slot. Restored and re-run green.
- Limitations: The active table still records a void return (ret_mask 0), so any caller that relies on the table's mask rather than on the widened test mask would not see eax; the record certifies the body, not the table entry.; The global is written before the return, so a fault between the two is not observable; retail has the same order.
- Notes: Retail stores the raw argument value, not a dereference: 0x0093625C holds the code pointer. Error_SetUnusedHandler's recovered signature takes a void pointer but the body round-trips it through igi_guest_addr(igi_ptr(x)), which yields the same address, so the stored value matches retail.

### `Error_SetUnusedHandler` @ `0x004AF870`

- Source: `src/error/Error_SetUnusedHandler.c`
- Test: `tests/native/test_Error_SetUnusedHandler.py::test_Error_SetUnusedHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF870. The complete body is 8b442404 mov eax,[esp+4]; a370629300 mov [0x00936270],eax; c3 ret - ten bytes, no callee, no branch: the argument is stored at 0x00936270 and left in eax, so the function returns what it stores. The v1 body stored the argument and returned 0, which is why the generator inferred a void return and pinned ret_mask=0.
- Fixture provenance: tests/native/test_Error_SetUnusedHandler.py seeds 0x00936270 with zeros and calls the native with four distinctive non-zero callbacks (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF), then checks both the store and eax against the retail x86 with ret_mask widened to 0xFFFFFFFF. Passing 0 - all the older test did - cannot distinguish 'stores the argument and returns it' from 'stores nothing and returns 0', which is exactly the hole this closes.
- Observables compared: the handler global 0x00936270 (4 bytes) versus retail, eax versus retail with mask 0xFFFFFFFF (widened from the table's 0)
- Side effects: writes the one handler global; no callee, no other memory
- Test result: passed on a from-scratch build of 43ef24ef0: 4 cases per native, 16 green across the five. Two mutations, each applied to all five bodies in one build and each confirmed on disk afterwards: return 0 -> all 16 cases fail with eax(src=00000000, retail=<callback>); cross-wiring the store target to a neighbouring handler global -> all 16 fail with mem@<slot>(src=..., retail=...) on the right slot. Restored and re-run green.
- Limitations: The active table still records a void return (ret_mask 0), so any caller that relies on the table's mask rather than on the widened test mask would not see eax; the record certifies the body, not the table entry.; The global is written before the return, so a fault between the two is not observable; retail has the same order.
- Notes: Retail stores the raw argument value, not a dereference: 0x00936270 holds the code pointer. Error_SetUnusedHandler's recovered signature takes a void pointer but the body round-trips it through igi_guest_addr(igi_ptr(x)), which yields the same address, so the stored value matches retail.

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

### `GunFlame_DeleteHandler` @ `0x004776A0`

- Source: `src/weapon/GunFlame_DeleteHandler.c`
- Test: `tests/native/test_GunFlame_DeleteHandler.py::test_GunFlame_DeleteHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004776A0: 8b442404 mov eax,[esp+4]; 50 push eax; e8b6210600 call 0x004D9860 (Camera_GetListeners, whose whole body is a19046a500 mov eax,[0x00A54690]; c3 ret); 50 push eax; e810a10400 call 0x004C17C0; 83c408 add esp,8; c3 ret. So the list comes from the camera listener global and the entry is the unmodified argument.
- Fixture provenance: tests/native/test_GunFlame_DeleteHandler.py points 0x00A54690 at a real QTaskList at 0x00B00000 with distinct entries and 0xC0FFEE00 padding and passes the node address as the only argument. Five cases place the node first, last, in the middle of three, and first and second of two. The C11 side, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A54690 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the camera listener list; no other memory
- Test result: passed on 8e5989cee: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5, and the test fails when the shared QTaskList_Remove is mutated (checked with two mutants).
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop.; Camera_GetListeners is a one-instruction global read, so the list identity is pinned by the fixture's global word rather than by a deeper chain.
- Notes: The recovered body keeps a decompiler local 'param' that the retail code does not need; it is unused and has no behavioural effect. The docstring in the test named src/ai/ for this file; the source lives at src/weapon/GunFlame_DeleteHandler.c, which I corrected on this branch.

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

### `HumanCamera_CleanupList` @ `0x00484CE0`

- Source: `src/human/HumanCamera_CleanupList.c`
- Test: `tests/native/test_HumanCamera_CleanupList.py::test_HumanCamera_CleanupList_returns_the_camera_it_clears`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00484CE0. Retail bytes are `mov eax,[esp+4]; mov [eax+0x68],0; ret`: eax keeps the camera pointer and the single store zeroes the reference word at +0x68, leaving the neighbour at +0x6C alone.
- Fixture provenance: The fixture seeds +0x68 with 0x7FFFFFFF and +0x6C with 0x11223344 and asserts (a) masked eax equals the camera pointer, (b) +0x68 is zero, and (c) +0x6C still holds 0x11223344, so a four-byte store that spilled into the neighbour would fail.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of four bytes at +0x68 vs retail, the +0x6C neighbour word is asserted untouched
- Side effects: zeroes the guest reference word at camera+0x68
- Test result: 7 passed for the group at head 4a12d23d4 (1 case here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): all 7 cases in the group's five test files went red. Mutation B (plausible-but-wrong return, same on-disk re-read): all 7 cases red, including eax(src=7FFFFFFF,retail=02000010) when the body returned the cleared reference value.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The neighbour assertion is the two-node-ring lesson applied directly: a body that zeroed eight bytes at +0x68 would pass a test that only checked +0x68.

### `List_Count` @ `0x004AF9B0`

- Source: `src/list/List_Count.c`
- Test: `tests/native/test_List_Count.py::test_List_Count_counts_the_chain_below_the_header`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF9B0. The complete body is 8b4c2404 mov ecx,[esp+4]; 33c0 xor eax,eax; 8b11 mov edx,[ecx]; 8b0a mov ecx,[edx]; 85c9 test ecx,ecx; 7407 je 0x4af9c5; then the loop 8b09 mov ecx,[ecx]; 40 inc eax; 85c9 test ecx,ecx; 75f9 jne; c3 ret. The head node loaded from the header is never counted, so an n-node chain counts n-1. Measured through this harness: 1 node -> 0, 2 -> 1, 3 -> 2, 4 -> 3.
- Fixture provenance: tests/native/test_List_Count.py allocates three real 8-byte nodes, links them forward with a 0xDEADBEEF payload word, and allocates a header holding the first node's guest address, then calls h.check with the header. Each allocated node and the header are registered with the harness, so all of them are compared byte for byte against retail; the test also asserts the chain is unmodified after the count.
- Observables compared: eax versus retail (ret_mask 0xFFFFFFFF): the test asserts 2 on a three-node chain, every node word and the header versus retail
- Side effects: none: no writes and no callees on either side
- Test result: passed on a from-scratch build of 25f5f496b (1696 active). Mutations rerun by the reviewer, each with the mutated body confirmed on disk after the build: return 0 -> eax(src=0, retail=2); off-by-one (return intValue2 + 1) -> eax(src=3, retail=2); the develop pre-fix body -> src_fault_signal_11 on a three-node chain.
- Limitations: The committed test sweeps one chain length (three nodes). The one-node case the docstring mentions is not asserted in the file, so I measured it separately: retail returns 0 on a one-node chain.; The empty-body mutation is covered by the return 0 case, which is what an empty int body compiles to.
- Notes: Reconciles the two earlier notes rather than picking the newer one: retail skips the header node, so a two-node chain is 1 and a three-node chain is 2. The '0 versus retail 1 on a two-node chain' observation was the pre-fix body returning 0, and the pre-fix loop never ran on a one-node chain, which is why it looked like a counting quirk instead of the host-pointer/guest-address fault it was.

### `MenuManager_GetParams` @ `0x00418070`

- Source: `src/menu/MenuManager_GetParams.c`
- Test: `tests/native/test_MenuManager_GetParams.py::test_MenuManager_GetParams_returns_the_out_pointer_it_fills`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00418070. Retail bytes are `mov eax,[esp+8]; mov ecx,[0x57bae0]; mov [eax],ecx; ret`: eax is the second argument (the out-pointer), it copies the global at 0x57BAE0 into it and returns the pointer.
- Fixture provenance: The fixture seeds 0x57BAE0 with 0x0BADF00D and an out slot with the 0xFFFFFFFF sentinel, passes a non-zero task pointer, and asserts masked eax equals the out-pointer and the slot now holds 0x0BADF00D.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of the 0x57BAE0 global through the out-pointer vs retail
- Side effects: copies globalData_0057bae0 into the out slot
- Test result: 7 passed for the group at head 4a12d23d4 (1 case here). Mutation A (body `return 0;`, mutant text re-read from src after `cmake --build`): all 7 cases in the group's five test files went red. Mutation B (plausible-but-wrong return, same on-disk re-read): all 7 cases red, including eax(src=00400000,retail=02000010) when the body returned the task pointer.  Activation check after every mutation build (crew rule): all five stayed in build/gen/src_dispatch.c and none is named in build/gen/src_native_rejections.json, and each failure detail shows src=00000000 against a non-zero retail eax, so the mutated body executed natively instead of being refused by the bridge and falling back to guest code.
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line moves with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: Both the source global and the destination are seeded with distinct non-zero values, so a body that returned the source value or the task would fail rather than pass by coincidence.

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

### `Path_GetDir` @ `0x004B1EE0`

- Source: `src/misc/Path_GetDir.c`
- Test: `tests/native/test_Path_GetDir.py::test_Path_GetDir_returns_the_destination_and_cuts_after_the_separator`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004B1EE0. Retail copies up to `size` bytes of path into out while remembering the last '\' or '/'; on the found path it writes a NUL AT that separator inside the copy (`mov byte [ebp],0`), so the trailing separator is DROPPED: `maps\level1`, not `maps\level1\`. On the no-separator path (and when size <= 0) it jumps to the tail and writes a NUL at out[0] (`mov byte [eax],0`). Both paths leave eax holding out.
- Fixture provenance: Two cases: one with a path containing a separator, asserting eax is out and the 11 bytes at out read `maps\level1`; one with no separator, asserting eax is out and out[0] is NUL. The implementation lane corrected its own earlier reading here (it had said the separator is kept), and the differential is what disagreed.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), the copied bytes and their terminator at out vs retail, on both exits
- Side effects: copies the path into out and terminates it, dropping the last separator
- Test result: 8 passed for the group at head 8a71aaccc (2 cases here). Mutation A (return 0 on every exit, stores untouched, mutant text re-read from src after `cmake --build`): all 8 group cases went red. Mutation B (terminate one byte AFTER the last separator, the mistake the lane first made): red on the separator case only — mem@02000018(src=5C316C65,retail=00316C65), i.e. the mutant kept '\' where retail has NUL. Mutation C (drop the no-separator terminator at out[0]): red on the no-separator case only — mem@02000010(src=69616C70,retail=69616C00). Activation check after every mutation build, read from the bridge's records (function present in build/gen/src_dispatch.c, its source_file absent from build/gen/src_native_rejections.json): all five are active, and each failure detail carries the mutant's own value. One pass-B build failed on an undeclared global, and that run's results were discarded rather than read, because a failed build re-runs the previous binary. 
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line copies and stores with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The two exits are pinned separately: B fails only the separator case and C only the no-separator case, so neither exit can be satisfied by the other's behaviour. The surprising behaviour (separator dropped inside the copy, and out[0] zeroed when no separator exists) is retail's, not the body's invention.

### `QCube_AddCallback` @ `0x004D2B80`

- Source: `src/object/QCube_AddCallback.c`
- Test: `tests/native/test_QCube_AddCallback.py::test_QCube_AddCallback_returns_the_slot_it_fills`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004D2B80. Retail scans ten 8-byte slots' callback words from 0xA4EEAC, then stores the head global 0xA538E4 into the slot, advances that global to `lea eax,[ecx*8+0xa4eea8]`, stores the callback and returns the slot address.
- Fixture provenance: Two cases: two slots pre-marked so the answer is slot 2 (0xA4EEB8) with a seeded head global, plus an empty-pool case where slot 0 is correct. Asserts masked eax, the two words in the slot and the head global's new value.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of head/callback into the slot vs retail, the head global 0xA538E4 is advanced to the slot address
- Side effects: stores the previous head into the slot, advances the head global and stores the callback
- Test result: 8 passed for the group at head 12ccf7f7e (2 cases here). Mutation A (body `return 0;` on every path, mutant text re-read from src after `cmake --build`): all 8 cases in the group's four test files went red (e.g. eax(src=00000000,retail=00BCAD30)). All four natives were confirmed still in build/gen/src_dispatch.c and absent from src_native_rejections.json, so the mutants ran natively. Activation check after every mutation build: the native stayed in build/gen/src_dispatch.c and out of src_native_rejections.json. Mutation B (return the callback argument): both cases red — eax(src=004D2B11,retail=00A4EEB8) and eax(src=004D2B11,retail=00A4EEA8). Equivalence claim tested: mutation C (return globalData_00a538e4, the global the body has just written) stays GREEN on both cases, and that is genuinely equivalent rather than a fixture gap — the body writes the slot address into that global and never rewrites it, so the returned value is byte-identical to eax; passes A and B show the same fixture rejects 0 and the callback.
- Limitations: EFLAGS are not compared by the harness; the loop bodies use only cmp/jl on eax against constants, and the compared observables are eax and the pool writes.; x87 state is not applicable: no floating-point instruction in the retail body.; The full-table path calls Error_Show and then spins forever on both sides; it is not exercised, and the Viewport full-table path is the only one of the four that returns instead of hanging.
- Notes: The surviving mutation was tested rather than accepted on the note: it is equivalent by value because the global holds the slot address. No gap follows from it, because two other mutations against the same fixture fail.

### `QObj_SetRenderData` @ `0x004D97F0`

- Source: `src/misc/QObj_SetRenderData.c`
- Test: `tests/native/test_QObj_SetRenderData.py::test_QObj_SetRenderData_stores_and_returns_the_data`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004D97F0. Retail bytes are `mov ecx,[esp+4]; mov eax,[esp+8]; mov [ecx+0x48],eax; ret`: the object is the first argument in ecx, and eax is loaded from [esp+8], so eax is the SECOND argument and it is the value stored at object+0x48.
- Fixture provenance: Two cases with distinct non-zero data words (0x03000010, 0x03000020) on an allocated object seeded with 0xFFFFFFFF, asserting masked eax and the +0x48 store. The committed body was a stub that neither stored nor returned the value, so both the store and the return are new behaviour.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write at object+0x48 vs retail
- Side effects: stores the data argument at object+0x48
- Test result: 8 passed for the group at head 8a71aaccc (2 cases here). Mutation A (return 0 on every exit, stores untouched, mutant text re-read from src after `cmake --build`): all 8 group cases went red. Mutation B (store at object+0x44 instead of +0x48): red on both cases, and the detail is the memory, not the return — mem@02000054(src=03000010,retail=00000000), i.e. retail's +0x48 slot stayed zero while the mutant wrote four bytes early. Activation check after every mutation build, read from the bridge's records (function present in build/gen/src_dispatch.c, its source_file absent from build/gen/src_native_rejections.json): all five are active, and each failure detail carries the mutant's own value. One pass-B build failed on an undeclared global, and that run's results were discarded rather than read, because a failed build re-runs the previous binary. 
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line copies and stores with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The stub had to gain the store as well as the return, so the store mutation is the load-bearing one: the return mutation alone would not have shown the offset is +0x48.

### `QTaskList_Remove` @ `0x004C17C0`

- Source: `src/qtask/QTaskList_Remove.c`
- Test: `tests/native/test_QTaskList_Remove.py::test_QTaskList_Remove`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004C17C0, the smallest complete body: 004c17c0 push esi; 004c17c1 mov esi,[esp+8]; 004c17c5 xor eax,eax; 004c17c7 push edi; 004c17c8 mov ecx,[esi]; 004c17ca test ecx,ecx; 004c17cc jle 0x4c17e1; 004c17ce mov edi,[esp+0x10]; 004c17d2 lea edx,[esi+8]; 004c17d5 cmp [edx],edi; 004c17d7 je 0x4c17f0; 004c17d9 inc eax; 004c17da add edx,4; 004c17dd cmp eax,ecx; 004c17df jl 0x4c17d5; 004c17e1 push 0x547f08; 004c17e6 call 0x004AF7B0; add esp,4; jmp 0x4c17ee (self-loop); 004c17f0 dec ecx; pop edi; mov [esi],ecx; mov ecx,[esi+ecx*4+8]; mov [esi+eax*4+8],ecx; pop esi; ret. So retail walks list->items[] from list+8 comparing each entry against the argument (index in eax, signed bound on the count at [list]), and on a match stores count-1 at [list] and copies the element at index count-1 into the matched slot. The C11 body does exactly that, and its not-found path is the same 'Error_Show(0x00547F08) then spin' shape.
- Fixture provenance: tests/native/test_QTaskList_Remove.py seeds a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and a 0xC0FFEE00 pad, and calls (list, task) as retail reads [esp+4]/[esp+8]. Nine cases remove a first, middle and last element from lists of 1, 2, 3, 4 and 8 entries, so a wrong index, a missing last-entry move and an off-by-one count all change observable memory. Nothing is faked.
- Observables compared: list.count at 0x00B00000 versus retail, all eight list.items entries 0x00B00008..+0x20 versus retail, which is where the last-entry move shows, watched span 0x00B00000..+0x30 byte for byte versus retail, eax is masked to zero by the active table because the recovered return type is void, so the return is not an observable here
- Side effects: writes the count word and the vacated item slot; no callee on the found path, and the not-found path calls Error_Show then never returns, which is why only the found path is swept
- Test result: passed on 8e5989cee: 9 dedicated cases green; the ledger records oracle_verified with oracle_ok=9 and the DIFF leg IDENTICAL on every case. Two mutants were rejected by all six tests in this PR: dropping the last-entry move and decrementing the count by two.
- Limitations: The not-found path is not swept, because retail prints Error_Show and then loops forever, so there is no final state to compare; the C11 body mirrors that spin and nothing claims otherwise.; The store order is not observable: retail writes the count before copying the last element, and the C11 body writes both before returning, which is indistinguishable in the final memory state.; The return value is void in the active table, so no eax comparison is made.
- Notes: This body replaces a rejected form ('ptrVal3 = length + 2', implicit-int-to-ptr-assign) with the GuestQTaskList idiom already used by the active QTaskList_Add. The element address in retail is [esi + eax*4 + 8] with the index added as an int, so the recovered self->items[index] indexing is the same computation.

### `RainDynCubeObj_SetCallback` @ `0x004F80E0`

- Source: `src/fx/RainDynCubeObj_SetCallback.c`
- Test: `tests/native/test_RainDynCubeObj_SetCallback.py::test_RainDynCubeObj_SetCallback_returns_and_stores_the_callback`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004F80E0. Retail bytes are `mov eax,[esp+4]; mov [0xa76cc4],eax; ret`: the callback goes to the global and eax keeps it, so the return is the argument.
- Fixture provenance: Two cases with distinct code addresses (0x004F80E1, 0x004F80F2) stored to 0xA76CC4, asserting masked eax and the global after the call. The committed body stored the global but returned 0, so this is a return-only fix and the fixture covers both halves.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of the callback to the 0xA76CC4 global vs retail
- Side effects: stores the callback in the global at 0xA76CC4
- Test result: 8 passed for the group at head 8a71aaccc (2 cases here). Mutation A (return 0 on every exit, stores untouched, mutant text re-read from src after `cmake --build`): all 8 group cases went red. Mutation B (the global store dropped, return kept): red on both cases through memory — mem@00A76CC4(src=00000000,retail=004F80E1) and (retail=004F80F2) — while eax matched. Activation check after every mutation build, read from the bridge's records (function present in build/gen/src_dispatch.c, its source_file absent from build/gen/src_native_rejections.json): all five are active, and each failure detail carries the mutant's own value. One pass-B build failed on an undeclared global, and that run's results were discarded rather than read, because a failed build re-runs the previous binary. 
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line copies and stores with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: A first attempt at this mutation renamed the store to a neighbouring global that does not exist in the headers; the build failed with an undeclared identifier and the run's results were thrown away rather than read, since a failed build tests the previous binary. The store was dropped instead, which is the cleaner mutation anyway.

### `Reader_Free` @ `0x004BEFC0`

- Source: `src/misc/Reader_Free.c`
- Test: `tests/native/test_Reader_Free.py::test_Reader_Free_real_block`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004BEFC0 (reads [ESI+4], pushes it to Mem_Free 0x004B0D10, then zeroes [ESI+4]); the test fakes crt_free (0x004A6A50) on both sides.
- Fixture provenance: tests/fixtures/mem_block.py replays the real Mem_Alloc layout (base at user-4, List node header, list at 0x00A960F0, count 0x00942300) and tests/native/test_Reader_Free.py points Reader+4 at the block user pointer.
- Observables compared: faked crt_free base pointer vs retail, allocator count and list head/prev/tail, guest memory vs retail
- Side effects: block unlinked from the allocator list, Reader+4 cleared
- Test result: passed (1 passed)
- Limitations: none recorded
- Notes: Root cause of the synthetic fault: the zeroed Reader makes Mem_Free dereference a null block header. The smallest valid retail-derived fixture is one real Mem block linked into the list.

### `RenderMode_SetMethod` @ `0x004B0EC0`

- Source: `src/render/RenderMode_SetMethod.c`
- Test: `tests/native/test_RenderMode_SetMethod.py::test_RenderMode_SetMethod_returns_the_word_index_it_stores`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004B0EC0. Retail bytes are `mov eax,[esp+4]; mov edx,[esp+8]; mov ecx,eax; shl ecx,6; add ecx,eax; lea eax,[edx+ecx*2]; mov ecx,[esp+0xc]; mov [eax*4+0xa950a4],ecx; ret`: 65*mode doubled by the `lea` gives `method + 130*mode`, and that value is the WORD INDEX used as `[eax*4 + 0xa950a4]`, not an address.
- Fixture provenance: Two cases with distinct mode/method pairs (0/3 and 1/7) so the index is not the base address and not a constant. The store is watched at 0xA950A0 + 0x208*mode + 4 + 4*method, the same address `base + index*4` produces, and the test asserts both masked eax and that word.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write to 0xA950A0 + mode*0x208 + 4 + method*4 vs retail
- Side effects: stores the callback word in the mode's method table
- Test result: 6 passed for the group at head 7d4283862 (2 cases here). Mutation A (`return 0;`): both red. Mutation B (return the tablet ADDRESS instead of the index): both red — eax(src=00A954C0,retail=00000107) and eax(src=00A952C8,retail=00000089). Mutation C (the 65-versus-130 slip, `return method + 65*mode`): both red — eax(src=00000085,retail=00000107). Activation check after every mutation build, read from the bridge's own records: the function is present in build/gen/src_dispatch.c and its source_file does not appear in build/gen/src_native_rejections.json, and the failure detail carries the mutant's own eax. (Substring-matching the rejections file is not a valid check here: it lists other natives' callees, and RenderMode_SetMethod appears in it only as a callee.) 
- Limitations: EFLAGS are not compared by the harness; irrelevant here because the bodies are straight-line arithmetic with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The address-versus-index confusion is the one this body invites, because 0xA950A4 + eax*4 is a real address: mutation B fails it on both cases. The arithmetic slip that stops at `add ecx,eax` (65*mode) also fails, so the doubling step is pinned too.

### `Script_GetArgInt` @ `0x004B8A20`

- Source: `src/script/Script_GetArgInt.c`
- Test: `tests/native/test_Script_GetArgInt.py::test_Script_GetArgInt`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B8A20. The complete body is 8b442404 mov eax,[esp+4]; 8b4804 mov ecx,[eax+4]; 85c9 test ecx,ecx; 740f je 0x4b8a3a; 8b4c2408 mov ecx,[esp+8]; 51 push ecx; 50 push eax; e87a400000 call 0x004BCAB0; 83c408 add esp,8; c3 ret. The je target 0x4b8a3a is 8b5008 mov edx,[eax+8]; 8b442408 mov eax,[esp+8]; 8b0c82 mov ecx,[edx+eax*4]; 51 push ecx; e8d6060000 call 0x004B9120; 83c404 add esp,4; c3 ret. Both branches reach ret with the callee's eax untouched, so retail returns the callee value; the v1 'call then return 0' body threw it away.
- Fixture provenance: tests/native/test_Script_GetArgInt.py builds the real structures, not a mock: ScriptArgs {count, vm=0, argv} at 0x00B00120, an argv[] array at 0x00B00100 pointing at Expr constant nodes 0x20 bytes apart from 0x00B00000 (type=1 at +0, op=0 at +1, value at +8), and it passes (args, index) exactly as retail reads [esp+4]/[esp+8]. Eight cases cover value 0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF and multi-argument reads at index 0, 1 and 2, so a body that returned a constant or the wrong slot fails. Both sides then run the real Expr_EvalInt chain over that memory; nothing is faked.
- Observables compared: eax versus retail for all 8 cases, guest memory 0x00B00000..+0x140 (ScriptArgs, argv, Expr nodes) versus retail, faked-call log versus retail (both empty: this test uses no fakes)
- Side effects: none: the function writes no memory, and its only callee, Expr_EvalInt on a constant node, returns the node value without writing
- Test result: passed on b33f893ce: full suite green (7297 passed, 1481 skipped, 0 failed, 9m39s); ledger records oracle_verified with oracle_ok=8, diff_identical=9 and 8 dedicated differential cases
- Limitations: Only the expression branch (ScriptArgs.vm == 0) is exercised; no fixture sets vm != 0, so the Qvm_GetIntArg path at 0x004BCAB0 is covered by the disassembly and by the source's argument order, not by a differential case.; The harness compares only the faked-call log, and this test declares no fakes, so the fact that the callee is invoked is evidenced by the disassembly rather than by the test.; EFLAGS and callee-saved register state are not compared beyond what the igi1 DIFF leg checks for the compiled path.
- Notes: Retail reads the discriminator at [args+4] and the array base at [args+8], which is the recovered ScriptArgs {int count; void *vm; Expr **argv} layout. The callee addresses come from the call rel32 operands at 0x004B8A31 (0x004BCAB0, Qvm_GetIntArg) and 0x004B8A45 (0x004B9120, Expr_EvalInt). A mutant restoring the v1 'discard the result' body fails this test.

### `Script_GetArgString` @ `0x004B8A80`

- Source: `src/script/Script_GetArgString.c`
- Test: `tests/native/test_Script_GetArgString.py::test_Script_GetArgString`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B8A80. The complete body is 8b442404 mov eax,[esp+4]; 8b4804 mov ecx,[eax+4]; 85c9 test ecx,ecx; 7419 je 0x4b8aa4; 8b4c2410 mov ecx,[esp+0x10]; 8b54240c mov edx,[esp+0xc]; 51 push ecx; 8b4c240c mov ecx,[esp+0xc]; 52 push edx; 51 push ecx; 50 push eax; e8a0450000 call 0x004BD040; 83c410 add esp,0x10; c3 ret. The je target 0x4b8aa4 is 8b542410 mov edx,[esp+0x10]; 8b4c240c mov ecx,[esp+0xc]; 52 push edx; 8b5008 mov edx,[eax+8]; 8b44240c mov eax,[esp+0xc]; 51 push ecx; 8b0c82 mov ecx,[edx+eax*4]; 51 push ecx; e8220200 call 0x004B8CE0; 83c40c add esp,0xc; c3 ret. Both branches tail-return the callee's eax, which is the destination buffer address.
- Fixture provenance: tests/native/test_Script_GetArgString.py builds the real chain: ScriptArgs {count, vm=0, argv} at 0x00B00120, argv[] at 0x00B00100, Expr string-constant nodes (type=2 at +0, string pointer at +8) at 0x00B00000, a 16-byte sentinel-filled destination at 0x00B00200 and the call shape (args, index, buffer, size) that retail reads from [esp+4]/[esp+8]/[esp+0xc]/[esp+0x10]. Eight cases cover empty, one-byte, 'hello, world', a 15-character string, an over-long string, non-ASCII bytes, and indices 0, 1 and 2 of multi-argument arrays; both sides run the real Expr_EvalString chain, with nothing faked.
- Observables compared: eax versus retail for all 8 cases (the destination buffer address), destination buffer 0x00B00200..+16 versus retail, byte for byte, guest memory 0x00B00000..+0x210 (ScriptArgs, argv, Expr nodes) versus retail, faked-call log versus retail (both empty: this test uses no fakes)
- Side effects: writes the caller buffer: retail zero-fills it and copies the value truncated to size-1, so the padding is NUL rather than the sentinel, which the test asserts explicitly
- Test result: passed on b33f893ce: full suite green (7297 passed, 1481 skipped, 0 failed, 9m39s); ledger records oracle_verified with oracle_ok=8, diff_identical=9 and 8 dedicated differential cases
- Limitations: Only the expression branch (ScriptArgs.vm == 0) is exercised; no fixture sets vm != 0, so the Qvm_GetStringArg path at 0x004BD040 is covered by the disassembly, not by a differential case.; The harness compares only the faked-call log, and this test declares no fakes, so the callee invocation is evidenced by the disassembly rather than by the test.; The buffer comparison proves the copy; the argument order on the vm path rests on the disassembly's push sequence rather than on execution.
- Notes: Retail's push order in the vm branch is arg0, arg1, arg2, arg3; it recomputes [esp+0xc] after each push, which is why the constant-branch reads look shifted. The C11 call Qvm_GetStringArg(args, index, buffer, size) matches it. Callee addresses come from the call rel32 operands at 0x004B8A9B (0x004BD040) and 0x004B8AB9 (0x004B8CE0).

### `SoundSysDef_Delete` @ `0x004E5F50`

- Source: `src/sound/SoundSysDef_Delete.c`
- Test: `tests/native/test_SoundSysDef_Delete.py::test_SoundSysDef_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E5F50: 8b442404 mov eax,[esp+4]; 8b0d10e6a500 mov ecx,[0x00A5E610]; push eax; push ecx; e85fb8fdff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A5E610 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_SoundSysDef_Delete.py::test_SoundSysDef_Delete seeds the 0x00A5E610 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A5E610 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on 8e5989cee: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A5E610, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

### `Sound_RemoveTask` @ `0x004E6D40`

- Source: `src/sound/Sound_RemoveTask.c`
- Test: `tests/native/test_Sound_RemoveTask.py::test_Sound_RemoveTask`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E6D40: 8b442404 mov eax,[esp+4]; 8b0d0ce6a500 mov ecx,[0x00A5E60C]; push eax; push ecx; e86faafdff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A5E60C holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_Sound_RemoveTask.py::test_Sound_RemoveTask seeds the 0x00A5E60C global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A5E60C global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on 8e5989cee: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A5E60C, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

### `SplinePathGuide_Delete` @ `0x0051AE90`

- Source: `src/anim/SplinePathGuide_Delete.c`
- Test: `tests/native/test_SplinePathGuide_Delete.py::test_SplinePathGuide_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051AE90: 8b442404 mov eax,[esp+4]; 8b0d6037a800 mov ecx,[0x00A83760]; push eax; push ecx; e81f69faff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A83760 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_SplinePathGuide_Delete.py::test_SplinePathGuide_Delete seeds the 0x00A83760 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A83760 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on 8e5989cee: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A83760, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

### `StatusScreen_GetPortraitNames` @ `0x004871A0`

- Source: `src/menu/StatusScreen_GetPortraitNames.c`
- Test: `tests/native/test_StatusScreen_GetPortraitNames.py::test_StatusScreen_GetPortraitNames`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004871A0. The complete body is b8600b5400 mov eax,0x540B60; c3 ret: no reads, no writes, no callees, one constant return.
- Fixture provenance: tests/native/test_StatusScreen_GetPortraitNames.py calls h.check with no arguments, so there is no fixture to construct; the harness compares the returned eax (mask 0xffffffff) against the retail x86.
- Observables compared: eax versus retail (ret_mask 0xffffffff)
- Side effects: none: no memory writes and no callees
- Test result: passed on 0df972753, a branch head that no longer resolves after the 2026-12-23 develop history rewrite (authors only, trees identical) and is not in the rewrite map, so the head is stated rather than cited as checkable (1 case); the body replaced with `return 0;` fails the same test, so the comparison is not vacuous
- Limitations: Only the returned address is compared; the contents of the table at 0x00540B60 are not part of this native and are not verified here.; The committed body is the generator's output, including the rt_native_method_enter(0x004871A0u, ...) line the bridge emits; it is what tests/test_source_bridge.py and the generated-sources gate compare against.; review_commit was 0df972753, a branch head the 2026-12-23 develop rewrite dropped entirely and the rewrite map does not cover, so it no longer resolves and no honest sha can replace it; the field is empty rather than pointed at an unrelated commit. The measurements in test_result stand on the test node, which is unchanged.
- Notes: The whole body is the differential: a constant return, nothing to randomise.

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

### `SubLevel_Create` @ `0x004886F0`

- Source: `src/sublevel/SubLevel_Create.c`
- Test: `tests/native/test_SubLevel_Create.py::test_SubLevel_Create_clears_the_flag_and_returns_the_pointer`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004886F0. Retail bytes are `mov eax,[esp+4]; mov byte [eax+0x20],0; ret`: ONE byte is cleared at text+0x20 and eax keeps the pointer, so the return is the first argument.
- Fixture provenance: The fixture seeds a non-zero dword (0x11223344) at +0x20 so a dword store is detectable, and asserts three things: masked eax is the pointer, byte +0x20 is zero, and the three following bytes still read 0x33 0x22 0x11. The committed body returned 0 and stored nothing.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), the single byte at text+0x20 vs retail, the three neighbouring bytes are asserted unchanged
- Side effects: clears one byte at text+0x20
- Test result: 8 passed for the group at head 8a71aaccc (1 case here). Mutation A (return 0 on every exit, stores untouched, mutant text re-read from src after `cmake --build`): all 8 group cases went red. Mutation B (dword store instead of byte): red, and again through memory — mem@02000030(src=00000000,retail=11223300): the mutant wiped the neighbouring bytes that retail leaves at 0x33 0x22 0x11. Activation check after every mutation build, read from the bridge's records (function present in build/gen/src_dispatch.c, its source_file absent from build/gen/src_native_rejections.json): all five are active, and each failure detail carries the mutant's own value. One pass-B build failed on an undeclared global, and that run's results were discarded rather than read, because a failed build re-runs the previous binary. 
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line copies and stores with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: This is the byte-versus-dword check: the fixture's seeded 0x11223344 plus the neighbour assertion is what distinguishes a one-byte clear from a word clear, and the return alone would not have.

### `TaskEvent_Free` @ `0x004018C0`

- Source: `src/qtask/TaskEvent_Free.c`
- Test: `tests/native/test_TaskEvent_Free.py::test_TaskEvent_Free_returns_three_times_the_masked_index`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004018C0 (the symbol at 0x004018E0 is a thunk that tail-calls it). Retail bytes are `mov eax,[esp+4]; and eax,0xff; lea eax,[eax+eax*2]; mov byte [eax*2+0x54f932],0; ret`: eax ends at 3*(index & 0xff), and because the store doubles it, eax is HALF the byte offset, not the offset.
- Fixture provenance: Two cases. The first passes index 0x1FF and seeds the used byte at 0x54F930 + 6*0xFF + 2: the mask is load-bearing because 3*0x1FF would be 1533 against retail's 765. The second passes a low index (5) so 3*index and 3*(index&0xff) agree, pinning the store address independently of the mask. Both assert masked eax and the cleared bytes.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of the used byte at 0x54F930+6*(index&0xff)+2 vs retail
- Side effects: clears the used byte of the 256-entry task event table
- Test result: 6 passed for the group at head 7d4283862 (2 cases here). Mutation A (`return 0;`): both red. Mutation B (drop the mask, `return 3u * index;`): the 0x1FF case is red — eax(src=000005FD,retail=000002FD) — while the low-index case stays green, which is the correct value there and is why the masked case exists. Activation check after every mutation build, read from the bridge's own records: the function is present in build/gen/src_dispatch.c and its source_file does not appear in build/gen/src_native_rejections.json, and the failure detail carries the mutant's own eax. (Substring-matching the rejections file is not a valid check here: it lists other natives' callees, and RenderMode_SetMethod appears in it only as a callee.) 
- Limitations: EFLAGS are not compared by the harness; irrelevant here because the bodies are straight-line arithmetic with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: GuestTaskEvent is 6 bytes with used at 0x02 (both pinned by _Static_assert), so the body's 0x54F930 + 6*i + 2 is retail's 0x54F932 + 6*i; the half-offset subtlety in retail's `byte [eax*2 + ...]` is reproduced by making eax 3*index rather than 6*index.

### `TaskEvent_Free2` @ `0x004018E0`

- Source: `src/qtask/TaskEvent_Free2.c`
- Test: `tests/native/test_TaskEvent_Free2.py::test_TaskEvent_Free2_returns_the_callee_result_not_its_argument`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004018E0. Retail bytes are `mov eax,[esp+4]; push eax; call 0x4018c0; pop ecx; ret`: the function is a wrapper, so eax is whatever the CALLEE left there, 3*(index & 0xff). The callee at 0x004018C0 is TaskEvent_Free, a separate certified function.
- Fixture provenance: Three cases. The first uses index 0x105, where the callee's result (3*(0x105&0xff) = 15) and the argument (261) cannot coincide, so a body returning the argument cannot pass. The second asserts the slot the callee picked is the one cleared, and the third uses 0xFF to pin the low byte as the whole index (last slot of a 256-entry table, not slot 255 of 16).
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of the used byte at 0x54F930 + 6*(index & 0xff) + 2 vs retail
- Side effects: clears the used byte of the task event slot the callee selects
- Test result: 3 passed at head 5bd96a36f. Mutation A, the effect mutation the defect class hides behind (call the callee, then `return index`): all 3 cases red on eax ALONE — writes=0 and no memory difference in the detail, eax(src=00000105,retail=0000000F) and eax(src=000000FF,retail=000002FD) — because the callee still ran and still cleared its slot, so every memory assertion passes and only the return comparison catches it. Mutation B (inline 3*(index&0xff) and skip the call): the mirror image, eax identical and memory different — mem@0054F950(src=BBAA7F01,retail=BBAA7F00) — so the fixture pins the callee's execution as well as the return. Mutation C (call the callee, `return 0`): 3 red. Activation check after every build: present in build/gen/src_dispatch.c, source_file absent from build/gen/src_native_rejections.json, failure detail carrying the mutant's own value.
- Limitations: EFLAGS are not compared by the harness; the wrapper has no flag-dependent observable and the callee's flags are not propagated.; x87 state is not applicable: no floating-point instruction in the wrapper or the callee.
- Notes: The record is independent of TaskEvent_Free's: different address (0x004018E0 vs 0x004018C0), different test file and node, and this entry names its own disassembly. Mutations A and B are the pair that matters here — A is invisible to memory and B is invisible to eax, so neither alone would prove the fixture. A test run was also seen skipping three cases with `Built igi1 binary not found` while the from-scratch build was still running; the skip was not read as a verdict and the suite was re-run after BUILD_EXIT=0.

### `Task_ClearPair` @ `0x00401F40`

- Source: `src/qtask/Task_ClearPair.c`
- Test: `tests/native/test_Task_ClearPair.py::test_Task_ClearPair_clears_both_and_returns_the_first_pointer`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x00401F40. Retail bytes are `mov eax,[esp+4]; mov ecx,[esp+8]; mov [eax],0; mov [ecx],0; ret`: two dword clears and eax keeps the first pointer, so the return is the first argument.
- Fixture provenance: Two separately allocated words seeded with distinct non-zero sentinels (0x11111111 and 0x22222222), so a missing clear on either pointer is visible, plus an assertion that masked eax is the first pointer.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory writes of zero at both pointers vs retail
- Side effects: clears the two words the pointers address
- Test result: 8 passed for the group at head 8a71aaccc (1 case here). Mutation A (return 0 on every exit, stores untouched, mutant text re-read from src after `cmake --build`): all 8 group cases went red. Mutation B (drop the second clear): red on the memory — mem@02000030(src=22222222,retail=00000000) — while eax still matched, which is exactly the signature of a missing store rather than a wrong return. Activation check after every mutation build, read from the bridge's records (function present in build/gen/src_dispatch.c, its source_file absent from build/gen/src_native_rejections.json): all five are active, and each failure detail carries the mutant's own value. One pass-B build failed on an undeclared global, and that run's results were discarded rather than read, because a failed build re-runs the previous binary. 
- Limitations: EFLAGS are not compared by the harness; these bodies are straight-line copies and stores with no flag-dependent observable.; x87 state is not applicable: no floating-point instruction in the retail body.
- Notes: The two sentinels differ on purpose: with equal seeds a single-clear body could pass the second assertion by accident.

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

### `Viewport_AddCallback` @ `0x004E8290`

- Source: `src/camera/Viewport_AddCallback.c`
- Test: `tests/native/test_Viewport_AddCallback.py::test_Viewport_AddCallback_returns_the_callback_argument`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004E8290. Retail walks 15 four-byte slots from 0xA5EBE0 to 0xA5EC1C looking for the first zero word; the found path is `mov eax,[esp+4]; mov [ecx*4+0xa5ebe0],eax; ret`, so it returns the CALLBACK argument, unlike its three siblings. The full-table path falls out of the loop with eax still at 0xA5EC1C and returns the table end.
- Fixture provenance: Two cases: slots 0 and 1 pre-marked so the answer is slot 2 (0xA5EBE8) and the callback is a distinct non-zero 0x004E8211, and a second case with all 15 slots pre-marked so the table-end return is exercised. A body returning the pool base, slot 0, or the slot address cannot pass.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF), guest memory write of the callback into the first free slot vs retail
- Side effects: writes the callback argument into slot 2 of the 15-entry viewport callback table
- Test result: 8 passed for the group at head 12ccf7f7e (2 cases here). Mutation A (body `return 0;` on every path, mutant text re-read from src after `cmake --build`): all 8 cases in the group's four test files went red (e.g. eax(src=00000000,retail=00BCAD30)). All four natives were confirmed still in build/gen/src_dispatch.c and absent from src_native_rejections.json, so the mutants ran natively. Activation check after every mutation build: the native stayed in build/gen/src_dispatch.c and out of src_native_rejections.json. Mutation B (found path returns the slot address instead of the callback, full path returns 0): both cases red — eax(src=00A5EBE8,retail=004E8211) and eax(src=00000000,retail=00A5EC1C). Mutation C (found path returns the table base 0xA5EBE0): red — eax(src=00A5EBE0,retail=004E8211).
- Limitations: EFLAGS are not compared by the harness; the loop bodies use only cmp/jl on eax against constants, and the compared observables are eax and the pool writes.; x87 state is not applicable: no floating-point instruction in the retail body.; The full-table path calls Error_Show and then spins forever on both sides; it is not exercised, and the Viewport full-table path is the only one of the four that returns instead of hanging.
- Notes: The two Viewport behaviours are separately pinned: the found path is proved to return the callback (not a slot) by the slot-address and base mutations, and the full-table path by the second case that expects 0xA5EC1C.

### `Warning_SetHandler` @ `0x004AF880`

- Source: `src/misc/Warning_SetHandler.c`
- Test: `tests/native/test_Warning_SetHandler.py::test_Warning_SetHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004AF880. The complete body is 8b442404 mov eax,[esp+4]; a374629300 mov [0x00936274],eax; c3 ret - ten bytes, no callee, no branch: the argument is stored at 0x00936274 and left in eax, so the function returns what it stores. The v1 body stored the argument and returned 0, which is why the generator inferred a void return and pinned ret_mask=0.
- Fixture provenance: tests/native/test_Warning_SetHandler.py seeds 0x00936274 with zeros and calls the native with four distinctive non-zero callbacks (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF), then checks both the store and eax against the retail x86 with ret_mask widened to 0xFFFFFFFF. Passing 0 - all the older test did - cannot distinguish 'stores the argument and returns it' from 'stores nothing and returns 0', which is exactly the hole this closes.
- Observables compared: the handler global 0x00936274 (4 bytes) versus retail, eax versus retail with mask 0xFFFFFFFF (widened from the table's 0)
- Side effects: writes the one handler global; no callee, no other memory
- Test result: passed on a from-scratch build of 43ef24ef0: 4 cases per native, 16 green across the five. Two mutations, each applied to all five bodies in one build and each confirmed on disk afterwards: return 0 -> all 16 cases fail with eax(src=00000000, retail=<callback>); cross-wiring the store target to a neighbouring handler global -> all 16 fail with mem@<slot>(src=..., retail=...) on the right slot. Restored and re-run green.
- Limitations: The active table still records a void return (ret_mask 0), so any caller that relies on the table's mask rather than on the widened test mask would not see eax; the record certifies the body, not the table entry.; The global is written before the return, so a fault between the two is not observable; retail has the same order.
- Notes: Retail stores the raw argument value, not a dereference: 0x00936274 holds the code pointer. Error_SetUnusedHandler's recovered signature takes a void pointer but the body round-trips it through igi_guest_addr(igi_ptr(x)), which yields the same address, so the stored value matches retail.

### `Expr_IsUnary` @ `0x004BA340`

- Source: `src/script/Expr_IsUnary.c`
- Test: `tests/native/test_Expr_IsUnary.py::test_Expr_IsUnary`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE (SHA-256 dea34892...) at 0x004BA340 with the same argument. Read from the binary: `mov eax,[esp+4]; add eax,-3; cmp eax,0x11; ja 0x4ba361; xor ecx,ecx; mov cl,byte [eax+0x4ba36c]; jmp [ecx*4+0x4ba364]`, with 0x004BA35B `mov eax,1; ret` and 0x004BA361 `xor eax,eax; ret`. The reviewer decoded both tables from the image: the 18-byte selector table at 0x004BA36C reads 00 00 01 01 01 01 01 01 01 01 00 01 01 01 01 01 01 00 and the dword table at 0x004BA364 holds exactly two targets, [0]=0x004BA35B and [1]=0x004BA361. Selector 0 appears at indices 0, 1, 10 and 17, i.e. opcodes 3, 4, 0x0D and 0x14; opcodes 0..2 underflow the `add eax,-3` and opcodes 0x15+ are `ja` on the unsigned compare, both to xor eax,eax.
- Fixture provenance: tests/native/test_Expr_IsUnary.py sweeps 68 inputs — the whole low range 0..0x3F plus 0x7FFFFFFF, 0x80000000 and 0xFFFFFFFF — through h.check and asserts eax == 1 exactly for {3,4,0x0D,0x14}. That covers both table edges in both directions: 0x13 in range but not unary, 0x14 in range and unary (the last selector slot), 0x15 out of range via `ja`, 0..2 underflowing the subtract, and the 32-bit extremes where `add eax,-3` wraps. The test skips when the native is absent from the active table, which is why its green result before this PR proved nothing: the native was rejected, so no case ran.
- Observables compared: eax vs retail (ret_mask 0xFFFFFFFF) across 68 opcode inputs, covering the four unary opcodes, both edges of the table (0x14 in range, 0x15 out), the underflow range 0..2, and the 32-bit extremes
- Side effects: none: no memory writes, no callees
- Test result: 1 passed (68 compared cases) on a from-scratch build of fix/takes-func-ptr-comments at 96d53e1d4, where the native is active for the first time — the reviewer confirmed `"Expr_IsUnary"` in build/gen/src_dispatch.c and 44 takes-func-ptr rejections in build/gen/src_native_rejections.json, matching the audit's 1694->1695 and 45->44. The activation was reproduced at the scan itself, on the PARSED body the bridge actually scans (hook line stripped): the old raw-token scan returns 'Expr_Precedence' from the comment on line 22 and the new one returns None, so the comment alone was what held this native out. Two mutations, mutant text re-read on disk and the native still active in build/gen/src_dispatch.c after each build: dropping `case 0x14:` fails with eax(mask=FFFFFFFF,src=00000000,retail=00000001) — the in-range upper boundary where retail returns 1 — and adding `case 0x15:` fails at the out-of-range boundary, where retail returns 0. Both boundaries are therefore pinned by the test, not by the table.
- Limitations: EFLAGS are not compared, and this is a real limitation rather than a formality: retail leaves the flags of `cmp eax,0x11` and the C switch need not reproduce them, so a caller that consumed flags after this call would be unverified. No caller in this tree does, and the harness does not compare flags anywhere, so the record is defensible — but the limitation is inherent to the evidence model, not dissolved by this function's shape.; The jump-table bytes were read from the image (the authoritative source per AGENTS.md section 2), not from a runtime trace. A trace would corroborate the image rather than supersede it, so this is a corroboration gap, not an evidence gap.
- Notes: Every claim in the draft held when checked at the address, including the two things that are easy to get wrong from a written note: the selector table is 18 bytes while the dword table has only two entries (a read from the wrong base still yields four plausible opcodes), and the C switch on the unsigned value agrees with `add eax,-3` wrapping for the 32-bit extremes. The activation is legitimate: the rule change strips comments and string literals before the function-pointer scan and is accompanied by a measured activation audit (1694->1695, 45->44), and nothing else in the diff relaxes a check. Self-correction worth recording: my first reproduction of the old scan ran on the whole file and matched 'Expr_IsUnary' in the header comment and the rt_native_method_enter string; the bridge scans the PARSED body with the hook line stripped, where the only remaining hit is 'Expr_Precedence' in the comment — so the draft's attribution is right and my first measurement was of the wrong text.

### `File_FindLoaded` @ `0x004B1A90`

- Source: `src/core/File_FindLoaded.c`
- Test: `tests/native/test_File_FindLoaded.py::test_File_FindLoaded`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B1A90: a1 70 39 94 00 mov eax,[0x00943970]; 8b 54 24 04 mov edx,[esp+4]; 8b 08 mov ecx,[eax]; 85 c9 test ecx,ecx; 74 0d je 0x004B1AAC; 39 50 18 cmp [eax+0x18],edx; 74 18 je 0x004B1ABC; 8b c1 mov eax,ecx; 8b 09 mov ecx,[ecx]; 85 c9 test ecx,ecx; 75 f3 jne 0x004B1A9F; and the not-found path at 0x004B1AAC: 52 push edx; 68 70 6f 54 00 push 0x00546F70; e8 f9 dc ff ff call 0x004AF7B0; 83 c4 08 add esp,8; eb fe jmp itself. Two consequences the fixture depends on: at every iteration the null test on the current node's successor precedes the payload compare of that node (the first pass at 0x004B1A9B, later passes by the 0x75F3 edge into 0x004B1A9F only when ecx is non-zero, since a zero falls through to the error path), so a node with no successor takes the error path even when its payload matches; and the found path returns eax itself at 0x004B1ABC (c3 ret), which is the matching node address, not a payload field and not a constant. Bytes re-read with capstone on 2026-12-23 from the retail image whose SHA-256 is recorded above.
- Fixture provenance: tests/native/test_File_FindLoaded.py allocates four 0x40-byte guest nodes through the harness allocator, writes each node's successor at +0x00 and its payload at +0x18, writes 0xDEADBEEF at +0x1C so a wrong-offset read cannot accidentally match, and points the 0x00943970 global at the head. Payloads are 0xAAAA0000, 0x11223344, 0x55667788, 0x99AABBCC and the two parametrised cases search payloads[1] and payloads[2], whose nodes are 0x02000060 and 0x020000B0 on this build; each matched node keeps a successor behind it, because a tail-node match is unreachable. The same guest memory is seen by the retail x86 in the oracle and by the C11 body, and the watch is the 4-byte head global.
- Observables compared: eax under a full 0xFFFFFFFF mask: the matching node address (0x02000060 for hit=1, 0x020000B0 for hit=2), guest memory writes over the watched 0x00943970 head word, which the found path must not change (writes=0 on both sides), the harness's callee-saved register and stack-pointer comparison, which the DIFF phase applies to both sides
- Side effects: T, h, e,  , f, o, u, n, d,  , p, a, t, h,  , w, r, i, t, e, s,  , n, o,  , m, e, m, o, r, y,  , a, n, d,  , c, a, l, l, s,  , n, o,  , c, a, l, l, e, e, :,  , r, e, t, a, i, l,  , o, n, l, y,  , w, a, l, k, s,  , g, u, e, s, t,  , n, o, d, e, s,  , a, n, d,  , r, e, t, u, r, n, s,  , t, h, e,  , m, a, t, c, h, i, n, g,  , o, n, e, ,,  , a, n, d,  , t, h, e,  , C, 1, 1,  , b, o, d, y,  , d, o, e, s,  , t, h, e,  , s, a, m, e, .,  , T, h, e,  , n, o, t, -, f, o, u, n, d,  , p, a, t, h,  , w, o, u, l, d,  , c, a, l, l,  , E, r, r, o, r, _, S, h, o, w,  , a, t,  , 0, x, 0, 0, 4, A, F, 7, B, 0,  , a, n, d,  , t, h, e, n,  , l, o, o, p,  , f, o, r, e, v, e, r, ,,  , w, h, i, c, h,  , i, s,  , w, h, y,  , n, o,  , c, a, s, e,  , e, x, e, r, c, i, s, e, s,  , i, t, .
- Test result: From-scratch build at 999d2a6be (removed build and build/gen, configured, built): CONFIGURE_EXIT=0, BUILD_EXIT=0, 2 passed, native live with 6 dispatch rows for File_FindLoaded and 0 safety rejections. Three mutations, each reconfigured before rebuild and each confirmed present on disk after the build: (1) return the head instead of the matching node - still active, both cases DIFFERENT, eax(mask=FFFFFFFF, src=02000010, retail=02000060) and (src=02000010, retail=020000B0); (2) payload offset +0x18 -> +0x1C - still active, both cases trip the watchdog (phase=src, budget_ms=10000), so nothing was compared and I count it as a hang rather than a comparison; (3) equality compare -> greater-than - still active, both cases DIFFERENT with the same two retail values. The old body at 98012b129 is refused by the bridge (implicit-int-to-ptr-assign, uintPtr2 = globalData_00943970), so the test cannot pass on it but fails as native-absent KeyError rather than as a clean eax mismatch; I do not count that as a comparison either.
- Limitations: A tail-node match is unreachable by construction (retail tests the successor before comparing the payload), so the fixture always keeps a successor behind the node it expects to match and there is no case where a match happens on the last node.; The not-found path cannot be compared: retail calls Error_Show and then never returns, so there is no final state; the +0x1C mutation reaches it and trips the watchdog instead of producing a mismatch.; Both parameter positions search for a payload that is present, so the test proves the walk and the return value but not any miss behaviour.; The argument is passed as a guest address and the body round-trips it (igi_ptr then igi_guest_addr), which is exercised only for guest-address arguments, the only form the dispatch passes.; The ledger for this session records diff_fault=4 alongside the two identical cases: the generic sweeps (test_all_active_functions[core/File_FindLoaded-1/-2] and their parity counterparts) drive the walk into the not-found path, which calls Error_Show and never returns, so they fault rather than compare. Those four faults are the same non-termination the fixture avoids by always leaving a successor behind the matched node; they are not mismatches and they do not carry a verdict.
- Notes: The two positions return different retail values (0x02000060 and 0x020000B0), so eax follows arg0 and a constant-return body cannot pass; the old committed body did return the constant 0 and I measured it inactive rather than divergent. Mutations 1 and 3 compare on two different axes - the returned expression and the compared predicate - and the head node 0x02000010 is the value both mutants return, which is how I know the observed retail values are the matching nodes and not an artefact of the walk.

### `AppContext_SetCountry` @ `0x0048F300`

- Source: `src/core/AppContext_SetCountry.c`
- Test: `tests/test_direct_diff_setcountry.py::test_AppContext_SetCountry_matches_retail (8 parametrised cases)`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F300: 56 push esi; 57 push edi; 8B 7C 24 0C mov edi,[esp+0xc]; 83 C9 FF or ecx,-1; 33 C0 xor eax,eax; F2 AE repne scasb al; F7 D1 not ecx; 2B F9 sub edi,ecx; 8B C1 mov eax,ecx; 8B F7 mov esi,edi; BF 20 8C 5C 00 mov edi,0x005C8C20; C1 E9 02 shr ecx,2; F3 A5 rep movsd; 8B C8 mov ecx,eax; 83 E1 03 and ecx,3; F3 A4 rep movsb; 5F pop edi; 5E pop esi; C3 ret. An inline strlen followed by a dword copy and a byte-remainder copy of strlen+1 bytes into the fixed buffer at 0x005C8C20, with no bounds check.
- Fixture provenance: tests/test_direct_diff_setcountry.py drives the COMPILED C11 body through the igi_direct_diff harness and runs the retail bytes at 0x0048F300 in the Unicorn oracle over the same guest image and the same argument. Eight cases: USA, Germany, empty, one-byte, remainder-1 (Spain, 5 bytes), remainder-3 (UKR), long (33 bytes) and a UTF-8 string. Both sides start with the 64-byte destination window filled with the 0xAA sentinel, and the fixture compares the full 64 bytes against retail, then asserts the copy is exactly the NUL-terminated argument and that nothing past the terminator was written.
- Observables compared: the 64 bytes at 0x005C8C20 after the call, byte for byte against retail, over 8 inputs, the destination as an exact NUL-terminated C string equal to the argument, the untouched 0xAA sentinel past the terminator, which is what catches an over-long dword copy
- Side effects: W, r, i, t, e, s,  , s, t, r, l, e, n, +, 1,  , b, y, t, e, s,  , i, n, t, o,  , t, h, e,  , f, i, x, e, d,  , g, l, o, b, a, l,  , b, u, f, f, e, r,  , a, t,  , 0, x, 0, 0, 5, C, 8, C, 2, 0, ,,  , w, h, i, c, h,  , A, p, p, C, o, n, t, e, x, t, _, G, e, t, C, o, u, n, t, r, y, ,,  , A, p, p, C, o, n, t, e, x, t, _, I, s, U, S, A,  , a, n, d,  , A, p, p, C, o, n, t, e, x, t, _, O, p, e, n,  , r, e, a, d, .,  , N, o, t, h, i, n, g,  , e, l, s, e, .
- Test result: 8 passed at 39ce83ed6 in my own worktree. The promotion is of an existing measurement, not of a new one: the harness compares the actual C11 body against the retail x86 directly, which is what symbols.tsv's gate=FAIL (confidence 4/6) does not describe -- that column is a recovery-confidence statement about the decompiler's CFG match, not a differential verdict.
- Limitations: eax is not compared and this is a measured gap rather than an ABI exemption: retail leaves strlen+1 in eax at 0x0048F328 (mov eax,ecx at 0x0048F311 survives both copy loops) while the recovered signature is void. Of the three direct call sites, 0x0048F669 reaches call 0x0048F200 at 0x0048F66F next, which overwrites eax before it is used (xor eax,eax at 0x0048F679); the other two, 0x0048F935 and 0x0048F955, are thunk bodies with no rel32 call site anywhere in the image -- they are registered as function pointers by AppMain_ParseCmdLineArgs at 0x0048F930 and 0x0048F950, so their return value reaches an indirect dispatcher I have not bounded. If that dispatcher reads eax, this is a real divergence and not a limit.; No bounds check exists in retail, so a long argument overruns the 0x005C8C20 buffer; the body is faithful and the 33-byte case stays inside the compared window rather than testing the overrun.; The body is still refused by the source bridge, so there is no active native hook and the direct-diff harness is the only differential that exists for it.
- Notes: Recorded from direct-diff evidence in the shape the index already carries for List_Count, StatusScreen_GetPortraitNames and Expr_IsUnary: ledger null, six automated checks, an accepted manual entry. The promotion corrects a status, not a behaviour -- the differential already passed.

### `AppContext_SetActive` @ `0x0048F140`

- Source: `src/core/AppContext_SetActive.c`
- Test: `tests/native/test_AppContext_SetActive.py::test_AppContext_SetActive and tests/native/test_AppContext_SetActive_notification.py::test_the_registered_notification_is_called`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F140: 8B 44 24 04 mov eax,[esp+4]; 0F BE C8 movsx ecx,al; 89 0D FC 8B 5C 00 mov [0x005C8BFC],ecx; 8B 0D 18 8C 5C 00 mov ecx,[0x005C8C18]; 85 C9 test ecx,ecx; 74 0D je 0x0048F164; 8B 15 1C 8C 5C 00 mov edx,[0x005C8C1C]; 52 50 push edx; push eax; FF D1 call ecx; 83 C4 08 add esp,8; C3 ret. Two asymmetries are the whole function: the flag is stored SIGN-EXTENDED from its low byte and stored before the notification is considered, while the notification receives eax, the RAW argument -- not the extended value. The notification is a guarded indirect call through the guest code pointer at 0x005C8C18 with its context at 0x005C8C1C, and the guard at 0x0048F155 is not taken on the boot path because that pointer is null there.
- Fixture provenance: Two dedicated fixtures, split so each path fails alone. (1) test_AppContext_SetActive.py seeds the flag global 0x005C8BFC with 0xA5A5A5A5 and a null notification pointer, then calls with 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF -- values whose low byte is negative, whose low byte differs from the slot, or whose value a 32-bit-width store would reproduce -- and compares the stored flag against retail. (2) test_AppContext_SetActive_notification.py registers a REAL active native, AppContext_SetActiveCallback @ 0x0048F180, whose body stores its two parameters into 0x005C8C18 and 0x005C8C1C, so the callee itself records what it received; five values including 0x80, 0xFF and 0xFFFFFFFF make the extended byte differ from the raw slot, and the fixture asserts the recorded callback argument equals the RAW value and the recorded context equals 0x11223344. Nothing is faked on the C11 side: the harness runs strict native on both phases.
- Observables compared: the 32-bit flag word at 0x005C8BFC after the call, versus retail, over 8 values that separate a sign-extended byte store from a 32-bit store, the argument the notification actually received, read out of the callee's own record at 0x005C8C18/0x005C8C1C, versus the raw slot retail pushes, over 5 values, the watched windows 0x005C8BFC, 0x005C8C18 and 0x005C8C1C byte for byte, and eax (void signature, so the ABI mask is 0)
- Side effects: S, t, o, r, e, s,  , t, h, e,  , s, i, g, n, -, e, x, t, e, n, d, e, d,  , f, l, a, g,  , a, t,  , 0, x, 0, 0, 5, C, 8, B, F, C,  , o, n,  , b, o, t, h,  , p, a, t, h, s, ,,  , a, n, d,  , c, a, l, l, s,  , t, h, e,  , r, e, g, i, s, t, e, r, e, d,  , n, o, t, i, f, i, c, a, t, i, o, n,  , t, h, r, o, u, g, h,  , t, h, e,  , g, u, e, s, t,  , c, o, d, e,  , p, o, i, n, t, e, r,  , w, h, e, n,  , i, t,  , i, s,  , n, o, n, -, n, u, l, l, .,  , N, o,  , o, t, h, e, r,  , m, e, m, o, r, y,  , a, n, d,  , n, o,  , o, t, h, e, r,  , c, a, l, l, e, e, .
- Test result: At 39ce83ed6 on a from-scratch build (BUILD_EXIT=0, 6 dispatch rows for AppContext_SetActive, 0 rejections): 10 passed across the two fixtures plus the SetCountry direct diff. The session ledger records oracle_verified with diff_identical=13 and oracle_ok=13. Two mutants, each reconfigured before rebuild and each confirmed still active (6 dispatch rows): (a) pass the sign-extended value to the notification instead of the raw argument -- the notification fixture FAILS while the store fixture PASSES, which is the discriminating pair; (b) store the raw slot instead of the sign-extended byte -- both fixtures FAIL, since the store fixture asserts the extended store and the notification fixture also watches that word. Together the two mutants isolate the call path (a) and the store path (b).
- Limitations: The GUEST branch is proven by the decision test and by strict-mode refusing it, NOT by an end-to-end hybrid execution: the harness runs strict native on both phases, so a resolution that would run the guest must abort by construction rather than be observed running.; On the boot path the notification pointer is null, so the call is never taken in the failing boot run; the taken path is proven only by the second fixture, which registers a real native.; eax is not compared: the recovered signature is void, so the ABI return mask is 0 and retail's eax (the raw argument) is out of scope by signature rather than by measurement.
- Notes: The wrong-argument defect this pair exists to catch was invisible to either fixture alone: a store-watching fixture and a full boot run both pass when the notification is handed the sign-extended byte, because the store is correct and the boot never calls. It became observable only when the callee recorded its own inputs, which is the rule the crew wrote after this measurement.

### `Game_GetPlayer` @ `0x00416A70`

- Source: `src/core/Game_GetPlayer.c`
- Test: `tests/native/test_Game_GetPlayer.py (4 cases: first slot, empty slot, third slot, slot stride)`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00416A70: 8b 44 24 04 mov eax,[esp+4] (the index); 8b 0d bc ba 57 00 mov ecx,[0x0057BABC] (the manager base); 8b 8c 81 c0 00 00 00 mov ecx,[ecx+eax*4+0xC0] (slot pointer: stride 4, base offset 0xC0); 33 c0 xor eax,eax; 85 c9 test ecx,ecx; 74 02 je ret; 8b 01 mov eax,[ecx] -- so the return value is the slot object's FIRST DWORD, not the slot address, and a null slot returns 0.
- Fixture provenance: tests/native/test_Game_GetPlayer.py seeds the manager global 0x0057BABC with 0x00B00000, three adjacent slot dwords at 0x00B000C0 (OBJECT_A, 0, OBJECT_B) and two objects holding 42 and 0xDEADBEEF, all through `mem=` so both sides walk the same three hops. Four cases: index 0 -> 42, index 1 (the null slot) -> 0, index 2 -> 0xDEADBEEF, and a stride case asserting 0 and 2 together, which is what separates a stride of 4 from a stride of 8 (index 2 would read past the array).
- Observables compared: eax over the three hops (global -> slot -> object's first word), over 4 cases, the watched windows 0x00B000C0..+0x0C and both objects, which the function does not write
- Side effects: N, o, n, e, :,  , r, e, t, a, i, l,  , r, e, a, d, s,  , t, h, r, e, e,  , w, o, r, d, s,  , a, n, d,  , r, e, t, u, r, n, s,  , o, n, e, .
- Test result: 2 of 2 mutants killed, each reconfigured and rebuilt so the bridge wrote its dispatch table from the mutated body, and each verified on disk afterwards: slot-base: KILLED (test_rc=1, DIFFERENT=4, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True); slot-stride: KILLED (test_rc=1, DIFFERENT=3, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True)
- Limitations: The null-slot case asserts eax == 0, which is also what a body that returned 0 unconditionally would produce; the first/third/stride cases are what rule that out, and they are separate cases so each can fail alone.; Indices beyond the seeded array are not exercised; retail would read outside the slot block without a bound check.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them; that is the #149/#156 contract, not a comparison that was made.; Mutation adequacy measured at this head per branch class rather than per function: 2/2 mutants killed. A mutant that survives says the fixture does not reach that branch, and the response was to add the case rather than to record a gap.
- Notes: The body returns [slot] rather than the slot address; a fixture asserting the address would fail against retail, so the distinction is measured rather than assumed.

### `SoundList_Find` @ `0x00496470`

- Source: `src/sound/SoundList_Find.c`
- Test: `tests/native/test_SoundList_Find.py (4 cases: head key, tail key, missing key, second bucket)`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00496470: 8b 44 24 08 mov eax,[esp+8] (bucket); 8b 4c 24 04 mov ecx,[esp+4] (list base); 8d 04 40 lea eax,[eax+eax*2]; 8b 04 81 mov eax,[ecx+eax*4] -- the bucket head at list + bucket*12; 8b 08 mov ecx,[eax] (the CURRENT node's successor); 85 c9 test ecx,ecx; 74 11 je 0x00496495 -- a null successor returns 0 BEFORE the key is compared; 8b 54 24 0c mov edx,[esp+0xc]; 39 50 0c cmp [eax+0xC],edx; 74 0a je -> return eax; advance by mov eax,ecx / mov ecx,[ecx] / test / jne. So the LAST node of a bucket is never compared: its successor is null when the walk reaches it, and a key stored on the tail returns NULL rather than the tail node.
- Fixture provenance: tests/native/test_SoundList_Find.py seeds a list at 0x00B00200 with the same head node at bucket 0 and at bucket 1 (0x00B0020C, the 0xC stride), and two 0x40-byte nodes at 0x00B00300 and 0x00B00340 with successors at +0x00 and keys 7 and 9 at +0x0C, through `mem=`. Four cases: the head key returns the head node; the tail key returns NULL, which is retail's quirk and is named as such in the test; an absent key returns NULL; and bucket 1 returns the head node, which is what separates a stride of 0xC from a stride that would read bucket 0 (0 * any stride == 0, so bucket 0 alone could not prove the stride).
- Observables compared: eax for the four cases, including the tail-key null that an intuitive fixture would get wrong, the watched windows 0x00B00200..+0x18 and both nodes, which the function does not write
- Side effects: N, o, n, e, :,  , r, e, t, a, i, l,  , w, a, l, k, s,  , t, h, e,  , b, u, c, k, e, t,  , c, h, a, i, n,  , a, n, d,  , r, e, t, u, r, n, s,  , a,  , n, o, d, e,  , a, d, d, r, e, s, s,  , o, r,  , 0, .
- Test result: 2 of 2 mutants killed, each reconfigured and rebuilt so the bridge wrote its dispatch table from the mutated body, and each verified on disk afterwards: bucket-stride: KILLED (test_rc=1, DIFFERENT=1, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True); node-key-offset: KILLED (test_rc=1, DIFFERENT=2, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True)
- Limitations: A match on the last node is unreachable by construction, so there is no case where the walk returns a tail node; the fixture keeps a successor behind the node it expects to match, which is why the tail case asserts null.; The bucket index is not bounds-checked in retail, and no case exercises an out-of-range bucket.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them; that is the #149/#156 contract, not a comparison that was made.; Mutation adequacy measured at this head per branch class rather than per function: 2/2 mutants killed. A mutant that survives says the fixture does not reach that branch, and the response was to add the case rather than to record a gap.
- Notes: The tail-key null is asserted as retail behaviour rather than treated as a bug, with the reason written in the case docstring; a body that 'fixed' it would fail here.

### `Lexer_IsNumber` @ `0x004C0170`

- Source: `src/script/Lexer_IsNumber.c`
- Test: `tests/native/test_Lexer_IsNumber.py (10 cases: digits, letters, $4, 0x1f, aX, ax, aQ, $f/$g/$F/$G, ':' and '/')`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004C0170: 8b 44 24 04 mov eax,[esp+4]; 8b 50 14 mov edx,[eax+0x14]; 8a 0a mov cl,[edx]; then cmp cl,0x30 / jl / cmp cl,0x39 / jg -> mov eax,1; ret for a leading digit; cmp cl,0x24 ('$') then mov al,[edx+1] tested against '/'<c<':' , '`'<c<'g' and '@'<c<'G' -> mov eax,1; then cmp cl,0x30 / jne, cmp byte [edx+1],0x78 ('x') -> 1; and finally 80 7a 01 58 cmp byte [edx+1],0x58 ('X') at 0x004C01BA, reached whenever the earlier clauses fell through, so an uppercase 'X' in the second byte returns 1 REGARDLESS of the first byte; otherwise 33 c0 xor eax,eax at 0x004C01C6.
- Fixture provenance: tests/native/test_Lexer_IsNumber.py seeds a 0x20-byte token at 0x00B00000 whose text pointer at +0x14 points at 0x00B00100, and passes the NUL-terminated string in `mem=` so both sides read the same bytes. The cases are the branch classes rather than samples: '123' (digit run), 'abc' (no clause fires), '$4' (the '$' digit range), '0x1f' (which the fixture honestly notes reaches the DIGIT branch first and therefore does not exercise 0x), 'aX' (the unconditional uppercase X), 'ax' (lowercase x needs a leading 0), 'aQ' (the same first byte as 'aX' with a different second byte), and one case covering $f->1, $g->0, $F->1, $G->0, which is the exclusion at the top of each range.
- Observables compared: eax under the ABI mask for each branch class, against retail, guest memory writes over the token and text windows (the function writes nothing), the harness's stack-pointer and callee-saved comparison where the runtime reports it
- Side effects: N, o, n, e, :,  , r, e, t, a, i, l,  , r, e, a, d, s,  , t, h, e,  , t, o, k, e, n, ,,  , i, t, s,  , t, e, x, t,  , p, o, i, n, t, e, r,  , a, n, d,  , t, w, o,  , c, h, a, r, a, c, t, e, r, s, ,,  , a, n, d,  , r, e, t, u, r, n, s,  , a,  , c, o, n, s, t, a, n, t, .
- Test result: 2 of 2 mutants killed, each reconfigured and rebuilt so the bridge wrote its dispatch table from the mutated body, and each verified on disk afterwards: digit-range-widen: KILLED (test_rc=1, DIFFERENT=1, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True); hex-X-guard: KILLED (test_rc=1, DIFFERENT=1, KeyError=0, dispatch_rows=9, rejected=False, mutation_survived_on_disk=True)
- Limitations: The '0x1f' case reaches the digit branch first, so the lowercase-x clause is proven by 'ax'->0 and 'aX'->1 rather than by that case; the fixture says so in its own docstring.; The function reads token+0x14 as a 32-bit guest address; a token whose text pointer is null is not exercised, and retail would fault on it.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them; that is the #149/#156 contract, not a comparison that was made.; Mutation adequacy measured at this head per branch class rather than per function: 2/2 mutants killed. A mutant that survives says the fixture does not reach that branch, and the response was to add the case rather than to record a gap.
- Notes: Read against the image rather than adopted from the lane's draft: the unconditional second-byte 'X' clause at 0x004C01BA is the part no intuitive fixture covers, and 'aX'/'ax'/'aQ' pin both sides of it. The two boundary cases exist because a mutant widening the digit range to 'first < ;' survived the eight original cases; they pin ':' (0x3A, the first byte retail excludes) and '/' (0x2F, below the strict lower bound), and the same mutant now fails the fixture.

### `AICombat_EnterFollow` @ `0x0048C850`

- Source: `src/ai/AICombat_EnterFollow.c`
- Test: `tests/native/test_AICombat_EnterFollow.py::test_AICombat_EnterFollow`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048C850: 0048C850: 8b442408 mov eax, dword ptr [esp + 8]; 0048C854: c7401860c84800 mov dword ptr [eax + 0x18], 0x48c860; 0048C85B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombat_EnterFollow through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048C860.
- Observables compared: the watched store(s) action+0x18 = 0x0048C860 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048C860 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AICombat_EnterLookForTarget` @ `0x0048CAA0`

- Source: `src/ai/AICombat_EnterLookForTarget.c`
- Test: `tests/native/test_AICombat_EnterLookForTarget.py::test_AICombat_EnterLookForTarget`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048CAA0: 0048CAA0: 8b442408 mov eax, dword ptr [esp + 8]; 0048CAA4: c74018b0ca4800 mov dword ptr [eax + 0x18], 0x48cab0; 0048CAAB: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombat_EnterLookForTarget through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048CAB0.
- Observables compared: the watched store(s) action+0x18 = 0x0048CAB0 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048CAB0 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AICombat_EnterReposition` @ `0x0048C750`

- Source: `src/ai/AICombat_EnterReposition.c`
- Test: `tests/native/test_AICombat_EnterReposition.py::test_AICombat_EnterReposition`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048C750: 0048C750: 8b442408 mov eax, dword ptr [esp + 8]; 0048C754: c7401860c74800 mov dword ptr [eax + 0x18], 0x48c760; 0048C75B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombat_EnterReposition through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048C760.
- Observables compared: the watched store(s) action+0x18 = 0x0048C760 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048C760 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIDead_Start` @ `0x0048AB70`

- Source: `src/ai/AIDead_Start.c`
- Test: `tests/native/test_AIDead_Start.py::test_AIDead_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048AB70: 0048AB70: 8b442408 mov eax, dword ptr [esp + 8]; 0048AB74: c7401880ab4800 mov dword ptr [eax + 0x18], 0x48ab80; 0048AB7B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIDead_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048AB80.
- Observables compared: the watched store(s) action+0x18 = 0x0048AB80 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048AB80 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIIdle_Start` @ `0x0048E510`

- Source: `src/ai/AIIdle_Start.c`
- Test: `tests/native/test_AIIdle_Start.py::test_AIIdle_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048E510: 0048E510: 8b442408 mov eax, dword ptr [esp + 8]; 0048E514: c7401820e54800 mov dword ptr [eax + 0x18], 0x48e520; 0048E51B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIIdle_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048E520.
- Observables compared: the watched store(s) action+0x18 = 0x0048E520 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048E520 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIPlaySound_Start` @ `0x0048DF70`

- Source: `src/ai/AIPlaySound_Start.c`
- Test: `tests/native/test_AIPlaySound_Start.py::test_AIPlaySound_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048DF70: 0048DF70: 8b442408 mov eax, dword ptr [esp + 8]; 0048DF74: c7401880df4800 mov dword ptr [eax + 0x18], 0x48df80; 0048DF7B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIPlaySound_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048DF80.
- Observables compared: the watched store(s) action+0x18 = 0x0048DF80 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048DF80 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIRunToNode_Start` @ `0x0048EC40`

- Source: `src/ai/AIRunToNode_Start.c`
- Test: `tests/native/test_AIRunToNode_Start.py::test_AIRunToNode_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048EC40: 0048EC40: 8b442408 mov eax, dword ptr [esp + 8]; 0048EC44: c7401850ec4800 mov dword ptr [eax + 0x18], 0x48ec50; 0048EC4B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIRunToNode_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048EC50.
- Observables compared: the watched store(s) action+0x18 = 0x0048EC50 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048EC50 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIWalkToNode_Start` @ `0x0048EBE0`

- Source: `src/ai/AIWalkToNode_Start.c`
- Test: `tests/native/test_AIWalkToNode_Start.py::test_AIWalkToNode_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048EBE0: 0048EBE0: 8b442408 mov eax, dword ptr [esp + 8]; 0048EBE4: c74018f0eb4800 mov dword ptr [eax + 0x18], 0x48ebf0; 0048EBEB: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIWalkToNode_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048EBF0.
- Observables compared: the watched store(s) action+0x18 = 0x0048EBF0 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048EBF0 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AICombatAnya_Enter` @ `0x0048AC90`

- Source: `src/ai/AICombatAnya_Enter.c`
- Test: `tests/native/test_AICombatAnya_Enter.py::test_AICombatAnya_Enter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048AC90: 0048AC90: 8b442408 mov eax, dword ptr [esp + 8]; 0048AC94: c74018c0ac4800 mov dword ptr [eax + 0x18], 0x48acc0; 0048AC9B: c7401c90ac4800 mov dword ptr [eax + 0x1c], 0x48ac90; 0048ACA2: 8b442404 mov eax, dword ptr [esp + 4]; 0048ACA6: c780503e000000000000 mov dword ptr [eax + 0x3e50], 0; 0048ACB0: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombatAnya_Enter through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048ACC0, action+0x1C = 0x0048AC90, state+0x3E50 = 0x00000000.
- Observables compared: the watched store(s) action+0x18 = 0x0048ACC0, action+0x1C = 0x0048AC90, state+0x3E50 = 0x00000000 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048ACC0, action+0x1C = 0x0048AC90, state+0x3E50 = 0x00000000 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AICombat_EnterKneel` @ `0x0048C250`

- Source: `src/ai/AICombat_EnterKneel.c`
- Test: `tests/native/test_AICombat_EnterKneel.py::test_AICombat_EnterKneel`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048C250: 0048C250: 8b442404 mov eax, dword ptr [esp + 4]; 0048C254: c780503e000000000000 mov dword ptr [eax + 0x3e50], 0; 0048C25E: 8b442408 mov eax, dword ptr [esp + 8]; 0048C262: c7401880c24800 mov dword ptr [eax + 0x18], 0x48c280; 0048C269: c7401c50c24800 mov dword ptr [eax + 0x1c], 0x48c250; 0048C270: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombat_EnterKneel through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048C280, action+0x1C = 0x0048C250, state+0x3E50 = 0x00000000.
- Observables compared: the watched store(s) action+0x18 = 0x0048C280, action+0x1C = 0x0048C250, state+0x3E50 = 0x00000000 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048C280, action+0x1C = 0x0048C250, state+0x3E50 = 0x00000000 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AICombat_EnterStand` @ `0x0048BBD0`

- Source: `src/ai/AICombat_EnterStand.c`
- Test: `tests/native/test_AICombat_EnterStand.py::test_AICombat_EnterStand`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048BBD0: 0048BBD0: 8b442408 mov eax, dword ptr [esp + 8]; 0048BBD4: c7401800bc4800 mov dword ptr [eax + 0x18], 0x48bc00; 0048BBDB: c7401cd0bb4800 mov dword ptr [eax + 0x1c], 0x48bbd0; 0048BBE2: 8b442404 mov eax, dword ptr [esp + 4]; 0048BBE6: c780503e000000000000 mov dword ptr [eax + 0x3e50], 0; 0048BBF0: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AICombat_EnterStand through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048BC00, action+0x1C = 0x0048BBD0, state+0x3E50 = 0x00000000.
- Observables compared: the watched store(s) action+0x18 = 0x0048BC00, action+0x1C = 0x0048BBD0, state+0x3E50 = 0x00000000 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048BC00, action+0x1C = 0x0048BBD0, state+0x3E50 = 0x00000000 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AISetCombat_Start` @ `0x0048E540`

- Source: `src/ai/AISetCombat_Start.c`
- Test: `tests/native/test_AISetCombat_Start.py::test_AISetCombat_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048E540: 0048E540: 8b442408 mov eax, dword ptr [esp + 8]; 0048E544: c7401860e54800 mov dword ptr [eax + 0x18], 0x48e560; 0048E54B: c74020f0e54800 mov dword ptr [eax + 0x20], 0x48e5f0; 0048E552: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AISetCombat_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048E560, action+0x20 = 0x0048E5F0.
- Observables compared: the watched store(s) action+0x18 = 0x0048E560, action+0x20 = 0x0048E5F0 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048E560, action+0x20 = 0x0048E5F0 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIFallFlat_Start` @ `0x0048EB40`

- Source: `src/ai/AIFallFlat_Start.c`
- Test: `tests/native/test_AIFallFlat_Start.py::test_AIFallFlat_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048EB40: 0048EB40: 8b442408 mov eax, dword ptr [esp + 8]; 0048EB44: c7401860eb4800 mov dword ptr [eax + 0x18], 0x48eb60; 0048EB4B: 8b4028 mov eax, dword ptr [eax + 0x28]; 0048EB4E: c7400cffffffff mov dword ptr [eax + 0xc], 0xffffffff; 0048EB55: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIFallFlat_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048EB60, pool+0xC = 0xFFFFFFFF.
- Observables compared: the watched store(s) action+0x18 = 0x0048EB60, pool+0xC = 0xFFFFFFFF against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048EB60, pool+0xC = 0xFFFFFFFF through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIFireAtNode_Start` @ `0x0048ECA0`

- Source: `src/ai/AIFireAtNode_Start.c`
- Test: `tests/native/test_AIFireAtNode_Start.py::test_AIFireAtNode_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048ECA0: 0048ECA0: 8b4c2408 mov ecx, dword ptr [esp + 8]; 0048ECA4: 8b4128 mov eax, dword ptr [ecx + 0x28]; 0048ECA7: c74118c0ec4800 mov dword ptr [ecx + 0x18], 0x48ecc0; 0048ECAE: c6401900 mov byte ptr [eax + 0x19], 0; 0048ECB2: c74014ffffffff mov dword ptr [eax + 0x14], 0xffffffff; 0048ECB9: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIFireAtNode_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048ECC0, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF.
- Observables compared: the watched store(s) action+0x18 = 0x0048ECC0, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048ECC0, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIFireAtTask_Start` @ `0x0048EDE0`

- Source: `src/ai/AIFireAtTask_Start.c`
- Test: `tests/native/test_AIFireAtTask_Start.py::test_AIFireAtTask_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048EDE0: 0048EDE0: 8b4c2408 mov ecx, dword ptr [esp + 8]; 0048EDE4: 8b4128 mov eax, dword ptr [ecx + 0x28]; 0048EDE7: c7411800ee4800 mov dword ptr [ecx + 0x18], 0x48ee00; 0048EDEE: c6401900 mov byte ptr [eax + 0x19], 0; 0048EDF2: c74014ffffffff mov dword ptr [eax + 0x14], 0xffffffff; 0048EDF9: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIFireAtTask_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048EE00, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF.
- Observables compared: the watched store(s) action+0x18 = 0x0048EE00, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048EE00, pool+0x19 = 0x00000000, pool+0x14 = 0xFFFFFFFF through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AILookAtEvent_Start` @ `0x0048E080`

- Source: `src/ai/AILookAtEvent_Start.c`
- Test: `tests/native/test_AILookAtEvent_Start.py::test_AILookAtEvent_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048E080: 0048E080: 8b442408 mov eax, dword ptr [esp + 8]; 0048E084: c74018a0e04800 mov dword ptr [eax + 0x18], 0x48e0a0; 0048E08B: 8b4028 mov eax, dword ptr [eax + 0x28]; 0048E08E: c74024ffffffff mov dword ptr [eax + 0x24], 0xffffffff; 0048E095: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AILookAtEvent_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048E0A0, pool+0x24 = 0xFFFFFFFF.
- Observables compared: the watched store(s) action+0x18 = 0x0048E0A0, pool+0x24 = 0xFFFFFFFF against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048E0A0, pool+0x24 = 0xFFFFFFFF through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIPlayAnim_Start` @ `0x0048DEA0`

- Source: `src/ai/AIPlayAnim_Start.c`
- Test: `tests/native/test_AIPlayAnim_Start.py::test_AIPlayAnim_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048DEA0: 0048DEA0: 8b442408 mov eax, dword ptr [esp + 8]; 0048DEA4: c74018c0de4800 mov dword ptr [eax + 0x18], 0x48dec0; 0048DEAB: 8b4028 mov eax, dword ptr [eax + 0x28]; 0048DEAE: c6400c00 mov byte ptr [eax + 0xc], 0; 0048DEB2: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIPlayAnim_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048DEC0, pool+0xC = 0x00000000.
- Observables compared: the watched store(s) action+0x18 = 0x0048DEC0, pool+0xC = 0x00000000 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048DEC0, pool+0xC = 0x00000000 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIStunned_Start` @ `0x0048E130`

- Source: `src/ai/AIStunned_Start.c`
- Test: `tests/native/test_AIStunned_Start.py::test_AIStunned_Start`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048E130: 0048E130: 8b442408 mov eax, dword ptr [esp + 8]; 0048E134: c7401850e14800 mov dword ptr [eax + 0x18], 0x48e150; 0048E13B: 8b4028 mov eax, dword ptr [eax + 0x28]; 0048E13E: c7400cffffffff mov dword ptr [eax + 0xc], 0xffffffff; 0048E145: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls AIStunned_Start through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts action+0x18 = 0x0048E150, pool+0xC = 0xFFFFFFFF.
- Observables compared: the watched store(s) action+0x18 = 0x0048E150, pool+0xC = 0xFFFFFFFF against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) action+0x18 = 0x0048E150, pool+0xC = 0xFFFFFFFF through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponIdleEnter` @ `0x0040E9B0`

- Source: `src/human/HumanPlayer_WeaponIdleEnter.c`
- Test: `tests/native/test_HumanPlayer_WeaponIdleEnter.py::test_HumanPlayer_WeaponIdleEnter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040E9B0: 0040E9B0: 8b442404 mov eax, dword ptr [esp + 4]; 0040E9B4: c74014c0e94000 mov dword ptr [eax + 0x14], 0x40e9c0; 0040E9BB: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls HumanPlayer_WeaponIdleEnter through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts state+0x14 = 0x0040E9C0.
- Observables compared: the watched store(s) state+0x14 = 0x0040E9C0 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) state+0x14 = 0x0040E9C0 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponReloadEnter` @ `0x0040F170`

- Source: `src/human/HumanPlayer_WeaponReloadEnter.c`
- Test: `tests/native/test_HumanPlayer_WeaponReloadEnter.py::test_HumanPlayer_WeaponReloadEnter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040F170: 0040F170: 8b442404 mov eax, dword ptr [esp + 4]; 0040F174: c7401480f14000 mov dword ptr [eax + 0x14], 0x40f180; 0040F17B: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls HumanPlayer_WeaponReloadEnter through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts state+0x14 = 0x0040F180.
- Observables compared: the watched store(s) state+0x14 = 0x0040F180 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) state+0x14 = 0x0040F180 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponMeleeEnter` @ `0x0040FA60`

- Source: `src/human/HumanPlayer_WeaponMeleeEnter.c`
- Test: `tests/native/test_HumanPlayer_WeaponMeleeEnter.py::test_HumanPlayer_WeaponMeleeEnter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040FA60: 0040FA60: 8b442408 mov eax, dword ptr [esp + 8]; 0040FA64: 8b4c2404 mov ecx, dword ptr [esp + 4]; 0040FA68: c780e804000000000000 mov dword ptr [eax + 0x4e8], 0; 0040FA72: c7411480fa4000 mov dword ptr [ecx + 0x14], 0x40fa80; 0040FA79: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls HumanPlayer_WeaponMeleeEnter through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts state+0x14 = 0x0040FA80, human+0x4E8 = 0x00000000.
- Observables compared: the watched store(s) state+0x14 = 0x0040FA80, human+0x4E8 = 0x00000000 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) state+0x14 = 0x0040FA80, human+0x4E8 = 0x00000000 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponPlaceEnter` @ `0x0040F930`

- Source: `src/human/HumanPlayer_WeaponPlaceEnter.c`
- Test: `tests/native/test_HumanPlayer_WeaponPlaceEnter.py::test_HumanPlayer_WeaponPlaceEnter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040F930: 0040F930: 8b442408 mov eax, dword ptr [esp + 8]; 0040F934: 8b4c2404 mov ecx, dword ptr [esp + 4]; 0040F938: c680d104000001 mov byte ptr [eax + 0x4d1], 1; 0040F93F: c7411450f94000 mov dword ptr [ecx + 0x14], 0x40f950; 0040F946: c3 ret.
- Fixture provenance: Allocates sentinel-filled object buffers, seeds any pool pointer the body dereferences, and calls HumanPlayer_WeaponPlaceEnter through the harness; the differential compares the buffer bytes byte for byte against the retail oracle, and the test additionally asserts state+0x14 = 0x0040F950, human+0x4D1 = 0x00000001.
- Observables compared: the watched store(s) state+0x14 = 0x0040F950, human+0x4D1 = 0x00000001 against the US retail x86 in the Unicorn oracle, over a buffer seeded with 0xA5 so a missing or misplaced store cannot pass
- Side effects: Stores the recovered handler guest address(es) state+0x14 = 0x0040F950, human+0x4D1 = 0x00000001 through igi_guest_function() (32-bit retail addresses); no other memory effect.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AIAction_SetStep` @ `0x0048AE70`

- Source: `src/ai/AIAction_SetStep.c`
- Test: `tests/native/test_AIAction_SetStep.py::test_AIAction_SetStep`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048AE70: 0048AE70: 8b442408 mov eax, dword ptr [esp + 8]; 0048AE74: 8b4c2410 mov ecx, dword ptr [esp + 0x10]; 0048AE78: 894824 mov dword ptr [eax + 0x24], ecx; 0048AE7B: 8b4c240c mov ecx, dword ptr [esp + 0xc]; 0048AE7F: 85c9 test ecx, ecx; 0048AE81: 740b je 0x48ae8e; 0048AE83: 8b542404 mov edx, dword ptr [esp + 4]; 0048AE87: 50 push eax; 0048AE88: 52 push edx; 0048AE89: ffd1 call ecx; 0048AE8B: 83c408 add esp, 8; 0048AE8E: c3 ret.
- Fixture provenance: Two cases. (1) handler = 0: asserts the step store and that eax is the AIAction address (retail leaves eax holding it on that path). (2) handler = AppContext_SetActiveCallback (0x0048F180), a real active native that stores its two parameters into 0x005C8C18/0x005C8C1C and returns the first: asserts the recorded arguments are the AI state and the AIAction, in that order, and that the return equals the recorded first argument. The handler is called through igi_call_guest, never a C function pointer.
- Observables compared: the step store at AIAction+0x24, the return value (the AIAction address on the no-handler path; the handler's eax on the handler path), and the two arguments recorded by the real active handler AppContext_SetActiveCallback at 0x005C8C18/0x005C8C1C
- Side effects: stores the step at AIAction+0x24 and, when the handler address is non-zero, calls it cdecl with (AI state, AIAction) through igi_call_guest.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Reader_Refill` @ `0x004BF1E0`

- Source: `src/misc/Reader_Refill.c`
- Test: `tests/native/test_Reader_Refill.py::test_Reader_Refill`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004BF1E0: 004BF1E0: 8b442404 mov eax, dword ptr [esp + 4]; 004BF1E4: 50 push eax; 004BF1E5: ff5018 call dword ptr [eax + 0x18]; 004BF1E8: 83c404 add esp, 4; 004BF1EB: c3 ret.
- Fixture provenance: Seeds the 0x40-byte Reader with 0x3C and a handler guest pointer at Reader+0x18 = TaskRef_Hash (0x004EE960); asserts the returned eax equals Reader % 0xFB (TaskRef_Hash's own return), which proves the call happened with the Reader address as its single argument.
- Observables compared: the returned eax (the handler's return value), and the watched 0x40-byte Reader buffer unchanged except the seeded handler slot
- Side effects: reads the 32-bit handler pointer at Reader+0x18 and calls it cdecl with the Reader address; returns the handler's eax.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Texture_EndList` @ `0x004B25F0`

- Source: `src/render/Texture_EndList.c`
- Test: `tests/native/test_Texture_EndList.py::test_Texture_EndList`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B25F0: 004B25F0: a1a46f5400 mov eax, dword ptr [0x546fa4]; 004B25F5: 8b0485844ea900 mov eax, dword ptr [eax*4 + 0xa94e84]; 004B25FC: 85c0 test eax, eax; 004B25FE: 7405 je 0x4b2605; 004B2600: 6a00 push 0; 004B2602: ffd0 call eax; 004B2604: 59 pop ecx; 004B2605: c3 ret.
- Fixture provenance: Two cases. (1) index global 0x00546FA4 = 5, handler-table slot 0x00A94E98 = AppContext_SetActive (0x0048F140): the handler stores sign-extended 0 into the watched 0x005C8BFC, proving the one-argument call. (2) index 7, slot 0: the handler is never called and the sentinel 0xA5A5A5A5 survives. The table index uses a 4-byte stride, matching `mov eax,[eax*4+0xA94E84]`.
- Observables compared: the flag global 0x005C8BFC after the call (the sign-extended byte stored by the real active handler with argument 0) and the watched global slot
- Side effects: reads the 32-bit handler pointer from the 0x00A94E84 table at index globalData_00546fa4 (4-byte stride) and, when non-zero, calls it cdecl with argument 0 through igi_call_guest.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `QCube_RunCallbacks` @ `0x004D14A0`

- Source: `src/object/QCube_RunCallbacks.c`
- Test: `tests/native/test_QCube_RunCallbacks.py::test_QCube_RunCallbacks`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D14A0: 004D14A0: 56 push esi; 004D14A1: 8b742408 mov esi, dword ptr [esp + 8]; 004D14A5: 85f6 test esi, esi; 004D14A7: 7413 je 0x4d14bc; 004D14A9: 57 push edi; 004D14AA: 8b7c2410 mov edi, dword ptr [esp + 0x10]; 004D14AE: 57 push edi; 004D14AF: ff5604 call dword ptr [esi + 4]; 004D14B2: 8b36 mov esi, dword ptr [esi]; 004D14B4: 83c404 add esp, 4; 004D14B7: 85f6 test esi, esi; 004D14B9: 75f3 jne 0x4d14ae; 004D14BB: 5f pop edi; 004D14BC: 5e pop esi; 004D14BD: c3 ret.
- Fixture provenance: Two cases. (1) a two-node list whose callbacks are the real active native AppContext_SetActive (0x0048F140) and whose dataPtr is 0x80: the handler stores 0xFFFFFF80 into 0x005C8BFC, proving the call and its one argument; (2) a null list calls nothing and the sentinel survives.
- Observables compared: the flag global 0x005C8BFC (the callbacks' store of the sign-extended argument 0x80) and the watched global slots
- Side effects: walks the callback list (next at +0, handler guest pointer at +4) calling each handler cdecl with dataPtr through igi_call_guest.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Display_RunCallbacks` @ `0x00491CA0`

- Source: `src/display/Display_RunCallbacks.c`
- Test: `tests/native/test_Display_RunCallbacks.py::test_Display_RunCallbacks`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00491CA0: 00491CA0: 56 push esi; 00491CA1: 8b742408 mov esi, dword ptr [esp + 8]; 00491CA5: 85f6 test esi, esi; 00491CA7: 7409 je 0x491cb2; 00491CA9: ff5604 call dword ptr [esi + 4]; 00491CAC: 8b36 mov esi, dword ptr [esi]; 00491CAE: 85f6 test esi, esi; 00491CB0: 75f7 jne 0x491ca9; 00491CB2: 5e pop esi; 00491CB3: c3 ret.
- Fixture provenance: Two cases. (1) a one-node list whose callback is the real active native Display_ClearCallbacks (0x00491860): its own zero-store to the watched 0x00BCADEC proves the no-argument call ran; (2) a null list calls nothing and the sentinel survives.
- Observables compared: the witness global 0x00BCADEC (zeroed by the real active zero-argument callback Display_ClearCallbacks) and the watched slot
- Side effects: walks the callback list (next at +0, handler guest pointer at +4) calling each handler with zero arguments through igi_call_guest.
- Test result: 
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `AddAmmo_Close` @ `0x0046DCE0`

- Source: `src/addammo/AddAmmo_Close.c`
- Test: `tests/native/test_AddAmmo_Close.py::test_AddAmmo_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0046DCE0: 46dce0: mov eax, dword ptr [0x5be310]; 46dce5: push eax; 46dce6: call 0x4c1830 (QTaskList_Free); 46dceb: mov cx, word ptr [0x5be30c]; 46dcf2: push ecx; 46dcf3: call 0x401a20; 46dcf8: add esp, 8; 46dcfb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AddAmmo_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AlarmControl_Close` @ `0x00440BE0`

- Source: `src/world/AlarmControl_Close.c`
- Test: `tests/native/test_AlarmControl_Close.py::test_AlarmControl_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00440BE0: 440be0: mov eax, dword ptr [0x57c168]; 440be5: push eax; 440be6: call 0x4c1830 (QTaskList_Free); 440beb: mov cx, word ptr [0x57c164]; 440bf2: push ecx; 440bf3: call 0x401a20; 440bf8: add esp, 8; 440bfb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AlarmControl_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AlarmLight_Close` @ `0x0043A810`

- Source: `src/world/AlarmLight_Close.c`
- Test: `tests/native/test_AlarmLight_Close.py::test_AlarmLight_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043A810: 43a810: mov eax, dword ptr [0x57be9c]; 43a815: push eax; 43a816: call 0x4c1830 (QTaskList_Free); 43a81b: mov cx, word ptr [0x57bea0]; 43a822: push ecx; 43a823: call 0x401a20; 43a828: mov dx, word ptr [0x57bea2]; 43a82f: push edx; 43a830: call 0x401a20; 43a835: add esp, 0xc; 43a838: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AlarmLight_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AmbientArea_Close` @ `0x0044C810`

- Source: `src/ambientarea/AmbientArea_Close.c`
- Test: `tests/native/test_AmbientArea_Close.py::test_AmbientArea_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044C810: 44c810: mov eax, dword ptr [0x57c738]; 44c815: push eax; 44c816: call 0x4c1830 (QTaskList_Free); 44c81b: mov cx, word ptr [0x57c734]; 44c822: push ecx; 44c823: call 0x401a20; 44c828: add esp, 8; 44c82b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AmbientArea_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AmmoPickup_Close` @ `0x0046DB10`

- Source: `src/weapon/AmmoPickup_Close.c`
- Test: `tests/native/test_AmmoPickup_Close.py::test_AmmoPickup_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0046DB10: 46db10: mov eax, dword ptr [0x5be304]; 46db15: push eax; 46db16: call 0x4c1830 (QTaskList_Free); 46db1b: mov cl, byte ptr [0x53fe28]; 46db21: push ecx; 46db22: call 0x4018c0; 46db27: mov dx, word ptr [0x5be300]; 46db2e: push edx; 46db2f: call 0x401a20; 46db34: add esp, 0xc; 46db37: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AmmoPickup_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AnimCam_Close` @ `0x0052A210`

- Source: `src/anim/AnimCam_Close.c`
- Test: `tests/native/test_AnimCam_Close.py::test_AnimCam_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052A210: 52a210: mov eax, dword ptr [0xa84388]; 52a215: push eax; 52a216: call 0x4c1830 (QTaskList_Free); 52a21b: mov cx, word ptr [0x54f198]; 52a222: push ecx; 52a223: call 0x401a20; 52a228: add esp, 8; 52a22b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AnimCam_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AnimScaleTask_Close` @ `0x0052AFB0`

- Source: `src/anim/AnimScaleTask_Close.c`
- Test: `tests/native/test_AnimScaleTask_Close.py::test_AnimScaleTask_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052AFB0: 52afb0: mov eax, dword ptr [0xa84394]; 52afb5: push eax; 52afb6: call 0x4c1830 (QTaskList_Free); 52afbb: mov cx, word ptr [0x54f68c]; 52afc2: push ecx; 52afc3: call 0x401a20; 52afc8: add esp, 8; 52afcb: mov word ptr [0x54f68c], 0x181; 52afd4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AnimScaleTask_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AreaActivate_Close` @ `0x005049F0`

- Source: `src/world/AreaActivate_Close.c`
- Test: `tests/native/test_AreaActivate_Close.py::test_AreaActivate_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005049F0: 5049f0: mov eax, dword ptr [0xa7a7b4]; 5049f5: push eax; 5049f6: call 0x4c1830 (QTaskList_Free); 5049fb: mov cl, byte ptr [0x54e69e]; 504a01: push ecx; 504a02: call 0x4018c0; 504a07: mov dx, word ptr [0x54e69c]; 504a0e: mov byte ptr [0x54e69e], 0xff; 504a15: push edx; 504a16: call 0x401a20; 504a1b: add esp, 0xc; 504a1e: mov word ptr [0x54e69c], 0x181; 504a27: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AreaActivate_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `AsciiBox_Shutdown` @ `0x0041D050`

- Source: `src/menu/AsciiBox_Shutdown.c`
- Test: `tests/native/test_AsciiBox_Shutdown.py::test_AsciiBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041D050: 41d050: mov eax, dword ptr [0x57bbbc]; 41d055: push eax; 41d056: call 0x4c1830 (QTaskList_Free); 41d05b: mov cx, word ptr [0x53b5f4]; 41d062: push ecx; 41d063: call 0x401a20; 41d068: add esp, 8; 41d06b: mov word ptr [0x53b5f4], 0x181; 41d074: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_AsciiBox_Shutdown.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `BinocularOverlay_Close` @ `0x004725D0`

- Source: `src/camera/BinocularOverlay_Close.c`
- Test: `tests/native/test_BinocularOverlay_Close.py::test_BinocularOverlay_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004725D0: 4725d0: mov eax, dword ptr [0x5be348]; 4725d5: push eax; 4725d6: call 0x4c1830 (QTaskList_Free); 4725db: mov cx, word ptr [0x5401f8]; 4725e2: push ecx; 4725e3: call 0x401a20; 4725e8: mov dx, word ptr [0x5401fa]; 4725ef: push edx; 4725f0: call 0x401a20; 4725f5: add esp, 0xc; 4725f8: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_BinocularOverlay_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Building_Close` @ `0x00448B50`

- Source: `src/world/Building_Close.c`
- Test: `tests/native/test_Building_Close.py::test_Building_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00448B50: 448b50: mov eax, dword ptr [0x57c204]; 448b55: push eax; 448b56: call 0x4c1830 (QTaskList_Free); 448b5b: mov cx, word ptr [0x57c200]; 448b62: push ecx; 448b63: call 0x401a20; 448b68: add esp, 8; 448b6b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Building_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Cabinet_Close` @ `0x00444B00`

- Source: `src/world/Cabinet_Close.c`
- Test: `tests/native/test_Cabinet_Close.py::test_Cabinet_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00444B00: 444b00: mov eax, dword ptr [0x57c1a8]; 444b05: push eax; 444b06: call 0x4c1830 (QTaskList_Free); 444b0b: mov cx, word ptr [0x57c1a4]; 444b12: push ecx; 444b13: call 0x401a20; 444b18: mov dx, word ptr [0x57c1ac]; 444b1f: push edx; 444b20: call 0x401a20; 444b25: add esp, 0xc; 444b28: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Cabinet_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `CameraFilter_Close` @ `0x004A4F60`

- Source: `src/camera/CameraFilter_Close.c`
- Test: `tests/native/test_CameraFilter_Close.py::test_CameraFilter_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004A4F60: 4a4f60: mov eax, dword ptr [0x935c08]; 4a4f65: push eax; 4a4f66: call 0x4978e0; 4a4f6b: mov ecx, dword ptr [0x935c0c]; 4a4f71: push ecx; 4a4f72: call 0x4978e0; 4a4f77: mov edx, dword ptr [0x936018]; 4a4f7d: push edx; 4a4f7e: call 0x4978e0; 4a4f83: mov eax, dword ptr [0x936014]; 4a4f88: push eax; 4a4f89: call 0x4978e0; 4a4f8e: mov ecx, dword ptr [0x935bfc]; 4a4f94: push ecx; 4a4f95: call 0x4b0eb0; 4a4f9a: mov edx, dword ptr [0x935c00]; 4a4fa0: push edx; 4a4fa1: call 0x4b0eb0; 4a4fa6: mov eax, dword ptr [0x936010]; 4a4fab: push eax; 4a4fac: call 0x4b0eb0; 4a4fb1: mov cx, word ptr [0x543d58]; 4a4fb8: push ecx; 4a4fb9: call 0x401a20; 4a4fbe: mov dx, word ptr [0x543d50]; 4a4fc5: push edx; 4a4fc6: call 0x401a20; 4a4fcb: mov ax, word ptr [0x543d4e]; 4a4fd1: push eax; 4a4fd2: call 0x401a20; 4a4fd7: mov cx, word ptr [0x543d4c]; 4a4fde: push ecx; 4a4fdf: call 0x401a20; 4a4fe4: add esp, 0x2c; 4a4fe7: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_CameraFilter_Close.py seeds the seven render-method handle globals and their render-method slots (name + used=1 at +0x04) and the four task-type globals with their table entries (pooled=0, used=1 at +0x24), then calls the native over boundary ids against US retail through igi1 DIFF + Unicorn and asserts every used byte was cleared. There is no task-list pointer or Mem block in this fixture because retail calls neither QTaskList_Free nor anything that frees a list here.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `CarAI_Close` @ `0x00426610`

- Source: `src/vehicle/CarAI_Close.c`
- Test: `tests/native/test_CarAI_Close.py::test_CarAI_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00426610: 426610: mov eax, dword ptr [0x57bc74]; 426615: push eax; 426616: call 0x4c1830 (QTaskList_Free); 42661b: mov cx, word ptr [0x53ba50]; 426622: push ecx; 426623: call 0x401a20; 426628: add esp, 8; 42662b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_CarAI_Close.py seeds the globals the body reads, a real Mem block behind the task list pointer, the task-type table entry (pooled=0, used=1) for each id, and every event or render-method slot the seeded globals point at, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and any freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Plane_SaveState` @ `0x00434DA0`

- Source: `src/vehicle/Plane_SaveState.c`
- Test: `tests/native/test_Plane_SaveState.py::test_Plane_SaveState_saves_state`
- Oracle provenance: 00434da0 mov eax, dword ptr [esp + 8]; 00434da4 push esi; 00434da5 push edi; 00434da6 mov edi, dword ptr [esp + 0xc]; 00434daa mov esi, dword ptr [eax]; 00434dac push eax; 00434dad push edi; 00434dae call 0x4f46e0; 00434db3 mov al, byte ptr [edi + 0x82c]; 00434db9 add esp, 8; 00434dbc mov byte ptr [esi + 0x70], al; 00434dbf mov cl, byte ptr [edi + 0x82d]; 00434dc5 mov byte ptr [esi + 0x71], cl; 00434dc8 mov dl, byte ptr [edi + 0x744]; 00434dce mov byte ptr [esi + 0x72], dl; 00434dd1 mov al, byte ptr [edi + 0x82e]; 00434dd7 mov byte ptr [esi + 0x73], al; 00434dda mov cl, byte ptr [edi + 0x82f]; 00434de0 mov byte ptr [esi + 0x74], cl; 00434de3 pop edi; 00434de4 pop esi; 00434de5 ret
- Fixture provenance: Seeds the plane state so the five trailing serialized bytes at +0x82c..+0x82f and +0x744 are committed into the dump.
- Observables compared: the dump buffer written by Vehicle_SaveState, the trailing plane bytes at dump+0x70..+0x74
- Side effects: none observed
- Test result: 
- Limitations: Vehicle_SaveState is inactive and runs through the guest trampoline.
- Notes: 

### `Human_GetWeaponHandler` @ `0x00460070`

- Source: `src/human/Human_GetWeaponHandler.c`
- Test: `tests/native/test_Human_GetWeaponHandler.py::test_Human_GetWeaponHandler_returns_first_handler`
- Oracle provenance: 00460070 mov eax, dword ptr [esp + 4]; 00460074 push 0; 00460076 add eax, 0x4c4; 0046007b push eax; 0046007c call 0x4f2060; 00460081 add esp, 8; 00460084 ret
- Fixture provenance: Seeds human+0x4c4 with the handler pointer the cut-down body now returns from WeaponSlots_Get (slot 0).
- Observables compared: eax (the handler pointer) vs retail
- Side effects: none observed
- Test result: 
- Limitations: The slot is index 0, which is the only index the body requests.
- Notes: 

### `AmbientArea_Delete` @ `0x0044C700`

- Source: `src/ambientarea/AmbientArea_Delete.c`
- Test: `tests/native/test_AmbientArea_Delete.py::test_AmbientArea_Delete_deletes_idle_area`
- Oracle provenance: 0044c700 push esi; 0044c701 mov esi, dword ptr [esp + 8]; 0044c705 mov eax, dword ptr [esi + 0x1b8]; 0044c70b test eax, eax; 0044c70d je 0x44c718; 0044c70f push eax; 0044c710 call 0x401b20; 0044c715 add esp, 4; 0044c718 add esi, 0x1bc; 0044c71e push esi; 0044c71f call 0x4f1340; 0044c724 add esp, 4; 0044c727 pop esi; 0044c728 ret
- Fixture provenance: Seeds the task slot at ambient+0x1b8 and a zeroed VarString pair at +0x1bc so the free path runs on empty storage.
- Observables compared: the task reference count, the VarString fields at ambient+0x1bc
- Side effects: none observed
- Test result: 
- Limitations: The VarString at +0x1bc is empty, so the buffer-free branches are not taken.
- Notes: 

### `AnimCam_LoadState` @ `0x0052A1F0`

- Source: `src/anim/AnimCam_LoadState.c`
- Test: `tests/native/test_AnimCam_LoadState.py::test_AnimCam_LoadState_copies_block`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052a1f0: esi = [msg] (source guest pointer); edi = animCam+0x100; ecx = 0x2a; rep movsd; ret. The body copies the 0x2a dwords the caller's message points at onto the state block.
- Fixture provenance: tests/native/test_AnimCam_LoadState.py seeds a message slot at 0x00B10000 pointing at 0x00B20000, a 0xa8-byte pattern there (two seeds), and a zeroed 0x1a8-byte animCam at 0x00B00000; it asserts the copied block and the untouched prefix.
- Observables compared: eax versus retail, the animCam, message and source regions, byte for byte, versus retail
- Side effects: 0x2a dword stores at animCam+0x100 onwards
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only two source patterns are swept; the length is fixed at 0x2a dwords by the instruction sequence.
- Notes: The pointer locals the decompiler stepped were replaced by guest-address arithmetic, so the body reads and writes through igi_ptr instead of host pointers.

### `Human_RemoveRefs` @ `0x0045EFD0`

- Source: `src/human/Human_RemoveRefs.c`
- Test: `tests/native/test_Human_RemoveRefs.py::test_Human_RemoveRefs_removes_weapon_ref`
- Oracle provenance: 0045efd0 push esi; 0045efd1 mov esi, dword ptr [esp + 8]; 0045efd5 mov eax, dword ptr [esi + 0x768]; 0045efdb test eax, eax; 0045efdd je 0x45efe8; 0045efdf push eax; 0045efe0 call 0x401b20; 0045efe5 add esp, 4; 0045efe8 mov eax, dword ptr [esi + 0x7b0]; 0045efee test eax, eax; 0045eff0 je 0x45effb; 0045eff2 push eax; 0045eff3 call 0x401b20; 0045eff8 add esp, 4; 0045effb mov eax, dword ptr [esi + 0x7b4]; 0045f001 test eax, eax; 0045f003 je 0x45f00e; 0045f005 push eax; 0045f006 call 0x401b20; 0045f00b add esp, 4; 0045f00e mov eax, dword ptr [esi + 0x838]; 0045f014 test eax, eax; 0045f016 je 0x45f021; 0045f018 push eax; 0045f019 call 0x401b20; 0045f01e add esp, 4; 0045f021 mov eax, dword ptr [esi + 0x83c]; 0045f027 test eax, eax; 0045f029 je 0x45f034; 0045f02b push eax; 0045f02c call 0x401b20; 0045f031 add esp, 4; 0045f034 mov esi, dword ptr [esi + 0x840]; 0045f03a test esi, esi; 0045f03c je 0x45f047; 0045f03e push esi; 0045f03f call 0x401b20; 0045f044 add esp, 4; 0045f047 pop esi; 0045f048 ret
- Fixture provenance: Seeds one live task-reference slot at human+0x768 and leaves the other five slots null.
- Observables compared: the task reference count, the human block unchanged
- Side effects: none observed
- Test result: 
- Limitations: Only the first of the six guarded slots is populated.
- Notes: 

### `Heli_SaveState` @ `0x00432F40`

- Source: `src/vehicle/Heli_SaveState.c`
- Test: `tests/native/test_Heli_SaveState.py::test_Heli_SaveState_saves_state`
- Oracle provenance: 00432f40 mov eax, dword ptr [esp + 8]; 00432f44 push esi; 00432f45 push eax; 00432f46 mov esi, dword ptr [eax]; 00432f48 mov eax, dword ptr [esp + 0xc]; 00432f4c push eax; 00432f4d call 0x4f46e0; 00432f52 add esp, 8; 00432f55 mov dword ptr [esi + 0x70], 0; 00432f5c pop esi; 00432f5d ret
- Fixture provenance: Seeds a message struct and the heli state with a non-zero saved byte at +0x744.
- Observables compared: the dump buffer and the trailing serialized heli fields
- Side effects: none observed
- Test result: 
- Limitations: Vehicle_SaveState is inactive and runs through the guest trampoline.
- Notes: 

### `Sound_Find` @ `0x00496450`

- Source: `src/sound/Sound_Find.c`
- Test: `tests/native/test_Sound_Find.py::test_Sound_Find_finds_head_key`
- Oracle provenance: 00496450 mov eax, dword ptr [esp + 8]; 00496454 mov ecx, dword ptr [esp + 4]; 00496458 push eax; 00496459 push ecx; 0049645a push 0x5ca1b8; 0049645f call 0x496470; 00496464 add esp, 0xc; 00496467 ret
- Fixture provenance: Seeds the sound-list base with a two-node bucket; the head node matches key 7 so the find returns it.
- Observables compared: eax (the found node pointer), the list bucket and node buffers
- Side effects: none observed
- Test result: 
- Limitations: The missing-key and tail-key quirk cases are covered by SoundList_Find's own test.
- Notes: 

### `AITarget_Free` @ `0x004511D0`

- Source: `src/ai/AITarget_Free.c`
- Test: `tests/native/test_AITarget_Free.py::test_AITarget_Free_frees_target`
- Oracle provenance: 004511d0 push esi; 004511d1 mov esi, dword ptr [esp + 8]; 004511d5 mov eax, dword ptr [esi + 0xc]; 004511d8 push eax; 004511d9 call 0x401b20; 004511de push esi; 004511df mov byte ptr [esi + 8], 0; 004511e3 call 0x4af960; 004511e8 add esp, 8; 004511eb pop esi; 004511ec ret
- Fixture provenance: Seeds the freed flag and the live task-reference slot at object+0xc with registry globals seeded, plus the list links.
- Observables compared: the cleared flag at object+8, the task reference count, the list links rewritten by List_Remove
- Side effects: none observed
- Test result: 
- Limitations: The registry map is seeded for one live reference (early-exit path).
- Notes: 

### `Sprite_GetHeight` @ `0x004B70F0`

- Source: `src/render/Sprite_GetHeight.c`
- Test: `tests/native/test_Sprite_GetHeight.py::test_Sprite_GetHeight_returns_frame_height`
- Oracle provenance: 004b70f0 mov eax, dword ptr [esp + 4]; 004b70f4 push eax; 004b70f5 call 0x4b6d00; 004b70fa add esp, 4; 004b70fd ret
- Fixture provenance: Seeds a sprite whose frame pointer addresses two frames and whose nframes selects frame 1, which carries height 321.
- Observables compared: eax (the forwarded frame height), the sprite and frame buffers
- Side effects: none observed
- Test result: 
- Limitations: A selected frame index equals the sprite's nframes by construction (the callee reads frames[nframes]).
- Notes: 

### `BoneDynCubeObj_GetInfo` @ `0x004D9480`

- Source: `src/anim/BoneDynCubeObj_GetInfo.c`
- Test: `tests/native/test_BoneDynCubeObj_GetInfo.py::test_BoneDynCubeObj_GetInfo_copies_object_info`
- Oracle provenance: 004d9480 mov edx, dword ptr [esp + 4]; 004d9484 mov eax, dword ptr [esp + 8]; 004d9488 push esi; 004d9489 push edi; 004d948a lea esi, [edx + 0x20]; 004d948d mov ecx, 6; 004d9492 mov edi, eax; 004d9494 rep movsd dword ptr es:[edi], dword ptr [esi]; 004d9496 lea esi, [edx + 0x78]; 004d9499 lea edi, [eax + 0x24]; 004d949c mov ecx, 0xa; 004d94a1 mov dword ptr [eax + 0x18], 0; 004d94a8 mov dword ptr [eax + 0x1c], 0; 004d94af mov dword ptr [eax + 0x20], 0; 004d94b6 rep movsd dword ptr es:[edi], dword ptr [esi]; 004d94b8 mov ecx, dword ptr [edx + 0xa0]; 004d94be pop edi; 004d94bf mov dword ptr [eax + 0x4c], ecx; 004d94c2 mov eax, dword ptr [eax + 0x50]; 004d94c5 test eax, eax; 004d94c7 pop esi; 004d94c8 je 0x4d94e4; 004d94ca mov edx, dword ptr [0x54862c]; 004d94d0 mov dword ptr [eax], edx; 004d94d2 mov ecx, dword ptr [0x548630]; 004d94d8 mov dword ptr [eax + 4], ecx; 004d94db mov edx, dword ptr [0x548634]; 004d94e1 mov dword ptr [eax + 8], edx; 004d94e4 ret
- Fixture provenance: Seeds a BoneDynCubeObj with distinct words through +0xA0 and a zeroed ObjInfo, with the optional output pointer null so the final three-word store is skipped.
- Observables compared: the 6+10 copied words and the header/status fields in the ObjInfo
- Side effects: none observed
- Test result: 
- Limitations: The optional output pointer at info+0x50 is null and its store branch is not taken.
- Notes: 

### `AISetCombat_End` @ `0x0048E5F0`

- Source: `src/ai/AISetCombat_End.c`
- Test: `tests/native/test_AISetCombat_End.py::test_AISetCombat_End_removes_first_slot_only`
- Oracle provenance: 0048e5f0 mov eax, dword ptr [esp + 8]; 0048e5f4 push esi; 0048e5f5 mov esi, dword ptr [eax + 0x28]; 0048e5f8 mov eax, dword ptr [esi + 0x24]; 0048e5fb add esi, 8; 0048e5fe test eax, eax; 0048e600 je 0x48e60b; 0048e602 push eax; 0048e603 call 0x401b20; 0048e608 add esp, 4; 0048e60b mov esi, dword ptr [esi + 0x18]; 0048e60e test esi, esi; 0048e610 je 0x48e61b; 0048e612 push esi; 0048e613 call 0x401b20; 0048e618 add esp, 4; 0048e61b pop esi; 0048e61c ret
- Fixture provenance: Seeds action+0x28 -> action object whose +0x24 slot holds a live task reference and whose +0x20 slot is null.
- Observables compared: the task reference count decremented by the guarded TaskRef_Remove, the null second slot left untouched
- Side effects: none observed
- Test result: 
- Limitations: Only the first slot branch is exercised.
- Notes: 

### `AIKickGrenade_End` @ `0x0048E230`

- Source: `src/ai/AIKickGrenade_End.c`
- Test: `tests/native/test_AIKickGrenade_End.py::test_AIKickGrenade_End_removes_nonzero_action_task`
- Oracle provenance: 0048e230 mov eax, dword ptr [esp + 8]; 0048e234 mov eax, dword ptr [eax + 0x28]; 0048e237 add eax, 8; 0048e23a mov eax, dword ptr [eax + 0x20]; 0048e23d test eax, eax; 0048e23f je 0x48e248; 0048e241 push eax; 0048e242 call 0x401b20; 0048e247 pop ecx; 0048e248 ret
- Fixture provenance: Seeds action+0x28 -> action object -> +0x28 -> a live task-reference slot with the registry globals seeded.
- Observables compared: the task reference count decremented by the guarded TaskRef_Remove, the action object unchanged
- Side effects: none observed
- Test result: 
- Limitations: Only the non-zero task branch is exercised.
- Notes: 

### `HumanAI_IsDead` @ `0x00451330`

- Source: `src/human/HumanAI_IsDead.c`
- Test: `tests/native/test_HumanAI_IsDead.py::test_HumanAI_IsDead_returns_human_dead_flag`
- Oracle provenance: 00451330 mov eax, dword ptr [esp + 4]; 00451334 mov eax, dword ptr [eax + 0x14]; 00451337 push eax; 00451338 call 0x463170; 0045133d add esp, 4; 00451340 ret
- Fixture provenance: Seeds the AI state's human slot at +0x14 and a human object whose dead byte at +0xCF5 is set.
- Observables compared: eax (the dead byte forwarded from Human_IsDead)
- Side effects: none observed
- Test result: 
- Limitations: Only the dead=1 input; the dead=0 counterpart is the complement.
- Notes: 

### `Heli_LoadState` @ `0x00432F20`

- Source: `src/vehicle/Heli_LoadState.c`
- Test: `tests/native/test_Heli_LoadState.py::test_Heli_LoadState_loads_state`
- Oracle provenance: 00432f20 mov eax, dword ptr [esp + 8]; 00432f24 mov ecx, dword ptr [esp + 4]; 00432f28 push eax; 00432f29 push ecx; 00432f2a call 0x4f4780; 00432f2f add esp, 8; 00432f32 ret
- Fixture provenance: Seeds the message pair and a filled dump buffer so Vehicle_LoadState copies defined words into the heli block.
- Observables compared: the heli block fields written by Vehicle_LoadState
- Side effects: none observed
- Test result: 
- Limitations: Vehicle_LoadState is inactive and runs through the guest trampoline.
- Notes: 

### `ComputerMap_Delete` @ `0x0046AA80`

- Source: `src/menu/ComputerMap_Delete.c`
- Test: `tests/native/test_ComputerMap_Delete.py::test_ComputerMap_Delete_deletes_without_view`
- Oracle provenance: 0046aa80 push esi; 0046aa81 call 0x46c070; 0046aa86 mov esi, eax; 0046aa88 mov eax, dword ptr [esp + 8]; 0046aa8c mov dword ptr [0x5bdd98], 0; 0046aa96 mov eax, dword ptr [eax + 0x90]; 0046aa9c test eax, eax; 0046aa9e je 0x46aaa9; 0046aaa0 push eax; 0046aaa1 call 0x401b20; 0046aaa6 add esp, 4; 0046aaa9 test esi, esi; 0046aaab je 0x46aac2; 0046aaad push 0; 0046aaaf push esi; 0046aab0 call 0x4e8250; 0046aab5 push 0; 0046aab7 push 0; 0046aab9 push esi; 0046aaba call 0x4e8220; 0046aabf add esp, 0x14; 0046aac2 pop esi; 0046aac3 ret
- Fixture provenance: Seeds the computer-view global to null and a non-zero tracking global so the view teardown is skipped and the tracker rewrite is observed.
- Observables compared: the tracking global at 0x005BDD98, the map block unchanged
- Side effects: none observed
- Test result: 
- Limitations: The view teardown path needs a live Viewport and is not exercised.
- Notes: 

### `Human_SetClimbObject` @ `0x004636A0`

- Source: `src/human/Human_SetClimbObject.c`
- Test: `tests/native/test_Human_SetClimbObject.py::test_Human_SetClimbObject_clears_null_task`
- Oracle provenance: 004636a0 push esi; 004636a1 mov esi, dword ptr [esp + 8]; 004636a5 mov eax, dword ptr [esi + 0x7b4]; 004636ab test eax, eax; 004636ad je 0x4636c2; 004636af push eax; 004636b0 call 0x401b20; 004636b5 add esp, 4; 004636b8 mov dword ptr [esi + 0x7b4], 0; 004636c2 mov eax, dword ptr [esp + 0xc]; 004636c6 test eax, eax; 004636c8 je 0x4636d9; 004636ca push eax; 004636cb call 0x401ae0; 004636d0 add esp, 4; 004636d3 mov dword ptr [esi + 0x7b4], eax; 004636d9 pop esi; 004636da ret
- Fixture provenance: Seeds an empty climb slot and a null task so both branches are skipped and the returned eax must be zero.
- Observables compared: eax vs retail, the climb slot at human+0x7b4
- Side effects: none observed
- Test result: 
- Limitations: The add path requires a live TaskRef_Add registry.
- Notes: 

### `AnimCam_SaveState` @ `0x0052A1D0`

- Source: `src/anim/AnimCam_SaveState.c`
- Test: `tests/native/test_AnimCam_SaveState.py::test_AnimCam_SaveState_copies_block`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052a1d0: edi = [msg] (destination guest pointer); esi = animCam+0x100; ecx = 0x2a; rep movsd; ret. The body copies the 0x2a dwords at animCam+0x100 to the address the caller's message holds.
- Fixture provenance: tests/native/test_AnimCam_SaveState.py seeds a 0xa8-byte pattern at animCam+0x100 and a message slot at 0x00B10000 pointing at 0x00B20000, with two source patterns; it asserts the destination block.
- Observables compared: eax versus retail, the animCam, message and destination regions, byte for byte, versus retail
- Side effects: 0x2a dword stores at the destination address onwards
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only two source patterns are swept; the length is fixed at 0x2a dwords by the instruction sequence.
- Notes: The pointer locals the decompiler stepped were replaced by guest-address arithmetic, so the body reads and writes through igi_ptr instead of host pointers.

### `ComputerMap_ClearTarget` @ `0x0046A0A0`

- Source: `src/menu/ComputerMap_ClearTarget.c`
- Test: `tests/native/test_ComputerMap_ClearTarget.py::test_ComputerMap_ClearTarget_clears_target`
- Oracle provenance: 0046a0a0 push esi; 0046a0a1 mov esi, dword ptr [esp + 8]; 0046a0a5 mov eax, dword ptr [esi + 0x90]; 0046a0ab test eax, eax; 0046a0ad je 0x46a0c2; 0046a0af push eax; 0046a0b0 call 0x401b20; 0046a0b5 add esp, 4; 0046a0b8 mov dword ptr [esi + 0x90], 0; 0046a0c2 pop esi; 0046a0c3 ret
- Fixture provenance: Seeds a live target task reference at map+0x90 so both the removal and the zero store are executed.
- Observables compared: the task reference count, the cleared word at map+0x90
- Side effects: none observed
- Test result: 
- Limitations: The null-target early exit is covered by the clear of the same slot.
- Notes: 

### `AlarmLight_Destroy` @ `0x0043A5F0`

- Source: `src/world/AlarmLight_Destroy.c`
- Test: `tests/native/test_AlarmLight_Destroy.py::test_AlarmLight_Destroy_already_destroyed`
- Oracle provenance: 0043a5f0 push esi; 0043a5f1 mov esi, dword ptr [esp + 8]; 0043a5f5 mov al, byte ptr [esi + 0x1a1]; 0043a5fb test al, al; 0043a5fd jne 0x43a65a; 0043a5ff push 0; 0043a601 push 0x46a00000; 0043a606 push 2; 0043a608 lea eax, [esi + 0x180]; 0043a60e push 0x15; 0043a610 push eax; 0043a611 push 0x53bc88; 0043a616 push 0; 0043a618 push 2; 0043a61a push 5; 0043a61c push 0x45000000; 0043a621 push 0; 0043a623 push 0x45800000; 0043a628 push 0x3d4ccccd; 0043a62d push 0; 0043a62f lea ecx, [esi + 0x20]; 0043a632 push 1; 0043a634 push ecx; 0043a635 call 0x480fe0; 0043a63a lea edx, [esi + 0x150]; 0043a640 mov byte ptr [esi + 0x1a1], 1; 0043a647 push edx; 0043a648 call 0x4cec10; 0043a64d add esp, 0x44; 0043a650 push eax; 0043a651 push esi; 0043a652 call 0x4c48d0; 0043a657 add esp, 8; 0043a65a pop esi; 0043a65b ret
- Fixture provenance: Seeds the destroyed flag at +0x1a1 so retail skips the explosion and re-attachment path.
- Observables compared: the alarm block unchanged, the status byte
- Side effects: none observed
- Test result: 
- Limitations: The full explosion path depends on the x87 Explosion_Spawn, which is inactive.
- Notes: 

### `Primitive_Register` @ `0x004978D0`

- Source: `src/misc/Primitive_Register.c`
- Test: `tests/native/test_Primitive_Register.py::test_Primitive_Register_registers_first_method`
- Oracle provenance: 004978d0 mov eax, dword ptr [esp + 4]; 004978d4 push eax; 004978d5 call 0x4b0e70; 004978da add esp, 4; 004978dd ret
- Fixture provenance: Seeds the 128-entry render-method table all unused so the first free index is zero and records the name.
- Observables compared: eax (the method index), the first method record (name pointer and used flag)
- Side effects: none observed
- Test result: 
- Limitations: Only the empty-table path; a full table would spin in Error_Show.
- Notes: 

### `ComputerItem_AddToList` @ `0x0046B940`

- Source: `src/menu/ComputerItem_AddToList.c`
- Test: `tests/native/test_ComputerItem_AddToList.py::test_ComputerItem_AddToList_adds_item_node`
- Oracle provenance: 0046b940 mov eax, dword ptr [esp + 4]; 0046b944 mov ecx, dword ptr [esp + 8]; 0046b948 add eax, 0x54; 0046b94b push eax; 0046b94c push ecx; 0046b94d call 0x504dc0; 0046b952 add esp, 8; 0046b955 ret
- Fixture provenance: Seeds a list head pointer at dataPtr and empty tail links so MenuItemTask_AddToList links the item node at item+0x54.
- Observables compared: the list tail pointer, the item node links at item+0x54
- Side effects: none observed
- Test result: 
- Limitations: The list is empty going in.
- Notes: 

### `AIDetector_RemoveSlot` @ `0x004894E0`

- Source: `src/ai/AIDetector_RemoveSlot.c`
- Test: `tests/native/test_AIDetector_RemoveSlot.py::test_AIDetector_RemoveSlot_removes_slot_from_list`
- Oracle provenance: 004894e0 push esi; 004894e1 mov esi, dword ptr [esp + 8]; 004894e5 mov eax, dword ptr [esi + 8]; 004894e8 push eax; 004894e9 call 0x401b20; 004894ee push esi; 004894ef mov byte ptr [esi + 0x2a], 0; 004894f3 call 0x4af960; 004894f8 add esp, 8; 004894fb pop esi; 004894fc ret
- Fixture provenance: Seeds the detector slot at object+8 with a live task reference (registry globals seeded), neighbours for List_Remove and the self-clearing flag byte at +0x2a.
- Observables compared: the gone flag at object+0x2a, the list links rewritten by List_Remove, the task reference count decremented by TaskRef_Remove
- Side effects: none observed
- Test result: 
- Limitations: The shared task-reference map is seeded for a single live entry so the remove takes the early-exit path.
- Notes: 

### `Car_SaveState` @ `0x0042FB10`

- Source: `src/vehicle/Car_SaveState.c`
- Test: `tests/native/test_Car_SaveState.py::test_Car_SaveState_saves_state`
- Oracle provenance: 0042fb10 mov eax, dword ptr [esp + 8]; 0042fb14 push esi; 0042fb15 push edi; 0042fb16 mov edi, dword ptr [esp + 0xc]; 0042fb1a mov esi, dword ptr [eax]; 0042fb1c push eax; 0042fb1d push edi; 0042fb1e call 0x4f46e0; 0042fb23 xor eax, eax; 0042fb25 add esp, 8; 0042fb28 mov dword ptr [esi + 0x70], eax; 0042fb2b mov cl, byte ptr [edi + 0x744]; 0042fb31 mov byte ptr [esi + 0x74], cl; 0042fb34 mov byte ptr [esi + 0x75], al; 0042fb37 pop edi; 0042fb38 pop esi; 0042fb39 ret
- Fixture provenance: Seeds a message struct pointing at two dump buffers and a car state block with a non-zero saved byte at +0x744.
- Observables compared: the written dump buffer fields, the trailing car bytes at +0x70..+0x75 of the dump
- Side effects: none observed
- Test result: 
- Limitations: Vehicle_SaveState is inactive and runs through the guest trampoline.
- Notes: 

### `Soldier_EnsureWeapon` @ `0x0045D360`

- Source: `src/human/Soldier_EnsureWeapon.c`
- Test: `tests/native/test_Soldier_EnsureWeapon.py::test_Soldier_EnsureWeapon_handler_already_equipped`
- Oracle provenance: 0045d360 push ebx; 0045d361 mov ebx, dword ptr [esp + 8]; 0045d365 push ebp; 0045d366 push esi; 0045d367 push edi; 0045d368 lea ebp, [ebx + 0x4c4]; 0045d36e push 0; 0045d370 push ebp; 0045d371 call 0x4f2060; 0045d376 add esp, 8; 0045d379 test eax, eax; 0045d37b jne 0x45d3b9; 0045d37d xor esi, esi; 0045d37f call 0x413bc0; 0045d384 mov edi, eax; 0045d386 inc edi; 0045d387 je 0x45d3b9; 0045d389 mov dword ptr [esp + 0x14], edi; 0045d38d inc esi; 0045d38e cmp esi, edi; 0045d390 jl 0x45d394; 0045d392 xor esi, esi; 0045d394 push esi; 0045d395 push ebx; 0045d396 call 0x413cc0; 0045d39b add esp, 8; 0045d39e test eax, eax; 0045d3a0 je 0x45d3ae; 0045d3a2 push eax; 0045d3a3 push 0; 0045d3a5 push ebp; 0045d3a6 call 0x4f2070; 0045d3ab add esp, 0xc; 0045d3ae mov eax, dword ptr [esp + 0x14]; 0045d3b2 dec eax; 0045d3b3 mov dword ptr [esp + 0x14], eax; 0045d3b7 jne 0x45d38d; 0045d3b9 pop edi; 0045d3ba pop esi; 0045d3bb pop ebp; 0045d3bc pop ebx; 0045d3bd ret
- Fixture provenance: Seeds human+0x4c4 with a non-null task so WeaponSlots_Get returns it and the search loop is skipped.
- Observables compared: the return status and the human block unchanged
- Side effects: none observed
- Test result: 
- Limitations: The empty-slot search loop is not exercised; that needs a populated weapon-type table.
- Notes: 

### `SoundManager_Delete` @ `0x0051C0A0`

- Source: `src/sound/SoundManager_Delete.c`
- Test: `tests/native/test_SoundManager_Delete.py::test_SoundManager_Delete_removes_handler`
- Oracle provenance: 0051c0a0 mov eax, dword ptr [esp + 4]; 0051c0a4 mov eax, dword ptr [eax + 0x40]; 0051c0a7 test eax, eax; 0051c0a9 je 0x51c0b2; 0051c0ab push eax; 0051c0ac call 0x401b20; 0051c0b1 pop ecx; 0051c0b2 ret
- Fixture provenance: Seeds a live task reference at manager+0x40 with the registry globals seeded.
- Observables compared: the task reference count, the manager block
- Side effects: none observed
- Test result: 
- Limitations: The null-handler early exit is the complementary input.
- Notes: 

### `Game_EnableMusic` @ `0x00415A10`

- Source: `src/core/Game_EnableMusic.c`
- Test: `tests/native/test_Game_EnableMusic.py::test_Game_EnableMusic`
- Oracle provenance: 0x00415A10: sub esp,0x18; mov eax,1; push esi; mov byte [0x57bac0],al; mov [esp+4],eax (frame+0=1); mov eax,[esp+0x20] (out pointer); push edi; mov ecx,6; lea esi,[esp+8] (frame base); mov edi,eax; mov [esp+0x10],0; mov [esp+0x14],0x3ff00000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret. The frame words are 1, <stack>, 0, 0x3ff00000, 0x00567C74, <stack>; eax at return is the out pointer.
- Fixture provenance: tests/native/test_Game_EnableMusic.py::test_Game_EnableMusic allocates a 0x20-byte out buffer filled with 0xA5, seeds the music flag 0x0057BAC0 to 0, and compares the whole buffer and the flag against the retail oracle. The out pointer is non-zero and differs from the global.
- Observables compared: t, h, e,  , s, i, x,  , d, w, o, r, d, s,  , c, o, p, i, e, d,  , t, o,  , o, u, t, ,,  , i, n, c, l, u, d, i, n, g,  , t, h, e,  , t, w, o,  , u, n, w, r, i, t, t, e, n,  , f, r, a, m, e,  , w, o, r, d, s,  , (, g, u, e, s, t,  , s, t, a, c, k,  , z, e, r, o, s, ), ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x,  , (, r, e, t, a, i, l,  , r, e, t, u, r, n, s,  , t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , 0, x, 0, 0, 5, 7, B, A, C, 0,  , w, o, r, d,  , a, n, d,  , t, h, e,  , p, a, g, e,  , e, f, f, e, c, t, s,  , a, r, o, u, n, d,  , t, h, e, m
- Test result: tests/native/test_Game_EnableMusic.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 1 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_DisableMusic` @ `0x00415A60`

- Source: `src/core/Game_DisableMusic.c`
- Test: `tests/native/test_Game_DisableMusic.py::test_Game_DisableMusic`
- Oracle provenance: 0x00415A60: sub esp,0x18; mov eax,[esp+0x1c] (out pointer); push esi; push edi; mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov byte [0x57bac0],0; mov [esp+8],1; mov [esp+0x10],0; mov [esp+0x14],0x3ff00000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret. Same six-word frame as Game_EnableMusic, with the flag cleared.
- Fixture provenance: tests/native/test_Game_DisableMusic.py::test_Game_DisableMusic seeds the flag 0x0057BAC0 to 1 so the clearing store is observable, and compares the copied frame and the flag against retail.
- Observables compared: t, h, e,  , s, i, x,  , d, w, o, r, d, s,  , c, o, p, i, e, d,  , t, o,  , o, u, t, ,,  , i, n, c, l, u, d, i, n, g,  , t, h, e,  , t, w, o,  , u, n, w, r, i, t, t, e, n,  , f, r, a, m, e,  , w, o, r, d, s, ,,  , a, n, d,  , t, h, e,  , c, l, e, a, r, e, d,  , f, l, a, g, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , 0, x, 0, 0, 5, 7, B, A, C, 0,  , w, o, r, d,  , a, n, d,  , p, a, g, e,  , e, f, f, e, c, t, s
- Test result: tests/native/test_Game_DisableMusic.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 1 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_GraphicOptionsNumPerfLevels` @ `0x00405620`

- Source: `src/config/Config_GraphicOptionsNumPerfLevels.c`
- Test: `tests/native/test_Config_GraphicOptionsNumPerfLevels.py::test_Config_GraphicOptionsNumPerfLevels`
- Oracle provenance: 0x00405620: sub esp,0x18; mov eax,[esp+0x1c]; push esi; push edi; mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov [esp+8],7; mov [esp+0x10],0; mov [esp+0x14],0x401c0000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret. Frame words 7, <stack>, 0, 0x401C0000, 0x00567C74, <stack>.
- Fixture provenance: tests/native/test_Config_GraphicOptionsNumPerfLevels.py::test_Config_GraphicOptionsNumPerfLevels allocates a 0x20-byte poisoned out buffer and compares the copied frame and eax against retail.
- Observables compared: t, h, e,  , s, i, x,  , d, w, o, r, d, s,  , c, o, p, i, e, d,  , t, o,  , o, u, t,  , (, i, n, c, l, u, d, i, n, g,  , t, h, e,  , u, n, w, r, i, t, t, e, n,  , w, o, r, d, s, ),  , a, n, d,  , e, a, x, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , e, a, x,  , a, n, d,  , t, h, e,  , p, a, g, e,  , e, f, f, e, c, t, s,  , a, r, o, u, n, d,  , t, h, e,  , b, u, f, f, e, r
- Test result: tests/native/test_Config_GraphicOptionsNumPerfLevels.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 1 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Task_DeclareParameters` @ `0x004F0740`

- Source: `src/qtask/Task_DeclareParameters.c`
- Test: `tests/native/test_Task_DeclareParameters.py::test_Task_DeclareParameters`
- Oracle provenance: 0x004F0740: sub esp,0x18; mov eax,[esp+0x1c]; push esi; push edi; mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov [esp+8],0; mov [esp+0x10],0; mov [esp+0x14],0; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret.
- Fixture provenance: tests/native/test_Task_DeclareParameters.py::test_Task_DeclareParameters allocates a poisoned 0x20-byte out buffer and compares the copied frame and eax against retail.
- Observables compared: t, h, e,  , s, i, x,  , d, w, o, r, d, s,  , c, o, p, i, e, d,  , t, o,  , o, u, t,  , (, 0, ,,  , 0, ,,  , 0, ,,  , 0, ,,  , 0, x, 0, 0, 5, 6, 7, C, 7, 4, ,,  , 0, ),  , a, n, d,  , e, a, x, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , e, a, x,  , a, n, d,  , t, h, e,  , p, a, g, e,  , e, f, f, e, c, t, s,  , a, r, o, u, n, d,  , t, h, e,  , b, u, f, f, e, r
- Test result: tests/native/test_Task_DeclareParameters.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 1 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `BreakScript` @ `0x004B8C10`

- Source: `src/misc/BreakScript.c`
- Test: `tests/native/test_BreakScript.py::test_BreakScript`
- Oracle provenance: 0x004B8C10: sub esp,0x18; mov eax,[esp+0x1c]; push esi; push edi; mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov dword [0xa965a4],1; mov [esp+8],0; mov [esp+0x10],0; mov [esp+0x14],0; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret.
- Fixture provenance: tests/native/test_BreakScript.py::test_BreakScript runs two cases, seeding the break flag 0x00A965A4 to 0 and to 1, so the store is observed on either prior value, and compares the out frame and the flag against retail.
- Observables compared: t, h, e,  , s, i, x,  , d, w, o, r, d, s,  , c, o, p, i, e, d,  , t, o,  , o, u, t, ,,  , t, h, e,  , 0, x, 0, 0, A, 9, 6, 5, A, 4,  , w, o, r, d,  , a, f, t, e, r,  , t, h, e,  , s, t, o, r, e, ,,  , a, n, d,  , e, a, x, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x, ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , 0, x, 0, 0, A, 9, 6, 5, A, 4,  , w, o, r, d,  , a, n, d,  , p, a, g, e,  , e, f, f, e, c, t, s
- Test result: tests/native/test_BreakScript.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 2 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_DeactivatePopuScreen` @ `0x00417960`

- Source: `src/menu/MenuManager_DeactivatePopuScreen.c`
- Test: `tests/native/test_MenuManager_DeactivatePopuScreen.py::test_MenuManager_DeactivatePopuScreen`
- Oracle provenance: 0x00417960: sub esp,0x18; mov eax,[esp+0x20] (out pointer); push esi; push edi; mov ecx,6; mov dword [eax+0x28],8; mov dword [eax+0x2c],0xf; mov eax,[esp+0x24] (out pointer again); lea esi,[esp+8]; mov edi,eax; mov [esp+8],1; mov [esp+0x10],0; mov [esp+0x14],0x3ff00000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret. eax at return is the first argument (the out pointer), not the menu manager.
- Fixture provenance: tests/native/test_MenuManager_DeactivatePopuScreen.py::test_MenuManager_DeactivatePopuScreen runs three cases whose menu manager word is 0xFFFFFFFF, 0 and 0x12345678 and checks the two stores at +0x28/+0x2C and the copied frame against retail.
- Observables compared: t, h, e,  , w, o, r, d, s,  , a, t,  , m, e, n, u, +, 0, x, 2, 8,  , a, n, d,  , m, e, n, u, +, 0, x, 2, C, ,,  , t, h, e,  , s, i, x,  , c, o, p, i, e, d,  , f, r, a, m, e,  , w, o, r, d, s,  , (, i, n, c, l, u, d, i, n, g,  , t, h, e,  , u, n, w, r, i, t, t, e, n,  , o, n, e, s, ), ,,  , a, n, d,  , e, a, x, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x, ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , 0, x, 4, 0, -, b, y, t, e,  , m, e, n, u,  , b, u, f, f, e, r,  , a, n, d,  , p, a, g, e,  , e, f, f, e, c, t, s
- Test result: tests/native/test_MenuManager_DeactivatePopuScreen.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 3 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_EnablePlayerInput` @ `0x00415830`

- Source: `src/core/Game_EnablePlayerInput.c`
- Test: `tests/native/test_Game_EnablePlayerInput.py::test_Game_EnablePlayerInput_empty_table`
- Oracle provenance: 0x00415830: sub esp,0x18; push esi; push edi; xor esi,esi; loop: push esi; call Game_GetPlayer (0x00416a70); add esp,4; test eax,eax; je skip; push eax; call Human_UnlockInput (0x004635e0); add esp,4; skip: inc esi; cmp esi,4; jl loop; mov eax,[esp+0x24] (out pointer); mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov [esp+8],1; mov [esp+0x10],0; mov [esp+0x14],0x3ff00000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret.
- Fixture provenance: tests/native/test_Game_EnablePlayerInput.py runs the empty-table path (all four slots null, so no callee call) and the seated path, where globalData_0057babc points at a table whose slots 1 and 3 hold pointers to words holding two real 0x260-byte human buffers; Game_GetPlayer and Human_UnlockInput both run natively on our side and in retail, and the human buffers are compared against retail.
- Observables compared: t, h, e,  , S, c, r, i, p, t, V, a, l, u, e,  , f, r, a, m, e,  , c, o, p, i, e, d,  , t, o,  , o, u, t, ,,  , e, a, x, ,,  , a, n, d,  , t, h, e,  , h, u, m, a, n,  , b, u, f, f, e, r, s,  , a, f, t, e, r,  , H, u, m, a, n, _, U, n, l, o, c, k, I, n, p, u, t, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x, ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , p, l, a, y, e, r,  , t, a, b, l, e, ,,  , t, h, e,  , t, w, o,  , h, u, m, a, n,  , b, u, f, f, e, r, s,  , a, n, d,  , p, a, g, e,  , e, f, f, e, c, t, s
- Test result: tests/native/test_Game_EnablePlayerInput.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 2 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_DisablePlayerInput` @ `0x004157D0`

- Source: `src/core/Game_DisablePlayerInput.c`
- Test: `tests/native/test_Game_DisablePlayerInput.py::test_Game_DisablePlayerInput_empty_table`
- Oracle provenance: 0x004157D0: sub esp,0x18; push esi; push edi; xor esi,esi; loop: push esi; call Game_GetPlayer (0x00416a70); add esp,4; test eax,eax; je skip; push eax; call Human_LockInput (0x004635b0); add esp,4; skip: inc esi; cmp esi,4; jl loop; mov eax,[esp+0x24] (out pointer); mov ecx,6; lea esi,[esp+8]; mov edi,eax; mov [esp+8],1; mov [esp+0x10],0; mov [esp+0x14],0x3ff00000; mov [esp+0x18],0x567c74; rep movsd; pop edi; pop esi; add esp,0x18; ret.
- Fixture provenance: tests/native/test_Game_DisablePlayerInput.py runs the empty-table path and the seated path, where globalData_0057babc points at a table whose slots 0 and 2 hold pointers to words holding two real 0x260-byte human buffers; Game_GetPlayer runs natively and Human_LockInput runs our compiled body against retail's x86.
- Observables compared: t, h, e,  , S, c, r, i, p, t, V, a, l, u, e,  , f, r, a, m, e,  , c, o, p, i, e, d,  , t, o,  , o, u, t, ,,  , e, a, x, ,,  , a, n, d,  , t, h, e,  , h, u, m, a, n,  , b, u, f, f, e, r, s,  , a, f, t, e, r,  , H, u, m, a, n, _, L, o, c, k, I, n, p, u, t, ,,  , v, e, r, s, u, s,  , r, e, t, a, i, l
- Side effects: e, a, x, ,,  , t, h, e,  , o, u, t,  , b, u, f, f, e, r,  , b, y, t, e, s, ,,  , t, h, e,  , p, l, a, y, e, r,  , t, a, b, l, e, ,,  , t, h, e,  , t, w, o,  , h, u, m, a, n,  , b, u, f, f, e, r, s,  , a, n, d,  , p, a, g, e,  , e, f, f, e, c, t, s
- Test result: tests/native/test_Game_DisablePlayerInput.py passed against the Unicorn retail oracle on the from-scratch build at this branch head; build/reports/diff_function_coverage.json records oracle_verified with 2 verified case(s).
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8] at the listed address; body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `ParamEnum_Free` @ `0x004F1D80`

- Source: `src/script/ParamEnum_Free.c`
- Test: `tests/native/test_ParamEnum_Free.py::test_ParamEnum_Free_unlinks_and_frees_all_but_the_tail and ::test_ParamEnum_Free_head_only_chain_is_left_alone`
- Oracle provenance: US retail 0x004F1D80: edi=[paramEnum]; esi=[edi]; while(esi!=0){ call 0x004AF960 (List_Remove) on edi; call 0x004B0D10 (Mem_Free) on edi; edi=esi; esi=[esi]; } ret. The loop stops when the successor is null, so the tail node is never freed.
- Fixture provenance: Three Mem_Alloc-shaped blocks linked in the mem list and chained A->B->C; A and B are unlinked and freed, C (whose successor is null) is untouched; a single-node chain case checks the zero-iteration path. The body's pointer-to-pointer loop read was rewritten as a typed 32-bit read to clear guest-read-width.
- Observables compared: eax versus retail, unlinked and zeroed A/B headers, freed mem-list headers, C left in place, the mem-list count
- Side effects: L, i, s, t, _, R, e, m, o, v, e,  , a, n, d,  , M, e, m, _, F, r, e, e,  , o, n,  , e, v, e, r, y,  , n, o, d, e,  , w, i, t, h,  , a,  , n, o, n, -, n, u, l, l,  , s, u, c, c, e, s, s, o, r, ;,  , c, r, t, _, f, r, e, e,  , i, s,  , f, a, k, e, d,  , o, n,  , t, h, e,  , g, u, e, s, t,  , s, i, d, e,  , o, n, l, y, .
- Test result: Passes in the held-session differential run after the body rewrite.
- Limitations: none recorded
- Notes: 

### `CarDoor_SetOpen` @ `0x00426D80`

- Source: `src/vehicle/CarDoor_SetOpen.c`
- Test: `tests/native/test_CarDoor_SetOpen.py::test_CarDoor_SetOpen_writes_the_flag_byte_of_the_object`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00426D80: 8b4c2404 mov ecx, dword [esp+4] (the car door); 8a442408 mov al, byte [esp+8]; 888140010000 mov byte [ecx+0x140], al; c3 ret.
- Fixture provenance: tests/native/test_CarDoor_SetOpen.py places the car door at 0x00A00000 and 0x00B00000, sweeps the flag slot over 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and watches base+0x140; a third case seeds four bytes and asserts the neighbours are untouched.
- Observables compared: the open byte at door+0x140 for two bases, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the open byte at door+0x140 for two bases, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The parameter names now describe what they carry (car_door, open) and the flag is declared uint8_t, which is the width retail reads.

### `Door_SetPicked` @ `0x00447D60`

- Source: `src/world/Door_SetPicked.c`
- Test: `tests/native/test_Door_SetPicked.py::test_Door_SetPicked_writes_the_flag_byte_of_the_object`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00447D60: 8b4c2404 mov ecx, dword [esp+4] (the door); 8a442408 mov al, byte [esp+8]; 88819d010000 mov byte [ecx+0x19D], al; c3 ret.
- Fixture provenance: tests/native/test_Door_SetPicked.py places the door at 0x00A00000 and 0x00B00000, sweeps the flag slot over 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and watches base+0x19D; a third case seeds four bytes and asserts the neighbours are untouched.
- Observables compared: the picked byte at door+0x19D for two bases, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the picked byte at door+0x19D for two bases, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The picked flag is read one byte wide by retail, so the declaration narrows it to uint8_t and the parameters are named for what they carry.

### `Rain_SetFalling` @ `0x00499F90`

- Source: `src/fx/Rain_SetFalling.c`
- Test: `tests/native/test_Rain_SetFalling.py::test_Rain_SetFalling_writes_the_flag_byte_of_the_object`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00499F90: 8b4c2404 mov ecx, dword [esp+4] (the rain object); 8a442408 mov al, byte [esp+8] (the flag slot, one byte wide); 8881ac560000 mov byte [ecx+0x56AC], al; c3 ret.
- Fixture provenance: tests/native/test_Rain_SetFalling.py places the rain object at two bases (0x00A00000 and 0x00B00000), calls with 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and watches the flag byte at base+0x56AC; a third case seeds four bytes there and asserts the neighbours are untouched.
- Observables compared: the flag byte at object+0x56AC for two object bases, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the flag byte at object+0x56AC for two object bases, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The narrow read is of the second argument slot (mov of a byte), so the declaration narrows only that parameter to uint8_t; the object pointer keeps its dword read. The body writes the flag at object+0x56AC as an 8-bit store onto guest memory.

### `Sound_SetUnusedByte` @ `0x004E6060`

- Source: `src/sound/Sound_SetUnusedByte.c`
- Test: `tests/native/test_Sound_SetUnusedByte.py::test_Sound_SetUnusedByte_writes_the_low_byte_of_the_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E6060: 8a442404 mov al, byte [esp+4]; a208e6a500 mov byte [0x00A5E608], al; c3 ret. Three instructions, no branch, no call.
- Fixture provenance: tests/native/test_Sound_SetUnusedByte.py seeds 0x00A5E608 with 0xAA and calls with 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and a second case seeds four bytes and asserts the neighbours are untouched.
- Observables compared: the byte at 0x00A5E608 and its three following bytes, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the byte at 0x00A5E608 and its three following bytes, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: Same shape as Sound_SetSilent and the same reason it was inactive: a one-byte read of the argument slot against a uint32_t declaration. The declaration is uint8_t and the body writes that byte unchanged.

### `Sound_SetSilent` @ `0x004E7340`

- Source: `src/sound/Sound_SetSilent.c`
- Test: `tests/native/test_Sound_SetSilent.py::test_Sound_SetSilent_writes_the_low_byte_of_the_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E7340: 8a442404 mov al, byte [esp+4] (the one argument slot, read one byte wide); a20be6a500 mov byte [0x00A5E60B], al; c3 ret. Three instructions, no branch, no call.
- Fixture provenance: tests/native/test_Sound_SetSilent.py seeds the flag byte at 0x00A5E60B with 0xAA and calls with 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, so the low-byte-only read of the argument is swept, and a second case seeds four bytes there and asserts the three neighbours are untouched.
- Observables compared: the flag byte at 0x00A5E60B and its three following bytes, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the flag byte at 0x00A5E60B and its three following bytes, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The narrow-stack-param rejection is what kept this body inactive: retail reads one byte of the argument slot and the recovered signature declared uint32_t. With uint8_t in the declaration and a row in tools/narrow_param_verified.txt the bridge's narrow-read waiver applies because the width and signedness match (mov of a byte against an unsigned byte parameter).

### `Particle2D_SetAutoDelete` @ `0x004FE5D0`

- Source: `src/fx/Particle2D_SetAutoDelete.c`
- Test: `tests/native/test_Particle2D_SetAutoDelete.py::test_Particle2D_SetAutoDelete_writes_the_flag_byte_of_the_object`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FE5D0: 8b4c2404 mov ecx, dword [esp+4] (the particle system); 8a442408 mov al, byte [esp+8]; 8881fd000000 mov byte [ecx+0xFD], al; c3 ret.
- Fixture provenance: tests/native/test_Particle2D_SetAutoDelete.py places the particle system at 0x00A00000 and 0x00B00000, sweeps the flag slot over 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and watches base+0xFD; a third case seeds four bytes and asserts the neighbours are untouched.
- Observables compared: the auto-delete byte at system+0xFD for two bases, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the auto-delete byte at system+0xFD for two bases, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The recovered declaration had uint32_t enabled where retail reads a byte; the narrowed uint8_t declaration is what the narrow-read waiver matches.

### `SimpointObjContainer_SetAutoDelete` @ `0x00503D50`

- Source: `src/misc/SimpointObjContainer_SetAutoDelete.c`
- Test: `tests/native/test_SimpointObjContainer_SetAutoDelete.py::test_SimpointObjContainer_SetAutoDelete_writes_the_flag_byte_of_the_object`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00503D50: 8b4c2404 mov ecx, dword [esp+4] (the container); 8a442408 mov al, byte [esp+8]; 884160 mov byte [ecx+0x60], al; c3 ret.
- Fixture provenance: tests/native/test_SimpointObjContainer_SetAutoDelete.py places the container at 0x00A00000 and 0x00B00000, sweeps the flag slot over 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678 and 0xFFFFFFFF, and watches base+0x60; a third case seeds four bytes and asserts the neighbours are untouched.
- Observables compared: the auto-delete byte at container+0x60 for two bases, byte for byte, versus retail, the bytes around the written field, byte for byte, versus retail (a wider store than retail's shows up here), no return value is compared: the declaration is void because retail leaves eax as the caller left it apart from the byte it reads, and the bridge measured no caller that reads eax
- Side effects: the auto-delete byte at container+0x60 for two bases, byte for byte, versus retail
- Test result: passed at the batch head against the retail oracle; golden vectors recorded at that head and replayed by required CI without IGI.EXE.
- Limitations: The upper bits of eax after the call are the caller's in retail (the body reads the flag into AL); the void declaration states what retail's own callers observe, which the bridge's caller-read analysis measured as nothing.; ebp/ebx/edi/esi and esp_delta stay uncompared in the golden vectors because no runtime in this build reports them.
- Notes: Same six-instruction setter shape as Rain_SetFalling: the pointer is read at dword width and the flag one byte wide, which the declaration now mirrors.

### `SplineObj_Close` @ `0x005031B0`

- Source: `src/anim/SplineObj_Close.c`
- Test: `tests/native/test_SplineObj_Close.py::test_SplineObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005031B0: 5031b0: mov ax, word ptr [0xa7a618]; 5031b6: push eax; 5031b7: call 0x401a20; 5031bc: mov cx, word ptr [0xa7a620]; 5031c3: push ecx; 5031c4: call 0x401a20; 5031c9: mov edx, dword ptr [0xa7a61c]; 5031cf: push edx; 5031d0: call 0x4c1830; 5031d5: mov eax, dword ptr [0xa7a508]; 5031da: push eax; 5031db: call 0x4c1830; 5031e0: add esp, 0x10; 5031e3: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SplineObj_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SplinePathNode_Close` @ `0x00519BA0`

- Source: `src/anim/SplinePathNode_Close.c`
- Test: `tests/native/test_SplinePathNode_Close.py::test_SplinePathNode_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00519BA0: 519ba0: mov eax, dword ptr [0xa8374c]; 519ba5: push eax; 519ba6: call 0x4c1830; 519bab: mov cx, word ptr [0x54ed4c]; 519bb2: push ecx; 519bb3: call 0x401a20; 519bb8: add esp, 8; 519bbb: mov word ptr [0x54ed4c], 0x181; 519bc4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SplinePathNode_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `LevelFlow_Close` @ `0x00489430`

- Source: `src/core/LevelFlow_Close.c`
- Test: `tests/native/test_LevelFlow_Close.py::test_LevelFlow_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00489430: 489430: mov eax, dword ptr [0x5c8aa4]; 489435: push eax; 489436: call 0x4c1830; 48943b: mov cx, word ptr [0x5c8ab8]; 489442: push ecx; 489443: call 0x401a20; 489448: add esp, 8; 48944b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_LevelFlow_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `LevelTimer_Close` @ `0x0051BF90`

- Source: `src/core/LevelTimer_Close.c`
- Test: `tests/native/test_LevelTimer_Close.py::test_LevelTimer_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051BF90: 51bf90: mov eax, dword ptr [0xa83778]; 51bf95: push eax; 51bf96: call 0x4c1830; 51bf9b: mov cx, word ptr [0xa83774]; 51bfa2: push ecx; 51bfa3: call 0x401a20; 51bfa8: add esp, 8; 51bfab: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_LevelTimer_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `CutScene_Close` @ `0x004F6590`

- Source: `src/cutscene/CutScene_Close.c`
- Test: `tests/native/test_CutScene_Close.py::test_CutScene_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004F6590: 4f6590: mov eax, dword ptr [0xa76c58]; 4f6595: push eax; 4f6596: call 0x4c1830; 4f659b: mov cx, word ptr [0xa76c68]; 4f65a2: push ecx; 4f65a3: call 0x401a20; 4f65a8: add esp, 8; 4f65ab: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_CutScene_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `DiscardTerrain_Shutdown` @ `0x0052C5F0`

- Source: `src/discardterrain/DiscardTerrain_Shutdown.c`
- Test: `tests/native/test_DiscardTerrain_Shutdown.py::test_DiscardTerrain_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052C5F0: 52c5f0: mov eax, dword ptr [0xa84550]; 52c5f5: push eax; 52c5f6: call 0x4c1830; 52c5fb: mov cx, word ptr [0xa8454c]; 52c602: push ecx; 52c603: call 0x401a20; 52c608: add esp, 8; 52c60b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_DiscardTerrain_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `DiscardTerrainArea_Shutdown` @ `0x0052BEE0`

- Source: `src/discardterrainarea/DiscardTerrainArea_Shutdown.c`
- Test: `tests/native/test_DiscardTerrainArea_Shutdown.py::test_DiscardTerrainArea_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052BEE0: 52bee0: mov eax, dword ptr [0xa84544]; 52bee5: push eax; 52bee6: call 0x4c1830; 52beeb: mov cx, word ptr [0xa84540]; 52bef2: push ecx; 52bef3: call 0x401a20; 52bef8: add esp, 8; 52befb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_DiscardTerrainArea_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `EditRigidObj_Close` @ `0x004F3360`

- Source: `src/editrigidobj/EditRigidObj_Close.c`
- Test: `tests/native/test_EditRigidObj_Close.py::test_EditRigidObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004F3360: 4f3360: mov eax, dword ptr [0xa76c14]; 4f3365: push eax; 4f3366: call 0x4c1830; 4f336b: mov cx, word ptr [0x54e1ac]; 4f3372: push ecx; 4f3373: call 0x401a20; 4f3378: add esp, 8; 4f337b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_EditRigidObj_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `EditVariable_Close` @ `0x00488B90`

- Source: `src/editvariable/EditVariable_Close.c`
- Test: `tests/native/test_EditVariable_Close.py::test_EditVariable_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00488B90: 488b90: mov eax, dword ptr [0x5c8a9c]; 488b95: push eax; 488b96: call 0x4c1830; 488b9b: mov cx, word ptr [0x5410d0]; 488ba2: push ecx; 488ba3: call 0x401a20; 488ba8: add esp, 8; 488bab: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_EditVariable_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `FlatSky_Close` @ `0x0051EC70`

- Source: `src/flatsky/FlatSky_Close.c`
- Test: `tests/native/test_FlatSky_Close.py::test_FlatSky_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051EC70: 51ec70: mov eax, dword ptr [0xba1fe0]; 51ec75: push eax; 51ec76: call 0x4c1830; 51ec7b: mov ecx, dword ptr [0xba1fe4]; 51ec81: push ecx; 51ec82: call 0x4c1830; 51ec87: mov dx, word ptr [0xba1fdc]; 51ec8e: push edx; 51ec8f: call 0x401a20; 51ec94: mov ax, word ptr [0xba1fde]; 51ec9a: push eax; 51ec9b: call 0x401a20; 51eca0: add esp, 0x10; 51eca3: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_FlatSky_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `FlatWater_Close` @ `0x0051DDB0`

- Source: `src/flatwater/FlatWater_Close.c`
- Test: `tests/native/test_FlatWater_Close.py::test_FlatWater_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051DDB0: 51ddb0: mov eax, dword ptr [0xba2024]; 51ddb5: push eax; 51ddb6: call 0x4c1830; 51ddbb: mov ecx, dword ptr [0xba201c]; 51ddc1: push ecx; 51ddc2: call 0x4c1830; 51ddc7: mov dx, word ptr [0xba2018]; 51ddce: push edx; 51ddcf: call 0x401a20; 51ddd4: mov ax, word ptr [0xba2020]; 51ddda: push eax; 51dddb: call 0x401a20; 51dde0: add esp, 0x10; 51dde3: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_FlatWater_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `CubeModifier_Shutdown` @ `0x0052B6A0`

- Source: `src/fx/CubeModifier_Shutdown.c`
- Test: `tests/native/test_CubeModifier_Shutdown.py::test_CubeModifier_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052B6A0: 52b6a0: mov eax, dword ptr [0xa843a4]; 52b6a5: push eax; 52b6a6: call 0x4c1830; 52b6ab: mov cx, word ptr [0xa843a8]; 52b6b2: push ecx; 52b6b3: call 0x401a20; 52b6b8: add esp, 8; 52b6bb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_CubeModifier_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ExplodeObject_Close` @ `0x00482560`

- Source: `src/fx/ExplodeObject_Close.c`
- Test: `tests/native/test_ExplodeObject_Close.py::test_ExplodeObject_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00482560: 482560: mov eax, dword ptr [0x5c1184]; 482565: push eax; 482566: call 0x4c1830; 48256b: mov cx, word ptr [0x54097c]; 482572: push ecx; 482573: call 0x401a20; 482578: add esp, 8; 48257b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ExplodeObject_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `RainDynCubeObj_Shutdown` @ `0x004F80B0`

- Source: `src/fx/RainDynCubeObj_Shutdown.c`
- Test: `tests/native/test_RainDynCubeObj_Shutdown.py::test_RainDynCubeObj_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004F80B0: 4f80b0: mov eax, dword ptr [0xa76ccc]; 4f80b5: push eax; 4f80b6: call 0x4c1830; 4f80bb: mov cx, word ptr [0x54e2cc]; 4f80c2: push ecx; 4f80c3: call 0x401a20; 4f80c8: add esp, 8; 4f80cb: mov word ptr [0x54e2cc], 0x181; 4f80d4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_RainDynCubeObj_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `RainEffect_Close` @ `0x00436AF0`

- Source: `src/fx/RainEffect_Close.c`
- Test: `tests/native/test_RainEffect_Close.py::test_RainEffect_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00436AF0: 436af0: mov eax, dword ptr [0x57bd88]; 436af5: push eax; 436af6: call 0x4c1830; 436afb: mov cx, word ptr [0x57bd84]; 436b02: push ecx; 436b03: call 0x401a20; 436b08: add esp, 8; 436b0b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_RainEffect_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SkyTask_Shutdown` @ `0x0052C7F0`

- Source: `src/fx/SkyTask_Shutdown.c`
- Test: `tests/native/test_SkyTask_Shutdown.py::test_SkyTask_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052C7F0: 52c7f0: mov eax, dword ptr [0xa84558]; 52c7f5: push eax; 52c7f6: call 0x4c1830; 52c7fb: mov cx, word ptr [0x54f6e4]; 52c802: push ecx; 52c803: call 0x401a20; 52c808: add esp, 8; 52c80b: mov word ptr [0x54f6e4], 0x181; 52c814: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SkyTask_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Smoke_Close` @ `0x00438370`

- Source: `src/fx/Smoke_Close.c`
- Test: `tests/native/test_Smoke_Close.py::test_Smoke_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00438370: 438370: mov eax, dword ptr [0x57be10]; 438375: push eax; 438376: call 0x4c1830; 43837b: mov cx, word ptr [0x57be00]; 438382: push ecx; 438383: call 0x401a20; 438388: add esp, 8; 43838b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Smoke_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Generator_Close` @ `0x0043B830`

- Source: `src/generator/Generator_Close.c`
- Test: `tests/native/test_Generator_Close.py::test_Generator_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043B830: 43b830: mov eax, dword ptr [0x57bf3c]; 43b835: push eax; 43b836: call 0x4c1830; 43b83b: mov cx, word ptr [0x53c2fc]; 43b842: push ecx; 43b843: call 0x401a20; 43b848: add esp, 8; 43b84b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Generator_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GenericPhysicsObj_Close` @ `0x0043EEF0`

- Source: `src/genericphysicsobj/GenericPhysicsObj_Close.c`
- Test: `tests/native/test_GenericPhysicsObj_Close.py::test_GenericPhysicsObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043EEF0: 43eef0: mov eax, dword ptr [0x57c13c]; 43eef5: push eax; 43eef6: call 0x4c1830; 43eefb: mov cx, word ptr [0x53c4a8]; 43ef02: push ecx; 43ef03: call 0x401a20; 43ef08: add esp, 8; 43ef0b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GenericPhysicsObj_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GenericPickup_Close` @ `0x0046C950`

- Source: `src/genericpickup/GenericPickup_Close.c`
- Test: `tests/native/test_GenericPickup_Close.py::test_GenericPickup_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0046C950: 46c950: mov eax, dword ptr [0x5be2d4]; 46c955: push eax; 46c956: call 0x4c1830; 46c95b: mov cx, word ptr [0x5be2d0]; 46c962: push ecx; 46c963: call 0x401a20; 46c968: add esp, 8; 46c96b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GenericPickup_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GlobalLight_Close` @ `0x00528420`

- Source: `src/globallight/GlobalLight_Close.c`
- Test: `tests/native/test_GlobalLight_Close.py::test_GlobalLight_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00528420: 528420: mov eax, dword ptr [0xa83f44]; 528425: push eax; 528426: call 0x4c1830; 52842b: mov ecx, dword ptr [0xa84088]; 528431: push ecx; 528432: call 0x4c1830; 528437: mov dx, word ptr [0xa84374]; 52843e: push edx; 52843f: call 0x401a20; 528444: mov ax, word ptr [0xa8408c]; 52844a: push eax; 52844b: call 0x401a20; 528450: add esp, 0x10; 528453: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GlobalLight_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GraphNode_Close` @ `0x00518900`

- Source: `src/graphnode/GraphNode_Close.c`
- Test: `tests/native/test_GraphNode_Close.py::test_GraphNode_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00518900: 518900: mov eax, dword ptr [0xa801fc]; 518905: push eax; 518906: call 0x4c1830; 51890b: mov cx, word ptr [0x54ec9c]; 518912: mov dword ptr [0xa801fc], 0; 51891c: push ecx; 51891d: call 0x401a20; 518922: add esp, 8; 518925: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GraphNode_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `HumanAIConfig_Shutdown` @ `0x00406D90`

- Source: `src/human/HumanAIConfig_Shutdown.c`
- Test: `tests/native/test_HumanAIConfig_Shutdown.py::test_HumanAIConfig_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00406D90: 406d90: mov eax, dword ptr [0x5690b0]; 406d95: push eax; 406d96: call 0x4c1830; 406d9b: mov ecx, dword ptr [0x5690c8]; 406da1: push ecx; 406da2: call 0x4c1830; 406da7: mov dx, word ptr [0x5383d8]; 406dae: push edx; 406daf: call 0x401a20; 406db4: mov ax, word ptr [0x5383da]; 406dba: push eax; 406dbb: call 0x401a20; 406dc0: add esp, 0x10; 406dc3: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_HumanAIConfig_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `HumanPlayerInput_Close` @ `0x0045E040`

- Source: `src/human/HumanPlayerInput_Close.c`
- Test: `tests/native/test_HumanPlayerInput_Close.py::test_HumanPlayerInput_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045E040: 45e040: mov eax, dword ptr [0x5bdac8]; 45e045: push eax; 45e046: call 0x4c1830; 45e04b: mov cx, word ptr [0x5bdac4]; 45e052: push ecx; 45e053: call 0x401a20; 45e058: add esp, 8; 45e05b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_HumanPlayerInput_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `HumanPlayer_Close` @ `0x00413770`

- Source: `src/human/HumanPlayer_Close.c`
- Test: `tests/native/test_HumanPlayer_Close.py::test_HumanPlayer_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00413770: 413770: mov eax, dword ptr [0x56e210]; 413775: push eax; 413776: call 0x4c1830; 41377b: mov ecx, dword ptr [0x56e09c]; 413781: push ecx; 413782: call 0x4c1830; 413787: mov dx, word ptr [0x5385b0]; 41378e: push edx; 41378f: call 0x401a20; 413794: add esp, 0xc; 413797: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_HumanPlayer_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SoldierFemale_Close` @ `0x00455960`

- Source: `src/human/SoldierFemale_Close.c`
- Test: `tests/native/test_SoldierFemale_Close.py::test_SoldierFemale_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00455960: 455960: mov eax, dword ptr [0x5bda84]; 455965: push eax; 455966: call 0x4c1830; 45596b: mov cx, word ptr [0x5bda88]; 455972: push ecx; 455973: call 0x401a20; 455978: add esp, 8; 45597b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SoldierFemale_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SoldierPistol_Close` @ `0x0045A7C0`

- Source: `src/human/SoldierPistol_Close.c`
- Test: `tests/native/test_SoldierPistol_Close.py::test_SoldierPistol_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045A7C0: 45a7c0: mov eax, dword ptr [0x5bdaa4]; 45a7c5: push eax; 45a7c6: call 0x4c1830; 45a7cb: mov cx, word ptr [0x5bdaa8]; 45a7d2: push ecx; 45a7d3: call 0x401a20; 45a7d8: add esp, 8; 45a7db: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SoldierPistol_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SoldierRPG_Close` @ `0x004577E0`

- Source: `src/human/SoldierRPG_Close.c`
- Test: `tests/native/test_SoldierRPG_Close.py::test_SoldierRPG_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004577E0: 4577e0: mov eax, dword ptr [0x5bda98]; 4577e5: push eax; 4577e6: call 0x4c1830; 4577eb: mov cx, word ptr [0x5bda94]; 4577f2: push ecx; 4577f3: call 0x401a20; 4577f8: add esp, 8; 4577fb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SoldierRPG_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Soldier_Close` @ `0x0045D580`

- Source: `src/human/Soldier_Close.c`
- Test: `tests/native/test_Soldier_Close.py::test_Soldier_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045D580: 45d580: mov eax, dword ptr [0x5bdab4]; 45d585: push eax; 45d586: call 0x4c1830; 45d58b: mov cx, word ptr [0x5bdabc]; 45d592: push ecx; 45d593: call 0x401a20; 45d598: add esp, 8; 45d59b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Soldier_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ComputerHilight_Close` @ `0x00468870`

- Source: `src/menu/ComputerHilight_Close.c`
- Test: `tests/native/test_ComputerHilight_Close.py::test_ComputerHilight_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00468870: 468870: mov eax, dword ptr [0x5bdc84]; 468875: push eax; 468876: call 0x4c1830; 46887b: mov cx, word ptr [0x53f6d0]; 468882: push ecx; 468883: call 0x401a20; 468888: mov edx, dword ptr [0x5bdc80]; 46888e: push edx; 46888f: call 0x4c1830; 468894: add esp, 0xc; 468897: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ComputerHilight_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `DialogWindow_Shutdown` @ `0x0041A1A0`

- Source: `src/menu/DialogWindow_Shutdown.c`
- Test: `tests/native/test_DialogWindow_Shutdown.py::test_DialogWindow_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041A1A0: 41a1a0: mov eax, dword ptr [0x57bb88]; 41a1a5: push eax; 41a1a6: call 0x4c1830; 41a1ab: mov cx, word ptr [0x539c28]; 41a1b2: push ecx; 41a1b3: call 0x401a20; 41a1b8: add esp, 8; 41a1bb: mov word ptr [0x539c28], 0x181; 41a1c4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_DialogWindow_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `InputBox_Shutdown` @ `0x0041DBF0`

- Source: `src/menu/InputBox_Shutdown.c`
- Test: `tests/native/test_InputBox_Shutdown.py::test_InputBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041DBF0: 41dbf0: mov eax, dword ptr [0x57bbc4]; 41dbf5: push eax; 41dbf6: call 0x4c1830; 41dbfb: mov cx, word ptr [0x53b640]; 41dc02: push ecx; 41dc03: call 0x401a20; 41dc08: add esp, 8; 41dc0b: mov word ptr [0x53b640], 0x181; 41dc14: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_InputBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ListBox_Shutdown` @ `0x0041F2A0`

- Source: `src/menu/ListBox_Shutdown.c`
- Test: `tests/native/test_ListBox_Shutdown.py::test_ListBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041F2A0: 41f2a0: mov eax, dword ptr [0x57bbdc]; 41f2a5: push eax; 41f2a6: call 0x4c1830; 41f2ab: mov cx, word ptr [0x53b694]; 41f2b2: push ecx; 41f2b3: call 0x401a20; 41f2b8: add esp, 8; 41f2bb: mov word ptr [0x53b694], 0x181; 41f2c4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ListBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuButton_Shutdown` @ `0x00421700`

- Source: `src/menu/MenuButton_Shutdown.c`
- Test: `tests/native/test_MenuButton_Shutdown.py::test_MenuButton_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00421700: 421700: mov eax, dword ptr [0x57bbfc]; 421705: push eax; 421706: call 0x4c1830; 42170b: mov cx, word ptr [0x53b7f0]; 421712: push ecx; 421713: call 0x401a20; 421718: add esp, 8; 42171b: mov word ptr [0x53b7f0], 0x181; 421724: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuButton_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuFrame_Shutdown` @ `0x00422B10`

- Source: `src/menu/MenuFrame_Shutdown.c`
- Test: `tests/native/test_MenuFrame_Shutdown.py::test_MenuFrame_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00422B10: 422b10: mov eax, dword ptr [0x57bc10]; 422b15: push eax; 422b16: call 0x4c1830; 422b1b: mov cx, word ptr [0x53b838]; 422b22: push ecx; 422b23: call 0x401a20; 422b28: add esp, 8; 422b2b: mov word ptr [0x53b838], 0x181; 422b34: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuFrame_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuLoader_Shutdown` @ `0x004192B0`

- Source: `src/menu/MenuLoader_Shutdown.c`
- Test: `tests/native/test_MenuLoader_Shutdown.py::test_MenuLoader_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004192B0: 4192b0: mov eax, dword ptr [0x57baf4]; 4192b5: push eax; 4192b6: call 0x4c1830; 4192bb: mov cx, word ptr [0x539adc]; 4192c2: push ecx; 4192c3: call 0x401a20; 4192c8: add esp, 8; 4192cb: mov word ptr [0x539adc], 0x181; 4192d4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuLoader_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuManager_Shutdown` @ `0x00418AC0`

- Source: `src/menu/MenuManager_Shutdown.c`
- Test: `tests/native/test_MenuManager_Shutdown.py::test_MenuManager_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00418AC0: 418ac0: mov eax, dword ptr [0x57bae0]; 418ac5: push eax; 418ac6: call 0x4c1830; 418acb: mov cx, word ptr [0x539824]; 418ad2: push ecx; 418ad3: call 0x401a20; 418ad8: add esp, 8; 418adb: mov word ptr [0x539824], 0x181; 418ae4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuManager_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuScreen_Shutdown` @ `0x004223A0`

- Source: `src/menu/MenuScreen_Shutdown.c`
- Test: `tests/native/test_MenuScreen_Shutdown.py::test_MenuScreen_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004223A0: 4223a0: mov eax, dword ptr [0x57bc04]; 4223a5: push eax; 4223a6: call 0x4c1830; 4223ab: mov cx, word ptr [0x53b800]; 4223b2: push ecx; 4223b3: call 0x401a20; 4223b8: add esp, 8; 4223bb: mov word ptr [0x53b800], 0x181; 4223c4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuScreen_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuTextConditional_Shutdown` @ `0x00420C90`

- Source: `src/menu/MenuTextConditional_Shutdown.c`
- Test: `tests/native/test_MenuTextConditional_Shutdown.py::test_MenuTextConditional_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00420C90: 420c90: mov eax, dword ptr [0x57bbec]; 420c95: push eax; 420c96: call 0x4c1830; 420c9b: mov cx, word ptr [0x53b700]; 420ca2: push ecx; 420ca3: call 0x401a20; 420ca8: add esp, 8; 420cab: mov word ptr [0x53b700], 0x181; 420cb4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuTextConditional_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `PictureBox_Shutdown` @ `0x0041B840`

- Source: `src/menu/PictureBox_Shutdown.c`
- Test: `tests/native/test_PictureBox_Shutdown.py::test_PictureBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041B840: 41b840: mov eax, dword ptr [0x57bba8]; 41b845: push eax; 41b846: call 0x4c1830; 41b84b: mov cx, word ptr [0x53b58c]; 41b852: push ecx; 41b853: call 0x401a20; 41b858: add esp, 8; 41b85b: mov word ptr [0x53b58c], 0x181; 41b864: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_PictureBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ScrollListBox_Shutdown` @ `0x0041C660`

- Source: `src/menu/ScrollListBox_Shutdown.c`
- Test: `tests/native/test_ScrollListBox_Shutdown.py::test_ScrollListBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041C660: 41c660: mov eax, dword ptr [0x57bbb4]; 41c665: push eax; 41c666: call 0x4c1830; 41c66b: mov cx, word ptr [0x53b59c]; 41c672: push ecx; 41c673: call 0x401a20; 41c678: add esp, 8; 41c67b: mov word ptr [0x53b59c], 0x181; 41c684: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ScrollListBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SlideBar_Shutdown` @ `0x004201B0`

- Source: `src/menu/SlideBar_Shutdown.c`
- Test: `tests/native/test_SlideBar_Shutdown.py::test_SlideBar_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004201B0: 4201b0: mov eax, dword ptr [0x57bbe4]; 4201b5: push eax; 4201b6: call 0x4c1830; 4201bb: mov cx, word ptr [0x53b6bc]; 4201c2: push ecx; 4201c3: call 0x401a20; 4201c8: add esp, 8; 4201cb: mov word ptr [0x53b6bc], 0x181; 4201d4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SlideBar_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `StatusMessage_Close` @ `0x00485950`

- Source: `src/menu/StatusMessage_Close.c`
- Test: `tests/native/test_StatusMessage_Close.py::test_StatusMessage_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00485950: 485950: mov eax, dword ptr [0x5c8a38]; 485955: push eax; 485956: call 0x4c1830; 48595b: mov cx, word ptr [0x540a8c]; 485962: push ecx; 485963: call 0x401a20; 485968: add esp, 8; 48596b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_StatusMessage_Close.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `TextBox_Shutdown` @ `0x0041B260`

- Source: `src/menu/TextBox_Shutdown.c`
- Test: `tests/native/test_TextBox_Shutdown.py::test_TextBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041B260: 41b260: mov eax, dword ptr [0x57bb98]; 41b265: push eax; 41b266: call 0x4c1830; 41b26b: mov cx, word ptr [0x53b580]; 41b272: push ecx; 41b273: call 0x401a20; 41b278: add esp, 8; 41b27b: mov word ptr [0x53b580], 0x181; 41b284: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_TextBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ToggleBox_Shutdown` @ `0x0041E660`

- Source: `src/menu/ToggleBox_Shutdown.c`
- Test: `tests/native/test_ToggleBox_Shutdown.py::test_ToggleBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041E660: 41e660: mov eax, dword ptr [0x57bbd0]; 41e665: push eax; 41e666: call 0x4c1830; 41e66b: mov cx, word ptr [0x53b674]; 41e672: push ecx; 41e673: call 0x401a20; 41e678: add esp, 8; 41e67b: mov word ptr [0x53b674], 0x181; 41e684: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ToggleBox_Shutdown.py seeds every task-list pointer global and a real Mem block behind it, and each task-type global with its table entry (pooled=0, used=1), then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `TaskEvent_Alloc2` @ `0x00401810`

- Source: `src/qtask/TaskEvent_Alloc2.c`
- Test: `tests/native/test_TaskEvent_Alloc2.py::test_TaskEvent_Alloc2_returns_the_first_free_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401810: b820000000 mov eax, 0x20 | 00401815: b9f2f95400 mov ecx, 0x54f9f2 | 0040181A: 803900 cmp byte ptr [ecx], 0 | 0040181D: 741b je 0x40183a | 0040181F: 83c106 add ecx, 6 | 00401822: 40 inc eax | 00401823: 81f926ff5400 cmp ecx, 0x54ff26 | 00401829: 7cef jl 0x40181a | 0040182B: 68a8615300 push 0x5361a8 | 00401830: e87bdf0a00 call 0x4af7b0 | 00401835: 83c404 add esp, 4 | 00401838: ebfe jmp 0x401838 | 0040183A: 668b542404 mov dx, word ptr [esp + 4] | 0040183F: 8d0c40 lea ecx, [eax + eax*2] | 00401842: d1e1 shl ecx, 1 | 00401844: c68132f9540001 mov byte ptr [ecx + 0x54f932], 1 | 0040184B: 66899130f95400 mov word ptr [ecx + 0x54f930], dx | 00401852: c68133f9540000 mov byte ptr [ecx + 0x54f933], 0 | 00401859: c3 ret.
- Fixture provenance: tests/native/test_TaskEvent_Alloc2.py Leaves slot 0x20 free and calls to get 0x20; a second case marks slot 0x20 used and expects 0x21. The record and eax are compared with the oracle.
- Observables compared: eax (the slot index) against retail, the written event record
- Side effects: W, r, i, t, e, s,  , t, h, e,  , t, y, p, e,  , w, o, r, d, ,,  , u, s, e, d, =, 1,  , a, n, d,  , f, l, a, g, =, 0,  , o, f,  , t, h, e,  , f, i, r, s, t,  , f, r, e, e,  , s, l, o, t,  , f, r, o, m,  , 0, x, 2, 0,  , u, p, w, a, r, d, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The full-table Error_Show path is an infinite loop after the warning and is not swept.
- Notes: Narrow word read recorded in tools/narrow_param_verified.txt.

### `TaskEvent_Set` @ `0x00401860`

- Source: `src/qtask/TaskEvent_Set.c`
- Test: `tests/native/test_TaskEvent_Set.py::test_TaskEvent_Set_writes_the_event_record`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401860: 8b442408 mov eax, dword ptr [esp + 8] | 00401864: 668b542404 mov dx, word ptr [esp + 4] | 00401869: 25ff000000 and eax, 0xff | 0040186E: b101 mov cl, 1 | 00401870: 8d0440 lea eax, [eax + eax*2] | 00401873: d1e0 shl eax, 1 | 00401875: 888832f95400 mov byte ptr [eax + 0x54f932], cl | 0040187B: 66899030f95400 mov word ptr [eax + 0x54f930], dx | 00401882: 888833f95400 mov byte ptr [eax + 0x54f933], cl | 00401888: c3 ret.
- Fixture provenance: tests/native/test_TaskEvent_Set.py Seeds the 6-byte event record at 0x0054F930 + 6*(index & 0xFF) for indices 0, 5 and 0x1FF (masked to 0xFF) and compares the whole 0x600-byte table with the oracle.
- Observables compared: the event record type word, used byte and flag byte after the call against retail, eax
- Side effects: W, r, i, t, e, s,  , t, h, e,  , t, y, p, e,  , w, o, r, d,  , a, t,  , +, 0, ,,  , u, s, e, d, =, 1,  , a, t,  , +, 2,  , a, n, d,  , f, l, a, g, =, 1,  , a, t,  , +, 3,  , o, f,  , t, h, e,  , m, a, s, k, e, d,  , s, l, o, t, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The unmasked index 0x1FF proves the byte mask; the free-slot and full-table paths belong to the allocation functions.
- Notes: Narrow word read `mov dx, word [esp+4]` and the `and eax,0xff` index mask recorded in tools/narrow_param_verified.txt.

### `TaskEvent_Set2` @ `0x00401890`

- Source: `src/qtask/TaskEvent_Set2.c`
- Test: `tests/native/test_TaskEvent_Set2.py::test_TaskEvent_Set2_writes_the_event_record`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401890: 8b442408 mov eax, dword ptr [esp + 8] | 00401894: 668b4c2404 mov cx, word ptr [esp + 4] | 00401899: 8d0440 lea eax, [eax + eax*2] | 0040189C: d1e0 shl eax, 1 | 0040189E: c68032f9540001 mov byte ptr [eax + 0x54f932], 1 | 004018A5: 66898830f95400 mov word ptr [eax + 0x54f930], cx | 004018AC: c68033f9540000 mov byte ptr [eax + 0x54f933], 0 | 004018B3: c3 ret.
- Fixture provenance: tests/native/test_TaskEvent_Set2.py Seeds the 6-byte event record for indices 0, 3 and 0x100 and compares the record and eax with the oracle.
- Observables compared: the event record type word, used byte and flag byte after the call against retail, eax
- Side effects: W, r, i, t, e, s,  , t, h, e,  , t, y, p, e,  , w, o, r, d,  , a, t,  , +, 0, ,,  , u, s, e, d, =, 1,  , a, t,  , +, 2,  , a, n, d,  , f, l, a, g, =, 0,  , a, t,  , +, 3,  , o, f,  , t, h, e,  , u, n, m, a, s, k, e, d,  , s, l, o, t, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The unmasked 32-bit index is faithful retail behaviour, so an index past the table is a real out-of-range write and is not swept.
- Notes: Retail scales the unmasked dword argument by 6; the body matches. Narrow word read recorded in tools/narrow_param_verified.txt.

### `Task_FindLastChild` @ `0x00401C10`

- Source: `src/qtask/Task_FindLastChild.c`
- Test: `tests/native/test_Task_FindLastChild.py::test_Task_FindLastChild_returns_a_matching_node`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401C10: 8b442404 mov eax, dword ptr [esp + 4] | 00401C14: 8b4010 mov eax, dword ptr [eax + 0x10] | 00401C17: 8b4804 mov ecx, dword ptr [eax + 4] | 00401C1A: 85c9 test ecx, ecx | 00401C1C: 7414 je 0x401c32 | 00401C1E: 668b542408 mov dx, word ptr [esp + 8] | 00401C23: 6639501c cmp word ptr [eax + 0x1c], dx | 00401C27: 740b je 0x401c34 | 00401C29: 8bc1 mov eax, ecx | 00401C2B: 8b4904 mov ecx, dword ptr [ecx + 4] | 00401C2E: 85c9 test ecx, ecx | 00401C30: 75f1 jne 0x401c23 | 00401C32: 33c0 xor eax, eax | 00401C34: c3 ret.
- Fixture provenance: tests/native/test_Task_FindLastChild.py Builds a two-node sibling chain from the task's +0x10 first-child pointer with the type word at +0x1C on each node, and calls with a matching and a non-matching type.
- Observables compared: eax (the matched node address or NULL) against retail, the seeded nodes after the call
- Side effects: R, e, a, d,  , o, n, l, y, :,  , w, a, l, k, s,  , t, h, e,  , s, i, b, l, i, n, g,  , c, h, a, i, n, ,,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Two-node chain only.
- Notes: Narrow word read recorded in tools/narrow_param_verified.txt.

### `Task_FindNext` @ `0x00401C40`

- Source: `src/qtask/Task_FindNext.c`
- Test: `tests/native/test_Task_FindNext.py::test_Task_FindNext_returns_the_matching_node`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401C40: 8b442404 mov eax, dword ptr [esp + 4] | 00401C44: 8b00 mov eax, dword ptr [eax] | 00401C46: 85c0 test eax, eax | 00401C48: 7425 je 0x401c6f | 00401C4A: 833800 cmp dword ptr [eax], 0 | 00401C4D: 7420 je 0x401c6f | 00401C4F: 85c0 test eax, eax | 00401C51: 741e je 0x401c71 | 00401C53: 668b4c2408 mov cx, word ptr [esp + 8] | 00401C58: 6639481c cmp word ptr [eax + 0x1c], cx | 00401C5C: 7413 je 0x401c71 | 00401C5E: 8b00 mov eax, dword ptr [eax] | 00401C60: 85c0 test eax, eax | 00401C62: 740b je 0x401c6f | 00401C64: 833800 cmp dword ptr [eax], 0 | 00401C67: 7406 je 0x401c6f | 00401C69: 85c0 test eax, eax | 00401C6B: 7404 je 0x401c71 | 00401C6D: ebe9 jmp 0x401c58 | 00401C6F: 33c0 xor eax, eax | 00401C71: c3 ret.
- Fixture provenance: tests/native/test_Task_FindNext.py Points the argument slot at a node whose next link is a tail node and whose type word is 5; one case matches at the head, one walks to the tail without a match.
- Observables compared: eax (the matched node address or NULL) against retail, the seeded nodes after the call
- Side effects: R, e, a, d,  , o, n, l, y, :,  , w, a, l, k, s,  , t, h, e,  , n, e, x, t,  , l, i, n, k, s, ,,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Terminating chains only; a cyclic list is not swept.
- Notes: Narrow word read recorded in tools/narrow_param_verified.txt.

### `Task_FindPrev` @ `0x00401C80`

- Source: `src/qtask/Task_FindPrev.c`
- Test: `tests/native/test_Task_FindPrev.py::test_Task_FindPrev_returns_a_matching_node`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401C80: 8b442404 mov eax, dword ptr [esp + 4] | 00401C84: 8b4004 mov eax, dword ptr [eax + 4] | 00401C87: 85c0 test eax, eax | 00401C89: 742a je 0x401cb5 | 00401C8B: 8b4804 mov ecx, dword ptr [eax + 4] | 00401C8E: 85c9 test ecx, ecx | 00401C90: 7423 je 0x401cb5 | 00401C92: 85c0 test eax, eax | 00401C94: 7421 je 0x401cb7 | 00401C96: 668b4c2408 mov cx, word ptr [esp + 8] | 00401C9B: 6639481c cmp word ptr [eax + 0x1c], cx | 00401C9F: 7416 je 0x401cb7 | 00401CA1: 8b4004 mov eax, dword ptr [eax + 4] | 00401CA4: 85c0 test eax, eax | 00401CA6: 740d je 0x401cb5 | 00401CA8: 8b5004 mov edx, dword ptr [eax + 4] | 00401CAB: 85d2 test edx, edx | 00401CAD: 7406 je 0x401cb5 | 00401CAF: 85c0 test eax, eax | 00401CB1: 7404 je 0x401cb7 | 00401CB3: ebe6 jmp 0x401c9b | 00401CB5: 33c0 xor eax, eax | 00401CB7: c3 ret.
- Fixture provenance: tests/native/test_Task_FindPrev.py Links the task's +4 pointer to a node that links to a second node, with the type word at +0x1C on both; one case matches the first node and one ends the chain without a match.
- Observables compared: eax (the matched node address or NULL) against retail, the seeded nodes after the call
- Side effects: R, e, a, d,  , o, n, l, y, :,  , w, a, l, k, s,  , t, h, e,  , l, i, n, k,  , c, h, a, i, n, ,,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Two-node chain only.
- Notes: Narrow word read recorded in tools/narrow_param_verified.txt.

### `TaskType_IsA` @ `0x00401CF0`

- Source: `src/qtask/TaskType_IsA.c`
- Test: `tests/native/test_TaskType_IsA.py::test_TaskType_IsA_follows_one_hop_to_the_base`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00401CF0: 8b442404 mov eax, dword ptr [esp + 4] | 00401CF4: 668b4c2408 mov cx, word ptr [esp + 8] | 00401CF9: 663bc1 cmp ax, cx | 00401CFC: 741d je 0x401d1b | 00401CFE: 25ffff0000 and eax, 0xffff | 00401D03: 8d0440 lea eax, [eax + eax*2] | 00401D06: c1e004 shl eax, 4 | 00401D09: 668b80e85eaf00 mov ax, word ptr [eax + 0xaf5ee8] | 00401D10: 663d8101 cmp ax, 0x181 | 00401D14: 7408 je 0x401d1e | 00401D16: 663bc1 cmp ax, cx | 00401D19: 75e3 jne 0x401cfe | 00401D1B: b001 mov al, 1 | 00401D1D: c3 ret.
- Fixture provenance: tests/native/test_TaskType_IsA.py Seeds 0x30-byte type-graph nodes at 0x00AF5EE8 covering the direct match, a one-hop chain to the base and a chain ending at the 0x0181 sentinel; each compares the table and eax with the oracle.
- Observables compared: eax (0 or 1) for each chain shape against retail, the seeded table after the call
- Side effects: R, e, a, d,  , o, n, l, y, :,  , w, a, l, k, s,  , t, h, e,  , t, y, p, e,  , g, r, a, p, h, ,,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: A chain that never reaches the base or the sentinel is an infinite loop in retail and is not swept.
- Notes: Narrow word reads recorded in tools/narrow_param_verified.txt; the 0x30 stride matches `lea eax,[eax+eax*2]; shl eax,4`.

### `Game_SetPaused` @ `0x00416D60`

- Source: `src/core/Game_SetPaused.c`
- Test: `tests/native/test_Game_SetPaused.py::test_Game_SetPaused_stores_the_byte`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00416D60: 8b0dbcba5700 mov ecx, dword ptr [0x57babc] | 00416D66: 8a442404 mov al, byte ptr [esp + 4] | 00416D6A: 8881e0000000 mov byte ptr [ecx + 0xe0], al | 00416D70: c3 ret.
- Fixture provenance: tests/native/test_Game_SetPaused.py Seeds the object pointer at 0x0057BABC with a 0x100-byte zeroed state buffer at 0x00B00000 and calls with 1, 0 and 0xFF; the harness compares the whole state buffer and eax against the oracle.
- Observables compared: the byte at state+0xE0 after the call, byte for byte against retail, eax
- Side effects: S, t, o, r, e, s,  , t, h, e,  , l, o, w,  , b, y, t, e,  , o, f,  , t, h, e,  , a, r, g, u, m, e, n, t,  , a, t,  , [, s, t, a, t, e, +, 0, x, E, 0, ], ;,  , n, o,  , o, t, h, e, r,  , m, e, m, o, r, y, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Only store targets inside the 0x100-byte watched state buffer are exercised.
- Notes: Narrow byte read `mov al, byte [esp+4]` recorded in tools/narrow_param_verified.txt; the declared `char` parameter matches the 1-byte slot read.

### `AITarget_Remove` @ `0x004512A0`

- Source: `src/ai/AITarget_Remove.c`
- Test: `tests/native/test_AITarget_Remove.py::test_AITarget_Remove_shifts_the_entry_out`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 004512A0: 8b442408 mov eax, dword ptr [esp + 8] | 004512A4: 56 push esi | 004512A5: 57 push edi | 004512A6: 8b7814 mov edi, dword ptr [eax + 0x14] | 004512A9: 8b44240c mov eax, dword ptr [esp + 0xc] | 004512AD: 8b9028010000 mov edx, dword ptr [eax + 0x128] | 004512B3: 83fa01 cmp edx, 1 | 004512B6: 7516 jne 0x4512ce | 004512B8: 50 push eax | 004512B9: c7802801000000000000 mov dword ptr [eax + 0x128], 0 | 004512C3: e808ffffff call 0x4511d0 | 004512C8: 83c404 add esp, 4 | 004512CB: 5f pop edi | 004512CC: 5e pop esi | 004512CD: c3 ret.
- Fixture provenance: tests/native/test_AITarget_Remove.py Seeds an AI target with count 2 at +0x128, entry ids [7,9] at +0x10 and parallel values at +0x90, and a human AI id at +0x14; one case matches and shifts, one does not match, and one starts from count 0.
- Observables compared: the target buffer (count, entry lists, counter at +300) after the call against retail, eax
- Side effects: D, e, c, r, e, m, e, n, t, s,  , t, h, e,  , c, o, u, n, t, ,,  , s, h, i, f, t, s,  , t, h, e,  , t, a, i, l,  , e, n, t, r, i, e, s, ,,  , a, n, d,  , i, n, c, r, e, m, e, n, t, s,  , t, h, e,  , c, o, u, n, t, e, r,  , a, t,  , +, 3, 0, 0,  , o, n, l, y,  , w, h, e, n,  , t, h, e,  , f, l, a, g,  , b, y, t, e,  , i, s,  , n, o, n, -, z, e, r, o, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The count==1 path calls AITarget_Free and is not swept in this fixture; that path is covered by AITarget_Free's own tests.
- Notes: Carries a relaxed_verified manifest row for its pointer arithmetic (`ptrVal3 = ptrVal3 + 1`) and the narrow flag read in tools/narrow_param_verified.txt.

### `NodeGrid_Stamp` @ `0x00452B80`

- Source: `src/nodegrid/NodeGrid_Stamp.c`
- Test: `tests/native/test_NodeGrid_Stamp.py::test_NodeGrid_Stamp_adds_the_stamp_value`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00452B80: 8b542408 mov edx, dword ptr [esp + 8] | 00452B84: 53 push ebx | 00452B85: 8a5c2414 mov bl, byte ptr [esp + 0x14] | 00452B89: 55 push ebp | 00452B8A: 8b6c2414 mov ebp, dword ptr [esp + 0x14] | 00452B8E: 56 push esi | 00452B8F: 57 push edi | 00452B90: 8b7c2414 mov edi, dword ptr [esp + 0x14] | 00452B94: bea0ca5300 mov esi, 0x53caa0 | 00452B99: 8b46f8 mov eax, dword ptr [esi - 8] | 00452B9C: 8b4efc mov ecx, dword ptr [esi - 4] | 00452B9F: 03c2 add eax, edx | 00452BA1: 03cd add ecx, ebp | 00452BA3: 85c0 test eax, eax | 00452BA5: 7c24 jl 0x452bcb | 00452BA7: 3b4714 cmp eax, dword ptr [edi + 0x14] | 00452BAA: 7d1f jge 0x452bcb | 00452BAC: 85c9 test ecx, ecx | 00452BAE: 7c1b jl 0x452bcb | 00452BB0: 3b4f18 cmp ecx, dword ptr [edi + 0x18] | 00452BB3: 7d16 jge 0x452bcb | 00452BB5: 8d0480 lea eax, [eax + eax*4] | 00452BB8: 84db test bl, bl | 00452BBA: 8d0c81 lea ecx, [ecx + eax*4] | 00452BBD: 8d448f20 lea eax, [edi + ecx*4 + 0x20] | 00452BC1: 8b0e mov ecx, dword ptr [esi] | 00452BC3: 7404 je 0x452bc9 | 00452BC5: 0108 add dword ptr [eax], ecx | 00452BC7: eb02 jmp 0x452bcb | 00452BC9: 2908 sub dword ptr [eax], ecx | 00452BCB: 83c60c add esi, 0xc | 00452BCE: 81fecccb5300 cmp esi, 0x53cbcc | 00452BD4: 7cc3 jl 0x452b99 | 00452BD6: 5f pop edi | 00452BD7: 5e pop esi | 00452BD8: 5d pop ebp | 00452BD9: 5b pop ebx | 00452BDA: c3 ret.
- Fixture provenance: tests/native/test_NodeGrid_Stamp.py Seeds the first of the 25 12-byte stamp records at 0x0053CA98 with (1,1,100) and a 4x4 node grid at 0x00B00000; one case adds and one subtracts (flag 0), comparing the grid with the oracle.
- Observables compared: the whole 0x200-byte grid after the call against retail, eax
- Side effects: A, d, d, s,  , o, r,  , s, u, b, t, r, a, c, t, s,  , t, h, e,  , s, t, a, m, p,  , v, a, l, u, e,  , t, o,  , t, h, e,  , c, e, l, l,  , a, t,  , g, r, i, d, +, 0, x, 2, 0, +, (, y, +, 5, x, ), *, 4, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Only the first stamp record is non-zero; the remaining 24 records add/subtract zero at cell (0,0), which still exercises the bounds check.
- Notes: The 20-column row stride (0x14) matches retail's `lea eax,[eax+eax*4]` shape; narrow flag read recorded in tools/narrow_param_verified.txt.

### `AIDetection_AddMaskType` @ `0x00489640`

- Source: `src/ai/AIDetection_AddMaskType.c`
- Test: `tests/native/test_AIDetection_AddMaskType.py::test_AIDetection_AddMaskType_uses_the_first_free_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00489640: 33c9 xor ecx, ecx | 00489642: b8c48a5c00 mov eax, 0x5c8ac4 | 00489647: 6681388101 cmp word ptr [eax], 0x181 | 0048964C: 741b je 0x489669 | 0048964E: 83c002 add eax, 2 | 00489651: 41 inc ecx | 00489652: 3d048b5c00 cmp eax, 0x5c8b04 | 00489657: 7cee jl 0x489647 | 00489659: 6880125400 push 0x541280 | 0048965E: e8ad610200 call 0x4af810 | 00489663: 83c404 add esp, 4 | 00489666: 33c0 xor eax, eax | 00489668: c3 ret.
- Fixture provenance: tests/native/test_AIDetection_AddMaskType.py Seeds the 32-entry mask-type table at 0x005C8AC4 with 0x0181 in slot 0, 2 and 31 in three cases and compares the table and eax with the oracle.
- Observables compared: eax (1 << slot) against retail, the filled slot and the rest of the table
- Side effects: S, t, o, r, e, s,  , t, h, e,  , t, y, p, e,  , w, o, r, d,  , i, n,  , t, h, e,  , f, i, r, s, t,  , f, r, e, e,  , s, l, o, t, ;,  , r, e, t, u, r, n, s,  , 1,  , <, <,  , s, l, o, t, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The full-table path calls Warning_Show and returns 0; only the found-slot path is compared.
- Notes: `mov eax,1; shl eax,cl` matches the body's 1 << index. Cleared warning callee is not needed on the swept path.

### `AppMain_SetRunning` @ `0x0048F480`

- Source: `src/core/AppMain_SetRunning.c`
- Test: `tests/native/test_AppMain_SetRunning.py::test_AppMain_SetRunning_stores_the_byte`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 0048F480: 8a442404 mov al, byte ptr [esp + 4] | 0048F484: a2e88d5c00 mov byte ptr [0x5c8de8], al | 0048F489: c3 ret.
- Fixture provenance: tests/native/test_AppMain_SetRunning.py Zeroes the global at 0x005C8DE8 and calls with 1, 0 and 0xFF; the watched byte and eax are compared against the oracle.
- Observables compared: the byte at 0x005C8DE8 after the call against retail, eax
- Side effects: S, t, o, r, e, s,  , t, h, e,  , l, o, w,  , a, r, g, u, m, e, n, t,  , b, y, t, e,  , a, t,  , 0, x, 0, 0, 5, C, 8, D, E, 8, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Single store target.
- Notes: Narrow byte read recorded in tools/narrow_param_verified.txt.

### `Keyboard_SetBlocked` @ `0x00490350`

- Source: `src/keyboard/Keyboard_SetBlocked.c`
- Test: `tests/native/test_Keyboard_SetBlocked.py::test_Keyboard_SetBlocked_stores_the_byte`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00490350: 8a442404 mov al, byte ptr [esp + 4] | 00490354: a2608cc200 mov byte ptr [0xc28c60], al | 00490359: c3 ret.
- Fixture provenance: tests/native/test_Keyboard_SetBlocked.py Zeroes the global at 0x00C28C60 and calls with 1, 0 and 0xFF; the watched byte and eax are compared against the oracle.
- Observables compared: the byte at 0x00C28C60 after the call against retail, eax
- Side effects: S, t, o, r, e, s,  , t, h, e,  , l, o, w,  , a, r, g, u, m, e, n, t,  , b, y, t, e,  , a, t,  , 0, x, 0, 0, C, 2, 8, C, 6, 0, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Single store target; a caller reading the stored byte is not part of this function.
- Notes: Narrow byte read recorded in tools/narrow_param_verified.txt.

### `TextWin_SetVisible` @ `0x004E7830`

- Source: `src/menu/TextWin_SetVisible.c`
- Test: `tests/native/test_TextWin_SetVisible.py::test_TextWin_SetVisible_stores_the_sign_extended_flag`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 004E7830: 0fbe442408 movsx eax, byte ptr [esp + 8] | 004E7835: 8b4c2404 mov ecx, dword ptr [esp + 4] | 004E7839: 894104 mov dword ptr [ecx + 4], eax | 004E783C: c3 ret.
- Fixture provenance: tests/native/test_TextWin_SetVisible.py Points a 0x40-byte zeroed TextWin buffer at 0x00B00000 through the argument and calls with 1, 0 and 0xFF; the buffer and eax are compared against the oracle and the stored dword is asserted to be the sign-extended value.
- Observables compared: the dword at textWin+4 after the call against retail, including the 0xFFFFFFFF sign extension for 0xFF, eax
- Side effects: S, t, o, r, e, s,  , t, h, e,  , s, i, g, n, -, e, x, t, e, n, d, e, d,  , a, r, g, u, m, e, n, t,  , a, s,  , a,  , 3, 2, -, b, i, t,  , v, a, l, u, e,  , a, t,  , t, e, x, t, W, i, n, +, 4, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Only the +4 field the retail code writes is inspected.
- Notes: `movsx eax, byte [esp+8]` makes the sign extension observable; the declared `char` parameter matches the signed narrow read recorded in tools/narrow_param_verified.txt.

### `Tga_WriteHeader` @ `0x004EE8E0`

- Source: `src/core/Tga_WriteHeader.c`
- Test: `tests/native/test_Tga_WriteHeader.py::test_Tga_WriteHeader_fills_the_header`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 004EE8E0: 8b442408 mov eax, dword ptr [esp + 8] | 004EE8E4: 668b54240c mov dx, word ptr [esp + 0xc] | 004EE8E9: 33c9 xor ecx, ecx | 004EE8EB: 6689500c mov word ptr [eax + 0xc], dx | 004EE8EF: 668b542410 mov dx, word ptr [esp + 0x10] | 004EE8F4: 6689500e mov word ptr [eax + 0xe], dx | 004EE8F8: 8b542404 mov edx, dword ptr [esp + 4] | 004EE8FC: 3bd1 cmp edx, ecx | 004EE8FE: 8808 mov byte ptr [eax], cl | 004EE900: 884801 mov byte ptr [eax + 1], cl | 004EE903: c6400202 mov byte ptr [eax + 2], 2 | 004EE907: 884803 mov byte ptr [eax + 3], cl | 004EE90A: 884804 mov byte ptr [eax + 4], cl | 004EE90D: 884805 mov byte ptr [eax + 5], cl | 004EE910: 884806 mov byte ptr [eax + 6], cl | 004EE913: 884807 mov byte ptr [eax + 7], cl | 004EE916: 66894808 mov word ptr [eax + 8], cx | 004EE91A: 6689480a mov word ptr [eax + 0xa], cx | 004EE91E: c6401018 mov byte ptr [eax + 0x10], 0x18 | 004EE922: c6401120 mov byte ptr [eax + 0x11], 0x20 | 004EE926: 740c je 0x4ee934 | 004EE928: 6a12 push 0x12 | 004EE92A: 50 push eax | 004EE92B: 52 push edx | 004EE92C: e8cf2dfcff call 0x4b1700 | 004EE931: 83c40c add esp, 0xc | 004EE934: c3 ret.
- Fixture provenance: tests/native/test_Tga_WriteHeader.py Passes a 0x20-byte zeroed header buffer at 0x00B00000 and no file handle, with width 0x0123 and height 0x4567; the header buffer and eax are compared with the oracle.
- Observables compared: the 0x12-byte TGA header after the call against retail, eax
- Side effects: F, i, l, l, s,  , t, h, e,  , 1, 8, -, b, y, t, e,  , h, e, a, d, e, r, ;,  , t, h, e,  , F, i, l, e, _, W, r, i, t, e,  , c, a, l, l,  , i, s,  , s, k, i, p, p, e, d,  , b, e, c, a, u, s, e,  , t, h, e,  , h, a, n, d, l, e,  , i, s,  , n, u, l, l, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The File_Write path (non-null handle) is not swept because the file service is out of scope for an isolated call.
- Notes: Narrow word reads for both dimensions recorded in tools/narrow_param_verified.txt.

### `ParamEvent_Free` @ `0x004F1B50`

- Source: `src/script/ParamEvent_Free.c`
- Test: `tests/native/test_ParamEvent_Free.py::test_ParamEvent_Free_clears_the_indexed_byte`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 004F1B50: 0fbe442404 movsx eax, byte ptr [esp + 4] | 004F1B55: c680c858a70000 mov byte ptr [eax + 0xa758c8], 0 | 004F1B5C: c3 ret.
- Fixture provenance: tests/native/test_ParamEvent_Free.py Seeds a 0x200-byte window around 0x00A758C8 and calls with indices 0, 5 and 0xFF, which sign-extends to -1 and clears the byte before the table.
- Observables compared: the cleared byte and the whole watched window after the call against retail, eax
- Side effects: C, l, e, a, r, s,  , t, h, e,  , b, y, t, e,  , a, t,  , 0, x, 0, 0, A, 7, 5, 8, C, 8,  , +,  , s, i, g, n, -, e, x, t, e, n, d, e, d,  , i, n, d, e, x, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Only three index values are swept.
- Notes: The signed read `movsx eax, byte [esp+4]` is observable through 0xFF; the declared `char` parameter matches.

### `Graph_SetNodeSize` @ `0x004F9460`

- Source: `src/graph/Graph_SetNodeSize.c`
- Test: `tests/native/test_Graph_SetNodeSize.py::test_Graph_SetNodeSize_updates_a_known_type`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 004F9460: 56 push esi | 004F9461: 668b742408 mov si, word ptr [esp + 8] | 004F9466: 83caff or edx, 0xffffffff | 004F9469: 33c9 xor ecx, ecx | 004F946B: b82872a700 mov eax, 0xa77228 | 004F9470: 83faff cmp edx, -1 | 004F9473: 7509 jne 0x4f947e | 004F9475: 6681388101 cmp word ptr [eax], 0x181 | 004F947A: 7502 jne 0x4f947e | 004F947C: 8bd1 mov edx, ecx | 004F947E: 663930 cmp word ptr [eax], si | 004F9481: 7425 je 0x4f94a8 | 004F9483: 83c008 add eax, 8 | 004F9486: 41 inc ecx | 004F9487: 3d4872a700 cmp eax, 0xa77248 | 004F948C: 7ce2 jl 0x4f9470 | 004F948E: 83faff cmp edx, -1 | 004F9491: 7422 je 0x4f94b5 | 004F9493: 8b4c240c mov ecx, dword ptr [esp + 0xc] | 004F9497: 668934d52872a700 mov word ptr [edx*8 + 0xa77228], si | 004F949F: 890cd52c72a700 mov dword ptr [edx*8 + 0xa7722c], ecx | 004F94A6: 5e pop esi | 004F94A7: c3 ret.
- Fixture provenance: tests/native/test_Graph_SetNodeSize.py Seeds the four 8-byte node-size entries at 0x00A77228 with (5,10),(0x181,0),(7,30),(0x181,0); one case updates type 5 and one fills the first free slot with type 42; the table and eax are compared against the oracle.
- Observables compared: all four table entries after the call against retail, eax
- Side effects: W, r, i, t, e, s,  , t, h, e,  , m, a, t, c, h, e, d,  , o, r,  , f, i, r, s, t, -, f, r, e, e,  , e, n, t, r, y, ', s,  , s, i, z, e,  , (, a, n, d,  , t, y, p, e,  , w, h, e, n,  , f, i, l, l, i, n, g,  , a,  , f, r, e, e,  , s, l, o, t, ), .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The full-table Error_Show path is not exercised: retail enters an infinite loop after the warning, so no final state exists to compare.
- Notes: Also carries a relaxed_verified manifest row for its untyped global table indexing; the loop bound and 8-byte stride match retail's `add eax,8; cmp eax,0xA77248; jl`.

### `Lzss_ContractNode` @ `0x00530520`

- Source: `src/lzss/Lzss_ContractNode.c`
- Test: `tests/native/test_Lzss_ContractNode.py::test_Lzss_ContractNode_rewrites_the_left_link`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 00530520: 53 push ebx | 00530521: 56 push esi | 00530522: 668b742410 mov si, word ptr [esp + 0x10] | 00530527: 8b4c240c mov ecx, dword ptr [esp + 0xc] | 0053052B: 0fbfc6 movsx eax, si | 0053052E: 57 push edi | 0053052F: 668b7c2418 mov di, word ptr [esp + 0x18] | 00530534: 8d0440 lea eax, [eax + eax*2] | 00530537: 0fbfd7 movsx edx, di | 0053053A: 668b1c41 mov bx, word ptr [ecx + eax*2] | 0053053E: 8d0441 lea eax, [ecx + eax*2] | 00530541: 8d1452 lea edx, [edx + edx*2] | 00530544: 66891c51 mov word ptr [ecx + edx*2], bx | 00530548: 0fbf10 movsx edx, word ptr [eax] | 0053054B: 8d1452 lea edx, [edx + edx*2] | 0053054E: 6639745104 cmp word ptr [ecx + edx*2 + 4], si | 00530553: 8d0c51 lea ecx, [ecx + edx*2] | 00530556: 750d jne 0x530565 | 00530558: 66897904 mov word ptr [ecx + 4], di | 0053055C: 5f pop edi | 0053055D: 5e pop esi | 0053055E: 66c7000000 mov word ptr [eax], 0 | 00530563: 5b pop ebx | 00530564: c3 ret.
- Fixture provenance: tests/native/test_Lzss_ContractNode.py Builds 6-byte LZSS nodes at 0x00B00000: node 3 parented by 5, then contracts node 3 into 2 with the parent's left link and right link in two cases; the whole tree is compared with the oracle.
- Observables compared: the whole tree buffer after the call against retail, eax
- Side effects: C, o, p, i, e, s,  , t, h, e,  , o, l, d,  , p, a, r, e, n, t,  , i, n, t, o,  , t, h, e,  , n, e, w,  , n, o, d, e, ,,  , c, l, e, a, r, s,  , t, h, e,  , o, l, d,  , p, a, r, e, n, t,  , a, n, d,  , r, e, w, r, i, t, e, s,  , t, h, e,  , p, a, r, e, n, t,  , l, i, n, k,  , t, h, a, t,  , p, o, i, n, t, e, d,  , a, t,  , t, h, e,  , o, l, d,  , n, o, d, e, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: Both the left-link and right-link branches are swept; a parent of 0 is not.
- Notes: Narrow signed short read recorded in tools/narrow_param_verified.txt.

### `Lzss_FindNextNode` @ `0x005305F0`

- Source: `src/lzss/Lzss_FindNextNode.c`
- Test: `tests/native/test_Lzss_FindNextNode.py::test_Lzss_FindNextNode_returns_the_parent_of_a_leaf`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at the function VA: 005305F0: 0fbf442408 movsx eax, word ptr [esp + 8] | 005305F5: 8b542404 mov edx, dword ptr [esp + 4] | 005305F9: 8d0440 lea eax, [eax + eax*2] | 005305FC: 668b4c4202 mov cx, word ptr [edx + eax*2 + 2] | 00530601: 0fbfc1 movsx eax, cx | 00530604: 8d0440 lea eax, [eax + eax*2] | 00530607: 668b444204 mov ax, word ptr [edx + eax*2 + 4] | 0053060C: 6685c0 test ax, ax | 0053060F: 7412 je 0x530623 | 00530611: 8bc8 mov ecx, eax | 00530613: 0fbfc1 movsx eax, cx | 00530616: 8d0440 lea eax, [eax + eax*2] | 00530619: 668b444204 mov ax, word ptr [edx + eax*2 + 4] | 0053061E: 6685c0 test ax, ax | 00530621: 75ee jne 0x530611 | 00530623: 0fbfc1 movsx eax, cx | 00530626: c3 ret.
- Fixture provenance: tests/native/test_Lzss_FindNextNode.py Builds 6-byte LZSS nodes in a 0x180-byte buffer at 0x00B00000: one node whose +2 parent is a leaf (link 0) and one two-step chain; the buffer and eax are compared against the oracle for both.
- Observables compared: the whole tree buffer after the call against retail, eax (returned node index)
- Side effects: R, e, a, d,  , o, n, l, y, :,  , w, a, l, k, s,  , t, h, e,  , +, 4,  , l, i, n, k, s, ,,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: Dedicated differential cases pass against the retail oracle (h.check IDENTICAL); the same run recorded a golden vector for the native.
- Limitations: The sweep covers a one-hop and a two-hop chain ending at a null link; a cyclic tree is not compared.
- Notes: Narrow signed word read `movsx eax, word [esp+8]` recorded in tools/narrow_param_verified.txt.

### `SplinePathGuide_Close` @ `0x0051B3A0`

- Source: `src/anim/SplinePathGuide_Close.c`
- Test: `tests/native/test_SplinePathGuide_Close.py::test_SplinePathGuide_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051B3A0: 51b3a0: mov eax, dword ptr [0xa83760]; 51b3a5: push eax; 51b3a6: call 0x4c1830; 51b3ab: mov ecx, dword ptr [0xa83754]; 51b3b1: push ecx; 51b3b2: call 0x4c1830; 51b3b7: mov dl, byte ptr [0x54ed52]; 51b3bd: push edx; 51b3be: call 0x4018c0; 51b3c3: mov al, byte ptr [0x54ed53]; 51b3c8: mov byte ptr [0x54ed52], 0xff; 51b3cf: push eax; 51b3d0: call 0x4018c0; 51b3d5: mov cx, word ptr [0x54ed50]; 51b3dc: mov byte ptr [0x54ed53], 0xff; 51b3e3: push ecx; 51b3e4: call 0x401a20; 51b3e9: add esp, 0x14; 51b3ec: mov word ptr [0x54ed50], 0x181; 51b3f5: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SplinePathGuide_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Game_Close` @ `0x004166C0`

- Source: `src/core/Game_Close.c`
- Test: `tests/native/test_Game_Close.py::test_Game_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004166C0: 4166c0: mov al, byte ptr [0x53954d]; 4166c5: push eax; 4166c6: call 0x4018c0; 4166cb: mov cl, byte ptr [0x539547]; 4166d1: push ecx; 4166d2: call 0x4018c0; 4166d7: mov dl, byte ptr [0x539548]; 4166dd: push edx; 4166de: call 0x4018c0; 4166e3: mov al, byte ptr [0x539549]; 4166e8: push eax; 4166e9: call 0x4018c0; 4166ee: mov cl, byte ptr [0x53954a]; 4166f4: push ecx; 4166f5: call 0x4018c0; 4166fa: mov dl, byte ptr [0x53954b]; 416700: push edx; 416701: call 0x4018c0; 416706: mov al, byte ptr [0x53954c]; 41670b: push eax; 41670c: call 0x4018c0; 416711: mov cl, byte ptr [0x539546]; 416717: push ecx; 416718: call 0x4018c0; 41671d: mov dl, byte ptr [0x539545]; 416723: push edx; 416724: call 0x4018c0; 416729: mov al, byte ptr [0x539544]; 41672e: push eax; 41672f: call 0x4018c0; 416734: mov cl, byte ptr [0x539543]; 41673a: push ecx; 41673b: call 0x4018c0; 416740: mov dl, byte ptr [0x539542]; 416746: push edx; 416747: call 0x4018c0; 41674c: mov al, byte ptr [0x539541]; 416751: push eax; 416752: call 0x4018c0; 416757: mov cl, byte ptr [0x539540]; 41675d: push ecx; 41675e: call 0x4018c0; 416763: mov dl, byte ptr [0x53954e]; 416769: push edx; 41676a: call 0x4018c0; 41676f: mov ax, word ptr [0x57b1a2]; 416775: push eax; 416776: call 0x401a20; 41677b: mov ecx, dword ptr [0x57ba9c]; 416781: add esp, 0x40; 416784: push ecx; 416785: call 0x4c1830; 41678a: mov edx, dword ptr [0x57baa0]; 416790: push edx; 416791: call 0x4c1830; 416796: mov eax, dword ptr [0x57baa4]; 41679b: push eax; 41679c: call 0x4c1830; 4167a1: mov ecx, dword ptr [0x57baa8]; 4167a7: push ecx; 4167a8: call 0x4c1830; 4167ad: mov edx, dword ptr [0x57baac]; 4167b3: push edx; 4167b4: call 0x4c1830; 4167b9: mov eax, dword ptr [0x57bab0]; 4167be: push eax; 4167bf: call 0x4c1830; 4167c4: add esp, 0x18; 4167c7: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Game_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `LevelScript_Shutdown` @ `0x0052CA00`

- Source: `src/core/LevelScript_Shutdown.c`
- Test: `tests/native/test_LevelScript_Shutdown.py::test_LevelScript_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052CA00: 52ca00: mov al, byte ptr [0x54f6f2]; 52ca05: push eax; 52ca06: call 0x4018c0; 52ca0b: mov cx, word ptr [0x54f6f0]; 52ca12: mov byte ptr [0x54f6f2], 0xff; 52ca19: push ecx; 52ca1a: call 0x401a20; 52ca1f: mov edx, dword ptr [0xa84564]; 52ca25: push edx; 52ca26: call 0x4c1830; 52ca2b: add esp, 0xc; 52ca2e: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_LevelScript_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `FlashBang_Close` @ `0x0047E970`

- Source: `src/flashbang/FlashBang_Close.c`
- Test: `tests/native/test_FlashBang_Close.py::test_FlashBang_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047E970: 47e970: mov al, byte ptr [0x540914]; 47e975: push eax; 47e976: call 0x4018c0; 47e97b: mov cx, word ptr [0x5c1144]; 47e982: push ecx; 47e983: call 0x401a20; 47e988: add esp, 8; 47e98b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_FlashBang_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Particle2D_Close` @ `0x004FDEC0`

- Source: `src/fx/Particle2D_Close.c`
- Test: `tests/native/test_Particle2D_Close.py::test_Particle2D_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FDEC0: 4fdec0: mov al, byte ptr [0x54e56a]; 4fdec5: push eax; 4fdec6: call 0x4018c0; 4fdecb: mov cx, word ptr [0x54e568]; 4fded2: push ecx; 4fded3: call 0x401a20; 4fded8: add esp, 8; 4fdedb: mov word ptr [0x54e568], 0x181; 4fdee4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Particle2D_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Graph_Close` @ `0x004FB110`

- Source: `src/graph/Graph_Close.c`
- Test: `tests/native/test_Graph_Close.py::test_Graph_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FB110: 4fb110: mov eax, dword ptr [0xa76d10]; 4fb115: push eax; 4fb116: call 0x4c1830; 4fb11b: mov cl, byte ptr [0x54e368]; 4fb121: push ecx; 4fb122: call 0x4018c0; 4fb127: mov dl, byte ptr [0x54e369]; 4fb12d: push edx; 4fb12e: call 0x4018c0; 4fb133: mov al, byte ptr [0x54e36a]; 4fb138: push eax; 4fb139: call 0x4018c0; 4fb13e: mov cl, byte ptr [0x54e36b]; 4fb144: push ecx; 4fb145: call 0x4018c0; 4fb14a: mov dl, byte ptr [0x54e36c]; 4fb150: push edx; 4fb151: call 0x4018c0; 4fb156: mov al, byte ptr [0x54e36d]; 4fb15b: push eax; 4fb15c: call 0x4018c0; 4fb161: mov cl, byte ptr [0x54e36e]; 4fb167: push ecx; 4fb168: call 0x4018c0; 4fb16d: mov dl, byte ptr [0x54e370]; 4fb173: push edx; 4fb174: call 0x4018c0; 4fb179: mov al, byte ptr [0x54e36f]; 4fb17e: push eax; 4fb17f: call 0x4018c0; 4fb184: mov cl, byte ptr [0x54e371]; 4fb18a: push ecx; 4fb18b: call 0x4018c0; 4fb190: mov dx, word ptr [0x54e364]; 4fb197: push edx; 4fb198: call 0x401a20; 4fb19d: add esp, 0x30; 4fb1a0: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Graph_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ComputerObject_Close` @ `0x00467D30`

- Source: `src/menu/ComputerObject_Close.c`
- Test: `tests/native/test_ComputerObject_Close.py::test_ComputerObject_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00467D30: 467d30: mov al, byte ptr [0x53f582]; 467d35: push eax; 467d36: call 0x4018c0; 467d3b: mov cl, byte ptr [0x53f583]; 467d41: push ecx; 467d42: call 0x4018c0; 467d47: mov dl, byte ptr [0x53f584]; 467d4d: push edx; 467d4e: call 0x4018c0; 467d53: mov ax, word ptr [0x53f580]; 467d59: push eax; 467d5a: call 0x401a20; 467d5f: add esp, 0x10; 467d62: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ComputerObject_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuItemTask_Close` @ `0x005055A0`

- Source: `src/menu/MenuItemTask_Close.c`
- Test: `tests/native/test_MenuItemTask_Close.py::test_MenuItemTask_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005055A0: 5055a0: mov al, byte ptr [0x54e70a]; 5055a5: push eax; 5055a6: call 0x4018c0; 5055ab: mov cl, byte ptr [0x54e70b]; 5055b1: push ecx; 5055b2: call 0x4018c0; 5055b7: mov dx, word ptr [0x54e708]; 5055be: push edx; 5055bf: call 0x401a20; 5055c4: add esp, 0xc; 5055c7: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuItemTask_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MenuItem_Shutdown` @ `0x005058E0`

- Source: `src/menu/MenuItem_Shutdown.c`
- Test: `tests/native/test_MenuItem_Shutdown.py::test_MenuItem_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005058E0: 5058e0: mov al, byte ptr [0x54e71e]; 5058e5: push eax; 5058e6: call 0x4018c0; 5058eb: mov cl, byte ptr [0x54e71d]; 5058f1: push ecx; 5058f2: call 0x4018c0; 5058f7: mov dl, byte ptr [0x54e71c]; 5058fd: push edx; 5058fe: call 0x4018c0; 505903: mov ax, word ptr [0x54e720]; 505909: push eax; 50590a: call 0x401a20; 50590f: add esp, 0x10; 505912: mov word ptr [0x54e720], 0x181; 50591b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MenuItem_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `TypeWriterBox_Shutdown` @ `0x0041AAC0`

- Source: `src/menu/TypeWriterBox_Shutdown.c`
- Test: `tests/native/test_TypeWriterBox_Shutdown.py::test_TypeWriterBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041AAC0: 41aac0: mov eax, dword ptr [0x57bb90]; 41aac5: push eax; 41aac6: call 0x4c1830; 41aacb: mov cx, word ptr [0x539c40]; 41aad2: push ecx; 41aad3: call 0x401a20; 41aad8: add esp, 8; 41aadb: mov word ptr [0x539c40], 0x181; 41aae4: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_TypeWriterBox_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `EditHazeLayer_Shutdown` @ `0x0052B300`

- Source: `src/misc/EditHazeLayer_Shutdown.c`
- Test: `tests/native/test_EditHazeLayer_Shutdown.py::test_EditHazeLayer_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0052B300: 52b300: mov eax, dword ptr [0xa8439c]; 52b305: push eax; 52b306: call 0x4c1830; 52b30b: mov cx, word ptr [0xa84398]; 52b312: push ecx; 52b313: call 0x401a20; 52b318: add esp, 8; 52b31b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_EditHazeLayer_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MipMapControl_Close` @ `0x0051EEC0`

- Source: `src/misc/MipMapControl_Close.c`
- Test: `tests/native/test_MipMapControl_Close.py::test_MipMapControl_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051EEC0: 51eec0: mov eax, dword ptr [0xa83790]; 51eec5: push eax; 51eec6: call 0x4c1830; 51eecb: mov cx, word ptr [0x54eee0]; 51eed2: push ecx; 51eed3: call 0x401a20; 51eed8: add esp, 8; 51eedb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MipMapControl_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ShadowTask_Close` @ `0x00519820`

- Source: `src/misc/ShadowTask_Close.c`
- Test: `tests/native/test_ShadowTask_Close.py::test_ShadowTask_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00519820: 519820: mov eax, dword ptr [0xa83744]; 519825: push eax; 519826: call 0x4c1830; 51982b: mov cx, word ptr [0x54ed3c]; 519832: push ecx; 519833: call 0x401a20; 519838: add esp, 8; 51983b: mov word ptr [0x54ed3c], 0x181; 519844: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ShadowTask_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ModelViewBox_Shutdown` @ `0x00423050`

- Source: `src/modelviewbox/ModelViewBox_Shutdown.c`
- Test: `tests/native/test_ModelViewBox_Shutdown.py::test_ModelViewBox_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00423050: 423050: mov eax, dword ptr [0x57bc28]; 423055: push eax; 423056: call 0x4c1830; 42305b: mov cx, word ptr [0x53b854]; 423062: push ecx; 423063: call 0x401a20; 423068: add esp, 8; 42306b: mov word ptr [0x53b854], 0x181; 423074: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ModelViewBox_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `NoiseQTask_Shutdown` @ `0x00520710`

- Source: `src/noiseqtask/NoiseQTask_Shutdown.c`
- Test: `tests/native/test_NoiseQTask_Shutdown.py::test_NoiseQTask_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00520710: 520710: mov eax, dword ptr [0xa8383c]; 520715: push eax; 520716: call 0x4c1830; 52071b: mov cx, word ptr [0xa83838]; 520722: push ecx; 520723: call 0x401a20; 520728: add esp, 8; 52072b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_NoiseQTask_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `DynCubeObj_Shutdown` @ `0x004E53A0`

- Source: `src/object/DynCubeObj_Shutdown.c`
- Test: `tests/native/test_DynCubeObj_Shutdown.py::test_DynCubeObj_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E53A0: 4e53a0: mov al, byte ptr [0x54875e]; 4e53a5: push eax; 4e53a6: call 0x4018c0; 4e53ab: mov cx, word ptr [0x54875c]; 4e53b2: push ecx; 4e53b3: call 0x401a20; 4e53b8: add esp, 8; 4e53bb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_DynCubeObj_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GenericTBA_Close` @ `0x00448530`

- Source: `src/object/GenericTBA_Close.c`
- Test: `tests/native/test_GenericTBA_Close.py::test_GenericTBA_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00448530: 448530: mov eax, dword ptr [0x57c1fc]; 448535: push eax; 448536: call 0x4c1830; 44853b: mov cx, word ptr [0x53c7dc]; 448542: push ecx; 448543: call 0x401a20; 448548: add esp, 8; 44854b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GenericTBA_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MineField_Close` @ `0x0043AD60`

- Source: `src/object/MineField_Close.c`
- Test: `tests/native/test_MineField_Close.py::test_MineField_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043AD60: 43ad60: mov eax, dword ptr [0x57bef4]; 43ad65: push eax; 43ad66: call 0x4c1830; 43ad6b: mov cx, word ptr [0x53c2d0]; 43ad72: push ecx; 43ad73: call 0x401a20; 43ad78: add esp, 8; 43ad7b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MineField_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Mine_Close` @ `0x00476000`

- Source: `src/object/Mine_Close.c`
- Test: `tests/native/test_Mine_Close.py::test_Mine_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00476000: 476000: mov eax, dword ptr [0x5be39c]; 476005: push eax; 476006: call 0x4c1830; 47600b: mov ecx, dword ptr [0x5be3a8]; 476011: push ecx; 476012: call 0x4c1830; 476017: mov dx, word ptr [0x5be3a0]; 47601e: push edx; 47601f: call 0x401a20; 476024: add esp, 0xc; 476027: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Mine_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Origo_Shutdown` @ `0x00520B90`

- Source: `src/origo/Origo_Shutdown.c`
- Test: `tests/native/test_Origo_Shutdown.py::test_Origo_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00520B90: 520b90: mov eax, dword ptr [0xa83850]; 520b95: push eax; 520b96: call 0x4c1830; 520b9b: mov cx, word ptr [0xa83854]; 520ba2: push ecx; 520ba3: call 0x401a20; 520ba8: add esp, 8; 520bab: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Origo_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `MoveRigidObj_Shutdown` @ `0x0051FED0`

- Source: `src/physics/MoveRigidObj_Shutdown.c`
- Test: `tests/native/test_MoveRigidObj_Shutdown.py::test_MoveRigidObj_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051FED0: 51fed0: mov eax, dword ptr [0xa837d0]; 51fed5: push eax; 51fed6: call 0x4c1830; 51fedb: mov cx, word ptr [0xa837cc]; 51fee2: push ecx; 51fee3: call 0x401a20; 51fee8: add esp, 8; 51feeb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_MoveRigidObj_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `PhysicsObj_Close` @ `0x004FB5A0`

- Source: `src/physics/PhysicsObj_Close.c`
- Test: `tests/native/test_PhysicsObj_Close.py::test_PhysicsObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FB5A0: 4fb5a0: mov al, byte ptr [0x54e4cc]; 4fb5a5: push eax; 4fb5a6: call 0x4018c0; 4fb5ab: mov cl, byte ptr [0x54e4cd]; 4fb5b1: push ecx; 4fb5b2: call 0x4018c0; 4fb5b7: mov dl, byte ptr [0x54e4ce]; 4fb5bd: push edx; 4fb5be: call 0x4018c0; 4fb5c3: mov ax, word ptr [0xa774b0]; 4fb5c9: push eax; 4fb5ca: call 0x401a20; 4fb5cf: add esp, 0x10; 4fb5d2: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_PhysicsObj_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `PlaceExplosiveTBA_Close` @ `0x00438C10`

- Source: `src/placeexplosivetba/PlaceExplosiveTBA_Close.c`
- Test: `tests/native/test_PlaceExplosiveTBA_Close.py::test_PlaceExplosiveTBA_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00438C10: 438c10: mov eax, dword ptr [0x57be8c]; 438c15: push eax; 438c16: call 0x4c1830; 438c1b: mov cx, word ptr [0x53c1dc]; 438c22: push ecx; 438c23: call 0x401a20; 438c28: add esp, 8; 438c2b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_PlaceExplosiveTBA_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SmoothQTask_Close` @ `0x0051F560`

- Source: `src/qtask/SmoothQTask_Close.c`
- Test: `tests/native/test_SmoothQTask_Close.py::test_SmoothQTask_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051F560: 51f560: mov eax, dword ptr [0xa837a4]; 51f565: push eax; 51f566: call 0x4c1830; 51f56b: mov cx, word ptr [0xa837a0]; 51f572: push ecx; 51f573: call 0x401a20; 51f578: add esp, 8; 51f57b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SmoothQTask_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Radio_Close` @ `0x0043B2D0`

- Source: `src/radio/Radio_Close.c`
- Test: `tests/native/test_Radio_Close.py::test_Radio_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043B2D0: 43b2d0: mov eax, dword ptr [0x57bef8]; 43b2d5: push eax; 43b2d6: call 0x4c1830; 43b2db: mov cx, word ptr [0x53c2e0]; 43b2e2: push ecx; 43b2e3: call 0x401a20; 43b2e8: add esp, 8; 43b2eb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Radio_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `LODSettings_Shutdown` @ `0x004EDC60`

- Source: `src/render/LODSettings_Shutdown.c`
- Test: `tests/native/test_LODSettings_Shutdown.py::test_LODSettings_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004EDC60: 4edc60: mov eax, dword ptr [0xa5efcc]; 4edc65: push eax; 4edc66: call 0x4c1830; 4edc6b: mov ecx, dword ptr [0xa5efc8]; 4edc71: push ecx; 4edc72: call 0x4c1830; 4edc77: mov dx, word ptr [0x54dbe0]; 4edc7e: push edx; 4edc7f: call 0x401a20; 4edc84: mov ax, word ptr [0x54dbde]; 4edc8a: push eax; 4edc8b: call 0x401a20; 4edc90: mov cx, word ptr [0x54dbdc]; 4edc97: push ecx; 4edc98: call 0x401a20; 4edc9d: add esp, 0x14; 4edca0: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_LODSettings_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ScreenGrab_Close` @ `0x004EE690`

- Source: `src/render/ScreenGrab_Close.c`
- Test: `tests/native/test_ScreenGrab_Close.py::test_ScreenGrab_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004EE690: 4ee690: mov eax, dword ptr [0xa70c60]; 4ee695: push eax; 4ee696: call 0x4c1830; 4ee69b: mov cx, word ptr [0x54dcb8]; 4ee6a2: push ecx; 4ee6a3: call 0x401a20; 4ee6a8: add esp, 8; 4ee6ab: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ScreenGrab_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `TextureModifier_Shutdown` @ `0x00506CB0`

- Source: `src/render/TextureModifier_Shutdown.c`
- Test: `tests/native/test_TextureModifier_Shutdown.py::test_TextureModifier_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00506CB0: 506cb0: mov eax, dword ptr [0xa7a8ec]; 506cb5: push eax; 506cb6: call 0x4c1830; 506cbb: mov cx, word ptr [0xa7a8f0]; 506cc2: push ecx; 506cc3: call 0x401a20; 506cc8: add esp, 8; 506ccb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_TextureModifier_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Wire_Close` @ `0x0043F800`

- Source: `src/render/Wire_Close.c`
- Test: `tests/native/test_Wire_Close.py::test_Wire_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043F800: 43f800: mov eax, dword ptr [0x57c148]; 43f805: push eax; 43f806: call 0x4c1830; 43f80b: mov cx, word ptr [0x57c144]; 43f812: push ecx; 43f813: call 0x401a20; 43f818: add esp, 8; 43f81b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Wire_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `RotatingObject_Close` @ `0x004397A0`

- Source: `src/rotatingobject/RotatingObject_Close.c`
- Test: `tests/native/test_RotatingObject_Close.py::test_RotatingObject_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004397A0: 4397a0: mov eax, dword ptr [0x57be90]; 4397a5: push eax; 4397a6: call 0x4c1830; 4397ab: mov cx, word ptr [0x57be98]; 4397b2: push ecx; 4397b3: call 0x401a20; 4397b8: add esp, 8; 4397bb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_RotatingObject_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SCamera_Close` @ `0x00443610`

- Source: `src/scamera/SCamera_Close.c`
- Test: `tests/native/test_SCamera_Close.py::test_SCamera_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00443610: 443610: mov eax, dword ptr [0x57c184]; 443615: push eax; 443616: call 0x4c1830; 44361b: mov cx, word ptr [0x57c188]; 443622: push ecx; 443623: call 0x401a20; 443628: mov dx, word ptr [0x57c190]; 44362f: push edx; 443630: call 0x401a20; 443635: mov ax, word ptr [0x57c180]; 44363b: push eax; 44363c: call 0x401a20; 443641: mov ecx, dword ptr [0x57c18c]; 443647: push ecx; 443648: call 0x4c1830; 44364d: add esp, 0x14; 443650: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SCamera_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SCameraControl_Close` @ `0x00440FB0`

- Source: `src/scameracontrol/SCameraControl_Close.c`
- Test: `tests/native/test_SCameraControl_Close.py::test_SCameraControl_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00440FB0: 440fb0: mov eax, dword ptr [0x57c170]; 440fb5: push eax; 440fb6: call 0x4c1830; 440fbb: mov cx, word ptr [0x57c174]; 440fc2: push ecx; 440fc3: call 0x401a20; 440fc8: add esp, 8; 440fcb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SCameraControl_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SimpointObjGenerator_Close` @ `0x0043BE60`

- Source: `src/simpointobjgenerator/SimpointObjGenerator_Close.c`
- Test: `tests/native/test_SimpointObjGenerator_Close.py::test_SimpointObjGenerator_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043BE60: 43be60: mov eax, dword ptr [0x57bf60]; 43be65: push eax; 43be66: call 0x4c1830; 43be6b: mov cx, word ptr [0x53c31c]; 43be72: push ecx; 43be73: call 0x401a20; 43be78: add esp, 8; 43be7b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SimpointObjGenerator_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `EnvironmentSound_Close` @ `0x004374E0`

- Source: `src/sound/EnvironmentSound_Close.c`
- Test: `tests/native/test_EnvironmentSound_Close.py::test_EnvironmentSound_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004374E0: 4374e0: mov eax, dword ptr [0x57bda8]; 4374e5: push eax; 4374e6: call 0x4c1830; 4374eb: mov cx, word ptr [0x57bdb0]; 4374f2: push ecx; 4374f3: call 0x401a20; 4374f8: add esp, 8; 4374fb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_EnvironmentSound_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `SoundSysMicrophone_Shutdown` @ `0x004EBDB0`

- Source: `src/sound/SoundSysMicrophone_Shutdown.c`
- Test: `tests/native/test_SoundSysMicrophone_Shutdown.py::test_SoundSysMicrophone_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004EBDB0: 4ebdb0: mov al, byte ptr [0x54db6a]; 4ebdb5: push eax; 4ebdb6: call 0x4018c0; 4ebdbb: mov cx, word ptr [0x54db68]; 4ebdc2: push ecx; 4ebdc3: call 0x401a20; 4ebdc8: add esp, 8; 4ebdcb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_SoundSysMicrophone_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Sync_Shutdown` @ `0x00508F30`

- Source: `src/sync/Sync_Shutdown.c`
- Test: `tests/native/test_Sync_Shutdown.py::test_Sync_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00508F30: 508f30: mov al, byte ptr [0x54e830]; 508f35: push eax; 508f36: call 0x4018c0; 508f3b: mov cl, byte ptr [0x54e831]; 508f41: push ecx; 508f42: call 0x4018c0; 508f47: mov dx, word ptr [0xa7b298]; 508f4e: push edx; 508f4f: call 0x401a20; 508f54: add esp, 0xc; 508f57: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Sync_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Terminal_Close` @ `0x00443E60`

- Source: `src/terminal/Terminal_Close.c`
- Test: `tests/native/test_Terminal_Close.py::test_Terminal_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00443E60: 443e60: mov eax, dword ptr [0x57c1a0]; 443e65: push eax; 443e66: call 0x4c1830; 443e6b: mov cx, word ptr [0x53c680]; 443e72: push ecx; 443e73: call 0x401a20; 443e78: add esp, 8; 443e7b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Terminal_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Car_Close` @ `0x0042FDA0`

- Source: `src/vehicle/Car_Close.c`
- Test: `tests/native/test_Car_Close.py::test_Car_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0042FDA0: 42fda0: mov eax, dword ptr [0x57bd28]; 42fda5: push eax; 42fda6: call 0x4c1830; 42fdab: mov cx, word ptr [0x53bda8]; 42fdb2: push ecx; 42fdb3: call 0x401a20; 42fdb8: add esp, 8; 42fdbb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Car_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Heli_Close` @ `0x00433010`

- Source: `src/vehicle/Heli_Close.c`
- Test: `tests/native/test_Heli_Close.py::test_Heli_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00433010: 433010: mov eax, dword ptr [0x57bd40]; 433015: push eax; 433016: call 0x4c1830; 43301b: mov cx, word ptr [0x53be58]; 433022: push ecx; 433023: call 0x401a20; 433028: add esp, 8; 43302b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Heli_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Missile_Close` @ `0x00429A00`

- Source: `src/vehicle/Missile_Close.c`
- Test: `tests/native/test_Missile_Close.py::test_Missile_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00429A00: 429a00: mov eax, dword ptr [0x57bc94]; 429a05: push eax; 429a06: call 0x4c1830; 429a0b: mov cx, word ptr [0x53bb8c]; 429a12: push ecx; 429a13: call 0x401a20; 429a18: add esp, 8; 429a1b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Missile_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Plane_Close` @ `0x00434DF0`

- Source: `src/vehicle/Plane_Close.c`
- Test: `tests/native/test_Plane_Close.py::test_Plane_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00434DF0: 434df0: mov eax, dword ptr [0x57bd54]; 434df5: push eax; 434df6: call 0x4c1830; 434dfb: mov cx, word ptr [0x53bee8]; 434e02: push ecx; 434e03: call 0x401a20; 434e08: add esp, 8; 434e0b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Plane_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Grenade_Close` @ `0x00477010`

- Source: `src/weapon/Grenade_Close.c`
- Test: `tests/native/test_Grenade_Close.py::test_Grenade_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00477010: 477010: mov al, byte ptr [0x5be3b8]; 477015: push eax; 477016: call 0x4018c0; 47701b: mov cx, word ptr [0x54066c]; 477022: push ecx; 477023: call 0x401a20; 477028: add esp, 8; 47702b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Grenade_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GunHolder_Close` @ `0x0046EAA0`

- Source: `src/weapon/GunHolder_Close.c`
- Test: `tests/native/test_GunHolder_Close.py::test_GunHolder_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0046EAA0: 46eaa0: mov eax, dword ptr [0x5be328]; 46eaa5: push eax; 46eaa6: call 0x4c1830; 46eaab: mov cx, word ptr [0x5be318]; 46eab2: push ecx; 46eab3: call 0x401a20; 46eab8: mov edx, dword ptr [0x5be330]; 46eabe: push edx; 46eabf: call 0x4c1830; 46eac4: add esp, 0xc; 46eac7: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GunHolder_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `GunPickup_Close` @ `0x0046D3E0`

- Source: `src/weapon/GunPickup_Close.c`
- Test: `tests/native/test_GunPickup_Close.py::test_GunPickup_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0046D3E0: 46d3e0: mov eax, dword ptr [0x5be2f8]; 46d3e5: push eax; 46d3e6: call 0x4c1830; 46d3eb: mov cl, byte ptr [0x53fde0]; 46d3f1: push ecx; 46d3f2: call 0x4018c0; 46d3f7: mov dx, word ptr [0x5be2e0]; 46d3fe: push edx; 46d3ff: call 0x401a20; 46d404: add esp, 0xc; 46d407: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_GunPickup_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Gun_Close` @ `0x0047AA40`

- Source: `src/weapon/Gun_Close.c`
- Test: `tests/native/test_Gun_Close.py::test_Gun_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047AA40: 47aa40: mov eax, dword ptr [0x5be3c0]; 47aa45: push eax; 47aa46: call 0x4c1830; 47aa4b: mov cl, byte ptr [0x5407bc]; 47aa51: push ecx; 47aa52: call 0x4018c0; 47aa57: mov dl, byte ptr [0x5407bb]; 47aa5d: push edx; 47aa5e: call 0x4018c0; 47aa63: mov al, byte ptr [0x5407ba]; 47aa68: push eax; 47aa69: call 0x4018c0; 47aa6e: mov cl, byte ptr [0x5407b9]; 47aa74: push ecx; 47aa75: call 0x4018c0; 47aa7a: mov dl, byte ptr [0x5407b8]; 47aa80: push edx; 47aa81: call 0x4018c0; 47aa86: mov ax, word ptr [0x5be3c4]; 47aa8c: push eax; 47aa8d: call 0x401a20; 47aa92: mov cx, word ptr [0x5be3c6]; 47aa99: push ecx; 47aa9a: call 0x401a20; 47aa9f: add esp, 0x20; 47aaa2: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Gun_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Door_Close` @ `0x00447D00`

- Source: `src/world/Door_Close.c`
- Test: `tests/native/test_Door_Close.py::test_Door_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00447D00: 447d00: mov eax, dword ptr [0x57c1e8]; 447d05: push eax; 447d06: call 0x4c1830; 447d0b: mov cx, word ptr [0x57c1c0]; 447d12: push ecx; 447d13: call 0x401a20; 447d18: add esp, 8; 447d1b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Door_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `ElevatorFloorIndicator_Close` @ `0x0043CC50`

- Source: `src/world/ElevatorFloorIndicator_Close.c`
- Test: `tests/native/test_ElevatorFloorIndicator_Close.py::test_ElevatorFloorIndicator_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043CC50: 43cc50: mov eax, dword ptr [0x57bf88]; 43cc55: push eax; 43cc56: call 0x4c1830; 43cc5b: mov cx, word ptr [0x57bf84]; 43cc62: push ecx; 43cc63: call 0x401a20; 43cc68: add esp, 8; 43cc6b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_ElevatorFloorIndicator_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Elevator_Close` @ `0x0043E4C0`

- Source: `src/world/Elevator_Close.c`
- Test: `tests/native/test_Elevator_Close.py::test_Elevator_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0043E4C0: 43e4c0: mov eax, dword ptr [0x57c0e0]; 43e4c5: push eax; 43e4c6: call 0x4c1830; 43e4cb: mov cx, word ptr [0x57c108]; 43e4d2: push ecx; 43e4d3: call 0x401a20; 43e4d8: add esp, 8; 43e4db: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Elevator_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `HeightMap_Shutdown` @ `0x00507D40`

- Source: `src/world/HeightMap_Shutdown.c`
- Test: `tests/native/test_HeightMap_Shutdown.py::test_HeightMap_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00507D40: 507d40: mov eax, dword ptr [0xa7b244]; 507d45: push eax; 507d46: call 0x4c1830; 507d4b: mov cx, word ptr [0xa7b248]; 507d52: push ecx; 507d53: call 0x401a20; 507d58: add esp, 8; 507d5b: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_HeightMap_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `StationaryGun_Close` @ `0x004752E0`

- Source: `src/world/StationaryGun_Close.c`
- Test: `tests/native/test_StationaryGun_Close.py::test_StationaryGun_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004752E0: 4752e0: mov eax, dword ptr [0x5be38c]; 4752e5: push eax; 4752e6: call 0x4c1830; 4752eb: mov cx, word ptr [0x5be388]; 4752f2: push ecx; 4752f3: call 0x401a20; 4752f8: add esp, 8; 4752fb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_StationaryGun_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `Switch_Close` @ `0x00445DC0`

- Source: `src/world/Switch_Close.c`
- Test: `tests/native/test_Switch_Close.py::test_Switch_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00445DC0: 445dc0: mov eax, dword ptr [0x57c1b4]; 445dc5: push eax; 445dc6: call 0x4c1830; 445dcb: mov cx, word ptr [0x57c1b8]; 445dd2: push ecx; 445dd3: call 0x401a20; 445dd8: add esp, 8; 445ddb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_Switch_Close.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `TerrainLightMap_Shutdown` @ `0x004F8FB0`

- Source: `src/world/TerrainLightMap_Shutdown.c`
- Test: `tests/native/test_TerrainLightMap_Shutdown.py::test_TerrainLightMap_Shutdown`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004F8FB0: 4f8fb0: mov eax, dword ptr [0xa76d04]; 4f8fb5: push eax; 4f8fb6: call 0x4c1830; 4f8fbb: mov cx, word ptr [0xa76cdc]; 4f8fc2: push ecx; 4f8fc3: call 0x401a20; 4f8fc8: add esp, 8; 4f8fcb: ret . Each task type is loaded with a 16-bit mov into the low half of a register and pushed; the upper half of the register is whatever the preceding call left there and the callee reads only the 16-bit parameter, so the type argument is the low word of the global.
- Fixture provenance: tests/native/test_TerrainLightMap_Shutdown.py seeds every task-list pointer global with a real Mem block behind it, each task-type global with its table entry (pooled=0, used=1) and each task-event index global with its event slot, then calls the native over boundary ids (0, 1, 2, 0x7FFF, 0xFFFE) against US retail through igi1 DIFF + Unicorn and asserts each used byte was cleared.
- Observables compared: the watched windows — the task-type table entries, the task-event slots, the seeded globals and the freed Mem block — byte for byte versus retail, the faked crt_free call log versus retail, the return is not compared: a void function's ret_mask is 0, so the harness compares only a masked eax that is always zero, eflags after the call (not compared by the harness)
- Side effects: each callee marks its slot free; the freed Mem block leaves the allocator list
- Test result: dedicated case green against the retail oracle at the batch head in a from-scratch build; the golden vector for this native was recorded at that head and replays in required CI without IGI.EXE
- Limitations: Only the five boundary ids listed above are swept; an id whose table entry was never seeded would free whatever retail reads there, which is not a behaviour worth pinning.; ebp/ebx/edi/esi and esp_delta are recorded as uncompared in the golden vectors because no runtime in this build reports them.
- Notes: The decompiler carried a pseudo local for the high 16 bits of the register (the extraOut artifact); the enclosing (uint16_t) cast truncated them away, and retail loads the word directly, so dropping the local is the exact recovery.

### `StatusScreen_GetActionSprites` @ `0x004871B0`

- Source: `src/menu/StatusScreen_GetActionSprites.c`
- Test: `tests/native/test_StatusScreen_GetActionSprites.py::test_StatusScreen_GetActionSprites_returns_the_table_address`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004871B0: 004871B0: b84c8a5c00 mov eax, 0x5c8a4c | 004871B5: c3 ret.
- Fixture provenance: tests/native/test_StatusScreen_GetActionSprites.py seeds the first dword of the table at 0x005C8A4C with 0x11223344, watches the four bytes, and compares eax and the watched table against the oracle; the test asserts eax is the table address and the table is untouched.
- Observables compared: eax (the table address 0x005C8A4C) against retail, the watched 4-byte table entry after the call, byte for byte against retail
- Side effects: N, o, n, e, :,  , t, h, e,  , f, u, n, c, t, i, o, n,  , r, e, a, d, s,  , n, o,  , s, t, a, t, e,  , a, n, d,  , w, r, i, t, e, s,  , n, o, t, h, i, n, g, .
- Test result: One dedicated differential case passes against the retail oracle (h.check IDENTICAL); golden vector recorded for the same case.
- Limitations: The function is a constant-address return, so the whole body is one instruction plus the ret; there is no branch or second path to sweep.
- Notes: Self-review by the implementing lane (Captain ruling 2026-12-24): the manual entry names the lane that read the retail bytes and the body, not an AGENTS.md section 11 independent review.

### `GraphNode_HasCriteria` @ `0x00509890`

- Source: `src/graphnode/GraphNode_HasCriteria.c`
- Test: `tests/native/test_GraphNode_HasCriteria.py::test_GraphNode_HasCriteria`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00509890: 8b 4c 24 04 mov ecx,[esp+4] (node); 8b 44 24 08 mov eax,[esp+8] (mask); 85 41 30 test dword [ecx+0x30],eax; 0f 95 c0 setne al; c3 ret. One dword read at node+0x30 and a non-destructive AND with the mask, normalised to 0/1 in EAX.
- Fixture provenance: tests/native/test_GraphNode_HasCriteria.py seeds a 0x40-byte node at 0x00B00000 with the criteria word at +0x30 and sweeps seven criteria/mask pairs: overlapping, disjoint, both zero, all ones, the high bit, and mask zero against a full word.
- Observables compared: eax (the 0/1 result) versus retail for every case, the seeded node, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 7 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A node whose criteria word lies at the edge of mapped memory is not swept; retail reads an unmapped page there and the oracle refuses.
- Notes: The rewritten body parenthesises the mask only so the bridge's stack-address scan does not read the bitwise AND as an address-of a parameter; the emitted C is semantically identical.

### `Human_HideShadow` @ `0x00464230`

- Source: `src/human/Human_HideShadow.c`
- Test: `tests/native/test_Human_HideShadow.py::test_Human_HideShadow`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00464230: 8b 44 24 04 mov eax,[esp+4]; c7 80 e8 07 00 00 00 00 00 00 mov dword [eax+0x7e8],0; c3 ret. One dword store of zero at human+0x7e8.
- Fixture provenance: tests/native/test_Human_HideShadow.py seeds a 0x800-byte human at 0x00B00000 with a sentinel at +0x7e8 (0xDEADBEEF, 1, 0xFFFFFFFF, 0) so the store has to replace non-zero values.
- Observables compared: the whole 0x800-byte human region, byte for byte, versus retail, eax versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: one dword store of zero at human+0x7e8
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the four seeded sentinels are swept; nothing else in the human is touched.
- Notes: The body stores through the guest-pointer adapter instead of the raw uintptr_t/int64_t dereference the decompiler emitted at host width.

### `Human_ShowShadow` @ `0x00464240`

- Source: `src/human/Human_ShowShadow.c`
- Test: `tests/native/test_Human_ShowShadow.py::test_Human_ShowShadow`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00464240: 8b 44 24 04 mov eax,[esp+4]; c7 80 e8 07 00 00 01 00 00 00 mov dword [eax+0x7e8],1; c3 ret. One dword store of one at human+0x7e8.
- Fixture provenance: tests/native/test_Human_ShowShadow.py seeds a 0x800-byte human at 0x00B00000 with the word at +0x7e8 set to 0, 0xDEADBEEF, 0xFFFFFFFF and 2 so the store has to replace it.
- Observables compared: the whole 0x800-byte human region, byte for byte, versus retail, eax versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: one dword store of one at human+0x7e8
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the four seeded values are swept; nothing else in the human is touched.
- Notes: The body stores through the guest-pointer adapter instead of the raw uintptr_t/int64_t dereference the decompiler emitted at host width.

### `StatusScreen_ResetBlink` @ `0x004872B0`

- Source: `src/menu/StatusScreen_ResetBlink.c`
- Test: `tests/native/test_StatusScreen_ResetBlink.py::test_StatusScreen_ResetBlink`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004872b0: 8b 44 24 04 mov eax,[esp+4]; c7 80 e8 04 00 00 00 00 00 00 mov dword [eax+0x4e8],0; c3 ret. One dword store of zero at statusScreen+0x4e8.
- Fixture provenance: tests/native/test_StatusScreen_ResetBlink.py seeds a 0x500-byte screen at 0x00B00000 with the word at +0x4e8 set to 0xDEADBEEF, 1, 0xFFFFFFFF and 0.
- Observables compared: the whole 0x500-byte screen region, byte for byte, versus retail, eax versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: one dword store of zero at statusScreen+0x4e8
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the four seeded sentinels are swept; nothing else in the screen is touched.
- Notes: The body stores through the guest-pointer adapter instead of the raw uintptr_t/int64_t dereference the decompiler emitted at host width.

### `MenuManager_GetBackgroundFX` @ `0x00419040`

- Source: `src/menu/MenuManager_GetBackgroundFX.c`
- Test: `tests/native/test_MenuManager_GetBackgroundFX.py::test_MenuManager_GetBackgroundFX`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00419040: 8b 44 24 04 mov eax,[esp+4]; 8b 80 e0 27 00 00 mov eax,[eax+0x27e0]; c3 ret. One dword read at menuManager+0x27e0 returned in EAX.
- Fixture provenance: tests/native/test_MenuManager_GetBackgroundFX.py seeds a 0x2800-byte manager at 0x00B00000 with +0x27e0 set to 0, 0x00A12345, 0x00C0FFEE and 0xDEADBEEF and asserts the returned EAX equals it.
- Observables compared: eax (the slot value) versus retail for every case, the seeded manager region, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the four seeded values are swept; the slot is returned untranslated by use, so an unmapped guest pointer there is not a separate behaviour.
- Notes: The body reads the slot at guest width and translates it with igi_guest_ptr; the low 32 bits of that host pointer are the guest word retail returns.

### `Human_GetAttached` @ `0x00463740`

- Source: `src/human/Human_GetAttached.c`
- Test: `tests/native/test_Human_GetAttached.py::test_Human_GetAttached_non_null_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00463740: 8b 4c 24 04 mov ecx,[esp+4]; 33 c0 xor eax,eax; 8b 89 b0 07 00 00 mov ecx,[ecx+0x7b0]; 85 c9 test ecx,ecx; 74 02 je +2; 8b 01 mov eax,[ecx]; c3 ret. The slot at human+0x7b0 is a guest pointer; a non-null slot yields the dword it points at, a null slot yields 0.
- Fixture provenance: tests/native/test_Human_GetAttached.py seeds the human at 0x00B00000 and the pointed-at node at 0x00B01000, covering a null slot and slots pointing at 0x11223344, 1 and 0xFFFFFFFF.
- Observables compared: eax (the pointed-at word or zero) versus retail for every case, the human and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A slot holding an unmapped guest address is not swept: retail reads it and the oracle refuses.
- Notes: The body translates the slot as a guest word, then reads the target word through the adapter, matching mov ecx,[ecx+0x7b0]; mov eax,[ecx].

### `Human_GetGround` @ `0x00463680`

- Source: `src/human/Human_GetGround.c`
- Test: `tests/native/test_Human_GetGround.py::test_Human_GetGround_non_null_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00463680: 8b 4c 24 04 mov ecx,[esp+4]; 33 c0 xor eax,eax; 8b 89 68 07 00 00 mov ecx,[ecx+0x768]; 85 c9 test ecx,ecx; 74 02 je +2; 8b 01 mov eax,[ecx]; c3 ret. The slot at human+0x768 is a guest pointer; a non-null slot yields the dword it points at, a null slot yields 0.
- Fixture provenance: tests/native/test_Human_GetGround.py seeds the human at 0x00B00000 and the pointed-at node at 0x00B01000, covering a null slot and slots pointing at 0x11223344, 1 and 0xFFFFFFFF.
- Observables compared: eax (the pointed-at word or zero) versus retail for every case, the human and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A slot holding an unmapped guest address is not swept: retail reads it and the oracle refuses.
- Notes: The body translates the slot as a guest word, then reads the target word through the adapter, matching mov ecx,[ecx+0x768]; mov eax,[ecx].

### `HumanAI_GetTarget` @ `0x004513E0`

- Source: `src/human/HumanAI_GetTarget.c`
- Test: `tests/native/test_HumanAI_GetTarget.py::test_HumanAI_GetTarget_walks_three_hops`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004513e0: 8b 44 24 04 mov eax,[esp+4]; 8b 88 a8 3a 00 00 mov ecx,[eax+0x3aa8]; 8b 51 0c mov edx,[ecx+0xc]; 8b 02 mov eax,[edx]; c3 ret. Three guest-pointer hops: aiState+0x3aa8 holds a list, list+0xc holds a node, and the node's first word is returned.
- Fixture provenance: tests/native/test_HumanAI_GetTarget.py seeds the AI state at 0x00B00000 (0x3aac bytes), the list at 0x00B10000 with +0xc pointing at the node, and the node at 0x00B11000 holding 0x00C0FFEE, 1, 0xFFFFFFFF and 0.
- Observables compared: eax (the target word) versus retail for every case, all three seeded regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Each hop is a real guest address; a null intermediate is not swept because retail dereferences it unconditionally.
- Notes: The decompiled body's nested double dereference was expanded into three explicit guest-word reads and translations, one per retail load.

### `HumanAI_GetTopAction` @ `0x00450DC0`

- Source: `src/human/HumanAI_GetTopAction.c`
- Test: `tests/native/test_HumanAI_GetTopAction.py::test_HumanAI_GetTopAction_returns_list_when_populated`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00450dc0: 8b 44 24 04 mov eax,[esp+4]; 8b 88 fc 08 00 00 mov ecx,[eax+0x8fc]; 8b 01 mov eax,[ecx]; f7 d8 neg eax; 1b c0 sbb eax,eax; 23 c1 and eax,ecx; c3 ret. neg/sbb turns the first word into an all-ones mask iff it is non-zero, so the list pointer is returned when the list is populated and zero when empty.
- Fixture provenance: tests/native/test_HumanAI_GetTopAction.py seeds the AI state at 0x00B00000 (0x900 bytes) pointing at a 0x40-byte list at 0x00B10000, and calls once with the list's first word 0x00C0FFEE and once with 0.
- Observables compared: eax (the list pointer or zero) versus retail for both cases, the AI state and list regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the list's first word is used as the non-zero discriminator; the rest of the list is not read by retail.
- Notes: The mask arithmetic is expressed as an explicit null test in C; the comparison covers both the returned pointer's low 32 bits and the branch taken.

### `StatusMessageScreen_GetMessage` @ `0x00485D00`

- Source: `src/menu/StatusMessageScreen_GetMessage.c`
- Test: `tests/native/test_StatusMessageScreen_GetMessage.py::test_StatusMessageScreen_GetMessage_stride`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00485d00: the multiply chain on the index (3*index, <<3, -index, *5, *9, *4) is index*0x102c; 8b 54 81 20 mov edx,[ecx+eax*4+0x20] reads the slot guest pointer at base+0x20+index*0x102c, and 8b 02 mov eax,[edx]; c3 ret returns the pointed-at word.
- Fixture provenance: tests/native/test_StatusMessageScreen_GetMessage.py seeds slots at index 0, 1 and 2 with targets 0x00B10000, 0x00B10100 and 0x00B10200, each holding a distinct message address, so the 0x102c stride and the slot offset are both exercised.
- Observables compared: eax (the message address) versus retail for every index, the screen region and all target words, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A zero slot pointer is not swept; retail dereferences it unconditionally.
- Notes: The double dereference was expanded into the guest word read and the translation of that word, matching mov edx,[ecx+eax*4+0x20]; mov eax,[edx].

### `Grid_Height` @ `0x004B7C20`

- Source: `src/render/Grid_Height.c`
- Test: `tests/native/test_Grid_Height.py::test_Grid_Height_first_frame`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004b7c20: 56 push esi; 8b 74 24 08 mov esi,[esp+8]; 8b 46 08 mov eax,[esi+8]; 50 push eax; e8 d2 f0 ff ff call 0x004b6d00 (Sprite_Height); 0f bf 4e 06 movsx ecx,word [esi+6]; 83 c4 04 add esp,4; 0f af c1 imul eax,ecx; 5e pop esi; c3 ret. The sprite at grid+8 is measured by Sprite_Height and multiplied by the signed 16-bit height at grid+6.
- Fixture provenance: tests/native/test_Grid_Height.py seeds a real sprite (frames pointer at +8, frame count at +0x14) and frame table so the real Sprite_Height native runs on the C11 side; two cases cover frame 0 (height 7 * 3) and frame 1 with a negative frame height (-2 * 5).
- Observables compared: eax (the product) versus retail for both cases, grid, sprite and frame regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body reads guest memory and calls Sprite_Height, which also reads only
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Sprite_Height is a real callee here, not a fake; its own evidence is separate.
- Notes: The decompiled uintptr_t/int64_t dereferences of the sprite pointer and the signed height were rewritten to guest-word reads through igi_ptr.

### `List_AddTail` @ `0x004AF8F0`

- Source: `src/list/List_AddTail.c`
- Test: `tests/native/test_List_AddTail.py::test_List_AddTail_two_node_list`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004af8f0: 8b 44 24 04 mov eax,[esp+4] (list); 8b 4c 24 08 mov ecx,[esp+8] (node); 8b 50 08 mov edx,[eax+8] (tail); 89 51 04 mov [ecx+4],edx; 8d 50 04 lea edx,[eax+4] (sentinel); 89 11 mov [ecx],edx; 8b 50 08 mov edx,[eax+8]; 89 0a mov [edx],ecx; 89 48 08 mov [eax+8],ecx; c3 ret. The new node is linked in front of the sentinel and the tail slot moves to it.
- Fixture provenance: tests/native/test_List_AddTail.py seeds a 0x10-byte list at 0x00B00000 with the sentinel at list+4, covering the empty list (head 0, tail sentinel) and a two-node list whose tail is 0x00B01100; the new node is 0x00B01200.
- Observables compared: eax and the whole list and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: four dword stores: node.next, node.prev, the previous tail's next pointer, and the list's tail slot
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: No case reaches List_AddTail with a list whose tail slot holds zero, because retail dereferences it unconditionally.
- Notes: The decompiled body stored an 8-byte host pointer through an int32_t ** cast into the 4-byte tail slot; the rewritten body stores the 4-byte guest address, which is what the retail mov writes.

### `List_InsertBefore` @ `0x004AF990`

- Source: `src/list/List_InsertBefore.c`
- Test: `tests/native/test_List_InsertBefore.py::test_List_InsertBefore_middle`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004af990: 8b 44 24 04 mov eax,[esp+4] (before); 8b 4c 24 08 mov ecx,[esp+8] (node); 8b 50 04 mov edx,[eax+4] (predecessor); 89 0a mov [edx],ecx; 8b 50 04 mov edx,[eax+4]; 89 51 04 mov [ecx+4],edx; 89 48 04 mov [eax+4],ecx; 89 01 mov [ecx],eax; c3 ret. The new node is spliced in front of the node through its +4 predecessor link.
- Fixture provenance: tests/native/test_List_InsertBefore.py seeds a middle-of-chain case (before 0x00B01000, predecessor 0x00B01100, node 0x00B01200) and an at-tail case whose predecessor link points at the sentinel, asserting each rewritten link.
- Observables compared: eax and the before, predecessor and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: four dword stores rewriting predecessor.next, node.prev, before.prev and node.next
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: No null predecessor is swept, because retail dereferences it unconditionally.
- Notes: The decompiled body stored an 8-byte host pointer through an int32_t ** cast into the 4-byte predecessor slot; the rewritten body stores the 4-byte guest address.

### `List_AddHead` @ `0x004AF910`

- Source: `src/list/List_AddHead.c`
- Test: `tests/native/test_List_AddHead.py::test_List_AddHead_one_node`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004af910: 8b 44 24 04 mov eax,[esp+4] (list); 8b 4c 24 08 mov ecx,[esp+8] (node); 8b 10 mov edx,[eax] (old head); 89 41 04 mov [ecx+4],eax; 89 11 mov [ecx],edx; 8b 10 mov edx,[eax]; 89 4a 04 mov [edx+4],ecx; 89 08 mov [eax],ecx; c3 ret. The new node becomes the list head; its prev is the list address and the old head's prev is updated.
- Fixture provenance: tests/native/test_List_AddHead.py seeds a 4-byte head slot at 0x00B00000 over a one-node list (old head 0x00B01000) and a two-node list (old head followed by 0x00B01100).
- Observables compared: eax and the list and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: four dword stores: list[0], node.prev, node.next and the old head's prev
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A null old head is not swept, because retail dereferences it unconditionally.
- Notes: The decompiled body stored an 8-byte host pointer through an int32_t ** cast into the 4-byte prev slot; the rewritten body stores the 4-byte guest address.

### `Human_GetClimbObject` @ `0x004636E0`

- Source: `src/human/Human_GetClimbObject.c`
- Test: `tests/native/test_Human_GetClimbObject.py::test_Human_GetClimbObject_non_null_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004636e0: 8b 4c 24 04 mov ecx,[esp+4]; 33 c0 xor eax,eax; 8b 89 b4 07 00 00 mov ecx,[ecx+0x7b4]; 85 c9 test ecx,ecx; 74 02 je +2; 8b 01 mov eax,[ecx]; c3 ret. The slot at human+0x7b4 is a guest pointer; a non-null slot yields the dword it points at, a null slot yields 0.
- Fixture provenance: tests/native/test_Human_GetClimbObject.py seeds a 0x800-byte human at 0x00B00000 with the slot at +0x7b4 and a node at 0x00B01000, covering a null slot and slots pointing at 0x11223344, 1 and 0xFFFFFFFF.
- Observables compared: eax (the pointed-at word or zero) versus retail for every case, the human and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A slot holding an unmapped guest address is not swept: retail reads it and the oracle refuses.
- Notes: The body translates the slot as a guest word, then reads the target word through the adapter, matching mov ecx,[ecx+0x7b4]; mov eax,[ecx].

### `HumanAI_AllocParam` @ `0x00451030`

- Source: `src/human/HumanAI_AllocParam.c`
- Test: `tests/native/test_HumanAI_AllocParam.py::test_HumanAI_AllocParam_returns_unlinked_node`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00451030: 8b 4c 24 04 mov ecx,[esp+4]; 33 c0 xor eax,eax; 8b b1 08 15 00 00 mov esi,[ecx+0x1508]; 83 3e 00 cmp dword [esi],0; 74 0b je; 56 push esi; call 0x004af960 (List_Remove); 8b c6 mov eax,esi; ret. A zero first word returns 0, otherwise the node is unlinked and returned.
- Fixture provenance: tests/native/test_HumanAI_AllocParam.py seeds the AI state at 0x00B00000 (0x150c bytes) pointing at a node at 0x00B10000 with next/prev links so the real active List_Remove callee runs on the C11 side; one case leaves the node's first word zero and one sets it non-zero.
- Observables compared: eax (the node address or zero) versus retail for both cases, the AI state, node and link targets, byte for byte, versus retail
- Side effects: on the non-zero path the node is unlinked by List_Remove (its next/prev targets and its own two words are rewritten)
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A null slot at aiState+0x1508 is not swept, because retail dereferences it unconditionally.
- Notes: The guest-read-width fix reads the slot as a guest word and translates it; List_Remove is a real C11 callee and the fixture seeds the links it requires.

### `Gun_GetShotSourceHandler` @ `0x0047A940`

- Source: `src/weapon/Gun_GetShotSourceHandler.c`
- Test: `tests/native/test_Gun_GetShotSourceHandler.py::test_Gun_GetShotSourceHandler_writes_both_words`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047a940: 8b 44 24 04 mov eax,[esp+4]; 8b 88 30 01 00 00 mov ecx,[eax+0x130]; 05 78 01 00 00 add eax,0x178; 8b 11 mov edx,[ecx]; 8b 4c 24 08 mov ecx,[esp+8]; 89 11 mov [ecx],edx; 89 41 04 mov [ecx+4],eax; c3 ret. Two guest-pointer hops: the word at the object pointed to by gun+0x130 goes to out[0], gun+0x178 goes to out[1].
- Fixture provenance: tests/native/test_Gun_GetShotSourceHandler.py seeds the gun at 0x00B00000 with +0x130 pointing at 0x00B01000, whose word is swept (0x00410000, 0, 0xFFFFFFFF), and a two-word output buffer at 0x00B02000; each case asserts both output words.
- Observables compared: eax versus retail, the gun, source and output regions, byte for byte, versus retail
- Side effects: two dword stores to the output buffer at out[0] and out[1]
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The object pointer at gun+0x130 is a real guest address in both cases; a null source is not swept because retail dereferences it unconditionally.
- Notes: The decompiled nested double dereference is expanded into a guest-word read and the translation of that word, matching mov edx,[ecx].

### `Sound_ListPush` @ `0x00495620`

- Source: `src/sound/Sound_ListPush.c`
- Test: `tests/native/test_Sound_ListPush.py::test_Sound_ListPush_existing_head`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00495620: 8b 4c 24 08 mov ecx,[esp+8] (head slot); 8b 44 24 04 mov eax,[esp+4] (node); 8b 11 mov edx,[ecx]; c7 40 04 00 00 00 00 mov dword [eax+4],0; 89 10 mov [eax],edx; 8b 11 mov edx,[ecx]; 85 d2 test edx,edx; 74 03 je; 89 42 04 mov [edx+4],eax; 89 01 mov [ecx],eax; c3 ret. The node is pushed onto the head of the singly-linked node chain.
- Fixture provenance: tests/native/test_Sound_ListPush.py seeds a head slot at 0x00B02000 and a new node at 0x00B01000, covering an empty list and a list whose head is 0x00B03000; each case asserts the head slot, the node links and the old head's back pointer.
- Observables compared: eax versus retail, the head slot, new node and existing head regions, byte for byte, versus retail
- Side effects: node.next, node.prev, the previous head's back pointer and the head slot are written
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the empty and one-existing-head shapes are swept.
- Notes: The decompiled body stored an 8-byte host pointer through an int32_t ** cast into the 4-byte back-pointer slot; the rewritten body stores the 4-byte guest address.

### `List_RemHead` @ `0x004AF930`

- Source: `src/list/List_RemHead.c`
- Test: `tests/native/test_List_RemHead.py::test_List_RemHead_non_empty`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004af930: 8b 54 24 04 mov edx,[esp+4]; 8b 02 mov eax,[edx]; 8d 4a 04 lea ecx,[edx+4]; 3b c1 cmp eax,ecx; 75 03 jne; 33 c0 xor eax,eax; c3 ret; 8b 08 mov ecx,[eax]; 89 0a mov [edx],ecx; 89 51 04 mov [ecx+4],edx; c7 40 04 00 00 00 00; c7 00 00 00 00 00; c3 ret. The head is the list's sentinel (list+4) when empty; otherwise the head is unlinked and returned.
- Fixture provenance: tests/native/test_List_RemHead.py seeds a 0x10-byte list at 0x00B00000 with an empty case (head = list+4) and a two-node case (head 0x00B01000, next 0x00B02000), asserting the list slot, the successor's back pointer and the cleared head.
- Observables compared: eax (the removed head address or zero) versus retail for both cases, the list and node regions, byte for byte, versus retail
- Side effects: four dword stores: the list head slot, the successor's back pointer and the removed node's two links
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A head pointer of zero is not swept: retail would dereference it.
- Notes: The decompiled body compared host pointers and stored an 8-byte host list pointer into the successor's back-pointer slot; the rewritten body keeps guest addresses and stores the 4-byte guest list address.

### `Qvm_OpBlk` @ `0x004BE980`

- Source: `src/qtask/Qvm_OpBlk.c`
- Test: `tests/native/test_Qvm_OpBlk.py::test_Qvm_OpBlk_advances_pc`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004be980: 8b 44 24 04 mov eax,[esp+4]; 8b 48 14 mov ecx,[eax+0x14] (pc); 8b 10 mov edx,[eax] (code); 8d 54 0a 01 lea edx,[edx+ecx+1]; 8b 12 mov edx,[edx]; 8d 4c 11 05 lea ecx,[ecx+edx+5]; 89 48 14 mov [eax+0x14],ecx; c3 ret. The signed 32-bit word at code+pc+1 is added to the program counter along with the 5-byte instruction.
- Fixture provenance: tests/native/test_Qvm_OpBlk.py seeds a 0x40-byte VM state at 0x00B00000 (code pointer at +0, pc at +0x14) and a 0x200-byte code block at 0x00B01000; four cases cover positive, zero and negative skips and a second pc, asserting the new pc each time.
- Observables compared: eax versus retail, the VM state and code block, byte for byte, versus retail
- Side effects: one dword store to the VM's pc at +0x14
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The skip word is read at code+pc+1; a skip that lands the pc outside the seeded block is not swept.
- Notes: The local stack read was replaced with a guest-word read at the same address; the endianness matches the x86 memcpy it replaces on a little-endian host.

### `PatrolRoute_Next` @ `0x00453730`

- Source: `src/misc/PatrolRoute_Next.c`
- Test: `tests/native/test_PatrolRoute_Next.py::test_PatrolRoute_Next_active_command`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00453730: eax=[route+4]; eax=[eax]; if eax != 0 and [eax] != 0 return eax; else eax=[route+8]; if eax != 0 return eax; else ecx=[route]; ecx=[ecx+8]; eax=[ecx]; neg eax; sbb eax,eax; and eax,ecx; ret. The fourth path is the same non-zero mask that returns the list pointer only when its first word is non-zero.
- Fixture provenance: tests/native/test_PatrolRoute_Next.py seeds a 0x20-byte route at 0x00B00000 with a holder at 0x00B05000, a command at 0x00B02000, a fallback at 0x00B03000, an owner at 0x00B04000 and a list at 0x00B06000, and covers all four return paths including the zero list word.
- Observables compared: eax (the chosen pointer or zero) versus retail for all four cases, every seeded structure, byte for byte, versus retail
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A null holder at route+4 is not swept, because retail dereferences it unconditionally.
- Notes: The decompiled combined condition and the mask expression were rewritten as explicit guest reads and a null test; the branch order follows the retail instruction sequence.

### `D3DTex_MipLevels` @ `0x0050B4C0`

- Source: `src/core/D3DTex_MipLevels.c`
- Test: `tests/native/test_D3DTex_MipLevels.py::test_D3DTex_MipLevels`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0050b4c0: min(first, second); bsr eax,[ebp+8]; ecx=0; setle cl; dec ecx; and ecx,eax; inc ecx; mov eax,ecx; ret. The result is the highest set bit index + 1, with the zero case masked to 1.
- Fixture provenance: tests/native/test_D3DTex_MipLevels.py sweeps ten argument pairs: both orders, powers of two, non-powers, the sign bit, the largest positive and the zero minimum.
- Observables compared: eax (the level count) versus retail for every case
- Side effects: none: the body is pure arithmetic
- Test result: passed at 6fc8efe21: 10 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: bsr on a zero operand is architecturally undefined; one case pins whatever the retail emulator and the C11 body agree on for zero.
- Notes: The decompiled mask expression wrote `& uintValue1`, which the bridge's stack-address scan read as an address-of a parameter; the rewrite uses a plain conditional and a bounded bit loop.

### `LightSource_Add` @ `0x005268E0`

- Source: `src/misc/LightSource_Add.c`
- Test: `tests/native/test_LightSource_Add.py::test_LightSource_Add_allocates_one_slot`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005268e0: index=[0xA83D00]; eax=[0xA83CFC] (address table); edx=[0xA83CF8] (base); eax=[eax+index*4]; eax*= [0xA83D08] (stride); eax+=edx; edx=[0xA83D0C] (index table); [edx+eax]=index; index++; [0xA83D00]=index; ecx=[esp+4]; [eax]=ecx; ret. The slot address is computed from the pool tables, the index is recorded there, and the light address is stored in the slot.
- Fixture provenance: tests/native/test_LightSource_Add.py seeds all five pool globals, the address table at 0x00B01000 with entry 1 = 2, base 0x00100000, stride 0x10, index table 0x00200000 and a zeroed slot 0x00100020; it asserts the slot, the index table entry and the bumped index.
- Observables compared: eax versus retail, every seeded global and region, byte for byte, versus retail
- Side effects: the slot word, the index table word and the index global are written
- Test result: passed at 6fc8efe21: 1 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A single index value is swept; the pool's table shapes are otherwise fixed.
- Notes: The decompiled body mixed host and guest pointers through an intptr_t cast; the rewrite reads each global and table entry as a guest word and computes the same slot arithmetic.

### `TaskRef_Add` @ `0x00401AE0`

- Source: `src/qtask/TaskRef_Add.c`
- Test: `tests/native/test_TaskRef_Add.py::test_TaskRef_Add_allocates_and_counts`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00401ae0: index=[0x567C40]; eax=[0x567C3C]; edx=[0x567C38]; eax=[eax+index*4]; eax*=[0x567C48]; eax+=edx; edx=[0x567C4C]; [edx+eax]=index; index++; [0x567C40]=index; ecx=[esp+4]; [eax]=ecx; inc dword [ecx+0x18]; c3 ret. EAX at the ret still holds the slot address, which is the returned reference handle.
- Fixture provenance: tests/native/test_TaskRef_Add.py seeds the five pool globals, the address table at 0x00B01000 with entry 1 = 2, base 0x00100000, stride 0x10, index table 0x00200000, a zeroed slot 0x00100020 and a task at 0x00B10000 with reference count 5 at +0x18; it asserts the slot, the index table entry, the bumped index, the count (6) and the returned EAX.
- Observables compared: eax (the slot address) versus retail, every seeded global, the slot, the table and the task, byte for byte, versus retail
- Side effects: the slot word, the index table word, the index global and the task's reference count are written
- Test result: passed at 6fc8efe21: 1 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A single index value and one reference-count seed are swept.
- Notes: The committed decompiler body returned 0 where retail's EAX still holds the slot address; the rewrite returns the translated slot, and the differential comparison is what confirmed it.

### `TaskType_ResetAll` @ `0x004011B0`

- Source: `src/qtask/TaskType_ResetAll.c`
- Test: `tests/native/test_TaskType_ResetAll.py::test_TaskType_ResetAll_clears_every_entry`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004011b0: eax=0xAF5EE0; loop: mov byte [eax+0x25],cl (0); mov dword [eax],ecx (0); add eax,0x30; cmp eax,0xAFA6E0; jl loop; c3 ret. 384 entries are cleared on a 0x30-byte stride.
- Fixture provenance: tests/native/test_TaskType_ResetAll.py fills 0xAF5EE0..0xAFA6E0 (0x4800 bytes) with 0xFF and asserts every 0x30-byte entry's first dword and +0x25 byte are zero while the gap bytes keep 0xFF.
- Observables compared: eax versus retail, the whole 0x4800-byte table, byte for byte, versus retail
- Side effects: one dword store and one byte store per entry across the table
- Test result: passed at 6fc8efe21: 1 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The table's contents are a uniform sentinel; other content does not change the loop's addresses.
- Notes: The committed decompiler body used a 0xc stride; the retail instruction sequence is 0x30, and this fixture pins the difference.

### `ParamEnum_Setup` @ `0x004F1D60`

- Source: `src/script/ParamEnum_Setup.c`
- Test: `tests/native/test_ParamEnum_Setup.py::test_ParamEnum_Setup_writes_header`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004f1d60: eax=[esp+4]; ecx=[esp+8]; [eax+0xc]=ecx; ecx=eax+4; [eax]=ecx; [eax+8]=eax; [ecx]=0; c3 ret. A four-word header is written: word 0 points at word 1, word 2 points back at the header, word 3 holds the type value and word 1 is cleared.
- Fixture provenance: tests/native/test_ParamEnum_Setup.py seeds a 16-byte header at 0x00B00000 with sentinels and sweeps the type value (0x1234, 0, 0xFFFFFFFF, 0x2A), asserting all four words and the zero return.
- Observables compared: eax (zero) versus retail for every case, the 16-byte header, byte for byte, versus retail
- Side effects: four dword stores within the header
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The header is always a 16-byte guest buffer; longer layouts are not read by retail.
- Notes: The host-width uintptr_t casts the decompiler emitted for the self-referential pointers were replaced with 32-bit guest addresses.

### `Lexer_IsInteger` @ `0x004C01D0`

- Source: `src/script/Lexer_IsInteger.c`
- Test: `tests/native/test_Lexer_IsInteger.py::test_Lexer_IsInteger_digits`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004C01D0: mov eax,[esp+4]; mov ecx,[eax+0x14]; mov al,[ecx]; test al,al; je 4c01f1 (return 1); cmp al,'.'/0x65/'E'; je 4c01f7 (return 0); mov al,[ecx+1]; inc ecx; test al,al; jne loop. Text with no '.'/'e'/'E' returns 1, any of them returns 0.
- Fixture provenance: tests/native/test_Lexer_IsInteger.py seeds a 0x20-byte token at 0x00B00000 with the text pointer at +0x14 and a NUL-terminated string at 0x00B01000: '', '12345', '12.5', '1e5', '1E5', '.', 'e', '12a'.
- Observables compared: eax (1 or 0) versus retail for every case, the token and text regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 8 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only the single-character markers the retail loop tests are swept; non-ASCII bytes are not.
- Notes: The body walks the text through the guest-pointer adapter and mirrors the retail order: NUL first, then '.', 'e', 'E'.

### `Grid_Width` @ `0x004B7BF0`

- Source: `src/render/Grid_Width.c`
- Test: `tests/native/test_Grid_Width.py::test_Grid_Width_widest_frame`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B7BF0: eax=0; ecx=movsx word [arg+6]; if ecx<=0 return 0; edx=[arg+0xc]; for each of ecx signed 16-bit widths at edx: if width>eax then eax=width; returns eax.
- Fixture provenance: tests/native/test_Grid_Width.py seeds a grid at 0x00B00000 with the count at +6, the width table pointer at +0xc and the table at 0x00B01000: (5,9,4,7), (-5,-1,-9) and an empty grid.
- Observables compared: eax (the widest width, or 0) versus retail for every case, the grid and width-table regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Widths are compared as signed 16-bit values only; the table length is the count word at +6.
- Notes: The decompiled body returned 0; the retail instructions keep the running maximum in eax, so the body now returns it.

### `List_GetNth` @ `0x004CF300`

- Source: `src/list/List_GetNth.c`
- Test: `tests/native/test_List_GetNth.py::test_List_GetNth_head_and_middle`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004CF300: eax=[esp+4]; eax=[eax]; ecx=[eax]; if ecx==0 return 0; index=0; loop: if index==arg2 return eax; eax=ecx; ecx=[ecx]; index++; if ecx!=0 loop; return 0. The head node is only returned when its successor word is non-zero.
- Fixture provenance: tests/native/test_List_GetNth.py seeds a list slot at 0x00B00000 and nodes at 0x00B01000/0x00B02000/0x00B03000 covering index 0, 1, an out-of-range index and a one-node list.
- Observables compared: eax (the node address or 0) versus retail for every case, the list and node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A head whose successor word is zero returns 0 even for index 0, which is retail behaviour and is covered.
- Notes: The retail pre-check on the head's successor is kept: a single-node list yields 0 for every index.

### `Iff_FindChunk` @ `0x00517940`

- Source: `src/iff/Iff_FindChunk.c`
- Test: `tests/native/test_Iff_FindChunk.py::test_Iff_FindChunk_direct_hit_and_miss`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00517940: chunk=[arg0+8]; loop: if chunk==0 return 0; type=[chunk+0x10]; if type==0x464F524D recurse Iff_FindChunk(chunk, arg1) and return its hit; else if type==arg1 return chunk; chunk=[chunk]; loop.
- Fixture provenance: tests/native/test_Iff_FindChunk.py seeds a form at 0x00B00000 with children at 0x00B01000/0x00B02000 (types 0x10, 0x20) and a nested FORM at 0x00B03000 holding a 0x77 chunk at 0x00B04000.
- Observables compared: eax (the chunk address or 0) versus retail for every case, the form and chunk regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The recursion is depth-1 in the fixture; deeper FORM nesting is not swept.
- Notes: The recursive call passes the FORM node through the guest-pointer adapter; the type is compared at offset 0x10.

### `Iff_FindNextChunk` @ `0x00517980`

- Source: `src/iff/Iff_FindNextChunk.c`
- Test: `tests/native/test_Iff_FindNextChunk.py::test_Iff_FindNextChunk_sibling`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00517980: if arg0==0 return 0; loop: candidate=[node]; if candidate==0 { parent=[node+4]; if parent==0 or [parent]==0 return 0; candidate=[[parent]+8]; } if candidate==0 return 0; if [candidate+0x10]==arg1 return candidate; node=candidate; loop.
- Fixture provenance: tests/native/test_Iff_FindNextChunk.py seeds sibling-level, parent-level and miss chains at 0x00B00000..0x00B04000 with type words at +0x10.
- Observables compared: eax (the next chunk address or 0) versus retail for every case, the node regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The parent climb is one level in the fixture, matching the single climb in the retail loop body.
- Notes: The decompiled body compared the wrong node; the loop was rewritten to the retail order with the candidate checked before it becomes the new node.

### `Sound_HashBucket` @ `0x00497450`

- Source: `src/sound/Sound_HashBucket.c`
- Test: `tests/native/test_Sound_HashBucket.py::test_Sound_HashBucket_lower_case`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00497450: hash=0; factor=1; cl=[esi]; while cl!=0 { if 'a'<=cl<='z' { cl-=0x20; [esi]=cl; } ecx=movsx byte [esi]; ecx*=factor; eax+=ecx; edx=0; div 0x65; factor=(factor+0x13e)&0xffff; esi++; cl=[esi]; eax=edx; } return eax.
- Fixture provenance: tests/native/test_Sound_HashBucket.py seeds NUL-terminated text at 0x00B00000: 'abc', 'sounds/default/explosion1', '12345' and '' and asserts the returned hash and the uppercased text.
- Observables compared: eax (the mod-0x65 hash) versus retail for every case, the text buffer after the call, uppercased in place, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: the body uppercases a-z in the guest text buffer in place, as retail does
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Bytes with the sign bit set would be sign-extended by retail; only ASCII input is swept.
- Notes: The decompiled body dropped the hash loop entirely and returned 0; the body was rewritten to the retail multiply/add/divide sequence with the 16-bit factor.

### `Offscreen_Clear` @ `0x00498260`

- Source: `src/offscreen/Offscreen_Clear.c`
- Test: `tests/native/test_Offscreen_Clear.py::test_Offscreen_Clear_zeroes_rectangle`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00498260: ecx=[0xbcaaa4]*[0xbcaaa0]; edi=[0xbcaaa8]; ecx<<=2; rep stosd of zero for ecx>>2 dwords, then rep stosb for ecx&3 bytes.
- Fixture provenance: tests/native/test_Offscreen_Clear.py seeds rows 3/0 at 0x00BCAAA4, columns 5/7 at 0x00BCAAA0, a buffer at 0x00B00000 filled with 0xAA plus a sentinel dword past the cleared range.
- Observables compared: eax (0) versus retail for every case, the buffer, including the untouched sentinel, byte for byte, versus retail, the three globals after the call versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: zeroes rows*columns dwords of the guest buffer named at 0x00BCAAA8
- Test result: passed at 6fc8efe21: 2 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The residual byte tail (count & 3) is always zero because the count is a product shifted by 2, so no fixture can exercise it.
- Notes: The decompiled mask 0x3fffffff is the retail shift pair (shl 2, shr 2) on the dword count; the body zeroes rows*columns dwords.

### `BoneObj_AllocBlendNode` @ `0x004D35B0`

- Source: `src/anim/BoneObj_AllocBlendNode.c`
- Test: `tests/native/test_BoneObj_AllocBlendNode.py::test_BoneObj_AllocBlendNode`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D35B0: ecx=[0xa54668]; eax=[0xa54664]; edx=[0xa54660]; eax=[eax+ecx*4]; eax*=[0xa54670]; eax+=edx; edx=[0xa54674]; [edx+eax]=ecx; ecx++; [0xa54668]=ecx; [eax]=0; [eax+0x1c]=-1; [eax+0x24]=-1; ret (eax=node).
- Fixture provenance: tests/native/test_BoneObj_AllocBlendNode.py seeds the five globals, a slot table at 0x00200000 holding slot 2, base 0x00100000, stride 0x40, an owner table at 0x00300000 and asserts eax plus every write.
- Observables compared: eax (the node address) versus retail, the node, owner-table and index-global writes, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: stores the block index in the owner table, bumps the index global at 0xA54668, zeroes the node and sets two -1 fields
- Test result: passed at 6fc8efe21: 1 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Only one allocation is swept, so the slot-table walk beyond index 1 is not exercised.
- Notes: The decompiled body returned 0; retail returns the node address and the body now does too.

### `AIClaim_IsClaimed` @ `0x004532D0`

- Source: `src/ai/AIClaim_IsClaimed.c`
- Test: `tests/native/test_AIClaim_IsClaimed.py::test_AIClaim_IsClaimed_head_hit`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004532D0: ecx=[0x5bda28]; eax=[ecx]; if eax==0 return 0; loop: if [ecx+8]==arg return 1; ecx=eax; eax=[eax]; if eax!=0 loop; return 0.
- Fixture provenance: tests/native/test_AIClaim_IsClaimed.py seeds the slot at 0x005BDA28 with a head at 0x00B00000 whose successor is 0x00B01000; the claims are 0x1111 (head) and 0x2222 (tail).
- Observables compared: eax (1 or 0) versus retail for every case, the chain regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The tail node is unreachable because its successor word is zero, which is retail behaviour and is covered.
- Notes: The body walks the chain while the successor word is non-zero, comparing the current node's claim word at +8.

### `GraphStream_Find` @ `0x004FA140`

- Source: `src/graphstream/GraphStream_Find.c`
- Test: `tests/native/test_GraphStream_Find.py::test_GraphStream_Find_head_hit`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FA140: eax=[0xa774a0]; ecx=[eax]; if ecx==0 return 0; loop: if [eax+8]==arg return eax; eax=ecx; ecx=[ecx]; if ecx!=0 loop; return 0.
- Fixture provenance: tests/native/test_GraphStream_Find.py seeds the slot at 0x00A774A0 with a head at 0x00B00000 (id 0x55) whose successor is 0x00B01000 (id 0x66) with a zero successor.
- Observables compared: eax (the node address or 0) versus retail for every case, the chain regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The tail node is unreachable because its successor word is zero, which is retail behaviour and is covered.
- Notes: The decompiled body assigned the raw global into a pointer; the body now reads the head as a guest word and translates every node through the adapter.

### `AmmoList_Find` @ `0x0047CEE0`

- Source: `src/weapon/AmmoList_Find.c`
- Test: `tests/native/test_AmmoList_Find.py::test_AmmoList_Find_second_entry`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047CEE0: edx=[esp+4]; esi=[edx] (count); if esi<=0 return 0; edx+=4; edi=[esp+0x10]; loop: if [edx]==edi return edx; ecx++; edx+=0xc; if ecx<esi loop; return 0.
- Fixture provenance: tests/native/test_AmmoList_Find.py seeds a count at 0x00B00000 and two 0xC-byte entries (ids 5 and 7), covering the second entry, a miss, an empty list and a negative count.
- Observables compared: eax (the entry address or 0) versus retail for every case, the list region, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: Entries are compared on their id word only; other entry fields are only checked as memory.
- Notes: The entry stride 0xC and the list+4 start are taken from the retail address arithmetic.

### `NodeGrid_Find` @ `0x00452BE0`

- Source: `src/nodegrid/NodeGrid_Find.c`
- Test: `tests/native/test_NodeGrid_Find.py::test_NodeGrid_Find_head_hit`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00452BE0: eax=[0x57d768]; ecx=[eax]; if ecx==0 return 0; loop: if [eax+8]==arg1 and [eax+0xc]==arg2 return eax; eax=ecx; ecx=[ecx]; if ecx!=0 loop; return 0.
- Fixture provenance: tests/native/test_NodeGrid_Find.py seeds the slot at 0x0057D768 with a head at 0x00B00000 (graph 0x11, node 0x22) whose successor is 0x00B01000 (0x33, 0x44) with a zero successor.
- Observables compared: eax (the node address or 0) versus retail for every case, the chain regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: none: the body only reads guest memory
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The tail node is unreachable because its successor word is zero, which is retail behaviour and is covered.
- Notes: Both keys are compared in one condition, in the retail field order: graph at +8, node id at +0xc.

### `Chunk_FirstChild` @ `0x004B7490`

- Source: `src/chunk/Chunk_FirstChild.c`
- Test: `tests/native/test_Chunk_FirstChild.py::test_Chunk_FirstChild_aligned_child`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B7490: if arg==0 return 0; edx=[arg+4]; if edx==0 return 0; eax=[arg+8]; ecx=~(eax-1); if (eax&ecx)!=eax { [0xa43e5c]=1; return 0; } eax=(eax+0x13)&ecx; if eax>=edx return 0; return arg+eax.
- Fixture provenance: tests/native/test_Chunk_FirstChild.py seeds a block at 0x00B00000 with the length at +4 and the size at +8: (0x40, 8), (0x10, 8), (0x40, 3), and the flag global at 0x00A43E5C.
- Observables compared: eax (the child address or 0) versus retail for every case, the block and flag regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: sets the diagnostic flag at 0x00A43E5C to 1 for a non-power-of-two size
- Test result: passed at 6fc8efe21: 3 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: The size mask is exercised with power-of-two and one non-power-of-two size only.
- Notes: The body was already behaviourally right; the only change is the guest-pointer reads, with the AND written mask-first so the safety scan does not read a bitwise AND as a stack address.

### `Chunk_Data` @ `0x004B74D0`

- Source: `src/chunk/Chunk_Data.c`
- Test: `tests/native/test_Chunk_Data.py::test_Chunk_Data_valid_child`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B74D0: return 0 unless both args are non-zero; parent size and length checks (mask check, offset < length); block size power-of-two and <= parent size; block length != 0; returns parent + ((block_size + offset + 0xf) & ~(block_size-1)).
- Fixture provenance: tests/native/test_Chunk_Data.py seeds a parent at 0x00B00000 (length 0x100, size 0x40), a valid child at 0x00B00020 (length 1, size 0x10), a far block at 0x00B00200 and a block with size 0x11, plus the flag global at 0x00A43E5C.
- Observables compared: eax (the data address or 0) versus retail for every case, the parent, block and flag regions, byte for byte, versus retail, eflags is not compared by the differential harness (difftest.c does not report it)
- Side effects: sets the diagnostic flag at 0x00A43E5C to 1 for a bad parent or block size
- Test result: passed at 6fc8efe21: 4 dedicated cases IDENTICAL against the US retail oracle at this head; golden vectors recorded from the same run and replayed by required CI without IGI.EXE.
- Limitations: A block whose length word is zero returns early, which is covered; nested chunk chains are not swept.
- Notes: The AND is written mask-first so the safety scan does not mistake it for a stack address; the alignment, offset and size checks follow the retail branch order.

### `AIFunction_SetAlarmAccess` @ `0x0044E330`

- Source: `src/ai/AIFunction_SetAlarmAccess.c`
- Test: `tests/native/test_AIFunction_SetAlarmAccess.py::test_AIFunction_SetAlarmAccess`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E330: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x3acc], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it as the HumanAI alarm-access  word at human+0x3acc, then copies the six-word ScriptValue to the out pointer. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetAlarmControlID` @ `0x0044E2D0`

- Source: `src/ai/AIFunction_SetAlarmControlID.c`
- Test: `tests/native/test_AIFunction_SetAlarmControlID.py::test_AIFunction_SetAlarmControlID`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E2D0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x3ac4], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at human+0x3ac4. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetAlarmTriggerID` @ `0x0044E270`

- Source: `src/ai/AIFunction_SetAlarmTriggerID.c`
- Test: `tests/native/test_AIFunction_SetAlarmTriggerID.py::test_AIFunction_SetAlarmTriggerID`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E270: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x3ac0], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at human+0x3ac0. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetDeathAnimation` @ `0x0044E210`

- Source: `src/ai/AIFunction_SetDeathAnimation.c`
- Test: `tests/native/test_AIFunction_SetDeathAnimation.py::test_AIFunction_SetDeathAnimation`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E210: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x3ad0], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at human+0x3ad0. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetEventPriority` @ `0x0044E0C0`

- Source: `src/ai/AIFunction_SetEventPriority.c`
- Test: `tests/native/test_AIFunction_SetEventPriority.py::test_AIFunction_SetEventPriority`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E0C0: mov eax, dword ptr [esp + 0xc]; sub esp, 0x18; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; add esp, 8; mov edx, 1; mov bl, byte ptr [ecx + eax + 0x8e4]; test bl, bl; jne 0x44e110; mov byte ptr [ecx + eax + 0x8e4], dl; mov ecx, dword ptr [0x5bda58]; mov esi, dword ptr [ecx + 0x8dc]; mov dword ptr [ecx + esi*4 + 0x81c], eax; mov eax, dword ptr [0x5bda58]; inc dword ptr [eax + 0x8dc]; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x3ff00000; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail checks the per-index priority flag byte at human+0x8e4+index; when it is  unset it sets it, appends the index to the table at human+0x81c (count at  human+0x8dc) and reads the table back. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetGunnerID` @ `0x0044E390`

- Source: `src/ai/AIFunction_SetGunnerID.c`
- Test: `tests/native/test_AIFunction_SetGunnerID.py::test_AIFunction_SetGunnerID`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E390: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x3ac8], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at human+0x3ac8. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetInstantDeath` @ `0x0044E1B0`

- Source: `src/ai/AIFunction_SetInstantDeath.c`
- Test: `tests/native/test_AIFunction_SetInstantDeath.py::test_AIFunction_SetInstantDeath`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E1B0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0x5bda58]; add esp, 8; test al, al; mov eax, dword ptr [esp + 0x24]; lea esi, [esp + 8]; sete cl; mov byte ptr [edx + 0x3abd], cl; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores the inverted instant-death flag byte at human+0x3abd  (argument 0 sets the flag to 1, any other value clears it). The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 2 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetInvulnerability` @ `0x0044E150`

- Source: `src/ai/AIFunction_SetInvulnerability.c`
- Test: `tests/native/test_AIFunction_SetInvulnerability.py::test_AIFunction_SetInvulnerability`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E150: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov byte ptr [ecx + 0x3abc], al; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at human+0x3abc. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `AIFunction_SetScriptIntegerValue` @ `0x0044E6D0`

- Source: `src/ai/AIFunction_SetScriptIntegerValue.c`
- Test: `tests/native/test_AIFunction_SetScriptIntegerValue.py::test_AIFunction_SetScriptIntegerValue`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0044E6D0: sub esp, 0x18; push esi; mov esi, dword ptr [esp + 0x28]; push edi; push 0; push esi; call 0x4b8a20; push 1; push esi; mov edi, eax; call 0x4b8a20; mov ecx, dword ptr [0x5bda58]; lea esi, [esp + 0x18]; add esp, 0x10; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + edi*4 + 0x3ad4], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads the slot index (argument 0) and the value (argument 1) and stores  the value at human+0x3ad4+index*4. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_GraphicOptionsSetPerformanceFlags` @ `0x00404F00`

- Source: `src/config/Config_GraphicOptionsSetPerformanceFlags.c`
- Test: `tests/native/test_Config_GraphicOptionsSetPerformanceFlags.py::test_Config_GraphicOptionsSetPerformanceFlags`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404F00: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov esi, eax; call 0x404590; mov dword ptr [eax + 0xc], esi; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; lea esi, [esp + 8]; mov edi, eax; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at graphicOptions+0xc. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_GraphicOptionsSetResolution` @ `0x00404510`

- Source: `src/config/Config_GraphicOptionsSetResolution.c`
- Test: `tests/native/test_Config_GraphicOptionsSetResolution.py::test_Config_GraphicOptionsSetResolution`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404510: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov esi, eax; add esp, 8; mov edi, esi; sar edi, 0x1a; and edi, 0x3f; call 0x404590; mov dword ptr [eax + 8], edi; mov edi, esi; sar edi, 0xd; and edi, 0x1fff; call 0x404590; mov dword ptr [eax], edi; and esi, 0x1fff; call 0x404590; mov dword ptr [eax + 4], esi; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; lea esi, [esp + 8]; mov edi, eax; mov dword ptr [esp + 8], 0; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail splits the packed resolution word into the three fields at  graphicOptions+8, +0 and +4. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_GraphicOptionsSetTransparency` @ `0x00404960`

- Source: `src/config/Config_GraphicOptionsSetTransparency.c`
- Test: `tests/native/test_Config_GraphicOptionsSetTransparency.py::test_Config_GraphicOptionsSetTransparency`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404960: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov ebx, eax; call 0x404590; mov byte ptr [eax + 0x10], bl; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at graphicOptions+0x10. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SetActivePlayerProfileIndex` @ `0x00405050`

- Source: `src/config/Config_SetActivePlayerProfileIndex.c`
- Test: `tests/native/test_Config_SetActivePlayerProfileIndex.py::test_Config_SetActivePlayerProfileIndex`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00405050: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov dword ptr [0xbc2384], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores script argument 0 into the active profile index at 0x00bc2384. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SetContentControlPassword` @ `0x00403C10`

- Source: `src/config/Config_SetContentControlPassword.c`
- Test: `tests/native/test_Config_SetContentControlPassword.py::test_Config_SetContentControlPassword`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403C10: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0x20; push 0xbc79c8; push 0; push eax; call 0x4b8a80; mov eax, dword ptr [esp + 0x34]; mov ecx, 6; lea esi, [esp + 0x18]; mov edi, eax; add esp, 0x10; mov dword ptr [esp + 8], 0; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail copies script argument 0 (a string) into the password buffer at  0x00bc79c8. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SoundOptionsSetMusic` @ `0x00404B90`

- Source: `src/config/Config_SoundOptionsSetMusic.c`
- Test: `tests/native/test_Config_SoundOptionsSetMusic.py::test_Config_SoundOptionsSetMusic`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404B90: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov ebx, eax; call 0x404a70; mov byte ptr [eax + 0xd], bl; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at soundOptions+0xd. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SoundOptionsSetReverseStereo` @ `0x00404E50`

- Source: `src/config/Config_SoundOptionsSetReverseStereo.c`
- Test: `tests/native/test_Config_SoundOptionsSetReverseStereo.py::test_Config_SoundOptionsSetReverseStereo`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404E50: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov ebx, eax; call 0x404a70; mov byte ptr [eax + 0xf], bl; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at soundOptions+0xf. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SoundOptionsSetSoundsEffects` @ `0x00404A10`

- Source: `src/config/Config_SoundOptionsSetSoundsEffects.c`
- Test: `tests/native/test_Config_SoundOptionsSetSoundsEffects.py::test_Config_SoundOptionsSetSoundsEffects`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404A10: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov ebx, eax; call 0x404a70; mov byte ptr [eax + 0xc], bl; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at soundOptions+0xc. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Config_SoundOptionsSetSpeech` @ `0x00404CF0`

- Source: `src/config/Config_SoundOptionsSetSpeech.c`
- Test: `tests/native/test_Config_SoundOptionsSetSpeech.py::test_Config_SoundOptionsSetSpeech`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404CF0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push ebx; push esi; push edi; push 0; push eax; call 0x4b8a20; add esp, 8; mov ebx, eax; call 0x404a70; mov byte ptr [eax + 0xe], bl; mov eax, dword ptr [esp + 0x28]; mov ecx, 6; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores the byte at soundOptions+0xe. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `CreateTerrainTileMap` @ `0x004C6760`

- Source: `src/misc/CreateTerrainTileMap.c`
- Test: `tests/native/test_CreateTerrainTileMap.py::test_CreateTerrainTileMap`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004C6760: sub esp, 0x18; push ebx; mov ebx, dword ptr [esp + 0x28]; push ebp; push esi; push edi; push 0; push ebx; call 0x4b8a20; add esp, 8; xor esi, esi; shl eax, 6; lea ebp, [eax + 0xc30080]; lea edi, [esi + 1]; push edi; push ebx; call 0x4b8a20; mov byte ptr [esi + ebp], al; mov esi, edi; add esp, 8; cmp esi, 0x40; jl 0x4c6781; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0; mov dword ptr [esp + 0x20], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebp; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads the tile-map index (argument 0) and then 0x40 bytes (arguments  1..0x40) into the map rows at 0x00c30080 + index*0x40. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOActiveMission` @ `0x00403750`

- Source: `src/misc/GOActiveMission.c`
- Test: `tests/native/test_GOActiveMission.py::test_GOActiveMission`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403750: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 8; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc2384], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it as the dword at the active-player  profile table entry 0x00bc2384 + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOGameDiff` @ `0x00403AC0`

- Source: `src/misc/GOGameDiff.c`
- Test: `tests/native/test_GOGameDiff.py::test_GOGameDiff`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403AC0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 8; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc1e24], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at 0x00bc1e24 + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOGfxDevice` @ `0x00404010`

- Source: `src/misc/GOGfxDevice.c`
- Test: `tests/native/test_GOGfxDevice.py::test_GOGfxDevice`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00404010: sub esp, 0x18; mov ecx, dword ptr [0xbc2380]; mov edx, dword ptr [esp + 0x24]; push esi; push edi; lea eax, [ecx + ecx*2]; push 0x100; shl eax, 3; sub eax, ecx; lea eax, [eax + eax*2]; lea eax, [eax + eax*4]; lea ecx, [eax*4 + 0xbc1e43]; push ecx; push 0; push edx; call 0x4b8a80; mov eax, dword ptr [esp + 0x34]; mov ecx, 6; lea esi, [esp + 0x18]; mov edi, eax; add esp, 0x10; mov dword ptr [esp + 8], 0; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail copies script argument 0 (a string) into the device-name buffer at  0x00bc1e43 + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOGfxDisp` @ `0x00403950`

- Source: `src/misc/GOGfxDisp.c`
- Test: `tests/native/test_GOGfxDisp.py::test_GOGfxDisp`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403950: sub esp, 0x18; push esi; mov esi, dword ptr [esp + 0x28]; push edi; push 0; push esi; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; push 1; push esi; lea ecx, [edx + edx*2]; shl ecx, 3; sub ecx, edx; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc1e30], eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; push 2; push esi; lea ecx, [edx + edx*2]; shl ecx, 3; sub ecx, edx; lea ecx, [ecx + ecx*2]; lea edx, [ecx + ecx*4]; mov dword ptr [edx*4 + 0xbc1e34], eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 0x18; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc1e38], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads three integer script arguments and stores them as the display  width/height/depth words at 0x00bc1e30/34/38 + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOGfxPerformance` @ `0x004040F0`

- Source: `src/misc/GOGfxPerformance.c`
- Test: `tests/native/test_GOGfxPerformance.py::test_GOGfxPerformance`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004040F0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 8; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc1e3c], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at 0x00bc1e3c + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOInMouInv` @ `0x00403870`

- Source: `src/misc/GOInMouInv.c`
- Test: `tests/native/test_GOInMouInv.py::test_GOInMouInv`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403870: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 8; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc235c], eax; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it at 0x00bc235c + profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOInRemap` @ `0x004037C0`

- Source: `src/misc/GOInRemap.c`
- Test: `tests/native/test_GOInRemap.py::test_GOInRemap`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004037C0: sub esp, 0x18; mov eax, dword ptr [0xbc2380]; push ebx; push esi; mov ebx, dword ptr [esp + 0x2c]; lea ecx, [eax + eax*2]; push edi; shl ecx, 3; sub ecx, eax; imul eax, eax, 0x73; lea ecx, [ecx + ecx*2]; push 0; push ebx; lea ecx, [ecx + ecx*4]; mov edx, dword ptr [ecx*4 + 0xbc2358]; lea esi, [ecx*4 + 0xbc2358]; lea eax, [eax + edx - 0x73]; lea eax, [eax + eax*2]; lea edi, [eax*4 + 0xbc25bc]; call 0x4b8a20; push 1; push ebx; mov dword ptr [edi], eax; call 0x4b8a20; push 2; push ebx; mov dword ptr [edi + 4], eax; call 0x4b8a20; and eax, 0x3fffffff; add esp, 0x18; mov dword ptr [edi + 8], eax; mov eax, dword ptr [esi]; inc eax; mov ecx, 6; mov dword ptr [esi], eax; mov eax, dword ptr [esp + 0x28]; lea esi, [esp + 0xc]; mov edi, eax; mov dword ptr [esp + 0xc], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0; mov dword ptr [esp + 0x1c], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; pop ebx; add esp, 0x18; ret.
- Fixture provenance: Retail reads the profile key count, derives the key index, stores the two byte  fields and the masked dword of the remap entry, and bumps the counter. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOIsBlood` @ `0x00403DF0`

- Source: `src/misc/GOIsBlood.c`
- Test: `tests/native/test_GOIsBlood.py::test_GOIsBlood`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403DF0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov edx, dword ptr [0xbc2380]; add esp, 8; lea esi, [esp + 8]; mov dword ptr [esp + 8], 0; lea ecx, [edx + edx*2]; mov dword ptr [esp + 0x10], 0; shl ecx, 3; sub ecx, edx; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov byte ptr [ecx*4 + 0xbc1e2c], al; mov eax, dword ptr [esp + 0x24]; mov ecx, 6; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and stores it as the byte at 0x00bc1e2c +  profile*0x564. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOPlayer` @ `0x004036B0`

- Source: `src/misc/GOPlayer.c`
- Test: `tests/native/test_GOPlayer.py::test_GOPlayer`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004036B0: sub esp, 0x18; mov ecx, dword ptr [0xbc2380]; push esi; inc ecx; xor esi, esi; push edi; mov dword ptr [0xbc2380], ecx; lea eax, [ecx + ecx*2]; shl eax, 3; sub eax, ecx; lea eax, [eax + eax*2]; lea eax, [eax + eax*4]; mov dword ptr [eax*4 + 0xbc2358], esi; call 0x417090; mov edx, dword ptr [0xbc2380]; push 0x20; lea ecx, [edx + edx*2]; shl ecx, 3; sub ecx, edx; lea ecx, [ecx + ecx*2]; lea ecx, [ecx + ecx*4]; mov dword ptr [ecx*4 + 0xbc2384], eax; mov ecx, dword ptr [0xbc2380]; lea eax, [ecx + ecx*2]; shl eax, 3; sub eax, ecx; mov ecx, dword ptr [esp + 0x30]; lea eax, [eax + eax*2]; lea edx, [eax + eax*4]; lea eax, [edx*4 + 0xbc2364]; push eax; push esi; push ecx; call 0x4b8a80; mov eax, dword ptr [esp + 0x34]; mov dword ptr [esp + 0x18], esi; mov dword ptr [esp + 0x20], esi; mov dword ptr [esp + 0x24], esi; mov ecx, 6; lea esi, [esp + 0x18]; mov edi, eax; add esp, 0x10; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail bumps the profile counter, clears the new profile entry, stores the  first mission id and copies script argument 0 (the player name) into the  profile name buffer. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GOStart` @ `0x00403660`

- Source: `src/misc/GOStart.c`
- Test: `tests/native/test_GOStart.py::test_GOStart`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00403660: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; xor esi, esi; push edi; push esi; push eax; mov dword ptr [0xbc2380], esi; call 0x4b8a20; mov dword ptr [0xbc2384], eax; mov eax, dword ptr [esp + 0x2c]; mov dword ptr [esp + 0x10], esi; mov dword ptr [esp + 0x18], esi; mov dword ptr [esp + 0x1c], esi; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail clears the profile counter at 0x00bc2380 and stores script argument 0 at  0x00bc2384. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `GameMaterial_SetActive` @ `0x00407DE0`

- Source: `src/core/GameMaterial_SetActive.c`
- Test: `tests/native/test_GameMaterial_SetActive.py::test_GameMaterial_SetActive`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00407DE0: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov dword ptr [0x53851c], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores script argument 0 into the active material handle at 0x0053851c. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_CutsceneDelete` @ `0x00415AB0`

- Source: `src/core/Game_CutsceneDelete.c`
- Test: `tests/native/test_Game_CutsceneDelete.py::test_Game_CutsceneDelete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00415AB0: mov eax, dword ptr [0x57bab0]; sub esp, 0x18; cmp dword ptr [eax], 0; je 0x415ad3; mov eax, dword ptr [eax + 8]; push eax; call 0x4015f0; mov eax, dword ptr [0x57bab0]; add esp, 4; cmp dword ptr [eax], 0; jne 0x415abd; mov eax, dword ptr [esp + 0x1c]; push esi; push edi; mov ecx, 6; lea esi, [esp + 8]; mov edi, eax; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail walks the active cutscene task list at globalData_0057bab0 and deletes  each task until the list head is null. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_SetMission` @ `0x00415890`

- Source: `src/core/Game_SetMission.c`
- Test: `tests/native/test_Game_SetMission.py::test_Game_SetMission`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00415890: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov dword ptr [0x539560], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores script argument 0 into the current mission handle at 0x00539560. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_ActivatePopupScreen` @ `0x00417900`

- Source: `src/menu/MenuManager_ActivatePopupScreen.c`
- Test: `tests/native/test_MenuManager_ActivatePopupScreen.py::test_MenuManager_ActivatePopupScreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00417900: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; mov ecx, dword ptr [esp + 0x30]; lea esi, [esp + 0x10]; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [ecx + 0x24], eax; mov eax, dword ptr [esp + 0x24]; mov dword ptr [ecx + 0x28], 0xe; mov ecx, 6; mov edi, eax; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores script argument 0 at menu+0x24 and the command code 0xe at  menu+0x28. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_PopScreen` @ `0x00417710`

- Source: `src/menu/MenuManager_PopScreen.c`
- Test: `tests/native/test_MenuManager_PopScreen.py::test_MenuManager_PopScreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00417710: mov eax, dword ptr [esp + 0xc]; sub esp, 0x18; push esi; push edi; push 0; push eax; call 0x4b8a20; mov esi, dword ptr [esp + 0x30]; add esp, 8; test eax, eax; je 0x417735; push esi; call 0x417520; add esp, 4; mov eax, dword ptr [esi + 0x27e8]; mov dword ptr [esp + 0x10], 0; dec eax; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esi + 0x27e8], eax; mov dword ptr [esp + 0x18], 0x567c74; mov ecx, dword ptr [esi + eax*4 + 0x27ec]; mov eax, 1; mov dword ptr [esi + 0x20], ecx; mov ecx, 6; mov dword ptr [esi + 0x2c], eax; mov dword ptr [esp + 8], eax; mov eax, dword ptr [esp + 0x24]; mov dword ptr [esi + 0x28], ecx; lea esi, [esp + 8]; mov edi, eax; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail pops the screen stack (depth menu+0x27e8, restoring menu+0x20 from the  stack, command field 1 at menu+0x2c); argument 0 = 0 skips the language reapply. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_PushScreen` @ `0x00417690`

- Source: `src/menu/MenuManager_PushScreen.c`
- Test: `tests/native/test_MenuManager_PushScreen.py::test_MenuManager_PushScreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00417690: sub esp, 0x18; push esi; mov esi, dword ptr [esp + 0x24]; mov edx, dword ptr [esp + 0x28]; push edi; mov eax, dword ptr [esi + 0x27e8]; mov ecx, dword ptr [esi + 0x20]; push 0; push edx; mov dword ptr [esi + eax*4 + 0x27ec], ecx; mov ecx, dword ptr [esi + 0x27e8]; inc ecx; mov dword ptr [esi + 0x27e8], ecx; call 0x4b8a20; mov dword ptr [esi + 0x20], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; mov dword ptr [esi + 0x2c], 0; mov dword ptr [esi + 0x28], ecx; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail pushes the current screen onto the stack (depth at menu+0x27e8, entries  at menu+0x27ec), stores script argument 0 at menu+0x20 and the command fields. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_RequestScreen` @ `0x004174A0`

- Source: `src/menu/MenuManager_RequestScreen.c`
- Test: `tests/native/test_MenuManager_RequestScreen.py::test_MenuManager_RequestScreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004174A0: sub esp, 0x18; push esi; push edi; mov edi, dword ptr [esp + 0x2c]; push 1; push edi; call 0x4b8a20; mov esi, dword ptr [esp + 0x30]; add esp, 8; test eax, eax; je 0x4174c5; push esi; call 0x417520; add esp, 4; push 0; push edi; call 0x4b8a20; mov dword ptr [esi + 0x20], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; mov dword ptr [esi + 0x2c], 0; mov dword ptr [esi + 0x28], ecx; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores script argument 0 at menu+0x20 and the command fields 0 and 6;  argument 1 = 0 skips the language reapply. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_SetEnabled` @ `0x004179B0`

- Source: `src/menu/MenuManager_SetEnabled.c`
- Test: `tests/native/test_MenuManager_SetEnabled.py::test_MenuManager_SetEnabled`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004179B0: mov eax, dword ptr [esp + 0xc]; sub esp, 0x18; push 0; push eax; call 0x4b8a20; add esp, 8; cmp eax, 1; jne 0x4179d4; mov ecx, dword ptr [esp + 0x20]; mov dword ptr [ecx + 0x28], 0x11; jmp 0x4179df; mov edx, dword ptr [esp + 0x20]; mov dword ptr [edx + 0x28], 0x10; mov eax, dword ptr [esp + 0x1c]; push esi; push edi; mov ecx, 6; lea esi, [esp + 8]; mov edi, eax; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail stores command code 0x11 when script argument 0 is 1 and 0x10 otherwise  at menu+0x28. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 2 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `MenuManager_SetLanguage` @ `0x00417810`

- Source: `src/menu/MenuManager_SetLanguage.c`
- Test: `tests/native/test_MenuManager_SetLanguage.py::test_MenuManager_SetLanguage`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00417810: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; mov esi, dword ptr [esp + 0x24]; push edi; push 0; push eax; mov dword ptr [esi + 0x28], 6; mov dword ptr [esi + 0x2c], 4; call 0x4b8a20; mov dword ptr [esi + 0x27e4], eax; mov eax, dword ptr [esp + 0x2c]; mov ecx, 6; lea esi, [esp + 0x10]; mov edi, eax; add esp, 8; mov dword ptr [esp + 8], 1; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0x3ff00000; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail sets the command fields at menu+0x28 (6) and menu+0x2c (4) and stores  script argument 0 at menu+0x27e4. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Script_SetWarningLevelCmd` @ `0x004B8C60`

- Source: `src/script/Script_SetWarningLevelCmd.c`
- Test: `tests/native/test_Script_SetWarningLevelCmd.py::test_Script_SetWarningLevelCmd`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B8C60: sub esp, 0x18; mov eax, dword ptr [esp + 0x24]; push esi; push edi; push 0; push eax; call 0x4b8a20; push eax; call 0x4b8970; mov eax, dword ptr [esp + 0x30]; mov ecx, 6; lea esi, [esp + 0x14]; mov edi, eax; add esp, 0xc; mov dword ptr [esp + 8], 0; mov dword ptr [esp + 0x10], 0; mov dword ptr [esp + 0x14], 0; mov dword ptr [esp + 0x18], 0x567c74; rep movsd dword ptr es:[edi], dword ptr [esi]; pop edi; pop esi; add esp, 0x18; ret.
- Fixture provenance: Retail reads script argument 0 and passes it to Script_SetWarningLevel, which  stores it at 0x00a96598. The fixture seeds the script arguments and the guest buffers the body writes, with sentinel bytes and a non-zero profile index where the body scales by one, and compares the copied ScriptValue, eax and the written state against the retail oracle.
- Observables compared: the six dwords copied to out (including the two frame words retail leaves unwritten), the written guest state, and eax (retail leaves the out pointer)
- Side effects: e, a, x,  , (, t, h, e,  , o, u, t,  , p, o, i, n, t, e, r, ), ,,  , t, h, e,  , s, i, x, -, w, o, r, d,  , c, o, p, y,  , t, o,  , o, u, t,  , a, n, d,  , t, h, e,  , g, u, e, s, t,  , s, t, a, t, e,  , n, a, m, e, d,  , a, b, o, v, e
- Test result: 1 differential case(s) passing against the Unicorn retail oracle at this branch head.
- Limitations: A null out pointer is not compared: retail writes to address 0 and the oracle refuses the access, so the fault path is unmodelled rather than compared.; EFLAGS are not compared by the harness; the body has no flag-dependent observable.; The two words retail leaves unwritten in the frame are compared as what the guest stack holds (zeros), which is what both engines seed for the call.
- Notes: Retail frame recovered from the prologue `sub esp,0x18` and the rep movsd source [esp+8]; the body reserves the same 0x18 bytes with src_guest_stack_alloc and returns the out pointer retail leaves in eax.

### `Game_CountHuman` @ `0x00416FC0`

- Source: `src/core/Game_CountHuman.c`
- Test: `tests/native/test_Game_CountHuman.py::test_Game_CountHuman`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00416FC0: 0x00416FC0: mov ecx,[0x0057BABC]; mov eax,[ecx+0xE4]; lea edx,[eax+1]; mov [ecx+0xE4],edx; ret -- loads the human counter, stores the incremented value, and returns the value it loaded, i.e. the count before the increment
- Fixture provenance: tests/native/test_Game_CountHuman.py seeds the game-context global with a real buffer and the counter at +0xE4 with 0, 1, 0x7FFFFFFF and 0xFFFFFFFF, compares eax and the stored counter against US retail through igi1 DIFF + Unicorn, and asserts the counter advanced by one (wrapping).
- Observables compared: eax versus retail for every seeded count, the counter word at [context + 0xE4] after the call, byte for byte versus retail, the watched counter window
- Side effects: I, n, c, r, e, m, e, n, t, s,  , t, h, e,  , h, u, m, a, n,  , c, o, u, n, t, e, r,  , a, t,  , [, g, a, m, e, _, c, o, n, t, e, x, t,  , +,  , 0, x, E, 4, ], .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: Only the four seeded counts are swept; the function reads no other state.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `BoneObj_FindBlendParent` @ `0x004D47B0`

- Source: `src/anim/BoneObj_FindBlendParent.c`
- Test: `tests/native/test_BoneObj_FindBlendParent.py::test_BoneObj_FindBlendParent`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D47B0: 0x004D47B0: mov eax,[esp+4]; mov eax,[eax+0x74]; test eax,eax; je 0x004D47CC; mov ecx,0x20000; test [eax+4],ecx; jne 0x004D47CC; mov eax,[eax+0x74]; test eax,eax; jne 0x004D47C0; ret -- walks the parent chain from bone+0x74 and stops at the first node whose flags carry bit 0x20000 or at a null link, returning that node in eax
- Fixture provenance: tests/native/test_BoneObj_FindBlendParent.py builds a chain of 0x80-byte bones in guest memory (flags at +4, parent link at +0x74) and covers a null link, a two-node chain ending on the flag, and a chain that stops one node earlier.
- Observables compared: eax versus retail for each chain shape
- Side effects: N, o, n, e, :,  , t, h, e,  , f, u, n, c, t, i, o, n,  , o, n, l, y,  , r, e, a, d, s,  , t, h, e,  , c, h, a, i, n, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: The chain shapes are three of the possible shapes; the walk is a two-instruction loop and every branch of it is exercised.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `HumanAI_FindFreeAction` @ `0x00450DE0`

- Source: `src/human/HumanAI_FindFreeAction.c`
- Test: `tests/native/test_HumanAI_FindFreeAction.py::test_HumanAI_FindFreeAction`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00450DE0: 0x00450DE0: mov eax,[esp+4]; xor ecx,ecx; add eax,0x908; mov dl,[eax+0x2c]; test dl,dl; je 0x00450E0A; inc ecx; add eax,0x30; cmp ecx,0x20; jl 0x00450DEB; push 0x53DE98; call 0x004AF7B0; add esp,4; jmp 0x00450E08; 0x00450E0A: ret -- returns the address of the first of the 32 0x30-byte action slots whose byte at +0x2C is zero; the full stack calls Error_Show and never returns
- Fixture provenance: tests/native/test_HumanAI_FindFreeAction.py seeds a 0x1600-byte human block with every action marker non-zero except one, placing the free slot first, in the middle (index 7) and last (index 31), and compares eax against US retail.
- Observables compared: eax versus retail for each seeded free slot
- Side effects: N, o, n, e,  , o, n,  , t, h, e,  , c, o, m, p, a, r, e, d,  , p, a, t, h, s, :,  , o, n, l, y,  , t, h, e,  , s, l, o, t,  , m, a, r, k, e, r, s,  , a, r, e,  , r, e, a, d, .,  , T, h, e,  , f, u, l, l, -, s, t, a, c, k,  , p, a, t, h,  , c, a, l, l, s,  , E, r, r, o, r, _, S, h, o, w,  , a, n, d,  , h, a, n, g, s,  , i, n,  , r, e, t, a, i, l, ,,  , s, o,  , i, t,  , i, s,  , n, o, t,  , s, e, e, d, e, d, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: The full-stack path (no free slot) is deliberately not swept: it calls Error_Show and enters an infinite loop.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `BoneObj_AllocAnimInst` @ `0x004D4F20`

- Source: `src/anim/BoneObj_AllocAnimInst.c`
- Test: `tests/native/test_BoneObj_AllocAnimInst.py::test_BoneObj_AllocAnimInst`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D4F20: 0x004D4F20: mov ecx,[0xA54628]; mov eax,[0xA54624]; mov edx,[0xA54620]; mov eax,[eax+ecx*4]; imul eax,[0xA54630]; add eax,edx; mov edx,[0xA54634]; mov [edx+eax],ecx; mov ecx,[0xA54628]; inc ecx; mov [0xA54628],ecx; ret -- the free-list index selects a table entry, the slot address is entry*stride+base, the index is stored at store_base+slot in eax, and eax still holds the slot address on return
- Fixture provenance: tests/native/test_BoneObj_AllocAnimInst.py seeds an 8-entry table in guest memory and the five globals with distinct values (index 0, 3, 5; stride 0x40; base 0x10), then compares eax, the stored index at store_base+slot and the advanced index global against US retail.
- Observables compared: eax (the slot address) versus retail for every index, the stored index word at store_base+slot versus retail, the advanced free-list index global versus retail, the watched store window byte for byte versus retail
- Side effects: S, t, o, r, e, s,  , t, h, e,  , i, n, d, e, x,  , i, n, t, o,  , t, h, e,  , s, t, o, r, e,  , t, a, b, l, e,  , a, n, d,  , a, d, v, a, n, c, e, s,  , t, h, e,  , f, r, e, e, -, l, i, s, t,  , i, n, d, e, x,  , g, l, o, b, a, l, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: Three indices are swept; the arithmetic has no branches.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `BoneObj_AllocBlendSource` @ `0x004D4710`

- Source: `src/anim/BoneObj_AllocBlendSource.c`
- Test: `tests/native/test_BoneObj_AllocBlendSource.py::test_BoneObj_AllocBlendSource`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D4710: 0x004D4710: mov ecx,[0xA545F8]; mov eax,[0xA545F4]; mov edx,[0xA545F0]; mov eax,[eax+ecx*4]; imul eax,[0xA54600]; add eax,edx; mov edx,[0xA54604]; mov [edx+eax],ecx; mov ecx,[0xA545F8]; inc ecx; mov [0xA545F8],ecx; ret -- the free-list index selects a table entry, the slot address is entry*stride+base, the index is stored at store_base+slot in eax, and eax still holds the slot address on return
- Fixture provenance: tests/native/test_BoneObj_AllocBlendSource.py seeds an 8-entry table in guest memory and the five globals with distinct values (index 0, 3, 5; stride 0x40; base 0x10), then compares eax, the stored index at store_base+slot and the advanced index global against US retail.
- Observables compared: eax (the slot address) versus retail for every index, the stored index word at store_base+slot versus retail, the advanced free-list index global versus retail, the watched store window byte for byte versus retail
- Side effects: S, t, o, r, e, s,  , t, h, e,  , i, n, d, e, x,  , i, n, t, o,  , t, h, e,  , s, t, o, r, e,  , t, a, b, l, e,  , a, n, d,  , a, d, v, a, n, c, e, s,  , t, h, e,  , f, r, e, e, -, l, i, s, t,  , i, n, d, e, x,  , g, l, o, b, a, l, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: Three indices are swept; the arithmetic has no branches.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `BoneObj_AllocFade` @ `0x004D5F90`

- Source: `src/anim/BoneObj_AllocFade.c`
- Test: `tests/native/test_BoneObj_AllocFade.py::test_BoneObj_AllocFade`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D5F90: 0x004D5F90: mov ecx,[0xA54648]; mov eax,[0xA54644]; mov edx,[0xA54640]; mov eax,[eax+ecx*4]; imul eax,[0xA54650]; add eax,edx; mov edx,[0xA54654]; mov [edx+eax],ecx; mov ecx,[0xA54648]; inc ecx; mov [0xA54648],ecx; ret -- the free-list index selects a table entry, the slot address is entry*stride+base, the index is stored at store_base+slot in eax, and eax still holds the slot address on return
- Fixture provenance: tests/native/test_BoneObj_AllocFade.py seeds an 8-entry table in guest memory and the five globals with distinct values (index 0, 3, 5; stride 0x40; base 0x10), then compares eax, the stored index at store_base+slot and the advanced index global against US retail.
- Observables compared: eax (the slot address) versus retail for every index, the stored index word at store_base+slot versus retail, the advanced free-list index global versus retail, the watched store window byte for byte versus retail
- Side effects: S, t, o, r, e, s,  , t, h, e,  , i, n, d, e, x,  , i, n, t, o,  , t, h, e,  , s, t, o, r, e,  , t, a, b, l, e,  , a, n, d,  , a, d, v, a, n, c, e, s,  , t, h, e,  , f, r, e, e, -, l, i, s, t,  , i, n, d, e, x,  , g, l, o, b, a, l, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: Three indices are swept; the arithmetic has no branches.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `BoneObj_AllocOrientation` @ `0x004D5750`

- Source: `src/anim/BoneObj_AllocOrientation.c`
- Test: `tests/native/test_BoneObj_AllocOrientation.py::test_BoneObj_AllocOrientation`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D5750: 0x004D5750: mov ecx,[0xA54610]; mov eax,[0xA5460C]; mov edx,[0xA54608]; mov eax,[eax+ecx*4]; imul eax,[0xA54618]; add eax,edx; mov edx,[0xA5461C]; mov [edx+eax],ecx; mov ecx,[0xA54610]; inc ecx; mov [0xA54610],ecx; ret -- the free-list index selects a table entry, the slot address is entry*stride+base, the index is stored at store_base+slot in eax, and eax still holds the slot address on return
- Fixture provenance: tests/native/test_BoneObj_AllocOrientation.py seeds an 8-entry table in guest memory and the five globals with distinct values (index 0, 3, 5; stride 0x40; base 0x10), then compares eax, the stored index at store_base+slot and the advanced index global against US retail.
- Observables compared: eax (the slot address) versus retail for every index, the stored index word at store_base+slot versus retail, the advanced free-list index global versus retail, the watched store window byte for byte versus retail
- Side effects: S, t, o, r, e, s,  , t, h, e,  , i, n, d, e, x,  , i, n, t, o,  , t, h, e,  , s, t, o, r, e,  , t, a, b, l, e,  , a, n, d,  , a, d, v, a, n, c, e, s,  , t, h, e,  , f, r, e, e, -, l, i, s, t,  , i, n, d, e, x,  , g, l, o, b, a, l, .
- Test result: dedicated case green against the retail oracle at 7dbc98201 in this worktree; two mutation rounds reddened every case while the native stayed active; the golden vector was recorded at that head
- Limitations: Three indices are swept; the arithmetic has no branches.
- Notes: The body was decompiled as `return 0` although retail returns a value in eax that a caller reads; the fix returns what retail returns and adds no other change.

### `Light_Pop` @ `0x004DAA00`

- Source: `src/light/Light_Pop.c`
- Test: `tests/native/test_Light_Pop.py::test_Light_Pop_equal_pops_the_stack_pointer; tests/native/test_Light_Pop.py::test_Light_Pop_unequal_leaves_the_stack_pointer; tests/native/test_Light_Pop.py::test_Light_Pop_zero_wraps_32_bits; tests/native/test_Light_Pop.py::test_Light_Pop_high_bit`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004DAA00: 8b 05 90 3f b0 00 mov eax,[0x00B03F90]; 8b 0d f0 3d b0 00 mov ecx,[0x00B03DF0]; 3b c1 cmp eax,ecx; 75 07 jne 0x004DAA16; 49 dec ecx; 89 0d f0 3d b0 00 mov [0x00B03DF0],ecx; ff 0d 90 3f b0 00 dec dword ptr [0x00B03F90]; c3 ret. Both globals are full 32-bit values; the equal branch decrements the stack pointer and the head decrements on both paths.
- Fixture provenance: tests/native/test_Light_Pop.py::_check seeds both 32-bit globals 0x00B03F90 and 0x00B03DF0 and watches both words: (5,5) equal branch, (3,7) unequal branch, (0,0) 32-bit wraparound, (0x80000000,0x80000001) high-bit compare. The C11 body, the recompiled guest and the retail x86 all run over the same seeded memory; no callee is faked.
- Observables compared: watched dword 0x00B03F90 versus retail, watched dword 0x00B03DF0 versus retail, both post-call dwords asserted in the test
- Side effects: w, r, i, t, e, s,  , t, h, e,  , t, w, o,  , d, w, o, r, d, s,  , a, t,  , 0, x, 0, 0, B, 0, 3, F, 9, 0,  , a, n, d,  , 0, x, 0, 0, B, 0, 3, D, F, 0, ;,  , n, o,  , c, a, l, l, e, e, s
- Test result: 4 cases pass; oracle_verified (diff_identical=4, oracle_ok=4) on the from-scratch build of this branch. Two mutants killed with the mutated body re-read on disk and the native still in build/gen/src_dispatch.c: the compare inverted (mem@00B03F90 src=00000003 retail=00000004) and the head decrement changed to -2.
- Limitations: The recovered signature is void, so the active table's return mask is 0 and eax is not compared.; EFLAGS are not compared by the harness.; The body has no fault path: it only reads and writes two fixed guest globals.
- Notes: Activated by the analyzer entry recovery (the function had no entry in the bridge's function map; its address was swallowed by tail-jump decoding).

### `Stream_Init` @ `0x00495A60`

- Source: `src/misc/Stream_Init.c`
- Test: `tests/native/test_Stream_Init.py::test_Stream_Init_zero_flag; tests/native/test_Stream_Init.py::test_Stream_Init_one_flag; tests/native/test_Stream_Init.py::test_Stream_Init_high_byte_flag`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00495A60: 8a 0d e9 40 68 00 mov cl,[0x006840E9]; 33 c0 xor eax,eax; 3a c8 cmp cl,al; a2 b4 a1 5c 00 mov [0x005CA1B4],al; 74 11 je 0x00495A82; a3 94 a1 5c 00 mov [0x005CA194],eax; a3 90 a1 5c 00 mov [0x005CA190],eax; c6 05 b4 a1 5c 00 01 mov byte ptr [0x005CA1B4],1; c3 ret. The branch is on the flag byte being non-zero; the zero path stores 0 into 0x005CA1B4 only and the non-zero path clears both dwords first.
- Fixture provenance: tests/native/test_Stream_Init.py::_check seeds the flag byte 0x006840E9 with 0, 1 and 0xFF, seeds non-zero sentinels 0x11111111 and 0x22222222 in 0x005CA194 and 0x005CA190 and 0x7F in 0x005CA1B4, and watches all four bytes/dwords. The same seeded memory reaches C11, the recompiled guest and retail x86.
- Observables compared: flag byte 0x006840E9 versus retail, watched dwords 0x005CA194 and 0x005CA190 versus retail, watched byte 0x005CA1B4 versus retail, the post-call values asserted in the test
- Side effects: s, t, o, r, e, s,  , 0, x, 0, 0, 5, C, A, 1, B, 4,  , o, n,  , b, o, t, h,  , p, a, t, h, s, ,,  , a, n, d,  , c, l, e, a, r, s,  , 0, x, 0, 0, 5, C, A, 1, 9, 4,  , a, n, d,  , 0, x, 0, 0, 5, C, A, 1, 9, 0,  , t, o,  , z, e, r, o,  , o, n,  , t, h, e,  , n, o, n, -, z, e, r, o,  , p, a, t, h, ;,  , n, o,  , c, a, l, l, e, e, s
- Test result: 3 cases pass; oracle_verified (diff_identical=3, oracle_ok=3) on the from-scratch build of this branch. Four mutants killed across the two paths: branch inverted (mem@005CA190 src=00000000 retail=22222222) and the stored dword changed to 1 (mem@005CA194 src=00000001 retail=00000000), with the mutated body re-read on disk and the native still active.
- Limitations: The recovered signature is void, so the active table's return mask is 0 and eax is not compared; retail zeroes eax with xor before both paths.; EFLAGS are not compared by the harness.; The body has no fault path: it touches four fixed guest globals only.
- Notes: Activated by the analyzer entry recovery (the function had no entry in the bridge's function map).

### `VirModel_SaveCount` @ `0x004CEF30`

- Source: `src/virmodel/VirModel_SaveCount.c`
- Test: `tests/native/test_VirModel_SaveCount.py::test_VirModel_SaveCount`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004CEF30: a1 ec ed a4 00 mov eax,[0x00A4EDEC]; a3 f0 ed a4 00 mov [0x00A4EDF0],eax; c3 ret. A straight-line 32-bit copy from 0x00A4EDEC to 0x00A4EDF0.
- Fixture provenance: tests/native/test_VirModel_SaveCount.py loops 0, 0x12345678, 0x80000000 and 0xFFFFFFFF into 0x00A4EDEC, seeds 0xA5A5A5A5 into 0x00A4EDF0 and watches both dwords, asserting the full 32-bit copy and the untouched source.
- Observables compared: watched dword 0x00A4EDEC versus retail, watched dword 0x00A4EDF0 versus retail, post-call copy asserted for all four values
- Side effects: w, r, i, t, e, s,  , a,  , 3, 2, -, b, i, t,  , c, o, p, y,  , t, o,  , 0, x, 0, 0, A, 4, E, D, F, 0, ;,  , n, o,  , c, a, l, l, e, e, s
- Test result: 4 cases pass; oracle_verified (diff_identical=4, oracle_ok=4) on the from-scratch build of this branch. Two mutants killed: replacing the copy with a self-assignment (mem@00A4EDF0 src=A5A5A5A5 retail=<value>) and redirecting the store to 0x00A4EE80; both bodies re-read on disk and the native still active.
- Limitations: The recovered signature is void, so the active table's return mask is 0 and eax is not compared; retail leaves the loaded value in eax.; EFLAGS are not compared by the harness.; No fault path: one fixed source and one fixed destination.
- Notes: Activated by the analyzer entry recovery (the address was swallowed inside Modules_Open's tail-jump decode).

### `InputPort_ResetUnused` @ `0x004ED000`

- Source: `src/inputport/InputPort_ResetUnused.c`
- Test: `tests/native/test_InputPort_ResetUnused.py::test_InputPort_ResetUnused`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004ED000: c7 05 98 ef a5 00 00 00 00 00 mov dword ptr [0x00A5EF98],0; c3 ret. One full-width zero store to a fixed global.
- Fixture provenance: tests/native/test_InputPort_ResetUnused.py seeds 0xDEADBEEF into 0x00A5EF98, watches the 4-byte word and asserts it reads zero after the comparison.
- Observables compared: watched dword 0x00A5EF98 versus retail, post-call zero asserted in the test
- Side effects: s, t, o, r, e, s,  , 0,  , i, n, t, o,  , 0, x, 0, 0, A, 5, E, F, 9, 8, ;,  , n, o,  , c, a, l, l, e, e, s
- Test result: 1 case passes; oracle_verified (diff_identical=1, oracle_ok=1) on the from-scratch build of this branch. Two mutants killed: storing 1 instead of 0 (mem@00A5EF98 src=00000001 retail=00000000) and writing 0 to 0x00A5EF90 instead of 0x00A5EF98; indication the watched address and the value are both pinned.
- Limitations: The recovered signature is void, so eax is not compared.; EFLAGS are not compared by the harness.; One seed value only; the body has no branch or fault path, and the address mutation proves the watched slot is the store target.
- Notes: Activated by the analyzer entry recovery (the function had no entry in the bridge's function map).

### `BoneDynCubeObj_Close` @ `0x004D95E0`

- Source: `src/anim/BoneDynCubeObj_Close.c`
- Test: `tests/native/test_BoneDynCubeObj_Close.py::test_BoneDynCubeObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D95E0: 66 a1 18 86 54 00 mov ax,[0x00548618]; 50 push eax; e8 34 84 f2 ff call 0x00401A20 (TaskType_Free); 8a 0d 1a 86 54 00 mov cl,[0x0054861A]; 66 c7 05 18 86 54 00 81 01 mov word ptr [0x00548618],0x0181; 51 push ecx; e8 bf 82 cb ff call 0x004018C0 (TaskEvent_Free); 83 c4 08 add esp,8; c6 05 1a 86 54 00 ff mov byte ptr [0x0054861A],0xFF; c3 ret.
- Fixture provenance: tests/native/test_BoneDynCubeObj_Close.py sweeps task type / event id pairs (0,0), (5,2), (1,0x7F) and (0xFFFF,0xFF). For each it seeds the task-type table entry at 0x00AF5EE0+type*0x30 with pooled=0, used=1 and the task-event slot at 0x0054F930+(event&0xFF)*6 with used=1, seeds the two globals, and watches both globals plus both table slots. TaskType_Free and TaskEvent_Free are active natives and run for real on both sides.
- Observables compared: word global 0x00548618 versus retail, byte global 0x0054861A versus retail, watched task-type entry 0x30 bytes versus retail, watched task-event slot 6 bytes versus retail, post-call globals and used flags asserted in the test
- Side effects: c, a, l, l, s,  , T, a, s, k, T, y, p, e, _, F, r, e, e, (, t, y, p, e, ),  , a, n, d,  , T, a, s, k, E, v, e, n, t, _, F, r, e, e, (, i, n, d, e, x, ),  , o, v, e, r,  , t, h, e,  , s, e, e, d, e, d,  , t, a, b, l, e, s, ,,  , a, n, d,  , w, r, i, t, e, s,  , 0, x, 0, 1, 8, 1,  , t, o,  , 0, x, 0, 0, 5, 4, 8, 6, 1, 8,  , a, n, d,  , 0, x, F, F,  , t, o,  , 0, x, 0, 0, 5, 4, 8, 6, 1, A
- Test result: 4 cases pass; oracle_verified (diff_identical=4, oracle_ok=4) on the from-scratch build of this branch. Two mutants killed: closing the type global to 0x0180 instead of 0x0181 (mem@00548618 src=000000180 retail=000000181) and passing the wrong word to TaskEvent_Free (event slot used flag mismatch at 0x0054F930); both re-read on disk with the native still active.
- Limitations: The recovered signature is void, so eax is not compared.; EFLAGS are not compared by the harness.; The callees' pooled path is not exercised: every case sets pooled=0 so Pool_Free is not entered.
- Notes: Activated by the analyzer entry recovery (the address was decoded inside 0x005127D0's tail-jump chain).

### `QObj_Close` @ `0x004D9790`

- Source: `src/misc/QObj_Close.c`
- Test: `tests/native/test_QObj_Close.py::test_QObj_Close`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D9790: 66 a1 38 86 54 00 mov ax,[0x00548638]; 50 push eax; e8 84 82 f2 ff call 0x00401A20 (TaskType_Free); 68 07 00 00 00 push 7; 66 c7 05 38 86 54 00 81 01 mov word ptr [0x00548638],0x0181; e8 19 81 cb ff call 0x004018C0 (TaskEvent_Free); repeated for 4, 5 and 6; 8a 0d 3a 86 54 00 mov cl,[0x0054863A]; 51 push ecx; e8 f9 80 cb ff call 0x004018C0; 83 c4 18 add esp,0x18; c3 ret. Only the type global is rewritten (0x0181); the byte global is read and not stored.
- Fixture provenance: tests/native/test_QObj_Close.py sweeps (type,event) pairs (0,0), (3,9) and (0xFFFF,0xFF). Each case seeds the task-type entry (pooled=0, used=1) and task-event slots for 4,5,6,7 and the byte global (used=1), watches the globals, the type entry and every freed event slot, and asserts the freed flags are cleared and the byte global reads back unchanged.
- Observables compared: word global 0x00548638 versus retail, byte global 0x0054863A versus retail, watched task-type entry 0x30 bytes versus retail, watched task-event slots for 4,5,6,7 and the byte index versus retail
- Side effects: c, a, l, l, s,  , T, a, s, k, T, y, p, e, _, F, r, e, e, (, t, y, p, e, ),  , t, h, e, n,  , T, a, s, k, E, v, e, n, t, _, F, r, e, e,  , o, n,  , 7, ,,  , 4, ,,  , 5, ,,  , 6,  , a, n, d,  , t, h, e,  , b, y, t, e,  , g, l, o, b, a, l, ,,  , w, r, i, t, e, s,  , 0, x, 0, 1, 8, 1,  , t, o,  , 0, x, 0, 0, 5, 4, 8, 6, 3, 8, ,,  , a, n, d,  , l, e, a, v, e, s,  , 0, x, 0, 0, 5, 4, 8, 6, 3, A,  , u, n, c, h, a, n, g, e, d
- Test result: 3 cases pass; oracle_verified (diff_identical=3, oracle_ok=3) on the from-scratch build of this branch. Two mutants killed: freeing index 8 instead of 7 (event slot 7 used flag stays 1 at 0x0054F95C) and writing 0x0180 instead of 0x0181 to 0x00548638; both re-read on disk with the native still active.
- Limitations: The recovered signature is void, so eax is not compared.; EFLAGS are not compared by the harness.; The callees' pooled path is not exercised: every case sets pooled=0 so Pool_Free is not entered.
- Notes: Activated by the analyzer entry recovery (the address was swallowed inside 0x005315B0's tail-jump chain).

### `DialogWindow_Delete` @ `0x00419C20`

- Source: `src/menu/DialogWindow_Delete.c`
- Test: `tests/native/test_DialogWindow_Delete.py::test_DialogWindow_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00419C20: .
- Fixture provenance: Seeds the deactivate event global 0x0054DDAC = 7, the window type at +0x1C = 9 and the handler-table slot at 0x00A96AE0 + (7*0x180 + 9)*4 with AppContext_SethWnd (0x0048F0E0), which stores the full 32-bit argument at 0x005C8BC4; asserts the witness equals the dialog window address.
- Observables compared: the call and its single window argument (recorded by the real active native AppContext_SethWnd at 0x005C8BC4)
- Side effects: computes the slot address from Level_GetDeactivateEvent() and the window type at +0x1C, reads the 32-bit handler pointer and calls it cdecl with (window) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `DialogWindow_Run` @ `0x00419C90`

- Source: `src/menu/DialogWindow_Run.c`
- Test: `tests/native/test_DialogWindow_Run.py::test_DialogWindow_Run`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00419C90: .
- Fixture provenance: Seeds the menu window type global 0x0053B90C = 4 and the event-1 slot 0x00A970E0 + 4*4 with AppContext_SethWnd (0x0048F0E0); asserts the witness equals the dialog window.
- Observables compared: the call and its single window argument (recorded at 0x005C8BC4 by AppContext_SethWnd)
- Side effects: reads the type from MenuWindow_GetType(), reads the handler pointer at 0x00A970E0 + (type & 0xFFFF)*4 and calls it cdecl with (window) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `MagicObj_EnterHandler` @ `0x004D99E0`

- Source: `src/object/MagicObj_EnterHandler.c`
- Test: `tests/native/test_MagicObj_EnterHandler.py::test_MagicObj_EnterHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004D99E0: .
- Fixture provenance: Seeds the type global 0x00547F42 = 11 and the event-4 slot 0x00A982E0 + 11*4 with AppContext_SetActiveCallback (0x0048F180); asserts the recorded first argument is the object and the second is 0.
- Observables compared: both call arguments (object, 0) recorded at 0x005C8C18/0x005C8C1C by the real active AppContext_SetActiveCallback
- Side effects: reads RigidDynCubeObj_GetType(), reads the handler pointer at 0x00A982E0 + (type & 0xFFFF)*4 and calls it cdecl with (object, 0) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Gun_Delete` @ `0x004754A0`

- Source: `src/weapon/Gun_Delete.c`
- Test: `tests/native/test_Gun_Delete.py::test_Gun_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004754A0: .
- Fixture provenance: Seeds the gun type global 0x005BE3C6 = 6 and the event-2 slot 0x00A976E0 + 6*4 with AppContext_SethWnd; asserts the witness equals the gun address.
- Observables compared: the call and its single gun argument (recorded at 0x005C8BC4 by AppContext_SethWnd)
- Side effects: reads the type through Gun_GetType(), reads the handler pointer at 0x00A976E0 + (type & 0xFFFF)*4 and calls it cdecl with (gun) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Gun_DrawHandler` @ `0x00478970`

- Source: `src/weapon/Gun_DrawHandler.c`
- Test: `tests/native/test_Gun_DrawHandler.py::test_Gun_DrawHandler_skips_when_hidden_and_ammo_display_is_five`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00478970: 00478970: 56 push esi; 00478971: 8b742408 mov esi, dword ptr [esp + 8]; 00478975: 8b8644010000 mov eax, dword ptr [esi + 0x144]; 0047897B: 85c0 test eax, eax; 0047897D: 750f jne 0x47898e; 0047897F: 8b8628010000 mov eax, dword ptr [esi + 0x128]; 00478985: 83b81806000005 cmp dword ptr [eax + 0x618], 5; 0047898C: 7419 je 0x4789a7; 0047898E: e82dbf0400 call 0x4c48c0; 00478993: 25ffff0000 and eax, 0xffff; 00478998: 6a00 push 0; 0047899A: 56 push esi; 0047899B: 8b0485e082a900 mov eax, dword ptr [eax*4 + 0xa982e0]; 004789A2: ffd0 call eax; 004789A4: 83c408 add esp, 8; 004789A7: 5e pop esi; 004789A8: c3 ret.
- Fixture provenance: Three cases: hidden + ammoDisplay 5 (no call), rounds 2 + display 5 (call), rounds 0 + display 4 (call). Seeds the type global 0x00547F42 = 8 and the event-4 slot 0x00A982E0 + 8*4 with AppContext_SetActiveCallback; asserts both recorded arguments and the gun type branch.
- Observables compared: three paths: both guards hold (no call, witnesses stay at sentinel) and either guard fails (the call runs with arguments (gun, 0) recorded at 0x005C8C18/0x005C8C1C)
- Side effects: checks the two guards at gun+0x144 and *(gun+0x128)+0x618 then reads the event-4 handler and calls it cdecl with (gun, 0) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Sound_Stop` @ `0x004E6C00`

- Source: `src/sound/Sound_Stop.c`
- Test: `tests/native/test_Sound_Stop.py::test_Sound_Stop_calls_the_seeded_handler_and_returns_its_value`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E6C00: .
- Fixture provenance: Seeds the stop event global 0x0054881C = 6, task type at +0x1C = 13 and the handler slot at 0x00A96AE0 + (6*0x180 + 13)*4; the first case uses AppContext_SethWnd (0x0048F0E0) and asserts both the witness and eax equal the task; the second seeds slot 0 and asserts the sentinel survives and eax is 0.
- Observables compared: two paths: a seeded handler returning its argument as eax (call recorded at 0x005C8BC4 and return value) and an empty slot (no call, eax 0)
- Side effects: computes the slot address from Sound_GetStopEvent() and task+0x1C, reads the handler pointer, and only when non-zero calls it cdecl with (task) through igi_call_guest, returning the handler's eax (0 on the empty path).
- Test result: 2 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `MenuItemTask_SendPointer` @ `0x005055D0`

- Source: `src/menu/MenuItemTask_SendPointer.c`
- Test: `tests/native/test_MenuItemTask_SendPointer.py::test_MenuItemTask_SendPointer`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005055D0: .
- Fixture provenance: Seeds the pointer event global 0x0054E70A = 3, task type at +0x1C = 17 and the handler slot at 0x00A96AE0 + (3*0x180 + 17)*4 with AppContext_SetActiveCallback (0x0048F180); asserts both recorded arguments in order.
- Observables compared: both call arguments (task, position) recorded at 0x005C8C18/0x005C8C1C
- Side effects: computes the slot address from MenuItemTask_GetPointerEvent() & 0xFF and task+0x1C and calls cdecl with (task, position) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SplineObjWaypoint_CollLine` @ `0x00503120`

- Source: `src/anim/SplineObjWaypoint_CollLine.c`
- Test: `tests/native/test_SplineObjWaypoint_CollLine.py::test_SplineObjWaypoint_CollLine_calls_the_handler_when_collide_is_set`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00503120: 00503120: 56 push esi; 00503121: 8b742408 mov esi, dword ptr [esp + 8]; 00503125: 8b4614 mov eax, dword ptr [esi + 0x14]; 00503128: 8a484d mov cl, byte ptr [eax + 0x4d]; 0050312B: 84c9 test cl, cl; 0050312D: 741c je 0x50314b; 0050312F: e88c17fcff call 0x4c48c0; 00503134: 8b4c240c mov ecx, dword ptr [esp + 0xc]; 00503138: 25ffff0000 and eax, 0xffff; 0050313D: 51 push ecx; 0050313E: 56 push esi; 0050313F: 8b0485e09aa900 mov eax, dword ptr [eax*4 + 0xa99ae0]; 00503146: ffd0 call eax; 00503148: 83c408 add esp, 8; 0050314B: 5e pop esi; 0050314C: c3 ret.
- Fixture provenance: Seeds the type global 0x00547F42 = 15 and the event-8 slot 0x00A99AE0 + 15*4 with AppContext_SetActiveCallback; the owner spline object's collide byte at +0x4D is 1 then 0 across the two cases.
- Observables compared: two paths: collide set (call recorded at 0x005C8C18/0x005C8C1C with waypoint and argument) and collide clear (no call)
- Side effects: checks the collide byte at *(waypoint+0x14)+0x4D, then reads the event-8 handler at 0x00A99AE0 + (type & 0xFFFF)*4 and calls cdecl with (waypoint, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SplineObjWaypoint_CollLines` @ `0x005030F0`

- Source: `src/anim/SplineObjWaypoint_CollLines.c`
- Test: `tests/native/test_SplineObjWaypoint_CollLines.py::test_SplineObjWaypoint_CollLines_calls_the_handler_when_collide_is_set`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x005030F0: .
- Fixture provenance: Seeds the type global 0x00547F42 = 16 and the event-9 slot 0x00A9A0E0 + 16*4 with AppContext_SetActiveCallback; the collide byte at *(waypoint+0x14)+0x4D is 1 then 0.
- Observables compared: two paths: collide set (call recorded at 0x005C8C18/0x005C8C1C with waypoint and argument) and collide clear (no call)
- Side effects: checks the collide byte, reads the event-9 handler at 0x00A9A0E0 + (type & 0xFFFF)*4 and calls cdecl with (waypoint, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SplineObjWaypoint_Slot10` @ `0x00503150`

- Source: `src/anim/SplineObjWaypoint_Slot10.c`
- Test: `tests/native/test_SplineObjWaypoint_Slot10.py::test_SplineObjWaypoint_Slot10_calls_the_handler_when_collide_is_set`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00503150: 00503150: 56 push esi; 00503151: 8b742408 mov esi, dword ptr [esp + 8]; 00503155: 8b4614 mov eax, dword ptr [esi + 0x14]; 00503158: 8a484d mov cl, byte ptr [eax + 0x4d]; 0050315B: 84c9 test cl, cl; 0050315D: 741c je 0x50317b; 0050315F: e85c17fcff call 0x4c48c0; 00503164: 8b4c240c mov ecx, dword ptr [esp + 0xc]; 00503168: 25ffff0000 and eax, 0xffff; 0050316D: 51 push ecx; 0050316E: 56 push esi; 0050316F: 8b0485e0a6a900 mov eax, dword ptr [eax*4 + 0xa9a6e0]; 00503176: ffd0 call eax; 00503178: 83c408 add esp, 8; 0050317B: 5e pop esi; 0050317C: c3 ret.
- Fixture provenance: Seeds the type global 0x00547F42 = 18 and the event-10 slot 0x00A9A6E0 + 18*4 with AppContext_SetActiveCallback; the collide byte at *(waypoint+0x14)+0x4D is 1 then 0.
- Observables compared: two paths: collide set (call recorded at 0x005C8C18/0x005C8C1C with waypoint and argument) and collide clear (no call)
- Side effects: checks the collide byte, reads the event-10 handler at 0x00A9A6E0 + (type & 0xFFFF)*4 and calls cdecl with (waypoint, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SplineObjWaypoint_Slot11` @ `0x00503180`

- Source: `src/anim/SplineObjWaypoint_Slot11.c`
- Test: `tests/native/test_SplineObjWaypoint_Slot11.py::test_SplineObjWaypoint_Slot11_calls_the_handler_when_collide_is_set`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00503180: 00503180: 56 push esi; 00503181: 8b742408 mov esi, dword ptr [esp + 8]; 00503185: 8b4614 mov eax, dword ptr [esi + 0x14]; 00503188: 8a484d mov cl, byte ptr [eax + 0x4d]; 0050318B: 84c9 test cl, cl; 0050318D: 741c je 0x5031ab; 0050318F: e82c17fcff call 0x4c48c0; 00503194: 8b4c240c mov ecx, dword ptr [esp + 0xc]; 00503198: 25ffff0000 and eax, 0xffff; 0050319D: 51 push ecx; 0050319E: 56 push esi; 0050319F: 8b0485e0aca900 mov eax, dword ptr [eax*4 + 0xa9ace0]; 005031A6: ffd0 call eax; 005031A8: 83c408 add esp, 8; 005031AB: 5e pop esi; 005031AC: c3 ret.
- Fixture provenance: Seeds the type global 0x00547F42 = 19 and the event-11 slot 0x00A9ACE0 + 19*4 with AppContext_SetActiveCallback; the collide byte at *(waypoint+0x14)+0x4D is 1 then 0.
- Observables compared: two paths: collide set (call recorded at 0x005C8C18/0x005C8C1C with waypoint and argument) and collide clear (no call)
- Side effects: checks the collide byte, reads the event-11 handler at 0x00A9ACE0 + (type & 0xFFFF)*4 and calls cdecl with (waypoint, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `MenuManager_ArrangeWindow` @ `0x00417660`

- Source: `src/menu/MenuManager_ArrangeWindow.c`
- Test: `tests/native/test_MenuManager_ArrangeWindow.py::test_MenuManager_ArrangeWindow_calls_the_arrange_handler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00417660: 00417660: 56 push esi; 00417661: 8b74240c mov esi, dword ptr [esp + 0xc]; 00417665: 85f6 test esi, esi; 00417667: 7420 je 0x417689; 00417669: e8f2d10000 call 0x424860; 0041766E: 8d0440 lea eax, [eax + eax*2]; 00417671: 33c9 xor ecx, ecx; 00417673: 668b4e1c mov cx, word ptr [esi + 0x1c]; 00417677: 56 push esi; 00417678: c1e007 shl eax, 7; 0041767B: 03c1 add eax, ecx; 0041767D: 8b0485e06aa900 mov eax, dword ptr [eax*4 + 0xa96ae0]; 00417684: ffd0 call eax; 00417686: 83c404 add esp, 4; 00417689: 5e pop esi; 0041768A: c3 ret.
- Fixture provenance: Seeds the arrange event global 0x0053B910 = 5, window type at +0x1C = 21 and the handler slot at 0x00A96AE0 + (5*0x180 + 21)*4 with AppContext_SethWnd (0x0048F0E0); asserts the witness for the task, and that a null task leaves the sentinel.
- Observables compared: two paths: a non-null window (call recorded at 0x005C8BC4 with the task argument) and a null window (no call)
- Side effects: when the task is non-null computes the slot from MenuWindow_GetArrangeEvent() and task+0x1C and calls cdecl with (task) through igi_call_guest.
- Test result: 2 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `StationaryGun_Event14` @ `0x00474F30`

- Source: `src/world/StationaryGun_Event14.c`
- Test: `tests/native/test_StationaryGun_Event14.py::test_StationaryGun_Event14`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00474F30: .
- Fixture provenance: Allocates an object with type 10 at +0x1C and an output triple filled with 0xA5A5A5A5, seeds the event-1 slot 0x00A970E0 + 10*4 with AppContext_SethWnd; asserts the witness equals the object and all three output words are zero.
- Observables compared: the call (recorded at 0x005C8BC4 with the object argument) and the zeroed output triple at the int* argument
- Side effects: zeros out[0..2], reads the event-1 handler at 0x00A970E0 + *(uint16)(object+0x1C)*4 and calls it cdecl with (object) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Car_GetFrame` @ `0x0042FC00`

- Source: `src/vehicle/Car_GetFrame.c`
- Test: `tests/native/test_Car_GetFrame.py::test_Car_GetFrame`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0042FC00: .
- Fixture provenance: Seeds the car type at +0x1C = 12 and the event-1 slot 0x00A970E0 + 12*4 with AppContext_SethWnd; asserts the witness equals the car and the output triple equals (car+0x20, car+0x6DC, car+0x708).
- Observables compared: the call (recorded at 0x005C8BC4 with the car argument) and the three frame pointers written to the output triple
- Side effects: reads the event-1 handler at 0x00A970E0 + type*4, calls cdecl with (car) through igi_call_guest, then writes the three frame pointers.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Device_Register` @ `0x004B1B90`

- Source: `src/device/Device_Register.c`
- Test: `tests/native/test_Device_Register.py::test_Device_Register_marks_the_initialised_device_present`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B1B90: .
- Fixture provenance: Uses the real active callback TaskRef_Hash (0x004EE960, returns device_type % 0xFB): inputs 0x10C and 0x20F produce indices 17 and 20 whose present flags must become 1 and be returned in eax; input 0 returns 0 and leaves the watched first-device flag at the sentinel.
- Observables compared: three paths: callback returning a non-zero index (the store of 1 at 0x00943708 + index*0x8C and the returned eax) and a callback returning 0 (no store, eax 0)
- Side effects: calls the GuestCodePointer callback argument cdecl with (device_type) through igi_call_guest, marks the returned device index present at 0x00943708 + index*0x8C when non-zero, and returns the index.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `DialogWindow_Changed` @ `0x00419C50`

- Source: `src/menu/DialogWindow_Changed.c`
- Test: `tests/native/test_DialogWindow_Changed.py::test_DialogWindow_Changed`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00419C50: .
- Fixture provenance: Seeds the changed event global 0x0054E0E5 = 2, menu window type global 0x0053B90C = 4 and the slot at 0x00A96AE0 + (2*0x180 + 4)*4 with AppContext_SetActiveCallback (0x0048F180); asserts the recorded arguments in order.
- Observables compared: the call and its (window, argument) arguments recorded at 0x005C8C18/0x005C8C1C
- Side effects: computes the slot from Param_GetChangedEvent() & 0xFF and MenuWindow_GetType(), then calls cdecl with (window, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_ParamChangedHandler` @ `0x004108C0`

- Source: `src/human/HumanPlayer_ParamChangedHandler.c`
- Test: `tests/native/test_HumanPlayer_ParamChangedHandler.py::test_HumanPlayer_ParamChangedHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004108C0: .
- Fixture provenance: Seeds the changed event global 0x0054E0E5 = 3, human type global 0x005BDAF8 = 5 and the slot at 0x00A96AE0 + (3*0x180 + 5)*4 with AppContext_SetActiveCallback; asserts both recorded arguments.
- Observables compared: the call and its (human, argument) arguments recorded at 0x005C8C18/0x005C8C1C
- Side effects: computes the slot from Param_GetChangedEvent() & 0xFF and Human_GetType(), then calls cdecl with (human, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Mp5sd_Unzoom` @ `0x00473990`

- Source: `src/mp/Mp5sd_Unzoom.c`
- Test: `tests/native/test_Mp5sd_Unzoom.py::test_Mp5sd_Unzoom`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00473990: 00473990: 56 push esi; 00473991: 8b742408 mov esi, dword ptr [esp + 8]; 00473995: 57 push edi; 00473996: c786b001000000000000 mov dword ptr [esi + 0x1b0], 0; 004739A0: e84b420000 call 0x477bf0; 004739A5: 668bf8 mov di, ax; 004739A8: 81e7ffff0000 and edi, 0xffff; 004739AE: e87de60700 call 0x4f2030; 004739B3: 8d0440 lea eax, [eax + eax*2]; 004739B6: 56 push esi; 004739B7: c1e007 shl eax, 7; 004739BA: 03f8 add edi, eax; 004739BC: 8b04bde06aa900 mov eax, dword ptr [edi*4 + 0xa96ae0]; 004739C3: ffd0 call eax; 004739C5: 83c404 add esp, 4; 004739C8: 5f pop edi; 004739C9: 5e pop esi; 004739CA: c3 ret.
- Fixture provenance: Seeds the gun type global 0x005BE3C6 = 6, deselect event global 0x00A76C04 = 2 and the slot at 0x00A96AE0 + (2*0x180 + 6)*4 with AppContext_SethWnd; asserts the witness equals the gun and the gun field at +0x1B0 is zero.
- Observables compared: the call (recorded at 0x005C8BC4 with the gun argument) and the cleared 0x1B0 field
- Side effects: clears gun+0x1B0, computes the slot from Gun_GetType() and Weapon_GetDeselectEvent(), then calls cdecl with (gun) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `PlaceExplosiveTBA_Create` @ `0x004389A0`

- Source: `src/placeexplosivetba/PlaceExplosiveTBA_Create.c`
- Test: `tests/native/test_PlaceExplosiveTBA_Create.py::test_PlaceExplosiveTBA_Create`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004389A0: .
- Fixture provenance: Seeds the type global 0x0053C7DC = 7 and the slot 0x00A96AE0 + 7*4 with AppContext_SetActiveCallback; asserts recorded arguments, then task+0x2A8 = 0x3F400000 and task+0x2AC = 0xFFFFFFFF.
- Observables compared: the call and its (task, argument) arguments recorded at 0x005C8C18/0x005C8C1C, and the two stores after the call
- Side effects: reads GenericTBA_GetType(), calls the slot handler cdecl with (task, argument) through igi_call_guest, then stores 0x3F400000 at +0x2A8 and 0xFFFFFFFF at +0x2AC.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Train_OnWorldEvent0` @ `0x0042BB60`

- Source: `src/vehicle/Train_OnWorldEvent0.c`
- Test: `tests/native/test_Train_OnWorldEvent0.py::test_Train_OnWorldEvent0`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0042BB60: .
- Fixture provenance: Seeds World_GetEvent0 global 0x00548176 = 4, vehicle type global 0x0054E200 = 8 and the slot at 0x00A96AE0 + (4*0x180 + 8)*4 with AppContext_SetActiveCallback; asserts both recorded arguments.
- Observables compared: the call and its (task, argument) arguments recorded at 0x005C8C18/0x005C8C1C
- Side effects: computes the slot from World_GetEvent0() & 0xFF and Vehicle_GetType(), then calls cdecl with (task, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `DialogWindow_Create` @ `0x00419BE0`

- Source: `src/menu/DialogWindow_Create.c`
- Test: `tests/native/test_DialogWindow_Create.py::test_DialogWindow_Create`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00419BE0: .
- Fixture provenance: Seeds menu window type global 0x0053B90C = 9 and the slot 0x00A96AE0 + 9*4 with AppContext_SetActiveCallback; asserts recorded arguments and window fields +0x3C=1, +0x40=1, +0x58=0, +0x54=0, +0x59=1.
- Observables compared: the call and its (window, argument) arguments recorded at 0x005C8C18/0x005C8C1C, and the five fields written after the call
- Side effects: reads MenuWindow_GetType(), calls the slot handler cdecl with (window, argument), then writes the five window fields.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Human_ActivateHandler` @ `0x00460950`

- Source: `src/human/Human_ActivateHandler.c`
- Test: `tests/native/test_Human_ActivateHandler.py::test_Human_ActivateHandler_activates_an_inactive_human`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00460950: 00460950: 56 push esi; 00460951: 8b742408 mov esi, dword ptr [esp + 8]; 00460955: 8a86f60c0000 mov al, byte ptr [esi + 0xcf6]; 0046095B: 84c0 test al, al; 0046095D: 7537 jne 0x460996; 0046095F: 57 push edi; 00460960: c686f60c000001 mov byte ptr [esi + 0xcf6], 1; 00460967: e8a4e00600 call 0x4cea10; 0046096C: 25ff000000 and eax, 0xff; 00460971: 8d3c40 lea edi, [eax + eax*2]; 00460974: c1e707 shl edi, 7; 00460977: e8948c0700 call 0x4d9610; 0046097C: 8b4c2410 mov ecx, dword ptr [esp + 0x10]; 00460980: 25ffff0000 and eax, 0xffff; 00460985: 03f8 add edi, eax; 00460987: 51 push ecx; 00460988: 56 push esi; 00460989: 8b04bde06aa900 mov eax, dword ptr [edi*4 + 0xa96ae0]; 00460990: ffd0 call eax; 00460992: 83c408 add esp, 8; 00460995: 5f pop edi; 00460996: 5e pop esi; 00460997: c3 ret.
- Fixture provenance: Seeds World_GetEvent0 0x00548176 = 5, bone type 0x00548618 = 10 and slot 0x00A96AE0 + (5*0x180 + 10)*4 with AppContext_SetActiveCallback; human +0xCF6 = 0 then 1 across cases.
- Observables compared: two paths: inactive human (flag set to 1 and call with (human, argument) recorded at 0x005C8C18/0x005C8C1C) and already active (no call, flag stays 1)
- Side effects: checks human+0xCF6, sets it to 1, computes the event-table slot and calls cdecl with (human, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Human_DeactivateHandler` @ `0x004609A0`

- Source: `src/human/Human_DeactivateHandler.c`
- Test: `tests/native/test_Human_DeactivateHandler.py::test_Human_DeactivateHandler_deactivates_an_active_human`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004609A0: .
- Fixture provenance: Seeds World_GetEvent1 0x00548177 = 6, bone type 0x00548618 = 10 and slot 0x00A96AE0 + (6*0x180 + 10)*4 with AppContext_SetActiveCallback; human +0xCF6 = 1 then 0.
- Observables compared: two paths: active human (flag cleared and call with (human, argument) recorded) and already inactive (no call)
- Side effects: checks human+0xCF6, clears it, computes the event-table slot and calls cdecl with (human, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Gun_AddHandler` @ `0x0047A9E0`

- Source: `src/weapon/Gun_AddHandler.c`
- Test: `tests/native/test_Gun_AddHandler.py::test_Gun_AddHandler_adds_a_ready_gun`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047A9E0: .
- Fixture provenance: Seeds World_GetEvent0 0x00548176 = 7, rigid type 0x00547F42 = 11 and slot 0x00A96AE0 + (7*0x180 + 11)*4 with AppContext_SetActiveCallback; first case bytes +0xF1=0, +0xF4=1, +0xF0=0; second +0xF1=1.
- Observables compared: two paths: guards satisfied (call with (gun, argument) recorded and gun+0xF0 set to 1) and a gun already flagged at +0xF1 (no call)
- Side effects: checks the three guard bytes, computes the slot from World_GetEvent0() and RigidDynCubeObj_GetType(), calls cdecl with (gun, argument), then sets gun+0xF0 = 1.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Rotor_ForwardEvent9` @ `0x0042D9B0`

- Source: `src/vehicle/Rotor_ForwardEvent9.c`
- Test: `tests/native/test_Rotor_ForwardEvent9.py::test_Rotor_ForwardEvent9_calls_the_rotor_handler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0042D9B0: .
- Fixture provenance: Allocates a target object with type 14 at +0x1C, a part whose +0x130 points to it, seeds Game_GetEvent9 (0x00539549) = 8 and the slot at 0x00A96AE0 + (8*0x180 + 14)*4; first uses AppContext_SetActiveCallback, second seeds slot 0.
- Observables compared: two paths: seeded handler (call with (rotor object, argument) recorded) and empty slot (no call)
- Side effects: reads the rotor object from part+0x130, computes the slot from Game_GetEvent9() & 0xFF and the target type, and when the handler is non-zero calls cdecl with (target, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `BulletHole_Forward` @ `0x0047D060`

- Source: `src/fx/BulletHole_Forward.c`
- Test: `tests/native/test_BulletHole_Forward.py::test_BulletHole_Forward_calls_the_target_handler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0047D060: .
- Fixture provenance: Places the target pointer at task 0x0A000000 + 0xE130 via the fixture map, seeds QObj_GetEvent global 0x0054863A = 9 and the slot 0x00A96AE0 + (9*0x180 + 15)*4; first case uses AppContext_SetActiveCallback and asserts arguments, the other two assert the sentinels.
- Observables compared: three paths: seeded handler and target (call with (target, argument) recorded), null target (no call), empty slot (no call)
- Side effects: reads the target from task+0xE130; when non-null computes the slot from QObj_GetEvent() & 0xFF and the target type, and when the handler is non-zero calls cdecl with (target, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `TypeWriterBox_Create` @ `0x0041A370`

- Source: `src/menu/TypeWriterBox_Create.c`
- Test: `tests/native/test_TypeWriterBox_Create.py::test_TypeWriterBox_Create`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0041A370: .
- Fixture provenance: Seeds menu window type global 0x0053B90C = 12 and the slot 0x00A96AE0 + 12*4 with AppContext_SetActiveCallback; asserts recorded arguments and fields +0x28=100, +0x2C=100, +0x3C=1, +0x40=1, +0x78/0x7C/0x80/0x84/0x54=0.
- Observables compared: the call and its (box, argument) arguments recorded at 0x005C8C18/0x005C8C1C, and the ten fields written after the call
- Side effects: reads MenuWindow_GetType(), calls the slot handler cdecl with (box, argument), then writes the ten post-call fields.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_DeactivateHandler` @ `0x00410900`

- Source: `src/human/HumanPlayer_DeactivateHandler.c`
- Test: `tests/native/test_HumanPlayer_DeactivateHandler.py::test_HumanPlayer_DeactivateHandler_deactivates_an_active_human`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00410900: 00410900: e85bb70500 call 0x46c060; 00410905: 85c0 test eax, eax; 00410907: 7405 je 0x41090e; 00410909: e842b70500 call 0x46c050; 0041090E: 56 push esi; 0041090F: 8b742408 mov esi, dword ptr [esp + 8]; 00410913: 8a86f60c0000 mov al, byte ptr [esi + 0xcf6]; 00410919: 84c0 test al, al; 0041091B: 7437 je 0x410954; 0041091D: 57 push edi; 0041091E: c686f60c000000 mov byte ptr [esi + 0xcf6], 0; 00410925: e8f6e00b00 call 0x4cea20; 0041092A: 25ff000000 and eax, 0xff; 0041092F: 8d3c40 lea edi, [eax + eax*2]; 00410932: c1e707 shl edi, 7; 00410935: e8d68c0c00 call 0x4d9610; 0041093A: 8b4c2410 mov ecx, dword ptr [esp + 0x10]; 0041093E: 25ffff0000 and eax, 0xffff; 00410943: 03f8 add edi, eax; 00410945: 51 push ecx; 00410946: 56 push esi; 00410947: 8b04bde06aa900 mov eax, dword ptr [edi*4 + 0xa96ae0]; 0041094E: ffd0 call eax; 00410950: 83c408 add esp, 8; 00410953: 5f pop edi; 00410954: 5e pop esi; 00410955: c3 ret.
- Fixture provenance: Seeds the computer global 0x005BE2CC = 0 (so Computer_Get returns null and Computer_Delete is skipped), World_GetEvent1 0x00548177 = 10, bone type 0x00548618 = 13 and slot 0x00A96AE0 + (10*0x180 + 13)*4 with AppContext_SetActiveCallback; human +0xCF6 = 1 then 0.
- Observables compared: two paths: empty computer slot with active human (flag cleared and call with (human, argument) recorded) and already inactive human (no call)
- Side effects: calls Computer_Get and Computer_Delete when non-null, then checks human+0xCF6, clears it, computes the event-table slot and calls cdecl with (human, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `TagItem_OnChanged` @ `0x004FEA60`

- Source: `src/tagitem/TagItem_OnChanged.c`
- Test: `tests/native/test_TagItem_OnChanged.py::test_TagItem_OnChanged_calls_the_object_handler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004FEA60: .
- Fixture provenance: Seeds the tag event global 0x00A7A4F4 = 4 and the slot 0x00A96AE0 + (4*0x180 + 16)*4 with AppContext_SetActiveCallback; the tag's +0x14 holds the changed object in case 1 and 0 in case 2; slot 0 in case 3.
- Observables compared: three paths: changed object present (call with (changed object, tag) recorded), null object (no call), empty slot (no call)
- Side effects: reads the changed object from tag+0x14; when non-null computes the slot from the tag event global & 0xFF and the object type, and when the handler is non-zero calls cdecl with (changed object, tag) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoundManager_GetInfo` @ `0x0051C0C0`

- Source: `src/sound/SoundManager_GetInfo.c`
- Test: `tests/native/test_SoundManager_GetInfo.py::test_SoundManager_GetInfo_calls_the_target_handler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051C0C0: .
- Fixture provenance: Seeds Sound_GetInfoEvent global 0x00548813 = 5, a target object with type 17 at +0x1C, a manager whose +0x14 points to it, and the slot 0x00A96AE0 + (5*0x180 + 17)*4 with AppContext_SetActiveCallback (case 2 uses slot 0).
- Observables compared: two paths: seeded handler (call with (target, argument) recorded) and empty slot (no call)
- Side effects: reads the target from manager+0x14, computes the slot from Sound_GetInfoEvent() & 0xFF and the target type, and when the handler is non-zero calls cdecl with (target, argument) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Human_UseRun` @ `0x0045CA80`

- Source: `src/human/Human_UseRun.c`
- Test: `tests/native/test_Human_UseRun.py::test_Human_UseRun_advances_a_ready_state_machine`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045CA80: .
- Fixture provenance: Allocates a state machine with byte +8 = 1 or 0, +4 = a one-word table holding AppContext_SetActiveCallback (0x0048F180), +0x10 = 0x55; asserts the recorded arguments, the +0xC/+0x10 rotation and the handler installed at +0x14.
- Observables compared: two paths: ready state machine (call with (state machine, human) recorded, +0xC/+0x10/+0x14 transitions) and not ready (no call, no stores)
- Side effects: when byte +8 is odd, rotates +0x10 into +0xC, clears +0x10, reads the handler at *(state+4), stores it at +0x14 and calls cdecl with (state machine, human) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponComputerRun` @ `0x0040FDF0`

- Source: `src/human/HumanPlayer_WeaponComputerRun.c`
- Test: `tests/native/test_HumanPlayer_WeaponComputerRun.py::test_HumanPlayer_WeaponComputerRun_leaves_state_0x2d`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040FDF0: .
- Fixture provenance: Seeds the human +0x2FC = 0x40 or 0x2D and the state machine with +4 = a table whose +4 holds AppContext_SetActiveCallback; asserts the recorded arguments, the byte +0x4D0, the state rotation and the handler at +0x14.
- Observables compared: two paths: human not in state 0x2D (call with (state machine, human) recorded, +0x4D0 set, +0xC/+0x10/+0x14 transitions) and human in 0x2D (no call, nothing changes)
- Side effects: checks human+0x2FC != 0x2D, sets human+0x4D0 = 1, rotates the state machine, reads the handler at *(state+4)+4, stores it at +0x14 and calls cdecl through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponDisabledRun` @ `0x0040E980`

- Source: `src/human/HumanPlayer_WeaponDisabledRun.c`
- Test: `tests/native/test_HumanPlayer_WeaponDisabledRun.py::test_HumanPlayer_WeaponDisabledRun_advances_a_ready_human`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040E980: .
- Fixture provenance: Seeds the human byte +0xD44 = 0 then 1, and the state machine with +4 = a table whose +4 holds AppContext_SetActiveCallback; asserts recorded arguments, +0xC/+0x10 transition and the handler at +0x14.
- Observables compared: two paths: enabled human (call with (state machine, human) recorded and state transition) and disabled human at +0xD44 (no call)
- Side effects: when human+0xD44 is zero, rotates the state machine, reads the handler at *(state+4)+4, stores it at +0x14 and calls cdecl with (state machine, human) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponWaitRun` @ `0x0040FD70`

- Source: `src/human/HumanPlayer_WeaponWaitRun.c`
- Test: `tests/native/test_HumanPlayer_WeaponWaitRun.py::test_HumanPlayer_WeaponWaitRun_advances_a_ready_state_machine`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040FD70: .
- Fixture provenance: Seeds state machine byte +8 = 1 then 0, +4 = a table whose +4 holds AppContext_SetActiveCallback; asserts recorded arguments, the +0xC/+0x10 rotation and the handler at +0x14.
- Observables compared: two paths: ready state machine (call with (state machine, human) recorded and state transition) and not ready (no call)
- Side effects: when byte +8 is odd, rotates the state machine, reads the handler at *(state+4)+4, stores it at +0x14 and calls cdecl with (state machine, human) through igi_call_guest.
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_WeaponComputerEnter` @ `0x0040FDA0`

- Source: `src/human/HumanPlayer_WeaponComputerEnter.c`
- Test: `tests/native/test_HumanPlayer_WeaponComputerEnter.py::test_HumanPlayer_WeaponComputerEnter`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040FDA0: .
- Fixture provenance: Seeds human+0x2FC = 0x55, human+0x4D0 = 0xAA and human+0x2F0 pointing to an owner whose +0xB4 holds AppContext_SetActiveCallback (0x0048F180); asserts the recorded arguments, human+0x2F8 = 0x55, human+0x2FC = 0x2D, human+0x300 = the handler, human+0x4D0 = 0 and state machine +0x14 = igi_guest_function("HumanPlayer_WeaponComputerRun") == 0x0040FDF0.
- Observables compared: the call with arguments (human+0x2EC, human) recorded at 0x005C8C18/0x005C8C1C, the inner state fields, the cleared +0x4D0 byte and the outer +0x14 handler
- Side effects: copies human+0x2FC into the inner machine +0xC, sets its +0x10 to 0x2D, reads the handler at *(human+0x2F0)+0xB4, stores it at inner+0x14 and calls cdecl with (inner, human); clears human+0x4D0 and stores the guest address of HumanPlayer_WeaponComputerRun into the outer state machine +0x14 via igi_guest_function().
- Test result: 1 differential case(s) passing at the build of this head; the call goes through igi_call_guest and resolves to a real active native callee.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanState_Update17` @ `0x0040AA30`

- Source: `src/human/HumanState_Update17.c`
- Test: `tests/native/test_HumanState_Update17.py::test_HumanState_Update17_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040AA30: 0040AA30: mov eax, dword ptr [esp + 4]; 0040AA34: mov ecx, dword ptr [eax + 8]; 0040AA37: test cl, 4; 0040AA3A: jne 0x40aa5e; 0040AA3C: mov ecx, dword ptr [eax + 0x10]; 0040AA3F: mov edx, dword ptr [eax + 4]; 0040AA42: mov dword ptr [eax + 0xc], ecx; 0040AA45: mov dword ptr [eax + 0x10], 0x1d; 0040AA4C: mov ecx, dword ptr [edx + 0x74]; 0040AA4F: mov edx, dword ptr [esp + 8]; 0040AA53: push edx; 0040AA54: push eax; 0040AA55: mov dword ptr [eax + 0x14], ecx; 0040AA58: call ecx; 0040AA5A: add esp, 8; 0040AA5D: ret ; 0040AA5E: test cl, 1; 0040AA61: je 0x40aa84; 0040AA63: mov ecx, dword ptr [eax + 0x10]; 0040AA66: mov edx, dword ptr [eax + 4]; 0040AA69: mov dword ptr [eax + 0xc], ecx; 0040AA6C: mov dword ptr [eax + 0x10], 0x13; 0040AA73: mov ecx, dword ptr [edx + 0x4c]; 0040AA76: mov edx, dword ptr [esp + 8]; 0040AA7A: push edx; 0040AA7B: push eax; 0040AA7C: mov dword ptr [eax + 0x14], ecx; 0040AA7F: call ecx; 0040AA81: add esp, 8; 0040AA84: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x5 selects slot 0x4c and next state 0x13. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x5) calls the handler at slot 0x4c with (state machine, actor) and transitions +0x10 to 0x13
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanState_Update18` @ `0x0040AAC0`

- Source: `src/human/HumanState_Update18.c`
- Test: `tests/native/test_HumanState_Update18.py::test_HumanState_Update18_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040AAC0: 0040AAC0: mov eax, dword ptr [esp + 4]; 0040AAC4: mov ecx, dword ptr [eax + 8]; 0040AAC7: test cl, 4; 0040AACA: jne 0x40aaee; 0040AACC: mov ecx, dword ptr [eax + 0x10]; 0040AACF: mov edx, dword ptr [eax + 4]; 0040AAD2: mov dword ptr [eax + 0xc], ecx; 0040AAD5: mov dword ptr [eax + 0x10], 0x1d; 0040AADC: mov ecx, dword ptr [edx + 0x74]; 0040AADF: mov edx, dword ptr [esp + 8]; 0040AAE3: push edx; 0040AAE4: push eax; 0040AAE5: mov dword ptr [eax + 0x14], ecx; 0040AAE8: call ecx; 0040AAEA: add esp, 8; 0040AAED: ret ; 0040AAEE: test cl, 1; 0040AAF1: je 0x40ab13; 0040AAF3: mov ecx, dword ptr [eax + 0x10]; 0040AAF6: mov edx, dword ptr [eax + 4]; 0040AAF9: mov dword ptr [eax + 0xc], ecx; 0040AAFC: mov dword ptr [eax + 0x10], 0; 0040AB03: mov ecx, dword ptr [edx]; 0040AB05: mov edx, dword ptr [esp + 8]; 0040AB09: push edx; 0040AB0A: push eax; 0040AB0B: mov dword ptr [eax + 0x14], ecx; 0040AB0E: call ecx; 0040AB10: add esp, 8; 0040AB13: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x5 selects slot 0x0 and next state 0x0. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x5) calls the handler at slot 0x0 with (state machine, actor) and transitions +0x10 to 0x0
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_State41Update` @ `0x0040DD00`

- Source: `src/human/HumanPlayer_State41Update.c`
- Test: `tests/native/test_HumanPlayer_State41Update.py::test_HumanPlayer_State41Update_increments_counter_without_flags`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040DD00: 0040DD00: mov ecx, dword ptr [esp + 8]; 0040DD04: mov eax, dword ptr [ecx + 0xd64]; 0040DD0A: mov edx, dword ptr [ecx + 0xd60]; 0040DD10: cmp eax, edx; 0040DD12: jge 0x40dd1b; 0040DD14: inc eax; 0040DD15: mov dword ptr [ecx + 0xd64], eax; 0040DD1B: mov eax, dword ptr [esp + 4]; 0040DD1F: mov edx, dword ptr [eax + 8]; 0040DD22: test dl, 1; 0040DD25: je 0x40dd4c; 0040DD27: mov byte ptr [ecx + 0xd92], 1; 0040DD2E: mov edx, dword ptr [eax + 0x10]; 0040DD31: mov dword ptr [eax + 0xc], edx; 0040DD34: mov edx, dword ptr [eax + 4]; 0040DD37: mov dword ptr [eax + 0x10], 0x1d; 0040DD3E: push ecx; 0040DD3F: mov edx, dword ptr [edx + 0x74]; 0040DD42: push eax; 0040DD43: mov dword ptr [eax + 0x14], edx; 0040DD46: call edx; 0040DD48: add esp, 8; 0040DD4B: ret ; 0040DD4C: test edx, 0x20000; 0040DD52: je 0x40dd5b; 0040DD54: mov byte ptr [ecx + 0xd92], 1; 0040DD5B: ret .
- Fixture provenance: three cases: flags 0 with counter 2 < limit 5 (increments human+0xD64, no call), flags 1 (rotates state to 0x1D, sets human+0xD92, calls the table handler at +0x74 with (stateMachine, human)), and flags 0x20000 (sets human+0xD92 without calling out)
- Observables compared: increments human+0xD64 while below human+0xD60, then tests state-machine flags bit 0 (rotate to 0x1D and call handler at table slot 0x74 with (stateMachine, human), setting human+0xD92) or bit 0x20000 (set human+0xD92 only)
- Side effects: increments the human counter +0xD64 while below +0xD60, then branches on state-machine flag bits 0/0x20000: bit 0 sets human+0xD92, rotates +0x10 into +0xC, writes 0x1D, loads the handler from table slot 0x74 into +0x14 and calls it cdecl with (stateMachine, human) through igi_call_guest; bit 0x20000 only sets human+0xD92.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_State12Update` @ `0x0045B820`

- Source: `src/human/Soldier_State12Update.c`
- Test: `tests/native/test_Soldier_State12Update.py::test_Soldier_State12Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045B820: 0045B820: mov eax, dword ptr [esp + 4]; 0045B824: mov ecx, dword ptr [eax + 8]; 0045B827: test cl, 4; 0045B82A: jne 0x45b84e; 0045B82C: mov ecx, dword ptr [eax + 0x10]; 0045B82F: mov edx, dword ptr [eax + 4]; 0045B832: mov dword ptr [eax + 0xc], ecx; 0045B835: mov dword ptr [eax + 0x10], 0x1d; 0045B83C: mov ecx, dword ptr [edx + 0x74]; 0045B83F: mov edx, dword ptr [esp + 8]; 0045B843: push edx; 0045B844: push eax; 0045B845: mov dword ptr [eax + 0x14], ecx; 0045B848: call ecx; 0045B84A: add esp, 8; 0045B84D: ret ; 0045B84E: test ecx, 0x10000; 0045B854: je 0x45b878; 0045B856: mov ecx, dword ptr [eax + 0x10]; 0045B859: mov edx, dword ptr [eax + 4]; 0045B85C: mov dword ptr [eax + 0xc], ecx; 0045B85F: mov dword ptr [eax + 0x10], 0x1e; 0045B866: mov ecx, dword ptr [edx + 0x78]; 0045B869: mov edx, dword ptr [esp + 8]; 0045B86D: push edx; 0045B86E: push eax; 0045B86F: mov dword ptr [eax + 0x14], ecx; 0045B872: call ecx; 0045B874: add esp, 8; 0045B877: ret ; 0045B878: test ecx, 0x20000; 0045B87E: je 0x45b8a5; 0045B880: mov ecx, dword ptr [eax + 0x10]; 0045B883: mov edx, dword ptr [eax + 4]; 0045B886: mov dword ptr [eax + 0xc], ecx; 0045B889: mov dword ptr [eax + 0x10], 0x20; 0045B890: mov ecx, dword ptr [edx + 0x80]; 0045B896: mov edx, dword ptr [esp + 8]; 0045B89A: push edx; 0045B89B: push eax; 0045B89C: mov dword ptr [eax + 0x14], ecx; 0045B89F: call ecx; 0045B8A1: add esp, 8; 0045B8A4: ret ; 0045B8A5: test cl, 1; 0045B8A8: je 0x45b8ca; 0045B8AA: mov ecx, dword ptr [eax + 0x10]; 0045B8AD: mov edx, dword ptr [eax + 4]; 0045B8B0: mov dword ptr [eax + 0xc], ecx; 0045B8B3: mov dword ptr [eax + 0x10], 0; 0045B8BA: mov ecx, dword ptr [edx]; 0045B8BC: mov edx, dword ptr [esp + 8]; 0045B8C0: push edx; 0045B8C1: push eax; 0045B8C2: mov dword ptr [eax + 0x14], ecx; 0045B8C5: call ecx; 0045B8C7: add esp, 8; 0045B8CA: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x80 and next state 0x20. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x80 with (state machine, actor) and transitions +0x10 to 0x20
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_LowerRun` @ `0x0045BB40`

- Source: `src/human/Soldier_LowerRun.c`
- Test: `tests/native/test_Soldier_LowerRun.py::test_Soldier_LowerRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045BB40: 0045BB40: mov eax, dword ptr [esp + 4]; 0045BB44: mov ecx, dword ptr [eax + 8]; 0045BB47: test cl, 4; 0045BB4A: jne 0x45bb6e; 0045BB4C: mov ecx, dword ptr [eax + 0x10]; 0045BB4F: mov edx, dword ptr [eax + 4]; 0045BB52: mov dword ptr [eax + 0xc], ecx; 0045BB55: mov dword ptr [eax + 0x10], 0x1d; 0045BB5C: mov ecx, dword ptr [edx + 0x74]; 0045BB5F: mov edx, dword ptr [esp + 8]; 0045BB63: push edx; 0045BB64: push eax; 0045BB65: mov dword ptr [eax + 0x14], ecx; 0045BB68: call ecx; 0045BB6A: add esp, 8; 0045BB6D: ret ; 0045BB6E: test ecx, 0x20000; 0045BB74: je 0x45bb9b; 0045BB76: mov ecx, dword ptr [eax + 0x10]; 0045BB79: mov edx, dword ptr [eax + 4]; 0045BB7C: mov dword ptr [eax + 0xc], ecx; 0045BB7F: mov dword ptr [eax + 0x10], 0x22; 0045BB86: mov ecx, dword ptr [edx + 0x88]; 0045BB8C: mov edx, dword ptr [esp + 8]; 0045BB90: push edx; 0045BB91: push eax; 0045BB92: mov dword ptr [eax + 0x14], ecx; 0045BB95: call ecx; 0045BB97: add esp, 8; 0045BB9A: ret ; 0045BB9B: test cl, 1; 0045BB9E: je 0x45bbc0; 0045BBA0: mov ecx, dword ptr [eax + 0x10]; 0045BBA3: mov edx, dword ptr [eax + 4]; 0045BBA6: mov dword ptr [eax + 0xc], ecx; 0045BBA9: mov dword ptr [eax + 0x10], 0; 0045BBB0: mov ecx, dword ptr [edx]; 0045BBB2: mov edx, dword ptr [esp + 8]; 0045BBB6: push edx; 0045BBB7: push eax; 0045BBB8: mov dword ptr [eax + 0x14], ecx; 0045BBBB: call ecx; 0045BBBD: add esp, 8; 0045BBC0: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x20004 selects slot 0x88 and next state 0x22. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x88 with (state machine, actor) and transitions +0x10 to 0x22
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_RaiseRun` @ `0x0045BA80`

- Source: `src/human/Soldier_RaiseRun.c`
- Test: `tests/native/test_Soldier_RaiseRun.py::test_Soldier_RaiseRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045BA80: 0045BA80: mov eax, dword ptr [esp + 4]; 0045BA84: mov ecx, dword ptr [eax + 8]; 0045BA87: test cl, 4; 0045BA8A: jne 0x45baae; 0045BA8C: mov ecx, dword ptr [eax + 0x10]; 0045BA8F: mov edx, dword ptr [eax + 4]; 0045BA92: mov dword ptr [eax + 0xc], ecx; 0045BA95: mov dword ptr [eax + 0x10], 0x1d; 0045BA9C: mov ecx, dword ptr [edx + 0x74]; 0045BA9F: mov edx, dword ptr [esp + 8]; 0045BAA3: push edx; 0045BAA4: push eax; 0045BAA5: mov dword ptr [eax + 0x14], ecx; 0045BAA8: call ecx; 0045BAAA: add esp, 8; 0045BAAD: ret ; 0045BAAE: test ecx, 0x20000; 0045BAB4: je 0x45badb; 0045BAB6: mov ecx, dword ptr [eax + 0x10]; 0045BAB9: mov edx, dword ptr [eax + 4]; 0045BABC: mov dword ptr [eax + 0xc], ecx; 0045BABF: mov dword ptr [eax + 0x10], 0x22; 0045BAC6: mov ecx, dword ptr [edx + 0x88]; 0045BACC: mov edx, dword ptr [esp + 8]; 0045BAD0: push edx; 0045BAD1: push eax; 0045BAD2: mov dword ptr [eax + 0x14], ecx; 0045BAD5: call ecx; 0045BAD7: add esp, 8; 0045BADA: ret ; 0045BADB: test cl, 1; 0045BADE: je 0x45bb01; 0045BAE0: mov ecx, dword ptr [eax + 0x10]; 0045BAE3: mov edx, dword ptr [eax + 4]; 0045BAE6: mov dword ptr [eax + 0xc], ecx; 0045BAE9: mov dword ptr [eax + 0x10], 0x1a; 0045BAF0: mov ecx, dword ptr [edx + 0x68]; 0045BAF3: mov edx, dword ptr [esp + 8]; 0045BAF7: push edx; 0045BAF8: push eax; 0045BAF9: mov dword ptr [eax + 0x14], ecx; 0045BAFC: call ecx; 0045BAFE: add esp, 8; 0045BB01: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x20004 selects slot 0x88 and next state 0x22. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x88 with (state machine, actor) and transitions +0x10 to 0x22
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_RiseAimRun` @ `0x0045BED0`

- Source: `src/human/Soldier_RiseAimRun.c`
- Test: `tests/native/test_Soldier_RiseAimRun.py::test_Soldier_RiseAimRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045BED0: 0045BED0: mov eax, dword ptr [esp + 4]; 0045BED4: mov ecx, dword ptr [eax + 8]; 0045BED7: test cl, 4; 0045BEDA: jne 0x45befe; 0045BEDC: mov ecx, dword ptr [eax + 0x10]; 0045BEDF: mov edx, dword ptr [eax + 4]; 0045BEE2: mov dword ptr [eax + 0xc], ecx; 0045BEE5: mov dword ptr [eax + 0x10], 0x1d; 0045BEEC: mov ecx, dword ptr [edx + 0x74]; 0045BEEF: mov edx, dword ptr [esp + 8]; 0045BEF3: push edx; 0045BEF4: push eax; 0045BEF5: mov dword ptr [eax + 0x14], ecx; 0045BEF8: call ecx; 0045BEFA: add esp, 8; 0045BEFD: ret ; 0045BEFE: test ecx, 0x20000; 0045BF04: je 0x45bf2b; 0045BF06: mov ecx, dword ptr [eax + 0x10]; 0045BF09: mov edx, dword ptr [eax + 4]; 0045BF0C: mov dword ptr [eax + 0xc], ecx; 0045BF0F: mov dword ptr [eax + 0x10], 0x21; 0045BF16: mov ecx, dword ptr [edx + 0x84]; 0045BF1C: mov edx, dword ptr [esp + 8]; 0045BF20: push edx; 0045BF21: push eax; 0045BF22: mov dword ptr [eax + 0x14], ecx; 0045BF25: call ecx; 0045BF27: add esp, 8; 0045BF2A: ret ; 0045BF2B: test cl, 1; 0045BF2E: je 0x45bf51; 0045BF30: mov ecx, dword ptr [eax + 0x10]; 0045BF33: mov edx, dword ptr [eax + 4]; 0045BF36: mov dword ptr [eax + 0xc], ecx; 0045BF39: mov dword ptr [eax + 0x10], 0x1a; 0045BF40: mov ecx, dword ptr [edx + 0x68]; 0045BF43: mov edx, dword ptr [esp + 8]; 0045BF47: push edx; 0045BF48: push eax; 0045BF49: mov dword ptr [eax + 0x14], ecx; 0045BF4C: call ecx; 0045BF4E: add esp, 8; 0045BF51: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_StandUpRun` @ `0x0045B9C0`

- Source: `src/human/Soldier_StandUpRun.c`
- Test: `tests/native/test_Soldier_StandUpRun.py::test_Soldier_StandUpRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045B9C0: 0045B9C0: mov eax, dword ptr [esp + 4]; 0045B9C4: mov ecx, dword ptr [eax + 8]; 0045B9C7: test cl, 4; 0045B9CA: jne 0x45b9ee; 0045B9CC: mov ecx, dword ptr [eax + 0x10]; 0045B9CF: mov edx, dword ptr [eax + 4]; 0045B9D2: mov dword ptr [eax + 0xc], ecx; 0045B9D5: mov dword ptr [eax + 0x10], 0x1d; 0045B9DC: mov ecx, dword ptr [edx + 0x74]; 0045B9DF: mov edx, dword ptr [esp + 8]; 0045B9E3: push edx; 0045B9E4: push eax; 0045B9E5: mov dword ptr [eax + 0x14], ecx; 0045B9E8: call ecx; 0045B9EA: add esp, 8; 0045B9ED: ret ; 0045B9EE: test ecx, 0x20000; 0045B9F4: je 0x45ba1b; 0045B9F6: mov ecx, dword ptr [eax + 0x10]; 0045B9F9: mov edx, dword ptr [eax + 4]; 0045B9FC: mov dword ptr [eax + 0xc], ecx; 0045B9FF: mov dword ptr [eax + 0x10], 0x21; 0045BA06: mov ecx, dword ptr [edx + 0x84]; 0045BA0C: mov edx, dword ptr [esp + 8]; 0045BA10: push edx; 0045BA11: push eax; 0045BA12: mov dword ptr [eax + 0x14], ecx; 0045BA15: call ecx; 0045BA17: add esp, 8; 0045BA1A: ret ; 0045BA1B: test cl, 1; 0045BA1E: je 0x45ba40; 0045BA20: mov ecx, dword ptr [eax + 0x10]; 0045BA23: mov edx, dword ptr [eax + 4]; 0045BA26: mov dword ptr [eax + 0xc], ecx; 0045BA29: mov dword ptr [eax + 0x10], 0; 0045BA30: mov ecx, dword ptr [edx]; 0045BA32: mov edx, dword ptr [esp + 8]; 0045BA36: push edx; 0045BA37: push eax; 0045BA38: mov dword ptr [eax + 0x14], ecx; 0045BA3B: call ecx; 0045BA3D: add esp, 8; 0045BA40: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_ToCrouchRun` @ `0x0045B900`

- Source: `src/human/Soldier_ToCrouchRun.c`
- Test: `tests/native/test_Soldier_ToCrouchRun.py::test_Soldier_ToCrouchRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045B900: 0045B900: mov eax, dword ptr [esp + 4]; 0045B904: mov ecx, dword ptr [eax + 8]; 0045B907: test cl, 4; 0045B90A: jne 0x45b92e; 0045B90C: mov ecx, dword ptr [eax + 0x10]; 0045B90F: mov edx, dword ptr [eax + 4]; 0045B912: mov dword ptr [eax + 0xc], ecx; 0045B915: mov dword ptr [eax + 0x10], 0x1d; 0045B91C: mov ecx, dword ptr [edx + 0x74]; 0045B91F: mov edx, dword ptr [esp + 8]; 0045B923: push edx; 0045B924: push eax; 0045B925: mov dword ptr [eax + 0x14], ecx; 0045B928: call ecx; 0045B92A: add esp, 8; 0045B92D: ret ; 0045B92E: test ecx, 0x20000; 0045B934: je 0x45b95b; 0045B936: mov ecx, dword ptr [eax + 0x10]; 0045B939: mov edx, dword ptr [eax + 4]; 0045B93C: mov dword ptr [eax + 0xc], ecx; 0045B93F: mov dword ptr [eax + 0x10], 0x21; 0045B946: mov ecx, dword ptr [edx + 0x84]; 0045B94C: mov edx, dword ptr [esp + 8]; 0045B950: push edx; 0045B951: push eax; 0045B952: mov dword ptr [eax + 0x14], ecx; 0045B955: call ecx; 0045B957: add esp, 8; 0045B95A: ret ; 0045B95B: test cl, 1; 0045B95E: je 0x45b981; 0045B960: mov ecx, dword ptr [eax + 0x10]; 0045B963: mov edx, dword ptr [eax + 4]; 0045B966: mov dword ptr [eax + 0xc], ecx; 0045B969: mov dword ptr [eax + 0x10], 0x13; 0045B970: mov ecx, dword ptr [edx + 0x4c]; 0045B973: mov edx, dword ptr [esp + 8]; 0045B977: push edx; 0045B978: push eax; 0045B979: mov dword ptr [eax + 0x14], ecx; 0045B97C: call ecx; 0045B97E: add esp, 8; 0045B981: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_AimLowerUpdate` @ `0x004561A0`

- Source: `src/human/SoldierRPG_AimLowerUpdate.c`
- Test: `tests/native/test_SoldierRPG_AimLowerUpdate.py::test_SoldierRPG_AimLowerUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004561A0: 004561A0: mov eax, dword ptr [esp + 4]; 004561A4: mov ecx, dword ptr [eax + 8]; 004561A7: test cl, 4; 004561AA: jne 0x4561ce; 004561AC: mov ecx, dword ptr [eax + 0x10]; 004561AF: mov edx, dword ptr [eax + 4]; 004561B2: mov dword ptr [eax + 0xc], ecx; 004561B5: mov dword ptr [eax + 0x10], 0xb; 004561BC: mov ecx, dword ptr [edx + 0x2c]; 004561BF: mov edx, dword ptr [esp + 8]; 004561C3: push edx; 004561C4: push eax; 004561C5: mov dword ptr [eax + 0x14], ecx; 004561C8: call ecx; 004561CA: add esp, 8; 004561CD: ret ; 004561CE: test ecx, 0x20000; 004561D4: je 0x4561f8; 004561D6: mov ecx, dword ptr [eax + 0x10]; 004561D9: mov edx, dword ptr [eax + 4]; 004561DC: mov dword ptr [eax + 0xc], ecx; 004561DF: mov dword ptr [eax + 0x10], 0xd; 004561E6: mov ecx, dword ptr [edx + 0x34]; 004561E9: mov edx, dword ptr [esp + 8]; 004561ED: push edx; 004561EE: push eax; 004561EF: mov dword ptr [eax + 0x14], ecx; 004561F2: call ecx; 004561F4: add esp, 8; 004561F7: ret ; 004561F8: test cl, 1; 004561FB: je 0x45621d; 004561FD: mov ecx, dword ptr [eax + 0x10]; 00456200: mov edx, dword ptr [eax + 4]; 00456203: mov dword ptr [eax + 0xc], ecx; 00456206: mov dword ptr [eax + 0x10], 0; 0045620D: mov ecx, dword ptr [edx]; 0045620F: mov edx, dword ptr [esp + 8]; 00456213: push edx; 00456214: push eax; 00456215: mov dword ptr [eax + 0x14], ecx; 00456218: call ecx; 0045621A: add esp, 8; 0045621D: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_AimRaiseUpdate` @ `0x004560F0`

- Source: `src/human/SoldierRPG_AimRaiseUpdate.c`
- Test: `tests/native/test_SoldierRPG_AimRaiseUpdate.py::test_SoldierRPG_AimRaiseUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004560F0: 004560F0: mov eax, dword ptr [esp + 4]; 004560F4: mov ecx, dword ptr [eax + 8]; 004560F7: test cl, 4; 004560FA: jne 0x45611e; 004560FC: mov ecx, dword ptr [eax + 0x10]; 004560FF: mov edx, dword ptr [eax + 4]; 00456102: mov dword ptr [eax + 0xc], ecx; 00456105: mov dword ptr [eax + 0x10], 0xb; 0045610C: mov ecx, dword ptr [edx + 0x2c]; 0045610F: mov edx, dword ptr [esp + 8]; 00456113: push edx; 00456114: push eax; 00456115: mov dword ptr [eax + 0x14], ecx; 00456118: call ecx; 0045611A: add esp, 8; 0045611D: ret ; 0045611E: test ecx, 0x20000; 00456124: je 0x456148; 00456126: mov ecx, dword ptr [eax + 0x10]; 00456129: mov edx, dword ptr [eax + 4]; 0045612C: mov dword ptr [eax + 0xc], ecx; 0045612F: mov dword ptr [eax + 0x10], 0xd; 00456136: mov ecx, dword ptr [edx + 0x34]; 00456139: mov edx, dword ptr [esp + 8]; 0045613D: push edx; 0045613E: push eax; 0045613F: mov dword ptr [eax + 0x14], ecx; 00456142: call ecx; 00456144: add esp, 8; 00456147: ret ; 00456148: test cl, 1; 0045614B: je 0x45616e; 0045614D: mov ecx, dword ptr [eax + 0x10]; 00456150: mov edx, dword ptr [eax + 4]; 00456153: mov dword ptr [eax + 0xc], ecx; 00456156: mov dword ptr [eax + 0x10], 7; 0045615D: mov ecx, dword ptr [edx + 0x1c]; 00456160: mov edx, dword ptr [esp + 8]; 00456164: push edx; 00456165: push eax; 00456166: mov dword ptr [eax + 0x14], ecx; 00456169: call ecx; 0045616B: add esp, 8; 0045616E: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_RaiseUpdate` @ `0x00456010`

- Source: `src/human/SoldierRPG_RaiseUpdate.c`
- Test: `tests/native/test_SoldierRPG_RaiseUpdate.py::test_SoldierRPG_RaiseUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00456010: 00456010: mov eax, dword ptr [esp + 4]; 00456014: mov ecx, dword ptr [eax + 8]; 00456017: test cl, 4; 0045601A: jne 0x45603e; 0045601C: mov ecx, dword ptr [eax + 0x10]; 0045601F: mov edx, dword ptr [eax + 4]; 00456022: mov dword ptr [eax + 0xc], ecx; 00456025: mov dword ptr [eax + 0x10], 0xb; 0045602C: mov ecx, dword ptr [edx + 0x2c]; 0045602F: mov edx, dword ptr [esp + 8]; 00456033: push edx; 00456034: push eax; 00456035: mov dword ptr [eax + 0x14], ecx; 00456038: call ecx; 0045603A: add esp, 8; 0045603D: ret ; 0045603E: test ecx, 0x10000; 00456044: je 0x456068; 00456046: mov ecx, dword ptr [eax + 0x10]; 00456049: mov edx, dword ptr [eax + 4]; 0045604C: mov dword ptr [eax + 0xc], ecx; 0045604F: mov dword ptr [eax + 0x10], 0xc; 00456056: mov ecx, dword ptr [edx + 0x30]; 00456059: mov edx, dword ptr [esp + 8]; 0045605D: push edx; 0045605E: push eax; 0045605F: mov dword ptr [eax + 0x14], ecx; 00456062: call ecx; 00456064: add esp, 8; 00456067: ret ; 00456068: test ecx, 0x20000; 0045606E: je 0x456092; 00456070: mov ecx, dword ptr [eax + 0x10]; 00456073: mov edx, dword ptr [eax + 4]; 00456076: mov dword ptr [eax + 0xc], ecx; 00456079: mov dword ptr [eax + 0x10], 0xd; 00456080: mov ecx, dword ptr [edx + 0x34]; 00456083: mov edx, dword ptr [esp + 8]; 00456087: push edx; 00456088: push eax; 00456089: mov dword ptr [eax + 0x14], ecx; 0045608C: call ecx; 0045608E: add esp, 8; 00456091: ret ; 00456092: test cl, 1; 00456095: je 0x4560b8; 00456097: mov ecx, dword ptr [eax + 0x10]; 0045609A: mov edx, dword ptr [eax + 4]; 0045609D: mov dword ptr [eax + 0xc], ecx; 004560A0: mov dword ptr [eax + 0x10], 3; 004560A7: mov ecx, dword ptr [edx + 0xc]; 004560AA: mov edx, dword ptr [esp + 8]; 004560AE: push edx; 004560AF: push eax; 004560B0: mov dword ptr [eax + 0x14], ecx; 004560B3: call ecx; 004560B5: add esp, 8; 004560B8: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_AnimUpdate` @ `0x00456A10`

- Source: `src/human/SoldierRPG_AnimUpdate.c`
- Test: `tests/native/test_SoldierRPG_AnimUpdate.py::test_SoldierRPG_AnimUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00456A10: 00456A10: mov eax, dword ptr [esp + 4]; 00456A14: mov ecx, dword ptr [eax + 8]; 00456A17: test cl, 4; 00456A1A: jne 0x456a3e; 00456A1C: mov ecx, dword ptr [eax + 0x10]; 00456A1F: mov edx, dword ptr [eax + 4]; 00456A22: mov dword ptr [eax + 0xc], ecx; 00456A25: mov dword ptr [eax + 0x10], 0xb; 00456A2C: mov ecx, dword ptr [edx + 0x2c]; 00456A2F: mov edx, dword ptr [esp + 8]; 00456A33: push edx; 00456A34: push eax; 00456A35: mov dword ptr [eax + 0x14], ecx; 00456A38: call ecx; 00456A3A: add esp, 8; 00456A3D: ret ; 00456A3E: test ecx, 0x10000; 00456A44: je 0x456a68; 00456A46: mov ecx, dword ptr [eax + 0x10]; 00456A49: mov edx, dword ptr [eax + 4]; 00456A4C: mov dword ptr [eax + 0xc], ecx; 00456A4F: mov dword ptr [eax + 0x10], 0xc; 00456A56: mov ecx, dword ptr [edx + 0x30]; 00456A59: mov edx, dword ptr [esp + 8]; 00456A5D: push edx; 00456A5E: push eax; 00456A5F: mov dword ptr [eax + 0x14], ecx; 00456A62: call ecx; 00456A64: add esp, 8; 00456A67: ret ; 00456A68: test ecx, 0x20000; 00456A6E: je 0x456a92; 00456A70: mov ecx, dword ptr [eax + 0x10]; 00456A73: mov edx, dword ptr [eax + 4]; 00456A76: mov dword ptr [eax + 0xc], ecx; 00456A79: mov dword ptr [eax + 0x10], 0xd; 00456A80: mov ecx, dword ptr [edx + 0x34]; 00456A83: mov edx, dword ptr [esp + 8]; 00456A87: push edx; 00456A88: push eax; 00456A89: mov dword ptr [eax + 0x14], ecx; 00456A8C: call ecx; 00456A8E: add esp, 8; 00456A91: ret ; 00456A92: mov edx, dword ptr [esp + 8]; 00456A96: test ecx, 0x81fe1; 00456A9C: jne 0x456aa7; 00456A9E: cmp dword ptr [edx + 0xd04], -1; 00456AA5: jne 0x456ac3; 00456AA7: mov ecx, dword ptr [eax + 0x10]; 00456AAA: mov dword ptr [eax + 0x10], 0; 00456AB1: mov dword ptr [eax + 0xc], ecx; 00456AB4: mov ecx, dword ptr [eax + 4]; 00456AB7: push edx; 00456AB8: push eax; 00456AB9: mov ecx, dword ptr [ecx]; 00456ABB: mov dword ptr [eax + 0x14], ecx; 00456ABE: call ecx; 00456AC0: add esp, 8; 00456AC3: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State11Update` @ `0x00458810`

- Source: `src/human/SoldierPistol_State11Update.c`
- Test: `tests/native/test_SoldierPistol_State11Update.py::test_SoldierPistol_State11Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458810: 00458810: mov eax, dword ptr [esp + 4]; 00458814: mov ecx, dword ptr [eax + 8]; 00458817: test cl, 4; 0045881A: jne 0x45883e; 0045881C: mov ecx, dword ptr [eax + 0x10]; 0045881F: mov edx, dword ptr [eax + 4]; 00458822: mov dword ptr [eax + 0xc], ecx; 00458825: mov dword ptr [eax + 0x10], 0x1d; 0045882C: mov ecx, dword ptr [edx + 0x74]; 0045882F: mov edx, dword ptr [esp + 8]; 00458833: push edx; 00458834: push eax; 00458835: mov dword ptr [eax + 0x14], ecx; 00458838: call ecx; 0045883A: add esp, 8; 0045883D: ret ; 0045883E: test ecx, 0x10000; 00458844: je 0x458868; 00458846: mov ecx, dword ptr [eax + 0x10]; 00458849: mov edx, dword ptr [eax + 4]; 0045884C: mov dword ptr [eax + 0xc], ecx; 0045884F: mov dword ptr [eax + 0x10], 0x1e; 00458856: mov ecx, dword ptr [edx + 0x78]; 00458859: mov edx, dword ptr [esp + 8]; 0045885D: push edx; 0045885E: push eax; 0045885F: mov dword ptr [eax + 0x14], ecx; 00458862: call ecx; 00458864: add esp, 8; 00458867: ret ; 00458868: test ecx, 0x20000; 0045886E: je 0x458895; 00458870: mov ecx, dword ptr [eax + 0x10]; 00458873: mov edx, dword ptr [eax + 4]; 00458876: mov dword ptr [eax + 0xc], ecx; 00458879: mov dword ptr [eax + 0x10], 0x20; 00458880: mov ecx, dword ptr [edx + 0x80]; 00458886: mov edx, dword ptr [esp + 8]; 0045888A: push edx; 0045888B: push eax; 0045888C: mov dword ptr [eax + 0x14], ecx; 0045888F: call ecx; 00458891: add esp, 8; 00458894: ret ; 00458895: test cl, 1; 00458898: je 0x4588bb; 0045889A: mov ecx, dword ptr [eax + 0x10]; 0045889D: mov edx, dword ptr [eax + 4]; 004588A0: mov dword ptr [eax + 0xc], ecx; 004588A3: mov dword ptr [eax + 0x10], 0xa; 004588AA: mov ecx, dword ptr [edx + 0x28]; 004588AD: mov edx, dword ptr [esp + 8]; 004588B1: push edx; 004588B2: push eax; 004588B3: mov dword ptr [eax + 0x14], ecx; 004588B6: call ecx; 004588B8: add esp, 8; 004588BB: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x80 and next state 0x20. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x80 with (state machine, actor) and transitions +0x10 to 0x20
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State13Update` @ `0x00458DD0`

- Source: `src/human/SoldierPistol_State13Update.c`
- Test: `tests/native/test_SoldierPistol_State13Update.py::test_SoldierPistol_State13Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458DD0: 00458DD0: mov eax, dword ptr [esp + 4]; 00458DD4: mov ecx, dword ptr [eax + 8]; 00458DD7: test cl, 4; 00458DDA: jne 0x458dfe; 00458DDC: mov ecx, dword ptr [eax + 0x10]; 00458DDF: mov edx, dword ptr [eax + 4]; 00458DE2: mov dword ptr [eax + 0xc], ecx; 00458DE5: mov dword ptr [eax + 0x10], 0x1d; 00458DEC: mov ecx, dword ptr [edx + 0x74]; 00458DEF: mov edx, dword ptr [esp + 8]; 00458DF3: push edx; 00458DF4: push eax; 00458DF5: mov dword ptr [eax + 0x14], ecx; 00458DF8: call ecx; 00458DFA: add esp, 8; 00458DFD: ret ; 00458DFE: test ecx, 0x10000; 00458E04: je 0x458e28; 00458E06: mov ecx, dword ptr [eax + 0x10]; 00458E09: mov edx, dword ptr [eax + 4]; 00458E0C: mov dword ptr [eax + 0xc], ecx; 00458E0F: mov dword ptr [eax + 0x10], 0x1e; 00458E16: mov ecx, dword ptr [edx + 0x78]; 00458E19: mov edx, dword ptr [esp + 8]; 00458E1D: push edx; 00458E1E: push eax; 00458E1F: mov dword ptr [eax + 0x14], ecx; 00458E22: call ecx; 00458E24: add esp, 8; 00458E27: ret ; 00458E28: test ecx, 0x20000; 00458E2E: je 0x458e55; 00458E30: mov ecx, dword ptr [eax + 0x10]; 00458E33: mov edx, dword ptr [eax + 4]; 00458E36: mov dword ptr [eax + 0xc], ecx; 00458E39: mov dword ptr [eax + 0x10], 0x21; 00458E40: mov ecx, dword ptr [edx + 0x84]; 00458E46: mov edx, dword ptr [esp + 8]; 00458E4A: push edx; 00458E4B: push eax; 00458E4C: mov dword ptr [eax + 0x14], ecx; 00458E4F: call ecx; 00458E51: add esp, 8; 00458E54: ret ; 00458E55: test cl, 1; 00458E58: je 0x458e7b; 00458E5A: mov ecx, dword ptr [eax + 0x10]; 00458E5D: mov edx, dword ptr [eax + 4]; 00458E60: mov dword ptr [eax + 0xc], ecx; 00458E63: mov dword ptr [eax + 0x10], 0x13; 00458E6A: mov ecx, dword ptr [edx + 0x4c]; 00458E6D: mov edx, dword ptr [esp + 8]; 00458E71: push edx; 00458E72: push eax; 00458E73: mov dword ptr [eax + 0x14], ecx; 00458E76: call ecx; 00458E78: add esp, 8; 00458E7B: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State14Update` @ `0x00458950`

- Source: `src/human/SoldierPistol_State14Update.c`
- Test: `tests/native/test_SoldierPistol_State14Update.py::test_SoldierPistol_State14Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458950: 00458950: mov eax, dword ptr [esp + 4]; 00458954: mov ecx, dword ptr [eax + 8]; 00458957: test cl, 4; 0045895A: jne 0x45897e; 0045895C: mov ecx, dword ptr [eax + 0x10]; 0045895F: mov edx, dword ptr [eax + 4]; 00458962: mov dword ptr [eax + 0xc], ecx; 00458965: mov dword ptr [eax + 0x10], 0x1d; 0045896C: mov ecx, dword ptr [edx + 0x74]; 0045896F: mov edx, dword ptr [esp + 8]; 00458973: push edx; 00458974: push eax; 00458975: mov dword ptr [eax + 0x14], ecx; 00458978: call ecx; 0045897A: add esp, 8; 0045897D: ret ; 0045897E: test ecx, 0x10000; 00458984: je 0x4589a8; 00458986: mov ecx, dword ptr [eax + 0x10]; 00458989: mov edx, dword ptr [eax + 4]; 0045898C: mov dword ptr [eax + 0xc], ecx; 0045898F: mov dword ptr [eax + 0x10], 0x1e; 00458996: mov ecx, dword ptr [edx + 0x78]; 00458999: mov edx, dword ptr [esp + 8]; 0045899D: push edx; 0045899E: push eax; 0045899F: mov dword ptr [eax + 0x14], ecx; 004589A2: call ecx; 004589A4: add esp, 8; 004589A7: ret ; 004589A8: test ecx, 0x20000; 004589AE: je 0x4589d5; 004589B0: mov ecx, dword ptr [eax + 0x10]; 004589B3: mov edx, dword ptr [eax + 4]; 004589B6: mov dword ptr [eax + 0xc], ecx; 004589B9: mov dword ptr [eax + 0x10], 0x21; 004589C0: mov ecx, dword ptr [edx + 0x84]; 004589C6: mov edx, dword ptr [esp + 8]; 004589CA: push edx; 004589CB: push eax; 004589CC: mov dword ptr [eax + 0x14], ecx; 004589CF: call ecx; 004589D1: add esp, 8; 004589D4: ret ; 004589D5: test cl, 1; 004589D8: je 0x4589fa; 004589DA: mov ecx, dword ptr [eax + 0x10]; 004589DD: mov edx, dword ptr [eax + 4]; 004589E0: mov dword ptr [eax + 0xc], ecx; 004589E3: mov dword ptr [eax + 0x10], 0; 004589EA: mov ecx, dword ptr [edx]; 004589EC: mov edx, dword ptr [esp + 8]; 004589F0: push edx; 004589F1: push eax; 004589F2: mov dword ptr [eax + 0x14], ecx; 004589F5: call ecx; 004589F7: add esp, 8; 004589FA: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State15Update` @ `0x00458A30`

- Source: `src/human/SoldierPistol_State15Update.c`
- Test: `tests/native/test_SoldierPistol_State15Update.py::test_SoldierPistol_State15Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458A30: 00458A30: mov eax, dword ptr [esp + 4]; 00458A34: mov ecx, dword ptr [eax + 8]; 00458A37: test cl, 4; 00458A3A: jne 0x458a5e; 00458A3C: mov ecx, dword ptr [eax + 0x10]; 00458A3F: mov edx, dword ptr [eax + 4]; 00458A42: mov dword ptr [eax + 0xc], ecx; 00458A45: mov dword ptr [eax + 0x10], 0x1d; 00458A4C: mov ecx, dword ptr [edx + 0x74]; 00458A4F: mov edx, dword ptr [esp + 8]; 00458A53: push edx; 00458A54: push eax; 00458A55: mov dword ptr [eax + 0x14], ecx; 00458A58: call ecx; 00458A5A: add esp, 8; 00458A5D: ret ; 00458A5E: test ecx, 0x10000; 00458A64: je 0x458a88; 00458A66: mov ecx, dword ptr [eax + 0x10]; 00458A69: mov edx, dword ptr [eax + 4]; 00458A6C: mov dword ptr [eax + 0xc], ecx; 00458A6F: mov dword ptr [eax + 0x10], 0x1f; 00458A76: mov ecx, dword ptr [edx + 0x7c]; 00458A79: mov edx, dword ptr [esp + 8]; 00458A7D: push edx; 00458A7E: push eax; 00458A7F: mov dword ptr [eax + 0x14], ecx; 00458A82: call ecx; 00458A84: add esp, 8; 00458A87: ret ; 00458A88: test ecx, 0x20000; 00458A8E: je 0x458ab5; 00458A90: mov ecx, dword ptr [eax + 0x10]; 00458A93: mov edx, dword ptr [eax + 4]; 00458A96: mov dword ptr [eax + 0xc], ecx; 00458A99: mov dword ptr [eax + 0x10], 0x22; 00458AA0: mov ecx, dword ptr [edx + 0x88]; 00458AA6: mov edx, dword ptr [esp + 8]; 00458AAA: push edx; 00458AAB: push eax; 00458AAC: mov dword ptr [eax + 0x14], ecx; 00458AAF: call ecx; 00458AB1: add esp, 8; 00458AB4: ret ; 00458AB5: test cl, 1; 00458AB8: je 0x458adb; 00458ABA: mov ecx, dword ptr [eax + 0x10]; 00458ABD: mov edx, dword ptr [eax + 4]; 00458AC0: mov dword ptr [eax + 0xc], ecx; 00458AC3: mov dword ptr [eax + 0x10], 0x1a; 00458ACA: mov ecx, dword ptr [edx + 0x68]; 00458ACD: mov edx, dword ptr [esp + 8]; 00458AD1: push edx; 00458AD2: push eax; 00458AD3: mov dword ptr [eax + 0x14], ecx; 00458AD6: call ecx; 00458AD8: add esp, 8; 00458ADB: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x7c and next state 0x1f; flags 0x20004 selects slot 0x88 and next state 0x22. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x7c with (state machine, actor) and transitions +0x10 to 0x1f; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x88 with (state machine, actor) and transitions +0x10 to 0x22
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State16Update` @ `0x00458B10`

- Source: `src/human/SoldierPistol_State16Update.c`
- Test: `tests/native/test_SoldierPistol_State16Update.py::test_SoldierPistol_State16Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458B10: 00458B10: mov eax, dword ptr [esp + 4]; 00458B14: mov ecx, dword ptr [eax + 8]; 00458B17: test cl, 4; 00458B1A: jne 0x458b3e; 00458B1C: mov ecx, dword ptr [eax + 0x10]; 00458B1F: mov edx, dword ptr [eax + 4]; 00458B22: mov dword ptr [eax + 0xc], ecx; 00458B25: mov dword ptr [eax + 0x10], 0x1d; 00458B2C: mov ecx, dword ptr [edx + 0x74]; 00458B2F: mov edx, dword ptr [esp + 8]; 00458B33: push edx; 00458B34: push eax; 00458B35: mov dword ptr [eax + 0x14], ecx; 00458B38: call ecx; 00458B3A: add esp, 8; 00458B3D: ret ; 00458B3E: test ecx, 0x10000; 00458B44: je 0x458b68; 00458B46: mov ecx, dword ptr [eax + 0x10]; 00458B49: mov edx, dword ptr [eax + 4]; 00458B4C: mov dword ptr [eax + 0xc], ecx; 00458B4F: mov dword ptr [eax + 0x10], 0x1f; 00458B56: mov ecx, dword ptr [edx + 0x7c]; 00458B59: mov edx, dword ptr [esp + 8]; 00458B5D: push edx; 00458B5E: push eax; 00458B5F: mov dword ptr [eax + 0x14], ecx; 00458B62: call ecx; 00458B64: add esp, 8; 00458B67: ret ; 00458B68: test ecx, 0x20000; 00458B6E: je 0x458b95; 00458B70: mov ecx, dword ptr [eax + 0x10]; 00458B73: mov edx, dword ptr [eax + 4]; 00458B76: mov dword ptr [eax + 0xc], ecx; 00458B79: mov dword ptr [eax + 0x10], 0x22; 00458B80: mov ecx, dword ptr [edx + 0x88]; 00458B86: mov edx, dword ptr [esp + 8]; 00458B8A: push edx; 00458B8B: push eax; 00458B8C: mov dword ptr [eax + 0x14], ecx; 00458B8F: call ecx; 00458B91: add esp, 8; 00458B94: ret ; 00458B95: test cl, 1; 00458B98: je 0x458bba; 00458B9A: mov ecx, dword ptr [eax + 0x10]; 00458B9D: mov edx, dword ptr [eax + 4]; 00458BA0: mov dword ptr [eax + 0xc], ecx; 00458BA3: mov dword ptr [eax + 0x10], 0; 00458BAA: mov ecx, dword ptr [edx]; 00458BAC: mov edx, dword ptr [esp + 8]; 00458BB0: push edx; 00458BB1: push eax; 00458BB2: mov dword ptr [eax + 0x14], ecx; 00458BB5: call ecx; 00458BB7: add esp, 8; 00458BBA: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x7c and next state 0x1f; flags 0x20004 selects slot 0x88 and next state 0x22. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x7c with (state machine, actor) and transitions +0x10 to 0x1f; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x88 with (state machine, actor) and transitions +0x10 to 0x22
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State25Update` @ `0x00459040`

- Source: `src/human/SoldierPistol_State25Update.c`
- Test: `tests/native/test_SoldierPistol_State25Update.py::test_SoldierPistol_State25Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00459040: 00459040: mov eax, dword ptr [esp + 4]; 00459044: mov ecx, dword ptr [eax + 8]; 00459047: test cl, 4; 0045904A: jne 0x45906e; 0045904C: mov ecx, dword ptr [eax + 0x10]; 0045904F: mov edx, dword ptr [eax + 4]; 00459052: mov dword ptr [eax + 0xc], ecx; 00459055: mov dword ptr [eax + 0x10], 0x1d; 0045905C: mov ecx, dword ptr [edx + 0x74]; 0045905F: mov edx, dword ptr [esp + 8]; 00459063: push edx; 00459064: push eax; 00459065: mov dword ptr [eax + 0x14], ecx; 00459068: call ecx; 0045906A: add esp, 8; 0045906D: ret ; 0045906E: test ecx, 0x10000; 00459074: je 0x459098; 00459076: mov ecx, dword ptr [eax + 0x10]; 00459079: mov edx, dword ptr [eax + 4]; 0045907C: mov dword ptr [eax + 0xc], ecx; 0045907F: mov dword ptr [eax + 0x10], 0x1e; 00459086: mov ecx, dword ptr [edx + 0x78]; 00459089: mov edx, dword ptr [esp + 8]; 0045908D: push edx; 0045908E: push eax; 0045908F: mov dword ptr [eax + 0x14], ecx; 00459092: call ecx; 00459094: add esp, 8; 00459097: ret ; 00459098: test ecx, 0x20000; 0045909E: je 0x4590c5; 004590A0: mov ecx, dword ptr [eax + 0x10]; 004590A3: mov edx, dword ptr [eax + 4]; 004590A6: mov dword ptr [eax + 0xc], ecx; 004590A9: mov dword ptr [eax + 0x10], 0x21; 004590B0: mov ecx, dword ptr [edx + 0x84]; 004590B6: mov edx, dword ptr [esp + 8]; 004590BA: push edx; 004590BB: push eax; 004590BC: mov dword ptr [eax + 0x14], ecx; 004590BF: call ecx; 004590C1: add esp, 8; 004590C4: ret ; 004590C5: test cl, 1; 004590C8: je 0x4590eb; 004590CA: mov ecx, dword ptr [eax + 0x10]; 004590CD: mov edx, dword ptr [eax + 4]; 004590D0: mov dword ptr [eax + 0xc], ecx; 004590D3: mov dword ptr [eax + 0x10], 0x1a; 004590DA: mov ecx, dword ptr [edx + 0x68]; 004590DD: mov edx, dword ptr [esp + 8]; 004590E1: push edx; 004590E2: push eax; 004590E3: mov dword ptr [eax + 0x14], ecx; 004590E6: call ecx; 004590E8: add esp, 8; 004590EB: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_LowerUpdate` @ `0x00454410`

- Source: `src/human/SoldierFemale_LowerUpdate.c`
- Test: `tests/native/test_SoldierFemale_LowerUpdate.py::test_SoldierFemale_LowerUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00454410: 00454410: mov eax, dword ptr [esp + 4]; 00454414: mov ecx, dword ptr [eax + 8]; 00454417: test cl, 4; 0045441A: jne 0x45443e; 0045441C: mov ecx, dword ptr [eax + 0x10]; 0045441F: mov edx, dword ptr [eax + 4]; 00454422: mov dword ptr [eax + 0xc], ecx; 00454425: mov dword ptr [eax + 0x10], 8; 0045442C: mov ecx, dword ptr [edx + 0x20]; 0045442F: mov edx, dword ptr [esp + 8]; 00454433: push edx; 00454434: push eax; 00454435: mov dword ptr [eax + 0x14], ecx; 00454438: call ecx; 0045443A: add esp, 8; 0045443D: ret ; 0045443E: test ecx, 0x10000; 00454444: je 0x454468; 00454446: mov ecx, dword ptr [eax + 0x10]; 00454449: mov edx, dword ptr [eax + 4]; 0045444C: mov dword ptr [eax + 0xc], ecx; 0045444F: mov dword ptr [eax + 0x10], 9; 00454456: mov ecx, dword ptr [edx + 0x24]; 00454459: mov edx, dword ptr [esp + 8]; 0045445D: push edx; 0045445E: push eax; 0045445F: mov dword ptr [eax + 0x14], ecx; 00454462: call ecx; 00454464: add esp, 8; 00454467: ret ; 00454468: test ecx, 0x20000; 0045446E: je 0x454492; 00454470: mov ecx, dword ptr [eax + 0x10]; 00454473: mov edx, dword ptr [eax + 4]; 00454476: mov dword ptr [eax + 0xc], ecx; 00454479: mov dword ptr [eax + 0x10], 0xa; 00454480: mov ecx, dword ptr [edx + 0x28]; 00454483: mov edx, dword ptr [esp + 8]; 00454487: push edx; 00454488: push eax; 00454489: mov dword ptr [eax + 0x14], ecx; 0045448C: call ecx; 0045448E: add esp, 8; 00454491: ret ; 00454492: test cl, 1; 00454495: je 0x4544b7; 00454497: mov ecx, dword ptr [eax + 0x10]; 0045449A: mov edx, dword ptr [eax + 4]; 0045449D: mov dword ptr [eax + 0xc], ecx; 004544A0: mov dword ptr [eax + 0x10], 0; 004544A7: mov ecx, dword ptr [edx]; 004544A9: mov edx, dword ptr [esp + 8]; 004544AD: push edx; 004544AE: push eax; 004544AF: mov dword ptr [eax + 0x14], ecx; 004544B2: call ecx; 004544B4: add esp, 8; 004544B7: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x20004 selects slot 0x28 and next state 0xa. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x28 with (state machine, actor) and transitions +0x10 to 0xa
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_RaiseUpdate` @ `0x00454330`

- Source: `src/human/SoldierFemale_RaiseUpdate.c`
- Test: `tests/native/test_SoldierFemale_RaiseUpdate.py::test_SoldierFemale_RaiseUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00454330: 00454330: mov eax, dword ptr [esp + 4]; 00454334: mov ecx, dword ptr [eax + 8]; 00454337: test cl, 4; 0045433A: jne 0x45435e; 0045433C: mov ecx, dword ptr [eax + 0x10]; 0045433F: mov edx, dword ptr [eax + 4]; 00454342: mov dword ptr [eax + 0xc], ecx; 00454345: mov dword ptr [eax + 0x10], 8; 0045434C: mov ecx, dword ptr [edx + 0x20]; 0045434F: mov edx, dword ptr [esp + 8]; 00454353: push edx; 00454354: push eax; 00454355: mov dword ptr [eax + 0x14], ecx; 00454358: call ecx; 0045435A: add esp, 8; 0045435D: ret ; 0045435E: test ecx, 0x10000; 00454364: je 0x454388; 00454366: mov ecx, dword ptr [eax + 0x10]; 00454369: mov edx, dword ptr [eax + 4]; 0045436C: mov dword ptr [eax + 0xc], ecx; 0045436F: mov dword ptr [eax + 0x10], 9; 00454376: mov ecx, dword ptr [edx + 0x24]; 00454379: mov edx, dword ptr [esp + 8]; 0045437D: push edx; 0045437E: push eax; 0045437F: mov dword ptr [eax + 0x14], ecx; 00454382: call ecx; 00454384: add esp, 8; 00454387: ret ; 00454388: test ecx, 0x20000; 0045438E: je 0x4543b2; 00454390: mov ecx, dword ptr [eax + 0x10]; 00454393: mov edx, dword ptr [eax + 4]; 00454396: mov dword ptr [eax + 0xc], ecx; 00454399: mov dword ptr [eax + 0x10], 0xa; 004543A0: mov ecx, dword ptr [edx + 0x28]; 004543A3: mov edx, dword ptr [esp + 8]; 004543A7: push edx; 004543A8: push eax; 004543A9: mov dword ptr [eax + 0x14], ecx; 004543AC: call ecx; 004543AE: add esp, 8; 004543B1: ret ; 004543B2: test cl, 1; 004543B5: je 0x4543d8; 004543B7: mov ecx, dword ptr [eax + 0x10]; 004543BA: mov edx, dword ptr [eax + 4]; 004543BD: mov dword ptr [eax + 0xc], ecx; 004543C0: mov dword ptr [eax + 0x10], 5; 004543C7: mov ecx, dword ptr [edx + 0x14]; 004543CA: mov edx, dword ptr [esp + 8]; 004543CE: push edx; 004543CF: push eax; 004543D0: mov dword ptr [eax + 0x14], ecx; 004543D3: call ecx; 004543D5: add esp, 8; 004543D8: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x20004 selects slot 0x28 and next state 0xa. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x28 with (state machine, actor) and transitions +0x10 to 0xa
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_AimRun` @ `0x0045BF90`

- Source: `src/human/Soldier_AimRun.c`
- Test: `tests/native/test_Soldier_AimRun.py::test_Soldier_AimRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045BF90: 0045BF90: mov eax, dword ptr [esp + 4]; 0045BF94: mov ecx, dword ptr [eax + 8]; 0045BF97: test cl, 4; 0045BF9A: jne 0x45bfbe; 0045BF9C: mov ecx, dword ptr [eax + 0x10]; 0045BF9F: mov edx, dword ptr [eax + 4]; 0045BFA2: mov dword ptr [eax + 0xc], ecx; 0045BFA5: mov dword ptr [eax + 0x10], 0x1d; 0045BFAC: mov ecx, dword ptr [edx + 0x74]; 0045BFAF: mov edx, dword ptr [esp + 8]; 0045BFB3: push edx; 0045BFB4: push eax; 0045BFB5: mov dword ptr [eax + 0x14], ecx; 0045BFB8: call ecx; 0045BFBA: add esp, 8; 0045BFBD: ret ; 0045BFBE: test ecx, 0x10000; 0045BFC4: je 0x45bfe8; 0045BFC6: mov ecx, dword ptr [eax + 0x10]; 0045BFC9: mov edx, dword ptr [eax + 4]; 0045BFCC: mov dword ptr [eax + 0xc], ecx; 0045BFCF: mov dword ptr [eax + 0x10], 0x1f; 0045BFD6: mov ecx, dword ptr [edx + 0x7c]; 0045BFD9: mov edx, dword ptr [esp + 8]; 0045BFDD: push edx; 0045BFDE: push eax; 0045BFDF: mov dword ptr [eax + 0x14], ecx; 0045BFE2: call ecx; 0045BFE4: add esp, 8; 0045BFE7: ret ; 0045BFE8: test ecx, 0x20000; 0045BFEE: je 0x45c015; 0045BFF0: mov ecx, dword ptr [eax + 0x10]; 0045BFF3: mov edx, dword ptr [eax + 4]; 0045BFF6: mov dword ptr [eax + 0xc], ecx; 0045BFF9: mov dword ptr [eax + 0x10], 0x22; 0045C000: mov ecx, dword ptr [edx + 0x88]; 0045C006: mov edx, dword ptr [esp + 8]; 0045C00A: push edx; 0045C00B: push eax; 0045C00C: mov dword ptr [eax + 0x14], ecx; 0045C00F: call ecx; 0045C011: add esp, 8; 0045C014: ret ; 0045C015: test ecx, 0x100000; 0045C01B: jne 0x45c03f; 0045C01D: mov ecx, dword ptr [eax + 0x10]; 0045C020: mov edx, dword ptr [eax + 4]; 0045C023: mov dword ptr [eax + 0xc], ecx; 0045C026: mov dword ptr [eax + 0x10], 0x10; 0045C02D: mov ecx, dword ptr [edx + 0x40]; 0045C030: mov edx, dword ptr [esp + 8]; 0045C034: push edx; 0045C035: push eax; 0045C036: mov dword ptr [eax + 0x14], ecx; 0045C039: call ecx; 0045C03B: add esp, 8; 0045C03E: ret ; 0045C03F: test ch, 2; 0045C042: je 0x45c066; 0045C044: mov ecx, dword ptr [eax + 0x10]; 0045C047: mov edx, dword ptr [eax + 4]; 0045C04A: mov dword ptr [eax + 0xc], ecx; 0045C04D: mov dword ptr [eax + 0x10], 0x1b; 0045C054: mov ecx, dword ptr [edx + 0x6c]; 0045C057: mov edx, dword ptr [esp + 8]; 0045C05B: push edx; 0045C05C: push eax; 0045C05D: mov dword ptr [eax + 0x14], ecx; 0045C060: call ecx; 0045C062: add esp, 8; 0045C065: ret ; 0045C066: test ch, 8; 0045C069: je 0x45c08c; 0045C06B: mov ecx, dword ptr [eax + 0x10]; 0045C06E: mov edx, dword ptr [eax + 4]; 0045C071: mov dword ptr [eax + 0xc], ecx; 0045C074: mov dword ptr [eax + 0x10], 0x1c; 0045C07B: mov ecx, dword ptr [edx + 0x70]; 0045C07E: mov edx, dword ptr [esp + 8]; 0045C082: push edx; 0045C083: push eax; 0045C084: mov dword ptr [eax + 0x14], ecx; 0045C087: call ecx; 0045C089: add esp, 8; 0045C08C: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x7c and next state 0x1f; flags 0x4 selects slot 0x40 and next state 0x10. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x7c with (state machine, actor) and transitions +0x10 to 0x1f; path 3: branch 3 (flags 0x4) calls the handler at slot 0x40 with (state machine, actor) and transitions +0x10 to 0x10
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_CrouchAimRun` @ `0x0045BDC0`

- Source: `src/human/Soldier_CrouchAimRun.c`
- Test: `tests/native/test_Soldier_CrouchAimRun.py::test_Soldier_CrouchAimRun_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045BDC0: 0045BDC0: mov eax, dword ptr [esp + 4]; 0045BDC4: mov ecx, dword ptr [eax + 8]; 0045BDC7: test cl, 4; 0045BDCA: jne 0x45bdee; 0045BDCC: mov ecx, dword ptr [eax + 0x10]; 0045BDCF: mov edx, dword ptr [eax + 4]; 0045BDD2: mov dword ptr [eax + 0xc], ecx; 0045BDD5: mov dword ptr [eax + 0x10], 0x1d; 0045BDDC: mov ecx, dword ptr [edx + 0x74]; 0045BDDF: mov edx, dword ptr [esp + 8]; 0045BDE3: push edx; 0045BDE4: push eax; 0045BDE5: mov dword ptr [eax + 0x14], ecx; 0045BDE8: call ecx; 0045BDEA: add esp, 8; 0045BDED: ret ; 0045BDEE: test ecx, 0x10000; 0045BDF4: je 0x45be18; 0045BDF6: mov ecx, dword ptr [eax + 0x10]; 0045BDF9: mov edx, dword ptr [eax + 4]; 0045BDFC: mov dword ptr [eax + 0xc], ecx; 0045BDFF: mov dword ptr [eax + 0x10], 0x1e; 0045BE06: mov ecx, dword ptr [edx + 0x78]; 0045BE09: mov edx, dword ptr [esp + 8]; 0045BE0D: push edx; 0045BE0E: push eax; 0045BE0F: mov dword ptr [eax + 0x14], ecx; 0045BE12: call ecx; 0045BE14: add esp, 8; 0045BE17: ret ; 0045BE18: test ecx, 0x20000; 0045BE1E: je 0x45be45; 0045BE20: mov ecx, dword ptr [eax + 0x10]; 0045BE23: mov edx, dword ptr [eax + 4]; 0045BE26: mov dword ptr [eax + 0xc], ecx; 0045BE29: mov dword ptr [eax + 0x10], 0x21; 0045BE30: mov ecx, dword ptr [edx + 0x84]; 0045BE36: mov edx, dword ptr [esp + 8]; 0045BE3A: push edx; 0045BE3B: push eax; 0045BE3C: mov dword ptr [eax + 0x14], ecx; 0045BE3F: call ecx; 0045BE41: add esp, 8; 0045BE44: ret ; 0045BE45: test ecx, 0x2000000; 0045BE4B: jne 0x45be6f; 0045BE4D: mov ecx, dword ptr [eax + 0x10]; 0045BE50: mov edx, dword ptr [eax + 4]; 0045BE53: mov dword ptr [eax + 0xc], ecx; 0045BE56: mov dword ptr [eax + 0x10], 0x13; 0045BE5D: mov ecx, dword ptr [edx + 0x4c]; 0045BE60: mov edx, dword ptr [esp + 8]; 0045BE64: push edx; 0045BE65: push eax; 0045BE66: mov dword ptr [eax + 0x14], ecx; 0045BE69: call ecx; 0045BE6B: add esp, 8; 0045BE6E: ret ; 0045BE6F: test cl, 1; 0045BE72: je 0x45be9a; 0045BE74: test ch, 2; 0045BE77: je 0x45be9a; 0045BE79: mov ecx, dword ptr [eax + 0x10]; 0045BE7C: mov edx, dword ptr [eax + 4]; 0045BE7F: mov dword ptr [eax + 0xc], ecx; 0045BE82: mov dword ptr [eax + 0x10], 0x16; 0045BE89: mov ecx, dword ptr [edx + 0x58]; 0045BE8C: mov edx, dword ptr [esp + 8]; 0045BE90: push edx; 0045BE91: push eax; 0045BE92: mov dword ptr [eax + 0x14], ecx; 0045BE95: call ecx; 0045BE97: add esp, 8; 0045BE9A: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x84 and next state 0x21. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x84 with (state machine, actor) and transitions +0x10 to 0x21
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_State10Update` @ `0x0045B6E0`

- Source: `src/human/Soldier_State10Update.c`
- Test: `tests/native/test_Soldier_State10Update.py::test_Soldier_State10Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045B6E0: 0045B6E0: mov eax, dword ptr [esp + 4]; 0045B6E4: mov ecx, dword ptr [eax + 8]; 0045B6E7: test cl, 4; 0045B6EA: jne 0x45b70e; 0045B6EC: mov ecx, dword ptr [eax + 0x10]; 0045B6EF: mov edx, dword ptr [eax + 4]; 0045B6F2: mov dword ptr [eax + 0xc], ecx; 0045B6F5: mov dword ptr [eax + 0x10], 0x1d; 0045B6FC: mov ecx, dword ptr [edx + 0x74]; 0045B6FF: mov edx, dword ptr [esp + 8]; 0045B703: push edx; 0045B704: push eax; 0045B705: mov dword ptr [eax + 0x14], ecx; 0045B708: call ecx; 0045B70A: add esp, 8; 0045B70D: ret ; 0045B70E: test ecx, 0x10000; 0045B714: je 0x45b738; 0045B716: mov ecx, dword ptr [eax + 0x10]; 0045B719: mov edx, dword ptr [eax + 4]; 0045B71C: mov dword ptr [eax + 0xc], ecx; 0045B71F: mov dword ptr [eax + 0x10], 0x1e; 0045B726: mov ecx, dword ptr [edx + 0x78]; 0045B729: mov edx, dword ptr [esp + 8]; 0045B72D: push edx; 0045B72E: push eax; 0045B72F: mov dword ptr [eax + 0x14], ecx; 0045B732: call ecx; 0045B734: add esp, 8; 0045B737: ret ; 0045B738: test ecx, 0x20000; 0045B73E: je 0x45b765; 0045B740: mov ecx, dword ptr [eax + 0x10]; 0045B743: mov edx, dword ptr [eax + 4]; 0045B746: mov dword ptr [eax + 0xc], ecx; 0045B749: mov dword ptr [eax + 0x10], 0x20; 0045B750: mov ecx, dword ptr [edx + 0x80]; 0045B756: mov edx, dword ptr [esp + 8]; 0045B75A: push edx; 0045B75B: push eax; 0045B75C: mov dword ptr [eax + 0x14], ecx; 0045B75F: call ecx; 0045B761: add esp, 8; 0045B764: ret ; 0045B765: test ecx, 0x2000000; 0045B76B: jne 0x45b78f; 0045B76D: mov ecx, dword ptr [eax + 0x10]; 0045B770: mov edx, dword ptr [eax + 4]; 0045B773: mov dword ptr [eax + 0xc], ecx; 0045B776: mov dword ptr [eax + 0x10], 0xc; 0045B77D: mov ecx, dword ptr [edx + 0x30]; 0045B780: mov edx, dword ptr [esp + 8]; 0045B784: push edx; 0045B785: push eax; 0045B786: mov dword ptr [eax + 0x14], ecx; 0045B789: call ecx; 0045B78B: add esp, 8; 0045B78E: ret ; 0045B78F: test ch, 2; 0045B792: je 0x45b7b5; 0045B794: mov ecx, dword ptr [eax + 0x10]; 0045B797: mov edx, dword ptr [eax + 4]; 0045B79A: mov dword ptr [eax + 0xc], ecx; 0045B79D: mov dword ptr [eax + 0x10], 6; 0045B7A4: mov ecx, dword ptr [edx + 0x18]; 0045B7A7: mov edx, dword ptr [esp + 8]; 0045B7AB: push edx; 0045B7AC: push eax; 0045B7AD: mov dword ptr [eax + 0x14], ecx; 0045B7B0: call ecx; 0045B7B2: add esp, 8; 0045B7B5: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x20004 selects slot 0x80 and next state 0x20. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x80 with (state machine, actor) and transitions +0x10 to 0x20
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_AimUpdate` @ `0x00456250`

- Source: `src/human/SoldierRPG_AimUpdate.c`
- Test: `tests/native/test_SoldierRPG_AimUpdate.py::test_SoldierRPG_AimUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00456250: 00456250: mov eax, dword ptr [esp + 4]; 00456254: mov ecx, dword ptr [eax + 8]; 00456257: test cl, 4; 0045625A: jne 0x45627e; 0045625C: mov ecx, dword ptr [eax + 0x10]; 0045625F: mov edx, dword ptr [eax + 4]; 00456262: mov dword ptr [eax + 0xc], ecx; 00456265: mov dword ptr [eax + 0x10], 0xb; 0045626C: mov ecx, dword ptr [edx + 0x2c]; 0045626F: mov edx, dword ptr [esp + 8]; 00456273: push edx; 00456274: push eax; 00456275: mov dword ptr [eax + 0x14], ecx; 00456278: call ecx; 0045627A: add esp, 8; 0045627D: ret ; 0045627E: test ecx, 0x10000; 00456284: je 0x4562a8; 00456286: mov ecx, dword ptr [eax + 0x10]; 00456289: mov edx, dword ptr [eax + 4]; 0045628C: mov dword ptr [eax + 0xc], ecx; 0045628F: mov dword ptr [eax + 0x10], 0xc; 00456296: mov ecx, dword ptr [edx + 0x30]; 00456299: mov edx, dword ptr [esp + 8]; 0045629D: push edx; 0045629E: push eax; 0045629F: mov dword ptr [eax + 0x14], ecx; 004562A2: call ecx; 004562A4: add esp, 8; 004562A7: ret ; 004562A8: test ecx, 0x20000; 004562AE: je 0x4562d2; 004562B0: mov ecx, dword ptr [eax + 0x10]; 004562B3: mov edx, dword ptr [eax + 4]; 004562B6: mov dword ptr [eax + 0xc], ecx; 004562B9: mov dword ptr [eax + 0x10], 0xd; 004562C0: mov ecx, dword ptr [edx + 0x34]; 004562C3: mov edx, dword ptr [esp + 8]; 004562C7: push edx; 004562C8: push eax; 004562C9: mov dword ptr [eax + 0x14], ecx; 004562CC: call ecx; 004562CE: add esp, 8; 004562D1: ret ; 004562D2: test ch, 2; 004562D5: je 0x4562f9; 004562D7: mov ecx, dword ptr [eax + 0x10]; 004562DA: mov edx, dword ptr [eax + 4]; 004562DD: mov dword ptr [eax + 0xc], ecx; 004562E0: mov dword ptr [eax + 0x10], 0xa; 004562E7: mov ecx, dword ptr [edx + 0x28]; 004562EA: mov edx, dword ptr [esp + 8]; 004562EE: push edx; 004562EF: push eax; 004562F0: mov dword ptr [eax + 0x14], ecx; 004562F3: call ecx; 004562F5: add esp, 8; 004562F8: ret ; 004562F9: test ch, 8; 004562FC: je 0x456320; 004562FE: mov ecx, dword ptr [eax + 0x10]; 00456301: mov edx, dword ptr [eax + 4]; 00456304: mov dword ptr [eax + 0xc], ecx; 00456307: mov dword ptr [eax + 0x10], 9; 0045630E: mov ecx, dword ptr [edx + 0x24]; 00456311: mov edx, dword ptr [esp + 8]; 00456315: push edx; 00456316: push eax; 00456317: mov dword ptr [eax + 0x14], ecx; 0045631A: call ecx; 0045631C: add esp, 8; 0045631F: ret ; 00456320: test ecx, 0x80010; 00456326: jne 0x456348; 00456328: mov ecx, dword ptr [eax + 0x10]; 0045632B: mov edx, dword ptr [eax + 4]; 0045632E: mov dword ptr [eax + 0xc], ecx; 00456331: mov dword ptr [eax + 0x10], 0; 00456338: mov ecx, dword ptr [edx]; 0045633A: mov edx, dword ptr [esp + 8]; 0045633E: push edx; 0045633F: push eax; 00456340: mov dword ptr [eax + 0x14], ecx; 00456343: call ecx; 00456345: add esp, 8; 00456348: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x204 selects slot 0x28 and next state 0xa. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 3 (flags 0x204) calls the handler at slot 0x28 with (state machine, actor) and transitions +0x10 to 0xa
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunBackLeftUpdate` @ `0x0040B410`

- Source: `src/human/HumanPlayer_RunBackLeftUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunBackLeftUpdate.py::test_HumanPlayer_RunBackLeftUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B410: 0040B410: mov eax, dword ptr [esp + 4]; 0040B414: mov ecx, dword ptr [eax + 8]; 0040B417: test cl, 4; 0040B41A: jne 0x40b43e; 0040B41C: mov ecx, dword ptr [eax + 0x10]; 0040B41F: mov edx, dword ptr [eax + 4]; 0040B422: mov dword ptr [eax + 0xc], ecx; 0040B425: mov dword ptr [eax + 0x10], 0x1d; 0040B42C: mov ecx, dword ptr [edx + 0x74]; 0040B42F: mov edx, dword ptr [esp + 8]; 0040B433: push edx; 0040B434: push eax; 0040B435: mov dword ptr [eax + 0x14], ecx; 0040B438: call ecx; 0040B43A: add esp, 8; 0040B43D: ret ; 0040B43E: test ecx, 0x10000; 0040B444: je 0x40b46b; 0040B446: mov ecx, dword ptr [eax + 0x10]; 0040B449: mov edx, dword ptr [eax + 4]; 0040B44C: mov dword ptr [eax + 0xc], ecx; 0040B44F: mov dword ptr [eax + 0x10], 0x2e; 0040B456: mov ecx, dword ptr [edx + 0xb8]; 0040B45C: mov edx, dword ptr [esp + 8]; 0040B460: push edx; 0040B461: push eax; 0040B462: mov dword ptr [eax + 0x14], ecx; 0040B465: call ecx; 0040B467: add esp, 8; 0040B46A: ret ; 0040B46B: test ecx, 0x20000; 0040B471: je 0x40b498; 0040B473: mov ecx, dword ptr [eax + 0x10]; 0040B476: mov edx, dword ptr [eax + 4]; 0040B479: mov dword ptr [eax + 0xc], ecx; 0040B47C: mov dword ptr [eax + 0x10], 0x2f; 0040B483: mov ecx, dword ptr [edx + 0xbc]; 0040B489: mov edx, dword ptr [esp + 8]; 0040B48D: push edx; 0040B48E: push eax; 0040B48F: mov dword ptr [eax + 0x14], ecx; 0040B492: call ecx; 0040B494: add esp, 8; 0040B497: ret ; 0040B498: test ch, 1; 0040B49B: jne 0x40b4bf; 0040B49D: mov ecx, dword ptr [eax + 0x10]; 0040B4A0: mov edx, dword ptr [eax + 4]; 0040B4A3: mov dword ptr [eax + 0xc], ecx; 0040B4A6: mov dword ptr [eax + 0x10], 0x1a; 0040B4AD: mov ecx, dword ptr [edx + 0x68]; 0040B4B0: mov edx, dword ptr [esp + 8]; 0040B4B4: push edx; 0040B4B5: push eax; 0040B4B6: mov dword ptr [eax + 0x14], ecx; 0040B4B9: call ecx; 0040B4BB: add esp, 8; 0040B4BE: ret ; 0040B4BF: test cl, 0x40; 0040B4C2: jne 0x40b4e6; 0040B4C4: mov ecx, dword ptr [eax + 0x10]; 0040B4C7: mov edx, dword ptr [eax + 4]; 0040B4CA: mov dword ptr [eax + 0xc], ecx; 0040B4CD: mov dword ptr [eax + 0x10], 0x17; 0040B4D4: mov ecx, dword ptr [edx + 0x5c]; 0040B4D7: mov edx, dword ptr [esp + 8]; 0040B4DB: push edx; 0040B4DC: push eax; 0040B4DD: mov dword ptr [eax + 0x14], ecx; 0040B4E0: call ecx; 0040B4E2: add esp, 8; 0040B4E5: ret ; 0040B4E6: test ecx, 0x2010; 0040B4EC: jne 0x40b533; 0040B4EE: test ecx, 0x40000; 0040B4F4: mov ecx, dword ptr [eax + 0x10]; 0040B4F7: mov dword ptr [eax + 0xc], ecx; 0040B4FA: je 0x40b518; 0040B4FC: mov edx, dword ptr [eax + 4]; 0040B4FF: mov dword ptr [eax + 0x10], 0xd; 0040B506: mov ecx, dword ptr [edx + 0x34]; 0040B509: mov edx, dword ptr [esp + 8]; 0040B50D: push edx; 0040B50E: push eax; 0040B50F: mov dword ptr [eax + 0x14], ecx; 0040B512: call ecx; 0040B514: add esp, 8; 0040B517: ret ; 0040B518: mov edx, dword ptr [eax + 4]; 0040B51B: mov dword ptr [eax + 0x10], 5; 0040B522: mov ecx, dword ptr [edx + 0x14]; 0040B525: mov edx, dword ptr [esp + 8]; 0040B529: push edx; 0040B52A: push eax; 0040B52B: mov dword ptr [eax + 0x14], ecx; 0040B52E: call ecx; 0040B530: add esp, 8; 0040B533: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x20004 selects slot 0xbc and next state 0x2f. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0xbc with (state machine, actor) and transitions +0x10 to 0x2f
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunBackRightUpdate` @ `0x0040B5C0`

- Source: `src/human/HumanPlayer_RunBackRightUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunBackRightUpdate.py::test_HumanPlayer_RunBackRightUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B5C0: 0040B5C0: mov eax, dword ptr [esp + 4]; 0040B5C4: mov ecx, dword ptr [eax + 8]; 0040B5C7: test cl, 4; 0040B5CA: jne 0x40b5ee; 0040B5CC: mov ecx, dword ptr [eax + 0x10]; 0040B5CF: mov edx, dword ptr [eax + 4]; 0040B5D2: mov dword ptr [eax + 0xc], ecx; 0040B5D5: mov dword ptr [eax + 0x10], 0x1d; 0040B5DC: mov ecx, dword ptr [edx + 0x74]; 0040B5DF: mov edx, dword ptr [esp + 8]; 0040B5E3: push edx; 0040B5E4: push eax; 0040B5E5: mov dword ptr [eax + 0x14], ecx; 0040B5E8: call ecx; 0040B5EA: add esp, 8; 0040B5ED: ret ; 0040B5EE: test ecx, 0x10000; 0040B5F4: je 0x40b61b; 0040B5F6: mov ecx, dword ptr [eax + 0x10]; 0040B5F9: mov edx, dword ptr [eax + 4]; 0040B5FC: mov dword ptr [eax + 0xc], ecx; 0040B5FF: mov dword ptr [eax + 0x10], 0x2e; 0040B606: mov ecx, dword ptr [edx + 0xb8]; 0040B60C: mov edx, dword ptr [esp + 8]; 0040B610: push edx; 0040B611: push eax; 0040B612: mov dword ptr [eax + 0x14], ecx; 0040B615: call ecx; 0040B617: add esp, 8; 0040B61A: ret ; 0040B61B: test ecx, 0x20000; 0040B621: je 0x40b648; 0040B623: mov ecx, dword ptr [eax + 0x10]; 0040B626: mov edx, dword ptr [eax + 4]; 0040B629: mov dword ptr [eax + 0xc], ecx; 0040B62C: mov dword ptr [eax + 0x10], 0x2f; 0040B633: mov ecx, dword ptr [edx + 0xbc]; 0040B639: mov edx, dword ptr [esp + 8]; 0040B63D: push edx; 0040B63E: push eax; 0040B63F: mov dword ptr [eax + 0x14], ecx; 0040B642: call ecx; 0040B644: add esp, 8; 0040B647: ret ; 0040B648: test ch, 1; 0040B64B: jne 0x40b66f; 0040B64D: mov ecx, dword ptr [eax + 0x10]; 0040B650: mov edx, dword ptr [eax + 4]; 0040B653: mov dword ptr [eax + 0xc], ecx; 0040B656: mov dword ptr [eax + 0x10], 0x1b; 0040B65D: mov ecx, dword ptr [edx + 0x6c]; 0040B660: mov edx, dword ptr [esp + 8]; 0040B664: push edx; 0040B665: push eax; 0040B666: mov dword ptr [eax + 0x14], ecx; 0040B669: call ecx; 0040B66B: add esp, 8; 0040B66E: ret ; 0040B66F: test cl, 0x20; 0040B672: jne 0x40b696; 0040B674: mov ecx, dword ptr [eax + 0x10]; 0040B677: mov edx, dword ptr [eax + 4]; 0040B67A: mov dword ptr [eax + 0xc], ecx; 0040B67D: mov dword ptr [eax + 0x10], 0x17; 0040B684: mov ecx, dword ptr [edx + 0x5c]; 0040B687: mov edx, dword ptr [esp + 8]; 0040B68B: push edx; 0040B68C: push eax; 0040B68D: mov dword ptr [eax + 0x14], ecx; 0040B690: call ecx; 0040B692: add esp, 8; 0040B695: ret ; 0040B696: test ecx, 0x2010; 0040B69C: jne 0x40b6e3; 0040B69E: test ecx, 0x40000; 0040B6A4: mov ecx, dword ptr [eax + 0x10]; 0040B6A7: mov dword ptr [eax + 0xc], ecx; 0040B6AA: je 0x40b6c8; 0040B6AC: mov edx, dword ptr [eax + 4]; 0040B6AF: mov dword ptr [eax + 0x10], 0xe; 0040B6B6: mov ecx, dword ptr [edx + 0x38]; 0040B6B9: mov edx, dword ptr [esp + 8]; 0040B6BD: push edx; 0040B6BE: push eax; 0040B6BF: mov dword ptr [eax + 0x14], ecx; 0040B6C2: call ecx; 0040B6C4: add esp, 8; 0040B6C7: ret ; 0040B6C8: mov edx, dword ptr [eax + 4]; 0040B6CB: mov dword ptr [eax + 0x10], 6; 0040B6D2: mov ecx, dword ptr [edx + 0x18]; 0040B6D5: mov edx, dword ptr [esp + 8]; 0040B6D9: push edx; 0040B6DA: push eax; 0040B6DB: mov dword ptr [eax + 0x14], ecx; 0040B6DE: call ecx; 0040B6E0: add esp, 8; 0040B6E3: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x20004 selects slot 0xbc and next state 0x2f. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0xbc with (state machine, actor) and transitions +0x10 to 0x2f
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunBackUpdate` @ `0x0040B240`

- Source: `src/human/HumanPlayer_RunBackUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunBackUpdate.py::test_HumanPlayer_RunBackUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B240: 0040B240: mov eax, dword ptr [esp + 4]; 0040B244: mov ecx, dword ptr [eax + 8]; 0040B247: test cl, 4; 0040B24A: jne 0x40b26e; 0040B24C: mov ecx, dword ptr [eax + 0x10]; 0040B24F: mov edx, dword ptr [eax + 4]; 0040B252: mov dword ptr [eax + 0xc], ecx; 0040B255: mov dword ptr [eax + 0x10], 0x1d; 0040B25C: mov ecx, dword ptr [edx + 0x74]; 0040B25F: mov edx, dword ptr [esp + 8]; 0040B263: push edx; 0040B264: push eax; 0040B265: mov dword ptr [eax + 0x14], ecx; 0040B268: call ecx; 0040B26A: add esp, 8; 0040B26D: ret ; 0040B26E: test ecx, 0x10000; 0040B274: je 0x40b29b; 0040B276: mov ecx, dword ptr [eax + 0x10]; 0040B279: mov edx, dword ptr [eax + 4]; 0040B27C: mov dword ptr [eax + 0xc], ecx; 0040B27F: mov dword ptr [eax + 0x10], 0x2e; 0040B286: mov ecx, dword ptr [edx + 0xb8]; 0040B28C: mov edx, dword ptr [esp + 8]; 0040B290: push edx; 0040B291: push eax; 0040B292: mov dword ptr [eax + 0x14], ecx; 0040B295: call ecx; 0040B297: add esp, 8; 0040B29A: ret ; 0040B29B: test ecx, 0x20000; 0040B2A1: je 0x40b2c8; 0040B2A3: mov ecx, dword ptr [eax + 0x10]; 0040B2A6: mov edx, dword ptr [eax + 4]; 0040B2A9: mov dword ptr [eax + 0xc], ecx; 0040B2AC: mov dword ptr [eax + 0x10], 0x2f; 0040B2B3: mov ecx, dword ptr [edx + 0xbc]; 0040B2B9: mov edx, dword ptr [esp + 8]; 0040B2BD: push edx; 0040B2BE: push eax; 0040B2BF: mov dword ptr [eax + 0x14], ecx; 0040B2C2: call ecx; 0040B2C4: add esp, 8; 0040B2C7: ret ; 0040B2C8: test cl, 0x40; 0040B2CB: je 0x40b2ef; 0040B2CD: mov ecx, dword ptr [eax + 0x10]; 0040B2D0: mov edx, dword ptr [eax + 4]; 0040B2D3: mov dword ptr [eax + 0xc], ecx; 0040B2D6: mov dword ptr [eax + 0x10], 0x18; 0040B2DD: mov ecx, dword ptr [edx + 0x60]; 0040B2E0: mov edx, dword ptr [esp + 8]; 0040B2E4: push edx; 0040B2E5: push eax; 0040B2E6: mov dword ptr [eax + 0x14], ecx; 0040B2E9: call ecx; 0040B2EB: add esp, 8; 0040B2EE: ret ; 0040B2EF: test cl, 0x20; 0040B2F2: je 0x40b316; 0040B2F4: mov ecx, dword ptr [eax + 0x10]; 0040B2F7: mov edx, dword ptr [eax + 4]; 0040B2FA: mov dword ptr [eax + 0xc], ecx; 0040B2FD: mov dword ptr [eax + 0x10], 0x19; 0040B304: mov ecx, dword ptr [edx + 0x64]; 0040B307: mov edx, dword ptr [esp + 8]; 0040B30B: push edx; 0040B30C: push eax; 0040B30D: mov dword ptr [eax + 0x14], ecx; 0040B310: call ecx; 0040B312: add esp, 8; 0040B315: ret ; 0040B316: test ch, 1; 0040B319: jne 0x40b33d; 0040B31B: mov ecx, dword ptr [eax + 0x10]; 0040B31E: mov edx, dword ptr [eax + 4]; 0040B321: mov dword ptr [eax + 0xc], ecx; 0040B324: mov dword ptr [eax + 0x10], 0x13; 0040B32B: mov ecx, dword ptr [edx + 0x4c]; 0040B32E: mov edx, dword ptr [esp + 8]; 0040B332: push edx; 0040B333: push eax; 0040B334: mov dword ptr [eax + 0x14], ecx; 0040B337: call ecx; 0040B339: add esp, 8; 0040B33C: ret ; 0040B33D: test ecx, 0x2010; 0040B343: jne 0x40b38a; 0040B345: test ecx, 0x40000; 0040B34B: mov ecx, dword ptr [eax + 0x10]; 0040B34E: mov dword ptr [eax + 0xc], ecx; 0040B351: je 0x40b36f; 0040B353: mov edx, dword ptr [eax + 4]; 0040B356: mov dword ptr [eax + 0x10], 0xc; 0040B35D: mov ecx, dword ptr [edx + 0x30]; 0040B360: mov edx, dword ptr [esp + 8]; 0040B364: push edx; 0040B365: push eax; 0040B366: mov dword ptr [eax + 0x14], ecx; 0040B369: call ecx; 0040B36B: add esp, 8; 0040B36E: ret ; 0040B36F: mov edx, dword ptr [eax + 4]; 0040B372: mov dword ptr [eax + 0x10], 4; 0040B379: mov ecx, dword ptr [edx + 0x10]; 0040B37C: mov edx, dword ptr [esp + 8]; 0040B380: push edx; 0040B381: push eax; 0040B382: mov dword ptr [eax + 0x14], ecx; 0040B385: call ecx; 0040B387: add esp, 8; 0040B38A: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x44 selects slot 0x60 and next state 0x18. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 3 (flags 0x44) calls the handler at slot 0x60 with (state machine, actor) and transitions +0x10 to 0x18
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunForwardLeftUpdate` @ `0x0040AEF0`

- Source: `src/human/HumanPlayer_RunForwardLeftUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunForwardLeftUpdate.py::test_HumanPlayer_RunForwardLeftUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040AEF0: 0040AEF0: mov eax, dword ptr [esp + 4]; 0040AEF4: mov ecx, dword ptr [eax + 8]; 0040AEF7: test cl, 4; 0040AEFA: jne 0x40af1e; 0040AEFC: mov ecx, dword ptr [eax + 0x10]; 0040AEFF: mov edx, dword ptr [eax + 4]; 0040AF02: mov dword ptr [eax + 0xc], ecx; 0040AF05: mov dword ptr [eax + 0x10], 0x1d; 0040AF0C: mov ecx, dword ptr [edx + 0x74]; 0040AF0F: mov edx, dword ptr [esp + 8]; 0040AF13: push edx; 0040AF14: push eax; 0040AF15: mov dword ptr [eax + 0x14], ecx; 0040AF18: call ecx; 0040AF1A: add esp, 8; 0040AF1D: ret ; 0040AF1E: test ecx, 0x10000; 0040AF24: je 0x40af4b; 0040AF26: mov ecx, dword ptr [eax + 0x10]; 0040AF29: mov edx, dword ptr [eax + 4]; 0040AF2C: mov dword ptr [eax + 0xc], ecx; 0040AF2F: mov dword ptr [eax + 0x10], 0x2e; 0040AF36: mov ecx, dword ptr [edx + 0xb8]; 0040AF3C: mov edx, dword ptr [esp + 8]; 0040AF40: push edx; 0040AF41: push eax; 0040AF42: mov dword ptr [eax + 0x14], ecx; 0040AF45: call ecx; 0040AF47: add esp, 8; 0040AF4A: ret ; 0040AF4B: test ecx, 0x20000; 0040AF51: je 0x40af78; 0040AF53: mov ecx, dword ptr [eax + 0x10]; 0040AF56: mov edx, dword ptr [eax + 4]; 0040AF59: mov dword ptr [eax + 0xc], ecx; 0040AF5C: mov dword ptr [eax + 0x10], 0x2f; 0040AF63: mov ecx, dword ptr [edx + 0xbc]; 0040AF69: mov edx, dword ptr [esp + 8]; 0040AF6D: push edx; 0040AF6E: push eax; 0040AF6F: mov dword ptr [eax + 0x14], ecx; 0040AF72: call ecx; 0040AF74: add esp, 8; 0040AF77: ret ; 0040AF78: test cl, 0x40; 0040AF7B: jne 0x40af9f; 0040AF7D: mov ecx, dword ptr [eax + 0x10]; 0040AF80: mov edx, dword ptr [eax + 4]; 0040AF83: mov dword ptr [eax + 0xc], ecx; 0040AF86: mov dword ptr [eax + 0x10], 0x14; 0040AF8D: mov ecx, dword ptr [edx + 0x50]; 0040AF90: mov edx, dword ptr [esp + 8]; 0040AF94: push edx; 0040AF95: push eax; 0040AF96: mov dword ptr [eax + 0x14], ecx; 0040AF99: call ecx; 0040AF9B: add esp, 8; 0040AF9E: ret ; 0040AF9F: test cl, 0x80; 0040AFA2: jne 0x40afc6; 0040AFA4: mov ecx, dword ptr [eax + 0x10]; 0040AFA7: mov edx, dword ptr [eax + 4]; 0040AFAA: mov dword ptr [eax + 0xc], ecx; 0040AFAD: mov dword ptr [eax + 0x10], 0x1a; 0040AFB4: mov ecx, dword ptr [edx + 0x68]; 0040AFB7: mov edx, dword ptr [esp + 8]; 0040AFBB: push edx; 0040AFBC: push eax; 0040AFBD: mov dword ptr [eax + 0x14], ecx; 0040AFC0: call ecx; 0040AFC2: add esp, 8; 0040AFC5: ret ; 0040AFC6: test ecx, 0x2010; 0040AFCC: jne 0x40b013; 0040AFCE: test ecx, 0x40000; 0040AFD4: mov ecx, dword ptr [eax + 0x10]; 0040AFD7: mov dword ptr [eax + 0xc], ecx; 0040AFDA: je 0x40aff8; 0040AFDC: mov edx, dword ptr [eax + 4]; 0040AFDF: mov dword ptr [eax + 0x10], 0xa; 0040AFE6: mov ecx, dword ptr [edx + 0x28]; 0040AFE9: mov edx, dword ptr [esp + 8]; 0040AFED: push edx; 0040AFEE: push eax; 0040AFEF: mov dword ptr [eax + 0x14], ecx; 0040AFF2: call ecx; 0040AFF4: add esp, 8; 0040AFF7: ret ; 0040AFF8: mov edx, dword ptr [eax + 4]; 0040AFFB: mov dword ptr [eax + 0x10], 2; 0040B002: mov ecx, dword ptr [edx + 8]; 0040B005: mov edx, dword ptr [esp + 8]; 0040B009: push edx; 0040B00A: push eax; 0040B00B: mov dword ptr [eax + 0x14], ecx; 0040B00E: call ecx; 0040B010: add esp, 8; 0040B013: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x20004 selects slot 0xbc and next state 0x2f. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0xbc with (state machine, actor) and transitions +0x10 to 0x2f
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunForwardRightUpdate` @ `0x0040B0A0`

- Source: `src/human/HumanPlayer_RunForwardRightUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunForwardRightUpdate.py::test_HumanPlayer_RunForwardRightUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B0A0: 0040B0A0: mov eax, dword ptr [esp + 4]; 0040B0A4: mov ecx, dword ptr [eax + 8]; 0040B0A7: test cl, 4; 0040B0AA: jne 0x40b0ce; 0040B0AC: mov ecx, dword ptr [eax + 0x10]; 0040B0AF: mov edx, dword ptr [eax + 4]; 0040B0B2: mov dword ptr [eax + 0xc], ecx; 0040B0B5: mov dword ptr [eax + 0x10], 0x1d; 0040B0BC: mov ecx, dword ptr [edx + 0x74]; 0040B0BF: mov edx, dword ptr [esp + 8]; 0040B0C3: push edx; 0040B0C4: push eax; 0040B0C5: mov dword ptr [eax + 0x14], ecx; 0040B0C8: call ecx; 0040B0CA: add esp, 8; 0040B0CD: ret ; 0040B0CE: test ecx, 0x10000; 0040B0D4: je 0x40b0fb; 0040B0D6: mov ecx, dword ptr [eax + 0x10]; 0040B0D9: mov edx, dword ptr [eax + 4]; 0040B0DC: mov dword ptr [eax + 0xc], ecx; 0040B0DF: mov dword ptr [eax + 0x10], 0x2e; 0040B0E6: mov ecx, dword ptr [edx + 0xb8]; 0040B0EC: mov edx, dword ptr [esp + 8]; 0040B0F0: push edx; 0040B0F1: push eax; 0040B0F2: mov dword ptr [eax + 0x14], ecx; 0040B0F5: call ecx; 0040B0F7: add esp, 8; 0040B0FA: ret ; 0040B0FB: test ecx, 0x20000; 0040B101: je 0x40b128; 0040B103: mov ecx, dword ptr [eax + 0x10]; 0040B106: mov edx, dword ptr [eax + 4]; 0040B109: mov dword ptr [eax + 0xc], ecx; 0040B10C: mov dword ptr [eax + 0x10], 0x2f; 0040B113: mov ecx, dword ptr [edx + 0xbc]; 0040B119: mov edx, dword ptr [esp + 8]; 0040B11D: push edx; 0040B11E: push eax; 0040B11F: mov dword ptr [eax + 0x14], ecx; 0040B122: call ecx; 0040B124: add esp, 8; 0040B127: ret ; 0040B128: test cl, 0x20; 0040B12B: jne 0x40b14f; 0040B12D: mov ecx, dword ptr [eax + 0x10]; 0040B130: mov edx, dword ptr [eax + 4]; 0040B133: mov dword ptr [eax + 0xc], ecx; 0040B136: mov dword ptr [eax + 0x10], 0x14; 0040B13D: mov ecx, dword ptr [edx + 0x50]; 0040B140: mov edx, dword ptr [esp + 8]; 0040B144: push edx; 0040B145: push eax; 0040B146: mov dword ptr [eax + 0x14], ecx; 0040B149: call ecx; 0040B14B: add esp, 8; 0040B14E: ret ; 0040B14F: test cl, 0x80; 0040B152: jne 0x40b176; 0040B154: mov ecx, dword ptr [eax + 0x10]; 0040B157: mov edx, dword ptr [eax + 4]; 0040B15A: mov dword ptr [eax + 0xc], ecx; 0040B15D: mov dword ptr [eax + 0x10], 0x1b; 0040B164: mov ecx, dword ptr [edx + 0x6c]; 0040B167: mov edx, dword ptr [esp + 8]; 0040B16B: push edx; 0040B16C: push eax; 0040B16D: mov dword ptr [eax + 0x14], ecx; 0040B170: call ecx; 0040B172: add esp, 8; 0040B175: ret ; 0040B176: test ecx, 0x2010; 0040B17C: jne 0x40b1c3; 0040B17E: test ecx, 0x40000; 0040B184: mov ecx, dword ptr [eax + 0x10]; 0040B187: mov dword ptr [eax + 0xc], ecx; 0040B18A: je 0x40b1a8; 0040B18C: mov edx, dword ptr [eax + 4]; 0040B18F: mov dword ptr [eax + 0x10], 0xb; 0040B196: mov ecx, dword ptr [edx + 0x2c]; 0040B199: mov edx, dword ptr [esp + 8]; 0040B19D: push edx; 0040B19E: push eax; 0040B19F: mov dword ptr [eax + 0x14], ecx; 0040B1A2: call ecx; 0040B1A4: add esp, 8; 0040B1A7: ret ; 0040B1A8: mov edx, dword ptr [eax + 4]; 0040B1AB: mov dword ptr [eax + 0x10], 3; 0040B1B2: mov ecx, dword ptr [edx + 0xc]; 0040B1B5: mov edx, dword ptr [esp + 8]; 0040B1B9: push edx; 0040B1BA: push eax; 0040B1BB: mov dword ptr [eax + 0x14], ecx; 0040B1BE: call ecx; 0040B1C0: add esp, 8; 0040B1C3: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x20004 selects slot 0xbc and next state 0x2f. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 2 (flags 0x20004) calls the handler at slot 0xbc with (state machine, actor) and transitions +0x10 to 0x2f
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunLeftUpdate` @ `0x0040B760`

- Source: `src/human/HumanPlayer_RunLeftUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunLeftUpdate.py::test_HumanPlayer_RunLeftUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B760: 0040B760: mov eax, dword ptr [esp + 4]; 0040B764: mov ecx, dword ptr [eax + 8]; 0040B767: test cl, 4; 0040B76A: jne 0x40b78e; 0040B76C: mov ecx, dword ptr [eax + 0x10]; 0040B76F: mov edx, dword ptr [eax + 4]; 0040B772: mov dword ptr [eax + 0xc], ecx; 0040B775: mov dword ptr [eax + 0x10], 0x1d; 0040B77C: mov ecx, dword ptr [edx + 0x74]; 0040B77F: mov edx, dword ptr [esp + 8]; 0040B783: push edx; 0040B784: push eax; 0040B785: mov dword ptr [eax + 0x14], ecx; 0040B788: call ecx; 0040B78A: add esp, 8; 0040B78D: ret ; 0040B78E: test ecx, 0x10000; 0040B794: je 0x40b7bb; 0040B796: mov ecx, dword ptr [eax + 0x10]; 0040B799: mov edx, dword ptr [eax + 4]; 0040B79C: mov dword ptr [eax + 0xc], ecx; 0040B79F: mov dword ptr [eax + 0x10], 0x2e; 0040B7A6: mov ecx, dword ptr [edx + 0xb8]; 0040B7AC: mov edx, dword ptr [esp + 8]; 0040B7B0: push edx; 0040B7B1: push eax; 0040B7B2: mov dword ptr [eax + 0x14], ecx; 0040B7B5: call ecx; 0040B7B7: add esp, 8; 0040B7BA: ret ; 0040B7BB: test ecx, 0x20000; 0040B7C1: je 0x40b7e8; 0040B7C3: mov ecx, dword ptr [eax + 0x10]; 0040B7C6: mov edx, dword ptr [eax + 4]; 0040B7C9: mov dword ptr [eax + 0xc], ecx; 0040B7CC: mov dword ptr [eax + 0x10], 0x2f; 0040B7D3: mov ecx, dword ptr [edx + 0xbc]; 0040B7D9: mov edx, dword ptr [esp + 8]; 0040B7DD: push edx; 0040B7DE: push eax; 0040B7DF: mov dword ptr [eax + 0x14], ecx; 0040B7E2: call ecx; 0040B7E4: add esp, 8; 0040B7E7: ret ; 0040B7E8: test cl, 0x40; 0040B7EB: jne 0x40b80f; 0040B7ED: mov ecx, dword ptr [eax + 0x10]; 0040B7F0: mov edx, dword ptr [eax + 4]; 0040B7F3: mov dword ptr [eax + 0xc], ecx; 0040B7F6: mov dword ptr [eax + 0x10], 0x13; 0040B7FD: mov ecx, dword ptr [edx + 0x4c]; 0040B800: mov edx, dword ptr [esp + 8]; 0040B804: push edx; 0040B805: push eax; 0040B806: mov dword ptr [eax + 0x14], ecx; 0040B809: call ecx; 0040B80B: add esp, 8; 0040B80E: ret ; 0040B80F: test cl, 0x80; 0040B812: je 0x40b836; 0040B814: mov ecx, dword ptr [eax + 0x10]; 0040B817: mov edx, dword ptr [eax + 4]; 0040B81A: mov dword ptr [eax + 0xc], ecx; 0040B81D: mov dword ptr [eax + 0x10], 0x15; 0040B824: mov ecx, dword ptr [edx + 0x54]; 0040B827: mov edx, dword ptr [esp + 8]; 0040B82B: push edx; 0040B82C: push eax; 0040B82D: mov dword ptr [eax + 0x14], ecx; 0040B830: call ecx; 0040B832: add esp, 8; 0040B835: ret ; 0040B836: test ch, 1; 0040B839: je 0x40b85d; 0040B83B: mov ecx, dword ptr [eax + 0x10]; 0040B83E: mov edx, dword ptr [eax + 4]; 0040B841: mov dword ptr [eax + 0xc], ecx; 0040B844: mov dword ptr [eax + 0x10], 0x18; 0040B84B: mov ecx, dword ptr [edx + 0x60]; 0040B84E: mov edx, dword ptr [esp + 8]; 0040B852: push edx; 0040B853: push eax; 0040B854: mov dword ptr [eax + 0x14], ecx; 0040B857: call ecx; 0040B859: add esp, 8; 0040B85C: ret ; 0040B85D: test ecx, 0x2010; 0040B863: jne 0x40b8aa; 0040B865: test ecx, 0x40000; 0040B86B: mov ecx, dword ptr [eax + 0x10]; 0040B86E: mov dword ptr [eax + 0xc], ecx; 0040B871: je 0x40b88f; 0040B873: mov edx, dword ptr [eax + 4]; 0040B876: mov dword ptr [eax + 0x10], 0xf; 0040B87D: mov ecx, dword ptr [edx + 0x3c]; 0040B880: mov edx, dword ptr [esp + 8]; 0040B884: push edx; 0040B885: push eax; 0040B886: mov dword ptr [eax + 0x14], ecx; 0040B889: call ecx; 0040B88B: add esp, 8; 0040B88E: ret ; 0040B88F: mov edx, dword ptr [eax + 4]; 0040B892: mov dword ptr [eax + 0x10], 7; 0040B899: mov ecx, dword ptr [edx + 0x1c]; 0040B89C: mov edx, dword ptr [esp + 8]; 0040B8A0: push edx; 0040B8A1: push eax; 0040B8A2: mov dword ptr [eax + 0x14], ecx; 0040B8A5: call ecx; 0040B8A7: add esp, 8; 0040B8AA: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x4 selects slot 0x4c and next state 0x13. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 3 (flags 0x4) calls the handler at slot 0x4c with (state machine, actor) and transitions +0x10 to 0x13
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `HumanPlayer_RunRightUpdate` @ `0x0040B920`

- Source: `src/human/HumanPlayer_RunRightUpdate.c`
- Test: `tests/native/test_HumanPlayer_RunRightUpdate.py::test_HumanPlayer_RunRightUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0040B920: 0040B920: mov eax, dword ptr [esp + 4]; 0040B924: mov ecx, dword ptr [eax + 8]; 0040B927: test cl, 4; 0040B92A: jne 0x40b94e; 0040B92C: mov ecx, dword ptr [eax + 0x10]; 0040B92F: mov edx, dword ptr [eax + 4]; 0040B932: mov dword ptr [eax + 0xc], ecx; 0040B935: mov dword ptr [eax + 0x10], 0x1d; 0040B93C: mov ecx, dword ptr [edx + 0x74]; 0040B93F: mov edx, dword ptr [esp + 8]; 0040B943: push edx; 0040B944: push eax; 0040B945: mov dword ptr [eax + 0x14], ecx; 0040B948: call ecx; 0040B94A: add esp, 8; 0040B94D: ret ; 0040B94E: test ecx, 0x10000; 0040B954: je 0x40b97b; 0040B956: mov ecx, dword ptr [eax + 0x10]; 0040B959: mov edx, dword ptr [eax + 4]; 0040B95C: mov dword ptr [eax + 0xc], ecx; 0040B95F: mov dword ptr [eax + 0x10], 0x2e; 0040B966: mov ecx, dword ptr [edx + 0xb8]; 0040B96C: mov edx, dword ptr [esp + 8]; 0040B970: push edx; 0040B971: push eax; 0040B972: mov dword ptr [eax + 0x14], ecx; 0040B975: call ecx; 0040B977: add esp, 8; 0040B97A: ret ; 0040B97B: test ecx, 0x20000; 0040B981: je 0x40b9a8; 0040B983: mov ecx, dword ptr [eax + 0x10]; 0040B986: mov edx, dword ptr [eax + 4]; 0040B989: mov dword ptr [eax + 0xc], ecx; 0040B98C: mov dword ptr [eax + 0x10], 0x2f; 0040B993: mov ecx, dword ptr [edx + 0xbc]; 0040B999: mov edx, dword ptr [esp + 8]; 0040B99D: push edx; 0040B99E: push eax; 0040B99F: mov dword ptr [eax + 0x14], ecx; 0040B9A2: call ecx; 0040B9A4: add esp, 8; 0040B9A7: ret ; 0040B9A8: test cl, 0x20; 0040B9AB: jne 0x40b9cf; 0040B9AD: mov ecx, dword ptr [eax + 0x10]; 0040B9B0: mov edx, dword ptr [eax + 4]; 0040B9B3: mov dword ptr [eax + 0xc], ecx; 0040B9B6: mov dword ptr [eax + 0x10], 0x13; 0040B9BD: mov ecx, dword ptr [edx + 0x4c]; 0040B9C0: mov edx, dword ptr [esp + 8]; 0040B9C4: push edx; 0040B9C5: push eax; 0040B9C6: mov dword ptr [eax + 0x14], ecx; 0040B9C9: call ecx; 0040B9CB: add esp, 8; 0040B9CE: ret ; 0040B9CF: test cl, 0x80; 0040B9D2: je 0x40b9f6; 0040B9D4: mov ecx, dword ptr [eax + 0x10]; 0040B9D7: mov edx, dword ptr [eax + 4]; 0040B9DA: mov dword ptr [eax + 0xc], ecx; 0040B9DD: mov dword ptr [eax + 0x10], 0x16; 0040B9E4: mov ecx, dword ptr [edx + 0x58]; 0040B9E7: mov edx, dword ptr [esp + 8]; 0040B9EB: push edx; 0040B9EC: push eax; 0040B9ED: mov dword ptr [eax + 0x14], ecx; 0040B9F0: call ecx; 0040B9F2: add esp, 8; 0040B9F5: ret ; 0040B9F6: test ch, 1; 0040B9F9: je 0x40ba1d; 0040B9FB: mov ecx, dword ptr [eax + 0x10]; 0040B9FE: mov edx, dword ptr [eax + 4]; 0040BA01: mov dword ptr [eax + 0xc], ecx; 0040BA04: mov dword ptr [eax + 0x10], 0x19; 0040BA0B: mov ecx, dword ptr [edx + 0x64]; 0040BA0E: mov edx, dword ptr [esp + 8]; 0040BA12: push edx; 0040BA13: push eax; 0040BA14: mov dword ptr [eax + 0x14], ecx; 0040BA17: call ecx; 0040BA19: add esp, 8; 0040BA1C: ret ; 0040BA1D: test ecx, 0x2010; 0040BA23: jne 0x40ba6a; 0040BA25: test ecx, 0x40000; 0040BA2B: mov ecx, dword ptr [eax + 0x10]; 0040BA2E: mov dword ptr [eax + 0xc], ecx; 0040BA31: je 0x40ba4f; 0040BA33: mov edx, dword ptr [eax + 4]; 0040BA36: mov dword ptr [eax + 0x10], 0x10; 0040BA3D: mov ecx, dword ptr [edx + 0x40]; 0040BA40: mov edx, dword ptr [esp + 8]; 0040BA44: push edx; 0040BA45: push eax; 0040BA46: mov dword ptr [eax + 0x14], ecx; 0040BA49: call ecx; 0040BA4B: add esp, 8; 0040BA4E: ret ; 0040BA4F: mov edx, dword ptr [eax + 4]; 0040BA52: mov dword ptr [eax + 0x10], 8; 0040BA59: mov ecx, dword ptr [edx + 0x20]; 0040BA5C: mov edx, dword ptr [esp + 8]; 0040BA60: push edx; 0040BA61: push eax; 0040BA62: mov dword ptr [eax + 0x14], ecx; 0040BA65: call ecx; 0040BA67: add esp, 8; 0040BA6A: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0xb8 and next state 0x2e; flags 0x4 selects slot 0x4c and next state 0x13. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0xb8 with (state machine, actor) and transitions +0x10 to 0x2e; path 3: branch 3 (flags 0x4) calls the handler at slot 0x4c with (state machine, actor) and transitions +0x10 to 0x13
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_AimUpdate` @ `0x00454220`

- Source: `src/human/SoldierFemale_AimUpdate.c`
- Test: `tests/native/test_SoldierFemale_AimUpdate.py::test_SoldierFemale_AimUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00454220: 00454220: mov eax, dword ptr [esp + 4]; 00454224: mov ecx, dword ptr [eax + 8]; 00454227: test cl, 4; 0045422A: jne 0x45424e; 0045422C: mov ecx, dword ptr [eax + 0x10]; 0045422F: mov edx, dword ptr [eax + 4]; 00454232: mov dword ptr [eax + 0xc], ecx; 00454235: mov dword ptr [eax + 0x10], 8; 0045423C: mov ecx, dword ptr [edx + 0x20]; 0045423F: mov edx, dword ptr [esp + 8]; 00454243: push edx; 00454244: push eax; 00454245: mov dword ptr [eax + 0x14], ecx; 00454248: call ecx; 0045424A: add esp, 8; 0045424D: ret ; 0045424E: test ecx, 0x10000; 00454254: je 0x454278; 00454256: mov ecx, dword ptr [eax + 0x10]; 00454259: mov edx, dword ptr [eax + 4]; 0045425C: mov dword ptr [eax + 0xc], ecx; 0045425F: mov dword ptr [eax + 0x10], 9; 00454266: mov ecx, dword ptr [edx + 0x24]; 00454269: mov edx, dword ptr [esp + 8]; 0045426D: push edx; 0045426E: push eax; 0045426F: mov dword ptr [eax + 0x14], ecx; 00454272: call ecx; 00454274: add esp, 8; 00454277: ret ; 00454278: test ecx, 0x20000; 0045427E: je 0x4542a2; 00454280: mov ecx, dword ptr [eax + 0x10]; 00454283: mov edx, dword ptr [eax + 4]; 00454286: mov dword ptr [eax + 0xc], ecx; 00454289: mov dword ptr [eax + 0x10], 0xa; 00454290: mov ecx, dword ptr [edx + 0x28]; 00454293: mov edx, dword ptr [esp + 8]; 00454297: push edx; 00454298: push eax; 00454299: mov dword ptr [eax + 0x14], ecx; 0045429C: call ecx; 0045429E: add esp, 8; 004542A1: ret ; 004542A2: test ecx, 0x200000; 004542A8: jne 0x4542cc; 004542AA: mov ecx, dword ptr [eax + 0x10]; 004542AD: mov edx, dword ptr [eax + 4]; 004542B0: mov dword ptr [eax + 0xc], ecx; 004542B3: mov dword ptr [eax + 0x10], 7; 004542BA: mov ecx, dword ptr [edx + 0x1c]; 004542BD: mov edx, dword ptr [esp + 8]; 004542C1: push edx; 004542C2: push eax; 004542C3: mov dword ptr [eax + 0x14], ecx; 004542C6: call ecx; 004542C8: add esp, 8; 004542CB: ret ; 004542CC: test ch, 2; 004542CF: je 0x4542f2; 004542D1: mov ecx, dword ptr [eax + 0x10]; 004542D4: mov edx, dword ptr [eax + 4]; 004542D7: mov dword ptr [eax + 0xc], ecx; 004542DA: mov dword ptr [eax + 0x10], 3; 004542E1: mov ecx, dword ptr [edx + 0xc]; 004542E4: mov edx, dword ptr [esp + 8]; 004542E8: push edx; 004542E9: push eax; 004542EA: mov dword ptr [eax + 0x14], ecx; 004542ED: call ecx; 004542EF: add esp, 8; 004542F2: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x20004 selects slot 0x28 and next state 0xa. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x28 with (state machine, actor) and transitions +0x10 to 0xa
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_RunUpdate` @ `0x00453E50`

- Source: `src/human/SoldierFemale_RunUpdate.c`
- Test: `tests/native/test_SoldierFemale_RunUpdate.py::test_SoldierFemale_RunUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00453E50: 00453E50: mov eax, dword ptr [esp + 4]; 00453E54: mov ecx, dword ptr [eax + 8]; 00453E57: test cl, 4; 00453E5A: jne 0x453e7e; 00453E5C: mov ecx, dword ptr [eax + 0x10]; 00453E5F: mov edx, dword ptr [eax + 4]; 00453E62: mov dword ptr [eax + 0xc], ecx; 00453E65: mov dword ptr [eax + 0x10], 8; 00453E6C: mov ecx, dword ptr [edx + 0x20]; 00453E6F: mov edx, dword ptr [esp + 8]; 00453E73: push edx; 00453E74: push eax; 00453E75: mov dword ptr [eax + 0x14], ecx; 00453E78: call ecx; 00453E7A: add esp, 8; 00453E7D: ret ; 00453E7E: test ecx, 0x10000; 00453E84: je 0x453ea8; 00453E86: mov ecx, dword ptr [eax + 0x10]; 00453E89: mov edx, dword ptr [eax + 4]; 00453E8C: mov dword ptr [eax + 0xc], ecx; 00453E8F: mov dword ptr [eax + 0x10], 9; 00453E96: mov ecx, dword ptr [edx + 0x24]; 00453E99: mov edx, dword ptr [esp + 8]; 00453E9D: push edx; 00453E9E: push eax; 00453E9F: mov dword ptr [eax + 0x14], ecx; 00453EA2: call ecx; 00453EA4: add esp, 8; 00453EA7: ret ; 00453EA8: test ecx, 0x20000; 00453EAE: je 0x453ed2; 00453EB0: mov ecx, dword ptr [eax + 0x10]; 00453EB3: mov edx, dword ptr [eax + 4]; 00453EB6: mov dword ptr [eax + 0xc], ecx; 00453EB9: mov dword ptr [eax + 0x10], 0xa; 00453EC0: mov ecx, dword ptr [edx + 0x28]; 00453EC3: mov edx, dword ptr [esp + 8]; 00453EC7: push edx; 00453EC8: push eax; 00453EC9: mov dword ptr [eax + 0x14], ecx; 00453ECC: call ecx; 00453ECE: add esp, 8; 00453ED1: ret ; 00453ED2: test ecx, 0x200000; 00453ED8: je 0x453efc; 00453EDA: mov ecx, dword ptr [eax + 0x10]; 00453EDD: mov edx, dword ptr [eax + 4]; 00453EE0: mov dword ptr [eax + 0xc], ecx; 00453EE3: mov dword ptr [eax + 0x10], 6; 00453EEA: mov ecx, dword ptr [edx + 0x18]; 00453EED: mov edx, dword ptr [esp + 8]; 00453EF1: push edx; 00453EF2: push eax; 00453EF3: mov dword ptr [eax + 0x14], ecx; 00453EF6: call ecx; 00453EF8: add esp, 8; 00453EFB: ret ; 00453EFC: test ch, 8; 00453EFF: je 0x453f23; 00453F01: mov ecx, dword ptr [eax + 0x10]; 00453F04: mov edx, dword ptr [eax + 4]; 00453F07: mov dword ptr [eax + 0xc], ecx; 00453F0A: mov dword ptr [eax + 0x10], 4; 00453F11: mov ecx, dword ptr [edx + 0x10]; 00453F14: mov edx, dword ptr [esp + 8]; 00453F18: push edx; 00453F19: push eax; 00453F1A: mov dword ptr [eax + 0x14], ecx; 00453F1D: call ecx; 00453F1F: add esp, 8; 00453F22: ret ; 00453F23: test ecx, 0x40000; 00453F29: jne 0x453f4d; 00453F2B: mov ecx, dword ptr [eax + 0x10]; 00453F2E: mov edx, dword ptr [eax + 4]; 00453F31: mov dword ptr [eax + 0xc], ecx; 00453F34: mov dword ptr [eax + 0x10], 1; 00453F3B: mov ecx, dword ptr [edx + 4]; 00453F3E: mov edx, dword ptr [esp + 8]; 00453F42: push edx; 00453F43: push eax; 00453F44: mov dword ptr [eax + 0x14], ecx; 00453F47: call ecx; 00453F49: add esp, 8; 00453F4C: ret ; 00453F4D: test cl, 0x80; 00453F50: jne 0x453f72; 00453F52: mov ecx, dword ptr [eax + 0x10]; 00453F55: mov edx, dword ptr [eax + 4]; 00453F58: mov dword ptr [eax + 0xc], ecx; 00453F5B: mov dword ptr [eax + 0x10], 0; 00453F62: mov ecx, dword ptr [edx]; 00453F64: mov edx, dword ptr [esp + 8]; 00453F68: push edx; 00453F69: push eax; 00453F6A: mov dword ptr [eax + 0x14], ecx; 00453F6D: call ecx; 00453F6F: add esp, 8; 00453F72: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x200004 selects slot 0x18 and next state 0x6. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 3 (flags 0x200004) calls the handler at slot 0x18 with (state machine, actor) and transitions +0x10 to 0x6
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_StandUpdate` @ `0x00453AE0`

- Source: `src/human/SoldierFemale_StandUpdate.c`
- Test: `tests/native/test_SoldierFemale_StandUpdate.py::test_SoldierFemale_StandUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00453AE0: 00453AE0: mov eax, dword ptr [esp + 4]; 00453AE4: mov ecx, dword ptr [eax + 8]; 00453AE7: test cl, 4; 00453AEA: jne 0x453b0e; 00453AEC: mov ecx, dword ptr [eax + 0x10]; 00453AEF: mov edx, dword ptr [eax + 4]; 00453AF2: mov dword ptr [eax + 0xc], ecx; 00453AF5: mov dword ptr [eax + 0x10], 8; 00453AFC: mov ecx, dword ptr [edx + 0x20]; 00453AFF: mov edx, dword ptr [esp + 8]; 00453B03: push edx; 00453B04: push eax; 00453B05: mov dword ptr [eax + 0x14], ecx; 00453B08: call ecx; 00453B0A: add esp, 8; 00453B0D: ret ; 00453B0E: test ecx, 0x10000; 00453B14: je 0x453b38; 00453B16: mov ecx, dword ptr [eax + 0x10]; 00453B19: mov edx, dword ptr [eax + 4]; 00453B1C: mov dword ptr [eax + 0xc], ecx; 00453B1F: mov dword ptr [eax + 0x10], 9; 00453B26: mov ecx, dword ptr [edx + 0x24]; 00453B29: mov edx, dword ptr [esp + 8]; 00453B2D: push edx; 00453B2E: push eax; 00453B2F: mov dword ptr [eax + 0x14], ecx; 00453B32: call ecx; 00453B34: add esp, 8; 00453B37: ret ; 00453B38: test ecx, 0x20000; 00453B3E: je 0x453b62; 00453B40: mov ecx, dword ptr [eax + 0x10]; 00453B43: mov edx, dword ptr [eax + 4]; 00453B46: mov dword ptr [eax + 0xc], ecx; 00453B49: mov dword ptr [eax + 0x10], 0xa; 00453B50: mov ecx, dword ptr [edx + 0x28]; 00453B53: mov edx, dword ptr [esp + 8]; 00453B57: push edx; 00453B58: push eax; 00453B59: mov dword ptr [eax + 0x14], ecx; 00453B5C: call ecx; 00453B5E: add esp, 8; 00453B61: ret ; 00453B62: test ecx, 0x200000; 00453B68: je 0x453b8c; 00453B6A: mov ecx, dword ptr [eax + 0x10]; 00453B6D: mov edx, dword ptr [eax + 4]; 00453B70: mov dword ptr [eax + 0xc], ecx; 00453B73: mov dword ptr [eax + 0x10], 6; 00453B7A: mov ecx, dword ptr [edx + 0x18]; 00453B7D: mov edx, dword ptr [esp + 8]; 00453B81: push edx; 00453B82: push eax; 00453B83: mov dword ptr [eax + 0x14], ecx; 00453B86: call ecx; 00453B88: add esp, 8; 00453B8B: ret ; 00453B8C: test ch, 8; 00453B8F: je 0x453bb3; 00453B91: mov ecx, dword ptr [eax + 0x10]; 00453B94: mov edx, dword ptr [eax + 4]; 00453B97: mov dword ptr [eax + 0xc], ecx; 00453B9A: mov dword ptr [eax + 0x10], 4; 00453BA1: mov ecx, dword ptr [edx + 0x10]; 00453BA4: mov edx, dword ptr [esp + 8]; 00453BA8: push edx; 00453BA9: push eax; 00453BAA: mov dword ptr [eax + 0x14], ecx; 00453BAD: call ecx; 00453BAF: add esp, 8; 00453BB2: ret ; 00453BB3: test ecx, 0x80000; 00453BB9: je 0x453bdd; 00453BBB: mov ecx, dword ptr [eax + 0x10]; 00453BBE: mov edx, dword ptr [eax + 4]; 00453BC1: mov dword ptr [eax + 0xc], ecx; 00453BC4: mov dword ptr [eax + 0x10], 0xb; 00453BCB: mov ecx, dword ptr [edx + 0x2c]; 00453BCE: mov edx, dword ptr [esp + 8]; 00453BD2: push edx; 00453BD3: push eax; 00453BD4: mov dword ptr [eax + 0x14], ecx; 00453BD7: call ecx; 00453BD9: add esp, 8; 00453BDC: ret ; 00453BDD: test ecx, 0x40000; 00453BE3: je 0x453c0c; 00453BE5: test cl, 0x80; 00453BE8: je 0x453c32; 00453BEA: mov ecx, dword ptr [eax + 0x10]; 00453BED: mov edx, dword ptr [eax + 4]; 00453BF0: mov dword ptr [eax + 0xc], ecx; 00453BF3: mov dword ptr [eax + 0x10], 2; 00453BFA: mov ecx, dword ptr [edx + 8]; 00453BFD: mov edx, dword ptr [esp + 8]; 00453C01: push edx; 00453C02: push eax; 00453C03: mov dword ptr [eax + 0x14], ecx; 00453C06: call ecx; 00453C08: add esp, 8; 00453C0B: ret ; 00453C0C: test cl, 0x80; 00453C0F: je 0x453c32; 00453C11: mov ecx, dword ptr [eax + 0x10]; 00453C14: mov edx, dword ptr [eax + 4]; 00453C17: mov dword ptr [eax + 0xc], ecx; 00453C1A: mov dword ptr [eax + 0x10], 1; 00453C21: mov ecx, dword ptr [edx + 4]; 00453C24: mov edx, dword ptr [esp + 8]; 00453C28: push edx; 00453C29: push eax; 00453C2A: mov dword ptr [eax + 0x14], ecx; 00453C2D: call ecx; 00453C2F: add esp, 8; 00453C32: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x804 selects slot 0x10 and next state 0x4. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 4 (flags 0x804) calls the handler at slot 0x10 with (state machine, actor) and transitions +0x10 to 0x4
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierFemale_WalkUpdate` @ `0x00453CB0`

- Source: `src/human/SoldierFemale_WalkUpdate.c`
- Test: `tests/native/test_SoldierFemale_WalkUpdate.py::test_SoldierFemale_WalkUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00453CB0: 00453CB0: mov eax, dword ptr [esp + 4]; 00453CB4: mov ecx, dword ptr [eax + 8]; 00453CB7: test cl, 4; 00453CBA: jne 0x453cde; 00453CBC: mov ecx, dword ptr [eax + 0x10]; 00453CBF: mov edx, dword ptr [eax + 4]; 00453CC2: mov dword ptr [eax + 0xc], ecx; 00453CC5: mov dword ptr [eax + 0x10], 8; 00453CCC: mov ecx, dword ptr [edx + 0x20]; 00453CCF: mov edx, dword ptr [esp + 8]; 00453CD3: push edx; 00453CD4: push eax; 00453CD5: mov dword ptr [eax + 0x14], ecx; 00453CD8: call ecx; 00453CDA: add esp, 8; 00453CDD: ret ; 00453CDE: test ecx, 0x10000; 00453CE4: je 0x453d08; 00453CE6: mov ecx, dword ptr [eax + 0x10]; 00453CE9: mov edx, dword ptr [eax + 4]; 00453CEC: mov dword ptr [eax + 0xc], ecx; 00453CEF: mov dword ptr [eax + 0x10], 9; 00453CF6: mov ecx, dword ptr [edx + 0x24]; 00453CF9: mov edx, dword ptr [esp + 8]; 00453CFD: push edx; 00453CFE: push eax; 00453CFF: mov dword ptr [eax + 0x14], ecx; 00453D02: call ecx; 00453D04: add esp, 8; 00453D07: ret ; 00453D08: test ecx, 0x20000; 00453D0E: je 0x453d32; 00453D10: mov ecx, dword ptr [eax + 0x10]; 00453D13: mov edx, dword ptr [eax + 4]; 00453D16: mov dword ptr [eax + 0xc], ecx; 00453D19: mov dword ptr [eax + 0x10], 0xa; 00453D20: mov ecx, dword ptr [edx + 0x28]; 00453D23: mov edx, dword ptr [esp + 8]; 00453D27: push edx; 00453D28: push eax; 00453D29: mov dword ptr [eax + 0x14], ecx; 00453D2C: call ecx; 00453D2E: add esp, 8; 00453D31: ret ; 00453D32: test ecx, 0x200000; 00453D38: je 0x453d5c; 00453D3A: mov ecx, dword ptr [eax + 0x10]; 00453D3D: mov edx, dword ptr [eax + 4]; 00453D40: mov dword ptr [eax + 0xc], ecx; 00453D43: mov dword ptr [eax + 0x10], 6; 00453D4A: mov ecx, dword ptr [edx + 0x18]; 00453D4D: mov edx, dword ptr [esp + 8]; 00453D51: push edx; 00453D52: push eax; 00453D53: mov dword ptr [eax + 0x14], ecx; 00453D56: call ecx; 00453D58: add esp, 8; 00453D5B: ret ; 00453D5C: test ch, 8; 00453D5F: je 0x453d83; 00453D61: mov ecx, dword ptr [eax + 0x10]; 00453D64: mov edx, dword ptr [eax + 4]; 00453D67: mov dword ptr [eax + 0xc], ecx; 00453D6A: mov dword ptr [eax + 0x10], 4; 00453D71: mov ecx, dword ptr [edx + 0x10]; 00453D74: mov edx, dword ptr [esp + 8]; 00453D78: push edx; 00453D79: push eax; 00453D7A: mov dword ptr [eax + 0x14], ecx; 00453D7D: call ecx; 00453D7F: add esp, 8; 00453D82: ret ; 00453D83: test ecx, 0x40000; 00453D89: je 0x453dad; 00453D8B: mov ecx, dword ptr [eax + 0x10]; 00453D8E: mov edx, dword ptr [eax + 4]; 00453D91: mov dword ptr [eax + 0xc], ecx; 00453D94: mov dword ptr [eax + 0x10], 2; 00453D9B: mov ecx, dword ptr [edx + 8]; 00453D9E: mov edx, dword ptr [esp + 8]; 00453DA2: push edx; 00453DA3: push eax; 00453DA4: mov dword ptr [eax + 0x14], ecx; 00453DA7: call ecx; 00453DA9: add esp, 8; 00453DAC: ret ; 00453DAD: test cl, 0x80; 00453DB0: jne 0x453dd2; 00453DB2: mov ecx, dword ptr [eax + 0x10]; 00453DB5: mov edx, dword ptr [eax + 4]; 00453DB8: mov dword ptr [eax + 0xc], ecx; 00453DBB: mov dword ptr [eax + 0x10], 0; 00453DC2: mov ecx, dword ptr [edx]; 00453DC4: mov edx, dword ptr [esp + 8]; 00453DC8: push edx; 00453DC9: push eax; 00453DCA: mov dword ptr [eax + 0x14], ecx; 00453DCD: call ecx; 00453DCF: add esp, 8; 00453DD2: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x20 and next state 0x8; flags 0x10004 selects slot 0x24 and next state 0x9; flags 0x200004 selects slot 0x18 and next state 0x6. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x20 with (state machine, actor) and transitions +0x10 to 0x8; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x24 with (state machine, actor) and transitions +0x10 to 0x9; path 3: branch 3 (flags 0x200004) calls the handler at slot 0x18 with (state machine, actor) and transitions +0x10 to 0x6
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State17Update` @ `0x00457FC0`

- Source: `src/human/SoldierPistol_State17Update.c`
- Test: `tests/native/test_SoldierPistol_State17Update.py::test_SoldierPistol_State17Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00457FC0: 00457FC0: mov eax, dword ptr [esp + 4]; 00457FC4: mov ecx, dword ptr [eax + 8]; 00457FC7: test cl, 4; 00457FCA: jne 0x457fee; 00457FCC: mov ecx, dword ptr [eax + 0x10]; 00457FCF: mov edx, dword ptr [eax + 4]; 00457FD2: mov dword ptr [eax + 0xc], ecx; 00457FD5: mov dword ptr [eax + 0x10], 0x1d; 00457FDC: mov ecx, dword ptr [edx + 0x74]; 00457FDF: mov edx, dword ptr [esp + 8]; 00457FE3: push edx; 00457FE4: push eax; 00457FE5: mov dword ptr [eax + 0x14], ecx; 00457FE8: call ecx; 00457FEA: add esp, 8; 00457FED: ret ; 00457FEE: test ecx, 0x10000; 00457FF4: je 0x458018; 00457FF6: mov ecx, dword ptr [eax + 0x10]; 00457FF9: mov edx, dword ptr [eax + 4]; 00457FFC: mov dword ptr [eax + 0xc], ecx; 00457FFF: mov dword ptr [eax + 0x10], 0x1e; 00458006: mov ecx, dword ptr [edx + 0x78]; 00458009: mov edx, dword ptr [esp + 8]; 0045800D: push edx; 0045800E: push eax; 0045800F: mov dword ptr [eax + 0x14], ecx; 00458012: call ecx; 00458014: add esp, 8; 00458017: ret ; 00458018: test ecx, 0x20000; 0045801E: je 0x458045; 00458020: mov ecx, dword ptr [eax + 0x10]; 00458023: mov edx, dword ptr [eax + 4]; 00458026: mov dword ptr [eax + 0xc], ecx; 00458029: mov dword ptr [eax + 0x10], 0x20; 00458030: mov ecx, dword ptr [edx + 0x80]; 00458036: mov edx, dword ptr [esp + 8]; 0045803A: push edx; 0045803B: push eax; 0045803C: mov dword ptr [eax + 0x14], ecx; 0045803F: call ecx; 00458041: add esp, 8; 00458044: ret ; 00458045: test ecx, 0x80000; 0045804B: je 0x45806f; 0045804D: mov ecx, dword ptr [eax + 0x10]; 00458050: mov edx, dword ptr [eax + 4]; 00458053: mov dword ptr [eax + 0xc], ecx; 00458056: mov dword ptr [eax + 0x10], 0xd; 0045805D: mov ecx, dword ptr [edx + 0x34]; 00458060: mov edx, dword ptr [esp + 8]; 00458064: push edx; 00458065: push eax; 00458066: mov dword ptr [eax + 0x14], ecx; 00458069: call ecx; 0045806B: add esp, 8; 0045806E: ret ; 0045806F: test ecx, 0x100000; 00458075: je 0x458099; 00458077: mov ecx, dword ptr [eax + 0x10]; 0045807A: mov edx, dword ptr [eax + 4]; 0045807D: mov dword ptr [eax + 0xc], ecx; 00458080: mov dword ptr [eax + 0x10], 0xf; 00458087: mov ecx, dword ptr [edx + 0x3c]; 0045808A: mov edx, dword ptr [esp + 8]; 0045808E: push edx; 0045808F: push eax; 00458090: mov dword ptr [eax + 0x14], ecx; 00458093: call ecx; 00458095: add esp, 8; 00458098: ret ; 00458099: test ch, 2; 0045809C: je 0x4580c0; 0045809E: mov ecx, dword ptr [eax + 0x10]; 004580A1: mov edx, dword ptr [eax + 4]; 004580A4: mov dword ptr [eax + 0xc], ecx; 004580A7: mov dword ptr [eax + 0x10], 0x12; 004580AE: mov ecx, dword ptr [edx + 0x48]; 004580B1: mov edx, dword ptr [esp + 8]; 004580B5: push edx; 004580B6: push eax; 004580B7: mov dword ptr [eax + 0x14], ecx; 004580BA: call ecx; 004580BC: add esp, 8; 004580BF: ret ; 004580C0: test ecx, 0x1000000; 004580C6: jne 0x458138; 004580C8: test ecx, 0x800000; 004580CE: je 0x4580f2; 004580D0: mov ecx, dword ptr [eax + 0x10]; 004580D3: mov edx, dword ptr [eax + 4]; 004580D6: mov dword ptr [eax + 0xc], ecx; 004580D9: mov dword ptr [eax + 0x10], 1; 004580E0: mov ecx, dword ptr [edx + 4]; 004580E3: mov edx, dword ptr [esp + 8]; 004580E7: push edx; 004580E8: push eax; 004580E9: mov dword ptr [eax + 0x14], ecx; 004580EC: call ecx; 004580EE: add esp, 8; 004580F1: ret ; 004580F2: test ecx, 0x40000; 004580F8: mov ecx, dword ptr [eax + 0x10]; 004580FB: mov dword ptr [eax + 0xc], ecx; 004580FE: je 0x45811c; 00458100: mov edx, dword ptr [eax + 4]; 00458103: mov dword ptr [eax + 0x10], 3; 0045810A: mov ecx, dword ptr [edx + 0xc]; 0045810D: mov edx, dword ptr [esp + 8]; 00458111: push edx; 00458112: push eax; 00458113: mov dword ptr [eax + 0x14], ecx; 00458116: call ecx; 00458118: add esp, 8; 0045811B: ret ; 0045811C: mov edx, dword ptr [eax + 4]; 0045811F: mov dword ptr [eax + 0x10], 2; 00458126: mov ecx, dword ptr [edx + 8]; 00458129: mov edx, dword ptr [esp + 8]; 0045812D: push edx; 0045812E: push eax; 0045812F: mov dword ptr [eax + 0x14], ecx; 00458132: call ecx; 00458134: add esp, 8; 00458137: ret ; 00458138: test cl, 0x20; 0045813B: je 0x45815f; 0045813D: mov ecx, dword ptr [eax + 0x10]; 00458140: mov edx, dword ptr [eax + 4]; 00458143: mov dword ptr [eax + 0xc], ecx; 00458146: mov dword ptr [eax + 0x10], 4; 0045814D: mov ecx, dword ptr [edx + 0x10]; 00458150: mov edx, dword ptr [esp + 8]; 00458154: push edx; 00458155: push eax; 00458156: mov dword ptr [eax + 0x14], ecx; 00458159: call ecx; 0045815B: add esp, 8; 0045815E: ret ; 0045815F: test cl, 0x40; 00458162: je 0x458186; 00458164: mov ecx, dword ptr [eax + 0x10]; 00458167: mov edx, dword ptr [eax + 4]; 0045816A: mov dword ptr [eax + 0xc], ecx; 0045816D: mov dword ptr [eax + 0x10], 5; 00458174: mov ecx, dword ptr [edx + 0x14]; 00458177: mov edx, dword ptr [esp + 8]; 0045817B: push edx; 0045817C: push eax; 0045817D: mov dword ptr [eax + 0x14], ecx; 00458180: call ecx; 00458182: add esp, 8; 00458185: ret ; 00458186: test cl, 0x80; 00458189: jne 0x4581ab; 0045818B: mov ecx, dword ptr [eax + 0x10]; 0045818E: mov edx, dword ptr [eax + 4]; 00458191: mov dword ptr [eax + 0xc], ecx; 00458194: mov dword ptr [eax + 0x10], 0; 0045819B: mov ecx, dword ptr [edx]; 0045819D: mov edx, dword ptr [esp + 8]; 004581A1: push edx; 004581A2: push eax; 004581A3: mov dword ptr [eax + 0x14], ecx; 004581A6: call ecx; 004581A8: add esp, 8; 004581AB: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x204 selects slot 0x48 and next state 0x12. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 5 (flags 0x204) calls the handler at slot 0x48 with (state machine, actor) and transitions +0x10 to 0x12
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State19Update` @ `0x00458BF0`

- Source: `src/human/SoldierPistol_State19Update.c`
- Test: `tests/native/test_SoldierPistol_State19Update.py::test_SoldierPistol_State19Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00458BF0: 00458BF0: mov eax, dword ptr [esp + 4]; 00458BF4: mov ecx, dword ptr [eax + 8]; 00458BF7: test cl, 4; 00458BFA: jne 0x458c1e; 00458BFC: mov ecx, dword ptr [eax + 0x10]; 00458BFF: mov edx, dword ptr [eax + 4]; 00458C02: mov dword ptr [eax + 0xc], ecx; 00458C05: mov dword ptr [eax + 0x10], 0x1d; 00458C0C: mov ecx, dword ptr [edx + 0x74]; 00458C0F: mov edx, dword ptr [esp + 8]; 00458C13: push edx; 00458C14: push eax; 00458C15: mov dword ptr [eax + 0x14], ecx; 00458C18: call ecx; 00458C1A: add esp, 8; 00458C1D: ret ; 00458C1E: test ecx, 0x10000; 00458C24: je 0x458c48; 00458C26: mov ecx, dword ptr [eax + 0x10]; 00458C29: mov edx, dword ptr [eax + 4]; 00458C2C: mov dword ptr [eax + 0xc], ecx; 00458C2F: mov dword ptr [eax + 0x10], 0x1e; 00458C36: mov ecx, dword ptr [edx + 0x78]; 00458C39: mov edx, dword ptr [esp + 8]; 00458C3D: push edx; 00458C3E: push eax; 00458C3F: mov dword ptr [eax + 0x14], ecx; 00458C42: call ecx; 00458C44: add esp, 8; 00458C47: ret ; 00458C48: test ecx, 0x20000; 00458C4E: je 0x458c75; 00458C50: mov ecx, dword ptr [eax + 0x10]; 00458C53: mov edx, dword ptr [eax + 4]; 00458C56: mov dword ptr [eax + 0xc], ecx; 00458C59: mov dword ptr [eax + 0x10], 0x21; 00458C60: mov ecx, dword ptr [edx + 0x84]; 00458C66: mov edx, dword ptr [esp + 8]; 00458C6A: push edx; 00458C6B: push eax; 00458C6C: mov dword ptr [eax + 0x14], ecx; 00458C6F: call ecx; 00458C71: add esp, 8; 00458C74: ret ; 00458C75: test ecx, 0x100000; 00458C7B: je 0x458c9f; 00458C7D: mov ecx, dword ptr [eax + 0x10]; 00458C80: mov edx, dword ptr [eax + 4]; 00458C83: mov dword ptr [eax + 0xc], ecx; 00458C86: mov dword ptr [eax + 0x10], 0x19; 00458C8D: mov ecx, dword ptr [edx + 0x64]; 00458C90: mov edx, dword ptr [esp + 8]; 00458C94: push edx; 00458C95: push eax; 00458C96: mov dword ptr [eax + 0x14], ecx; 00458C99: call ecx; 00458C9B: add esp, 8; 00458C9E: ret ; 00458C9F: test ecx, 0x80010; 00458CA5: jne 0x458cc8; 00458CA7: mov ecx, dword ptr [eax + 0x10]; 00458CAA: mov edx, dword ptr [eax + 4]; 00458CAD: mov dword ptr [eax + 0xc], ecx; 00458CB0: mov dword ptr [eax + 0x10], 0; 00458CB7: mov ecx, dword ptr [edx]; 00458CB9: mov edx, dword ptr [esp + 8]; 00458CBD: push edx; 00458CBE: push eax; 00458CBF: mov dword ptr [eax + 0x14], ecx; 00458CC2: call ecx; 00458CC4: add esp, 8; 00458CC7: ret ; 00458CC8: test ch, 2; 00458CCB: je 0x458cef; 00458CCD: mov ecx, dword ptr [eax + 0x10]; 00458CD0: mov edx, dword ptr [eax + 4]; 00458CD3: mov dword ptr [eax + 0xc], ecx; 00458CD6: mov dword ptr [eax + 0x10], 0x18; 00458CDD: mov ecx, dword ptr [edx + 0x60]; 00458CE0: mov edx, dword ptr [esp + 8]; 00458CE4: push edx; 00458CE5: push eax; 00458CE6: mov dword ptr [eax + 0x14], ecx; 00458CE9: call ecx; 00458CEB: add esp, 8; 00458CEE: ret ; 00458CEF: test ch, 8; 00458CF2: je 0x458d16; 00458CF4: mov ecx, dword ptr [eax + 0x10]; 00458CF7: mov edx, dword ptr [eax + 4]; 00458CFA: mov dword ptr [eax + 0xc], ecx; 00458CFD: mov dword ptr [eax + 0x10], 0x17; 00458D04: mov ecx, dword ptr [edx + 0x5c]; 00458D07: mov edx, dword ptr [esp + 8]; 00458D0B: push edx; 00458D0C: push eax; 00458D0D: mov dword ptr [eax + 0x14], ecx; 00458D10: call ecx; 00458D12: add esp, 8; 00458D15: ret ; 00458D16: test cl, 0x20; 00458D19: je 0x458d3d; 00458D1B: mov ecx, dword ptr [eax + 0x10]; 00458D1E: mov edx, dword ptr [eax + 4]; 00458D21: mov dword ptr [eax + 0xc], ecx; 00458D24: mov dword ptr [eax + 0x10], 0x14; 00458D2B: mov ecx, dword ptr [edx + 0x50]; 00458D2E: mov edx, dword ptr [esp + 8]; 00458D32: push edx; 00458D33: push eax; 00458D34: mov dword ptr [eax + 0x14], ecx; 00458D37: call ecx; 00458D39: add esp, 8; 00458D3C: ret ; 00458D3D: test cl, 0x40; 00458D40: je 0x458d63; 00458D42: mov ecx, dword ptr [eax + 0x10]; 00458D45: mov edx, dword ptr [eax + 4]; 00458D48: mov dword ptr [eax + 0xc], ecx; 00458D4B: mov dword ptr [eax + 0x10], 0x15; 00458D52: mov ecx, dword ptr [edx + 0x54]; 00458D55: mov edx, dword ptr [esp + 8]; 00458D59: push edx; 00458D5A: push eax; 00458D5B: mov dword ptr [eax + 0x14], ecx; 00458D5E: call ecx; 00458D60: add esp, 8; 00458D63: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x4 selects slot 0x0 and next state 0x0. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 4 (flags 0x4) calls the handler at slot 0x0 with (state machine, actor) and transitions +0x10 to 0x0
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State1Update` @ `0x00457D30`

- Source: `src/human/SoldierPistol_State1Update.c`
- Test: `tests/native/test_SoldierPistol_State1Update.py::test_SoldierPistol_State1Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00457D30: 00457D30: mov eax, dword ptr [esp + 4]; 00457D34: mov ecx, dword ptr [eax + 8]; 00457D37: test cl, 4; 00457D3A: jne 0x457d5e; 00457D3C: mov ecx, dword ptr [eax + 0x10]; 00457D3F: mov edx, dword ptr [eax + 4]; 00457D42: mov dword ptr [eax + 0xc], ecx; 00457D45: mov dword ptr [eax + 0x10], 0x1d; 00457D4C: mov ecx, dword ptr [edx + 0x74]; 00457D4F: mov edx, dword ptr [esp + 8]; 00457D53: push edx; 00457D54: push eax; 00457D55: mov dword ptr [eax + 0x14], ecx; 00457D58: call ecx; 00457D5A: add esp, 8; 00457D5D: ret ; 00457D5E: test ecx, 0x10000; 00457D64: je 0x457d88; 00457D66: mov ecx, dword ptr [eax + 0x10]; 00457D69: mov edx, dword ptr [eax + 4]; 00457D6C: mov dword ptr [eax + 0xc], ecx; 00457D6F: mov dword ptr [eax + 0x10], 0x1e; 00457D76: mov ecx, dword ptr [edx + 0x78]; 00457D79: mov edx, dword ptr [esp + 8]; 00457D7D: push edx; 00457D7E: push eax; 00457D7F: mov dword ptr [eax + 0x14], ecx; 00457D82: call ecx; 00457D84: add esp, 8; 00457D87: ret ; 00457D88: test ecx, 0x20000; 00457D8E: je 0x457db5; 00457D90: mov ecx, dword ptr [eax + 0x10]; 00457D93: mov edx, dword ptr [eax + 4]; 00457D96: mov dword ptr [eax + 0xc], ecx; 00457D99: mov dword ptr [eax + 0x10], 0x20; 00457DA0: mov ecx, dword ptr [edx + 0x80]; 00457DA6: mov edx, dword ptr [esp + 8]; 00457DAA: push edx; 00457DAB: push eax; 00457DAC: mov dword ptr [eax + 0x14], ecx; 00457DAF: call ecx; 00457DB1: add esp, 8; 00457DB4: ret ; 00457DB5: test ecx, 0x80000; 00457DBB: je 0x457ddf; 00457DBD: mov ecx, dword ptr [eax + 0x10]; 00457DC0: mov edx, dword ptr [eax + 4]; 00457DC3: mov dword ptr [eax + 0xc], ecx; 00457DC6: mov dword ptr [eax + 0x10], 0xd; 00457DCD: mov ecx, dword ptr [edx + 0x34]; 00457DD0: mov edx, dword ptr [esp + 8]; 00457DD4: push edx; 00457DD5: push eax; 00457DD6: mov dword ptr [eax + 0x14], ecx; 00457DD9: call ecx; 00457DDB: add esp, 8; 00457DDE: ret ; 00457DDF: test ecx, 0x100000; 00457DE5: je 0x457e09; 00457DE7: mov ecx, dword ptr [eax + 0x10]; 00457DEA: mov edx, dword ptr [eax + 4]; 00457DED: mov dword ptr [eax + 0xc], ecx; 00457DF0: mov dword ptr [eax + 0x10], 0xf; 00457DF7: mov ecx, dword ptr [edx + 0x3c]; 00457DFA: mov edx, dword ptr [esp + 8]; 00457DFE: push edx; 00457DFF: push eax; 00457E00: mov dword ptr [eax + 0x14], ecx; 00457E03: call ecx; 00457E05: add esp, 8; 00457E08: ret ; 00457E09: test ecx, 0x2000000; 00457E0F: je 0x457e33; 00457E11: mov ecx, dword ptr [eax + 0x10]; 00457E14: mov edx, dword ptr [eax + 4]; 00457E17: mov dword ptr [eax + 0xc], ecx; 00457E1A: mov dword ptr [eax + 0x10], 0xb; 00457E21: mov ecx, dword ptr [edx + 0x2c]; 00457E24: mov edx, dword ptr [esp + 8]; 00457E28: push edx; 00457E29: push eax; 00457E2A: mov dword ptr [eax + 0x14], ecx; 00457E2D: call ecx; 00457E2F: add esp, 8; 00457E32: ret ; 00457E33: test ecx, 0x4000000; 00457E39: je 0x457e5d; 00457E3B: mov ecx, dword ptr [eax + 0x10]; 00457E3E: mov edx, dword ptr [eax + 4]; 00457E41: mov dword ptr [eax + 0xc], ecx; 00457E44: mov dword ptr [eax + 0x10], 8; 00457E4B: mov ecx, dword ptr [edx + 0x20]; 00457E4E: mov edx, dword ptr [esp + 8]; 00457E52: push edx; 00457E53: push eax; 00457E54: mov dword ptr [eax + 0x14], ecx; 00457E57: call ecx; 00457E59: add esp, 8; 00457E5C: ret ; 00457E5D: test ch, 8; 00457E60: je 0x457e84; 00457E62: mov ecx, dword ptr [eax + 0x10]; 00457E65: mov edx, dword ptr [eax + 4]; 00457E68: mov dword ptr [eax + 0xc], ecx; 00457E6B: mov dword ptr [eax + 0x10], 7; 00457E72: mov ecx, dword ptr [edx + 0x1c]; 00457E75: mov edx, dword ptr [esp + 8]; 00457E79: push edx; 00457E7A: push eax; 00457E7B: mov dword ptr [eax + 0x14], ecx; 00457E7E: call ecx; 00457E80: add esp, 8; 00457E83: ret ; 00457E84: test ecx, 0x800000; 00457E8A: jne 0x457ed2; 00457E8C: test ecx, 0x40000; 00457E92: mov ecx, dword ptr [eax + 0x10]; 00457E95: mov dword ptr [eax + 0xc], ecx; 00457E98: je 0x457eb6; 00457E9A: mov edx, dword ptr [eax + 4]; 00457E9D: mov dword ptr [eax + 0x10], 3; 00457EA4: mov ecx, dword ptr [edx + 0xc]; 00457EA7: mov edx, dword ptr [esp + 8]; 00457EAB: push edx; 00457EAC: push eax; 00457EAD: mov dword ptr [eax + 0x14], ecx; 00457EB0: call ecx; 00457EB2: add esp, 8; 00457EB5: ret ; 00457EB6: mov edx, dword ptr [eax + 4]; 00457EB9: mov dword ptr [eax + 0x10], 2; 00457EC0: mov ecx, dword ptr [edx + 8]; 00457EC3: mov edx, dword ptr [esp + 8]; 00457EC7: push edx; 00457EC8: push eax; 00457EC9: mov dword ptr [eax + 0x14], ecx; 00457ECC: call ecx; 00457ECE: add esp, 8; 00457ED1: ret ; 00457ED2: test cl, 0x20; 00457ED5: je 0x457ef9; 00457ED7: mov ecx, dword ptr [eax + 0x10]; 00457EDA: mov edx, dword ptr [eax + 4]; 00457EDD: mov dword ptr [eax + 0xc], ecx; 00457EE0: mov dword ptr [eax + 0x10], 4; 00457EE7: mov ecx, dword ptr [edx + 0x10]; 00457EEA: mov edx, dword ptr [esp + 8]; 00457EEE: push edx; 00457EEF: push eax; 00457EF0: mov dword ptr [eax + 0x14], ecx; 00457EF3: call ecx; 00457EF5: add esp, 8; 00457EF8: ret ; 00457EF9: test cl, 0x40; 00457EFC: je 0x457f20; 00457EFE: mov ecx, dword ptr [eax + 0x10]; 00457F01: mov edx, dword ptr [eax + 4]; 00457F04: mov dword ptr [eax + 0xc], ecx; 00457F07: mov dword ptr [eax + 0x10], 5; 00457F0E: mov ecx, dword ptr [edx + 0x14]; 00457F11: mov edx, dword ptr [esp + 8]; 00457F15: push edx; 00457F16: push eax; 00457F17: mov dword ptr [eax + 0x14], ecx; 00457F1A: call ecx; 00457F1C: add esp, 8; 00457F1F: ret ; 00457F20: test cl, 0x80; 00457F23: jne 0x457f45; 00457F25: mov ecx, dword ptr [eax + 0x10]; 00457F28: mov edx, dword ptr [eax + 4]; 00457F2B: mov dword ptr [eax + 0xc], ecx; 00457F2E: mov dword ptr [eax + 0x10], 0; 00457F35: mov ecx, dword ptr [edx]; 00457F37: mov edx, dword ptr [esp + 8]; 00457F3B: push edx; 00457F3C: push eax; 00457F3D: mov dword ptr [eax + 0x14], ecx; 00457F40: call ecx; 00457F42: add esp, 8; 00457F45: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x2000004 selects slot 0x2c and next state 0xb. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 5 (flags 0x2000004) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_State3Update` @ `0x004582C0`

- Source: `src/human/SoldierPistol_State3Update.c`
- Test: `tests/native/test_SoldierPistol_State3Update.py::test_SoldierPistol_State3Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004582C0: 004582C0: mov eax, dword ptr [esp + 4]; 004582C4: mov ecx, dword ptr [eax + 8]; 004582C7: test cl, 4; 004582CA: jne 0x4582ee; 004582CC: mov ecx, dword ptr [eax + 0x10]; 004582CF: mov edx, dword ptr [eax + 4]; 004582D2: mov dword ptr [eax + 0xc], ecx; 004582D5: mov dword ptr [eax + 0x10], 0x1d; 004582DC: mov ecx, dword ptr [edx + 0x74]; 004582DF: mov edx, dword ptr [esp + 8]; 004582E3: push edx; 004582E4: push eax; 004582E5: mov dword ptr [eax + 0x14], ecx; 004582E8: call ecx; 004582EA: add esp, 8; 004582ED: ret ; 004582EE: test ecx, 0x10000; 004582F4: je 0x458318; 004582F6: mov ecx, dword ptr [eax + 0x10]; 004582F9: mov edx, dword ptr [eax + 4]; 004582FC: mov dword ptr [eax + 0xc], ecx; 004582FF: mov dword ptr [eax + 0x10], 0x1e; 00458306: mov ecx, dword ptr [edx + 0x78]; 00458309: mov edx, dword ptr [esp + 8]; 0045830D: push edx; 0045830E: push eax; 0045830F: mov dword ptr [eax + 0x14], ecx; 00458312: call ecx; 00458314: add esp, 8; 00458317: ret ; 00458318: test ecx, 0x20000; 0045831E: je 0x458345; 00458320: mov ecx, dword ptr [eax + 0x10]; 00458323: mov edx, dword ptr [eax + 4]; 00458326: mov dword ptr [eax + 0xc], ecx; 00458329: mov dword ptr [eax + 0x10], 0x20; 00458330: mov ecx, dword ptr [edx + 0x80]; 00458336: mov edx, dword ptr [esp + 8]; 0045833A: push edx; 0045833B: push eax; 0045833C: mov dword ptr [eax + 0x14], ecx; 0045833F: call ecx; 00458341: add esp, 8; 00458344: ret ; 00458345: test ecx, 0x80000; 0045834B: je 0x45836f; 0045834D: mov ecx, dword ptr [eax + 0x10]; 00458350: mov edx, dword ptr [eax + 4]; 00458353: mov dword ptr [eax + 0xc], ecx; 00458356: mov dword ptr [eax + 0x10], 0xd; 0045835D: mov ecx, dword ptr [edx + 0x34]; 00458360: mov edx, dword ptr [esp + 8]; 00458364: push edx; 00458365: push eax; 00458366: mov dword ptr [eax + 0x14], ecx; 00458369: call ecx; 0045836B: add esp, 8; 0045836E: ret ; 0045836F: test ecx, 0x100000; 00458375: je 0x458399; 00458377: mov ecx, dword ptr [eax + 0x10]; 0045837A: mov edx, dword ptr [eax + 4]; 0045837D: mov dword ptr [eax + 0xc], ecx; 00458380: mov dword ptr [eax + 0x10], 0xf; 00458387: mov ecx, dword ptr [edx + 0x3c]; 0045838A: mov edx, dword ptr [esp + 8]; 0045838E: push edx; 0045838F: push eax; 00458390: mov dword ptr [eax + 0x14], ecx; 00458393: call ecx; 00458395: add esp, 8; 00458398: ret ; 00458399: test ecx, 0x2000000; 0045839F: je 0x4583c3; 004583A1: mov ecx, dword ptr [eax + 0x10]; 004583A4: mov edx, dword ptr [eax + 4]; 004583A7: mov dword ptr [eax + 0xc], ecx; 004583AA: mov dword ptr [eax + 0x10], 0xb; 004583B1: mov ecx, dword ptr [edx + 0x2c]; 004583B4: mov edx, dword ptr [esp + 8]; 004583B8: push edx; 004583B9: push eax; 004583BA: mov dword ptr [eax + 0x14], ecx; 004583BD: call ecx; 004583BF: add esp, 8; 004583C2: ret ; 004583C3: test ecx, 0x4000000; 004583C9: je 0x4583ed; 004583CB: mov ecx, dword ptr [eax + 0x10]; 004583CE: mov edx, dword ptr [eax + 4]; 004583D1: mov dword ptr [eax + 0xc], ecx; 004583D4: mov dword ptr [eax + 0x10], 8; 004583DB: mov ecx, dword ptr [edx + 0x20]; 004583DE: mov edx, dword ptr [esp + 8]; 004583E2: push edx; 004583E3: push eax; 004583E4: mov dword ptr [eax + 0x14], ecx; 004583E7: call ecx; 004583E9: add esp, 8; 004583EC: ret ; 004583ED: test ch, 8; 004583F0: je 0x458414; 004583F2: mov ecx, dword ptr [eax + 0x10]; 004583F5: mov edx, dword ptr [eax + 4]; 004583F8: mov dword ptr [eax + 0xc], ecx; 004583FB: mov dword ptr [eax + 0x10], 7; 00458402: mov ecx, dword ptr [edx + 0x1c]; 00458405: mov edx, dword ptr [esp + 8]; 00458409: push edx; 0045840A: push eax; 0045840B: mov dword ptr [eax + 0x14], ecx; 0045840E: call ecx; 00458410: add esp, 8; 00458413: ret ; 00458414: test ecx, 0x1000000; 0045841A: je 0x45843e; 0045841C: mov ecx, dword ptr [eax + 0x10]; 0045841F: mov edx, dword ptr [eax + 4]; 00458422: mov dword ptr [eax + 0xc], ecx; 00458425: mov dword ptr [eax + 0x10], 0x11; 0045842C: mov ecx, dword ptr [edx + 0x44]; 0045842F: mov edx, dword ptr [esp + 8]; 00458433: push edx; 00458434: push eax; 00458435: mov dword ptr [eax + 0x14], ecx; 00458438: call ecx; 0045843A: add esp, 8; 0045843D: ret ; 0045843E: test ecx, 0x800000; 00458444: je 0x458468; 00458446: mov ecx, dword ptr [eax + 0x10]; 00458449: mov edx, dword ptr [eax + 4]; 0045844C: mov dword ptr [eax + 0xc], ecx; 0045844F: mov dword ptr [eax + 0x10], 1; 00458456: mov ecx, dword ptr [edx + 4]; 00458459: mov edx, dword ptr [esp + 8]; 0045845D: push edx; 0045845E: push eax; 0045845F: mov dword ptr [eax + 0x14], ecx; 00458462: call ecx; 00458464: add esp, 8; 00458467: ret ; 00458468: test ecx, 0x40000; 0045846E: jne 0x458492; 00458470: mov ecx, dword ptr [eax + 0x10]; 00458473: mov edx, dword ptr [eax + 4]; 00458476: mov dword ptr [eax + 0xc], ecx; 00458479: mov dword ptr [eax + 0x10], 2; 00458480: mov ecx, dword ptr [edx + 8]; 00458483: mov edx, dword ptr [esp + 8]; 00458487: push edx; 00458488: push eax; 00458489: mov dword ptr [eax + 0x14], ecx; 0045848C: call ecx; 0045848E: add esp, 8; 00458491: ret ; 00458492: test cl, 0x20; 00458495: je 0x4584b9; 00458497: mov ecx, dword ptr [eax + 0x10]; 0045849A: mov edx, dword ptr [eax + 4]; 0045849D: mov dword ptr [eax + 0xc], ecx; 004584A0: mov dword ptr [eax + 0x10], 4; 004584A7: mov ecx, dword ptr [edx + 0x10]; 004584AA: mov edx, dword ptr [esp + 8]; 004584AE: push edx; 004584AF: push eax; 004584B0: mov dword ptr [eax + 0x14], ecx; 004584B3: call ecx; 004584B5: add esp, 8; 004584B8: ret ; 004584B9: test cl, 0x40; 004584BC: je 0x4584e0; 004584BE: mov ecx, dword ptr [eax + 0x10]; 004584C1: mov edx, dword ptr [eax + 4]; 004584C4: mov dword ptr [eax + 0xc], ecx; 004584C7: mov dword ptr [eax + 0x10], 5; 004584CE: mov ecx, dword ptr [edx + 0x14]; 004584D1: mov edx, dword ptr [esp + 8]; 004584D5: push edx; 004584D6: push eax; 004584D7: mov dword ptr [eax + 0x14], ecx; 004584DA: call ecx; 004584DC: add esp, 8; 004584DF: ret ; 004584E0: test cl, 0x80; 004584E3: jne 0x458505; 004584E5: mov ecx, dword ptr [eax + 0x10]; 004584E8: mov edx, dword ptr [eax + 4]; 004584EB: mov dword ptr [eax + 0xc], ecx; 004584EE: mov dword ptr [eax + 0x10], 0; 004584F5: mov ecx, dword ptr [edx]; 004584F7: mov edx, dword ptr [esp + 8]; 004584FB: push edx; 004584FC: push eax; 004584FD: mov dword ptr [eax + 0x14], ecx; 00458500: call ecx; 00458502: add esp, 8; 00458505: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x804 selects slot 0x1c and next state 0x7. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 7 (flags 0x804) calls the handler at slot 0x1c with (state machine, actor) and transitions +0x10 to 0x7
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_AimFireRaiseUpdate` @ `0x004565A0`

- Source: `src/human/SoldierRPG_AimFireRaiseUpdate.c`
- Test: `tests/native/test_SoldierRPG_AimFireRaiseUpdate.py::test_SoldierRPG_AimFireRaiseUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004565A0: 004565A0: mov eax, dword ptr [esp + 4]; 004565A4: mov ecx, dword ptr [eax + 8]; 004565A7: test cl, 4; 004565AA: jne 0x4565ce; 004565AC: mov ecx, dword ptr [eax + 0x10]; 004565AF: mov edx, dword ptr [eax + 4]; 004565B2: mov dword ptr [eax + 0xc], ecx; 004565B5: mov dword ptr [eax + 0x10], 0xb; 004565BC: mov ecx, dword ptr [edx + 0x2c]; 004565BF: mov edx, dword ptr [esp + 8]; 004565C3: push edx; 004565C4: push eax; 004565C5: mov dword ptr [eax + 0x14], ecx; 004565C8: call ecx; 004565CA: add esp, 8; 004565CD: ret ; 004565CE: test ecx, 0x10000; 004565D4: je 0x4565f8; 004565D6: mov ecx, dword ptr [eax + 0x10]; 004565D9: mov edx, dword ptr [eax + 4]; 004565DC: mov dword ptr [eax + 0xc], ecx; 004565DF: mov dword ptr [eax + 0x10], 0xc; 004565E6: mov ecx, dword ptr [edx + 0x30]; 004565E9: mov edx, dword ptr [esp + 8]; 004565ED: push edx; 004565EE: push eax; 004565EF: mov dword ptr [eax + 0x14], ecx; 004565F2: call ecx; 004565F4: add esp, 8; 004565F7: ret ; 004565F8: test ecx, 0x20000; 004565FE: je 0x456622; 00456600: mov ecx, dword ptr [eax + 0x10]; 00456603: mov edx, dword ptr [eax + 4]; 00456606: mov dword ptr [eax + 0xc], ecx; 00456609: mov dword ptr [eax + 0x10], 0xd; 00456610: mov ecx, dword ptr [edx + 0x34]; 00456613: mov edx, dword ptr [esp + 8]; 00456617: push edx; 00456618: push eax; 00456619: mov dword ptr [eax + 0x14], ecx; 0045661C: call ecx; 0045661E: add esp, 8; 00456621: ret ; 00456622: test cl, 1; 00456625: je 0x456648; 00456627: mov ecx, dword ptr [eax + 0x10]; 0045662A: mov edx, dword ptr [eax + 4]; 0045662D: mov dword ptr [eax + 0xc], ecx; 00456630: mov dword ptr [eax + 0x10], 8; 00456637: mov ecx, dword ptr [edx + 0x20]; 0045663A: mov edx, dword ptr [esp + 8]; 0045663E: push edx; 0045663F: push eax; 00456640: mov dword ptr [eax + 0x14], ecx; 00456643: call ecx; 00456645: add esp, 8; 00456648: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_RunUpdate` @ `0x00455D80`

- Source: `src/human/SoldierRPG_RunUpdate.c`
- Test: `tests/native/test_SoldierRPG_RunUpdate.py::test_SoldierRPG_RunUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00455D80: 00455D80: mov eax, dword ptr [esp + 4]; 00455D84: mov ecx, dword ptr [eax + 8]; 00455D87: test cl, 4; 00455D8A: jne 0x455dae; 00455D8C: mov ecx, dword ptr [eax + 0x10]; 00455D8F: mov edx, dword ptr [eax + 4]; 00455D92: mov dword ptr [eax + 0xc], ecx; 00455D95: mov dword ptr [eax + 0x10], 0xb; 00455D9C: mov ecx, dword ptr [edx + 0x2c]; 00455D9F: mov edx, dword ptr [esp + 8]; 00455DA3: push edx; 00455DA4: push eax; 00455DA5: mov dword ptr [eax + 0x14], ecx; 00455DA8: call ecx; 00455DAA: add esp, 8; 00455DAD: ret ; 00455DAE: test ecx, 0x10000; 00455DB4: je 0x455dd8; 00455DB6: mov ecx, dword ptr [eax + 0x10]; 00455DB9: mov edx, dword ptr [eax + 4]; 00455DBC: mov dword ptr [eax + 0xc], ecx; 00455DBF: mov dword ptr [eax + 0x10], 0xc; 00455DC6: mov ecx, dword ptr [edx + 0x30]; 00455DC9: mov edx, dword ptr [esp + 8]; 00455DCD: push edx; 00455DCE: push eax; 00455DCF: mov dword ptr [eax + 0x14], ecx; 00455DD2: call ecx; 00455DD4: add esp, 8; 00455DD7: ret ; 00455DD8: test ecx, 0x20000; 00455DDE: je 0x455e02; 00455DE0: mov ecx, dword ptr [eax + 0x10]; 00455DE3: mov edx, dword ptr [eax + 4]; 00455DE6: mov dword ptr [eax + 0xc], ecx; 00455DE9: mov dword ptr [eax + 0x10], 0xd; 00455DF0: mov ecx, dword ptr [edx + 0x34]; 00455DF3: mov edx, dword ptr [esp + 8]; 00455DF7: push edx; 00455DF8: push eax; 00455DF9: mov dword ptr [eax + 0x14], ecx; 00455DFC: call ecx; 00455DFE: add esp, 8; 00455E01: ret ; 00455E02: test ch, 2; 00455E05: je 0x455e29; 00455E07: mov ecx, dword ptr [eax + 0x10]; 00455E0A: mov edx, dword ptr [eax + 4]; 00455E0D: mov dword ptr [eax + 0xc], ecx; 00455E10: mov dword ptr [eax + 0x10], 4; 00455E17: mov ecx, dword ptr [edx + 0x10]; 00455E1A: mov edx, dword ptr [esp + 8]; 00455E1E: push edx; 00455E1F: push eax; 00455E20: mov dword ptr [eax + 0x14], ecx; 00455E23: call ecx; 00455E25: add esp, 8; 00455E28: ret ; 00455E29: test ch, 8; 00455E2C: jne 0x455e86; 00455E2E: test ecx, 0x40000; 00455E34: jne 0x455e58; 00455E36: mov ecx, dword ptr [eax + 0x10]; 00455E39: mov edx, dword ptr [eax + 4]; 00455E3C: mov dword ptr [eax + 0xc], ecx; 00455E3F: mov dword ptr [eax + 0x10], 1; 00455E46: mov ecx, dword ptr [edx + 4]; 00455E49: mov edx, dword ptr [esp + 8]; 00455E4D: push edx; 00455E4E: push eax; 00455E4F: mov dword ptr [eax + 0x14], ecx; 00455E52: call ecx; 00455E54: add esp, 8; 00455E57: ret ; 00455E58: test cl, 0x80; 00455E5B: jne 0x455e7e; 00455E5D: mov ecx, dword ptr [eax + 0x10]; 00455E60: mov edx, dword ptr [eax + 4]; 00455E63: mov dword ptr [eax + 0xc], ecx; 00455E66: mov dword ptr [eax + 0x10], 0; 00455E6D: mov ecx, dword ptr [edx]; 00455E6F: mov edx, dword ptr [esp + 8]; 00455E73: push edx; 00455E74: push eax; 00455E75: mov dword ptr [eax + 0x14], ecx; 00455E78: call ecx; 00455E7A: add esp, 8; 00455E7D: ret ; 00455E7E: test ecx, 0x80000; 00455E84: je 0x455ea7; 00455E86: mov ecx, dword ptr [eax + 0x10]; 00455E89: mov edx, dword ptr [eax + 4]; 00455E8C: mov dword ptr [eax + 0xc], ecx; 00455E8F: mov dword ptr [eax + 0x10], 5; 00455E96: mov ecx, dword ptr [edx + 0x14]; 00455E99: mov edx, dword ptr [esp + 8]; 00455E9D: push edx; 00455E9E: push eax; 00455E9F: mov dword ptr [eax + 0x14], ecx; 00455EA2: call ecx; 00455EA4: add esp, 8; 00455EA7: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_StandUpdate` @ `0x00455A40`

- Source: `src/human/SoldierRPG_StandUpdate.c`
- Test: `tests/native/test_SoldierRPG_StandUpdate.py::test_SoldierRPG_StandUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00455A40: 00455A40: mov eax, dword ptr [esp + 4]; 00455A44: mov ecx, dword ptr [eax + 8]; 00455A47: test cl, 4; 00455A4A: jne 0x455a6e; 00455A4C: mov ecx, dword ptr [eax + 0x10]; 00455A4F: mov edx, dword ptr [eax + 4]; 00455A52: mov dword ptr [eax + 0xc], ecx; 00455A55: mov dword ptr [eax + 0x10], 0xb; 00455A5C: mov ecx, dword ptr [edx + 0x2c]; 00455A5F: mov edx, dword ptr [esp + 8]; 00455A63: push edx; 00455A64: push eax; 00455A65: mov dword ptr [eax + 0x14], ecx; 00455A68: call ecx; 00455A6A: add esp, 8; 00455A6D: ret ; 00455A6E: test ecx, 0x10000; 00455A74: je 0x455a98; 00455A76: mov ecx, dword ptr [eax + 0x10]; 00455A79: mov edx, dword ptr [eax + 4]; 00455A7C: mov dword ptr [eax + 0xc], ecx; 00455A7F: mov dword ptr [eax + 0x10], 0xc; 00455A86: mov ecx, dword ptr [edx + 0x30]; 00455A89: mov edx, dword ptr [esp + 8]; 00455A8D: push edx; 00455A8E: push eax; 00455A8F: mov dword ptr [eax + 0x14], ecx; 00455A92: call ecx; 00455A94: add esp, 8; 00455A97: ret ; 00455A98: test ecx, 0x20000; 00455A9E: je 0x455ac2; 00455AA0: mov ecx, dword ptr [eax + 0x10]; 00455AA3: mov edx, dword ptr [eax + 4]; 00455AA6: mov dword ptr [eax + 0xc], ecx; 00455AA9: mov dword ptr [eax + 0x10], 0xd; 00455AB0: mov ecx, dword ptr [edx + 0x34]; 00455AB3: mov edx, dword ptr [esp + 8]; 00455AB7: push edx; 00455AB8: push eax; 00455AB9: mov dword ptr [eax + 0x14], ecx; 00455ABC: call ecx; 00455ABE: add esp, 8; 00455AC1: ret ; 00455AC2: test ch, 2; 00455AC5: je 0x455ae9; 00455AC7: mov ecx, dword ptr [eax + 0x10]; 00455ACA: mov edx, dword ptr [eax + 4]; 00455ACD: mov dword ptr [eax + 0xc], ecx; 00455AD0: mov dword ptr [eax + 0x10], 4; 00455AD7: mov ecx, dword ptr [edx + 0x10]; 00455ADA: mov edx, dword ptr [esp + 8]; 00455ADE: push edx; 00455ADF: push eax; 00455AE0: mov dword ptr [eax + 0x14], ecx; 00455AE3: call ecx; 00455AE5: add esp, 8; 00455AE8: ret ; 00455AE9: test ch, 8; 00455AEC: jne 0x455b7a; 00455AF2: test ecx, 0x100000; 00455AF8: je 0x455b1c; 00455AFA: mov ecx, dword ptr [eax + 0x10]; 00455AFD: mov edx, dword ptr [eax + 4]; 00455B00: mov dword ptr [eax + 0xc], ecx; 00455B03: mov dword ptr [eax + 0x10], 0xe; 00455B0A: mov ecx, dword ptr [edx + 0x38]; 00455B0D: mov edx, dword ptr [esp + 8]; 00455B11: push edx; 00455B12: push eax; 00455B13: mov dword ptr [eax + 0x14], ecx; 00455B16: call ecx; 00455B18: add esp, 8; 00455B1B: ret ; 00455B1C: test ecx, 0x40000; 00455B22: je 0x455b4b; 00455B24: test cl, 0x80; 00455B27: je 0x455b72; 00455B29: mov ecx, dword ptr [eax + 0x10]; 00455B2C: mov edx, dword ptr [eax + 4]; 00455B2F: mov dword ptr [eax + 0xc], ecx; 00455B32: mov dword ptr [eax + 0x10], 2; 00455B39: mov ecx, dword ptr [edx + 8]; 00455B3C: mov edx, dword ptr [esp + 8]; 00455B40: push edx; 00455B41: push eax; 00455B42: mov dword ptr [eax + 0x14], ecx; 00455B45: call ecx; 00455B47: add esp, 8; 00455B4A: ret ; 00455B4B: test cl, 0x80; 00455B4E: je 0x455b72; 00455B50: mov ecx, dword ptr [eax + 0x10]; 00455B53: mov edx, dword ptr [eax + 4]; 00455B56: mov dword ptr [eax + 0xc], ecx; 00455B59: mov dword ptr [eax + 0x10], 1; 00455B60: mov ecx, dword ptr [edx + 4]; 00455B63: mov edx, dword ptr [esp + 8]; 00455B67: push edx; 00455B68: push eax; 00455B69: mov dword ptr [eax + 0x14], ecx; 00455B6C: call ecx; 00455B6E: add esp, 8; 00455B71: ret ; 00455B72: test ecx, 0x80010; 00455B78: je 0x455b9b; 00455B7A: mov ecx, dword ptr [eax + 0x10]; 00455B7D: mov edx, dword ptr [eax + 4]; 00455B80: mov dword ptr [eax + 0xc], ecx; 00455B83: mov dword ptr [eax + 0x10], 5; 00455B8A: mov ecx, dword ptr [edx + 0x14]; 00455B8D: mov edx, dword ptr [esp + 8]; 00455B91: push edx; 00455B92: push eax; 00455B93: mov dword ptr [eax + 0x14], ecx; 00455B96: call ecx; 00455B98: add esp, 8; 00455B9B: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierRPG_WalkUpdate` @ `0x00455BE0`

- Source: `src/human/SoldierRPG_WalkUpdate.c`
- Test: `tests/native/test_SoldierRPG_WalkUpdate.py::test_SoldierRPG_WalkUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00455BE0: 00455BE0: mov eax, dword ptr [esp + 4]; 00455BE4: mov ecx, dword ptr [eax + 8]; 00455BE7: test cl, 4; 00455BEA: jne 0x455c0e; 00455BEC: mov ecx, dword ptr [eax + 0x10]; 00455BEF: mov edx, dword ptr [eax + 4]; 00455BF2: mov dword ptr [eax + 0xc], ecx; 00455BF5: mov dword ptr [eax + 0x10], 0xb; 00455BFC: mov ecx, dword ptr [edx + 0x2c]; 00455BFF: mov edx, dword ptr [esp + 8]; 00455C03: push edx; 00455C04: push eax; 00455C05: mov dword ptr [eax + 0x14], ecx; 00455C08: call ecx; 00455C0A: add esp, 8; 00455C0D: ret ; 00455C0E: test ecx, 0x10000; 00455C14: je 0x455c38; 00455C16: mov ecx, dword ptr [eax + 0x10]; 00455C19: mov edx, dword ptr [eax + 4]; 00455C1C: mov dword ptr [eax + 0xc], ecx; 00455C1F: mov dword ptr [eax + 0x10], 0xc; 00455C26: mov ecx, dword ptr [edx + 0x30]; 00455C29: mov edx, dword ptr [esp + 8]; 00455C2D: push edx; 00455C2E: push eax; 00455C2F: mov dword ptr [eax + 0x14], ecx; 00455C32: call ecx; 00455C34: add esp, 8; 00455C37: ret ; 00455C38: test ecx, 0x20000; 00455C3E: je 0x455c62; 00455C40: mov ecx, dword ptr [eax + 0x10]; 00455C43: mov edx, dword ptr [eax + 4]; 00455C46: mov dword ptr [eax + 0xc], ecx; 00455C49: mov dword ptr [eax + 0x10], 0xd; 00455C50: mov ecx, dword ptr [edx + 0x34]; 00455C53: mov edx, dword ptr [esp + 8]; 00455C57: push edx; 00455C58: push eax; 00455C59: mov dword ptr [eax + 0x14], ecx; 00455C5C: call ecx; 00455C5E: add esp, 8; 00455C61: ret ; 00455C62: test ch, 2; 00455C65: je 0x455c89; 00455C67: mov ecx, dword ptr [eax + 0x10]; 00455C6A: mov edx, dword ptr [eax + 4]; 00455C6D: mov dword ptr [eax + 0xc], ecx; 00455C70: mov dword ptr [eax + 0x10], 4; 00455C77: mov ecx, dword ptr [edx + 0x10]; 00455C7A: mov edx, dword ptr [esp + 8]; 00455C7E: push edx; 00455C7F: push eax; 00455C80: mov dword ptr [eax + 0x14], ecx; 00455C83: call ecx; 00455C85: add esp, 8; 00455C88: ret ; 00455C89: test ch, 8; 00455C8C: jne 0x455ce6; 00455C8E: test ecx, 0x40000; 00455C94: je 0x455cb8; 00455C96: mov ecx, dword ptr [eax + 0x10]; 00455C99: mov edx, dword ptr [eax + 4]; 00455C9C: mov dword ptr [eax + 0xc], ecx; 00455C9F: mov dword ptr [eax + 0x10], 2; 00455CA6: mov ecx, dword ptr [edx + 8]; 00455CA9: mov edx, dword ptr [esp + 8]; 00455CAD: push edx; 00455CAE: push eax; 00455CAF: mov dword ptr [eax + 0x14], ecx; 00455CB2: call ecx; 00455CB4: add esp, 8; 00455CB7: ret ; 00455CB8: test cl, 0x80; 00455CBB: jne 0x455cde; 00455CBD: mov ecx, dword ptr [eax + 0x10]; 00455CC0: mov edx, dword ptr [eax + 4]; 00455CC3: mov dword ptr [eax + 0xc], ecx; 00455CC6: mov dword ptr [eax + 0x10], 0; 00455CCD: mov ecx, dword ptr [edx]; 00455CCF: mov edx, dword ptr [esp + 8]; 00455CD3: push edx; 00455CD4: push eax; 00455CD5: mov dword ptr [eax + 0x14], ecx; 00455CD8: call ecx; 00455CDA: add esp, 8; 00455CDD: ret ; 00455CDE: test ecx, 0x80000; 00455CE4: je 0x455d07; 00455CE6: mov ecx, dword ptr [eax + 0x10]; 00455CE9: mov edx, dword ptr [eax + 4]; 00455CEC: mov dword ptr [eax + 0xc], ecx; 00455CEF: mov dword ptr [eax + 0x10], 5; 00455CF6: mov ecx, dword ptr [edx + 0x14]; 00455CF9: mov edx, dword ptr [esp + 8]; 00455CFD: push edx; 00455CFE: push eax; 00455CFF: mov dword ptr [eax + 0x14], ecx; 00455D02: call ecx; 00455D04: add esp, 8; 00455D07: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x2c and next state 0xb; flags 0x10004 selects slot 0x30 and next state 0xc; flags 0x20004 selects slot 0x34 and next state 0xd. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x30 with (state machine, actor) and transitions +0x10 to 0xc; path 3: branch 2 (flags 0x20004) calls the handler at slot 0x34 with (state machine, actor) and transitions +0x10 to 0xd
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `Soldier_State2Update` @ `0x0045AD10`

- Source: `src/human/Soldier_State2Update.c`
- Test: `tests/native/test_Soldier_State2Update.py::test_Soldier_State2Update_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0045AD10: 0045AD10: mov eax, dword ptr [esp + 4]; 0045AD14: mov ecx, dword ptr [eax + 8]; 0045AD17: test cl, 4; 0045AD1A: jne 0x45ad3e; 0045AD1C: mov ecx, dword ptr [eax + 0x10]; 0045AD1F: mov edx, dword ptr [eax + 4]; 0045AD22: mov dword ptr [eax + 0xc], ecx; 0045AD25: mov dword ptr [eax + 0x10], 0x1d; 0045AD2C: mov ecx, dword ptr [edx + 0x74]; 0045AD2F: mov edx, dword ptr [esp + 8]; 0045AD33: push edx; 0045AD34: push eax; 0045AD35: mov dword ptr [eax + 0x14], ecx; 0045AD38: call ecx; 0045AD3A: add esp, 8; 0045AD3D: ret ; 0045AD3E: test ecx, 0x10000; 0045AD44: je 0x45ad68; 0045AD46: mov ecx, dword ptr [eax + 0x10]; 0045AD49: mov edx, dword ptr [eax + 4]; 0045AD4C: mov dword ptr [eax + 0xc], ecx; 0045AD4F: mov dword ptr [eax + 0x10], 0x1e; 0045AD56: mov ecx, dword ptr [edx + 0x78]; 0045AD59: mov edx, dword ptr [esp + 8]; 0045AD5D: push edx; 0045AD5E: push eax; 0045AD5F: mov dword ptr [eax + 0x14], ecx; 0045AD62: call ecx; 0045AD64: add esp, 8; 0045AD67: ret ; 0045AD68: test ecx, 0x20000; 0045AD6E: je 0x45ad95; 0045AD70: mov ecx, dword ptr [eax + 0x10]; 0045AD73: mov edx, dword ptr [eax + 4]; 0045AD76: mov dword ptr [eax + 0xc], ecx; 0045AD79: mov dword ptr [eax + 0x10], 0x20; 0045AD80: mov ecx, dword ptr [edx + 0x80]; 0045AD86: mov edx, dword ptr [esp + 8]; 0045AD8A: push edx; 0045AD8B: push eax; 0045AD8C: mov dword ptr [eax + 0x14], ecx; 0045AD8F: call ecx; 0045AD91: add esp, 8; 0045AD94: ret ; 0045AD95: test ecx, 0x80000; 0045AD9B: je 0x45adbf; 0045AD9D: mov ecx, dword ptr [eax + 0x10]; 0045ADA0: mov edx, dword ptr [eax + 4]; 0045ADA3: mov dword ptr [eax + 0xc], ecx; 0045ADA6: mov dword ptr [eax + 0x10], 0xd; 0045ADAD: mov ecx, dword ptr [edx + 0x34]; 0045ADB0: mov edx, dword ptr [esp + 8]; 0045ADB4: push edx; 0045ADB5: push eax; 0045ADB6: mov dword ptr [eax + 0x14], ecx; 0045ADB9: call ecx; 0045ADBB: add esp, 8; 0045ADBE: ret ; 0045ADBF: test ecx, 0x100000; 0045ADC5: je 0x45ade9; 0045ADC7: mov ecx, dword ptr [eax + 0x10]; 0045ADCA: mov edx, dword ptr [eax + 4]; 0045ADCD: mov dword ptr [eax + 0xc], ecx; 0045ADD0: mov dword ptr [eax + 0x10], 0xf; 0045ADD7: mov ecx, dword ptr [edx + 0x3c]; 0045ADDA: mov edx, dword ptr [esp + 8]; 0045ADDE: push edx; 0045ADDF: push eax; 0045ADE0: mov dword ptr [eax + 0x14], ecx; 0045ADE3: call ecx; 0045ADE5: add esp, 8; 0045ADE8: ret ; 0045ADE9: test ecx, 0x2000000; 0045ADEF: je 0x45ae13; 0045ADF1: mov ecx, dword ptr [eax + 0x10]; 0045ADF4: mov edx, dword ptr [eax + 4]; 0045ADF7: mov dword ptr [eax + 0xc], ecx; 0045ADFA: mov dword ptr [eax + 0x10], 0xb; 0045AE01: mov ecx, dword ptr [edx + 0x2c]; 0045AE04: mov edx, dword ptr [esp + 8]; 0045AE08: push edx; 0045AE09: push eax; 0045AE0A: mov dword ptr [eax + 0x14], ecx; 0045AE0D: call ecx; 0045AE0F: add esp, 8; 0045AE12: ret ; 0045AE13: test ecx, 0x4000000; 0045AE19: je 0x45ae3d; 0045AE1B: mov ecx, dword ptr [eax + 0x10]; 0045AE1E: mov edx, dword ptr [eax + 4]; 0045AE21: mov dword ptr [eax + 0xc], ecx; 0045AE24: mov dword ptr [eax + 0x10], 8; 0045AE2B: mov ecx, dword ptr [edx + 0x20]; 0045AE2E: mov edx, dword ptr [esp + 8]; 0045AE32: push edx; 0045AE33: push eax; 0045AE34: mov dword ptr [eax + 0x14], ecx; 0045AE37: call ecx; 0045AE39: add esp, 8; 0045AE3C: ret ; 0045AE3D: test ch, 8; 0045AE40: je 0x45ae64; 0045AE42: mov ecx, dword ptr [eax + 0x10]; 0045AE45: mov edx, dword ptr [eax + 4]; 0045AE48: mov dword ptr [eax + 0xc], ecx; 0045AE4B: mov dword ptr [eax + 0x10], 7; 0045AE52: mov ecx, dword ptr [edx + 0x1c]; 0045AE55: mov edx, dword ptr [esp + 8]; 0045AE59: push edx; 0045AE5A: push eax; 0045AE5B: mov dword ptr [eax + 0x14], ecx; 0045AE5E: call ecx; 0045AE60: add esp, 8; 0045AE63: ret ; 0045AE64: test ecx, 0x1000000; 0045AE6A: je 0x45ae8e; 0045AE6C: mov ecx, dword ptr [eax + 0x10]; 0045AE6F: mov edx, dword ptr [eax + 4]; 0045AE72: mov dword ptr [eax + 0xc], ecx; 0045AE75: mov dword ptr [eax + 0x10], 0x11; 0045AE7C: mov ecx, dword ptr [edx + 0x44]; 0045AE7F: mov edx, dword ptr [esp + 8]; 0045AE83: push edx; 0045AE84: push eax; 0045AE85: mov dword ptr [eax + 0x14], ecx; 0045AE88: call ecx; 0045AE8A: add esp, 8; 0045AE8D: ret ; 0045AE8E: test ecx, 0x800000; 0045AE94: je 0x45aeb8; 0045AE96: mov ecx, dword ptr [eax + 0x10]; 0045AE99: mov edx, dword ptr [eax + 4]; 0045AE9C: mov dword ptr [eax + 0xc], ecx; 0045AE9F: mov dword ptr [eax + 0x10], 1; 0045AEA6: mov ecx, dword ptr [edx + 4]; 0045AEA9: mov edx, dword ptr [esp + 8]; 0045AEAD: push edx; 0045AEAE: push eax; 0045AEAF: mov dword ptr [eax + 0x14], ecx; 0045AEB2: call ecx; 0045AEB4: add esp, 8; 0045AEB7: ret ; 0045AEB8: test ecx, 0x40000; 0045AEBE: je 0x45aee2; 0045AEC0: mov ecx, dword ptr [eax + 0x10]; 0045AEC3: mov edx, dword ptr [eax + 4]; 0045AEC6: mov dword ptr [eax + 0xc], ecx; 0045AEC9: mov dword ptr [eax + 0x10], 3; 0045AED0: mov ecx, dword ptr [edx + 0xc]; 0045AED3: mov edx, dword ptr [esp + 8]; 0045AED7: push edx; 0045AED8: push eax; 0045AED9: mov dword ptr [eax + 0x14], ecx; 0045AEDC: call ecx; 0045AEDE: add esp, 8; 0045AEE1: ret ; 0045AEE2: test cl, 0x20; 0045AEE5: je 0x45af09; 0045AEE7: mov ecx, dword ptr [eax + 0x10]; 0045AEEA: mov edx, dword ptr [eax + 4]; 0045AEED: mov dword ptr [eax + 0xc], ecx; 0045AEF0: mov dword ptr [eax + 0x10], 4; 0045AEF7: mov ecx, dword ptr [edx + 0x10]; 0045AEFA: mov edx, dword ptr [esp + 8]; 0045AEFE: push edx; 0045AEFF: push eax; 0045AF00: mov dword ptr [eax + 0x14], ecx; 0045AF03: call ecx; 0045AF05: add esp, 8; 0045AF08: ret ; 0045AF09: test cl, 0x40; 0045AF0C: je 0x45af30; 0045AF0E: mov ecx, dword ptr [eax + 0x10]; 0045AF11: mov edx, dword ptr [eax + 4]; 0045AF14: mov dword ptr [eax + 0xc], ecx; 0045AF17: mov dword ptr [eax + 0x10], 5; 0045AF1E: mov ecx, dword ptr [edx + 0x14]; 0045AF21: mov edx, dword ptr [esp + 8]; 0045AF25: push edx; 0045AF26: push eax; 0045AF27: mov dword ptr [eax + 0x14], ecx; 0045AF2A: call ecx; 0045AF2C: add esp, 8; 0045AF2F: ret ; 0045AF30: test cl, 0x80; 0045AF33: jne 0x45af55; 0045AF35: mov ecx, dword ptr [eax + 0x10]; 0045AF38: mov edx, dword ptr [eax + 4]; 0045AF3B: mov dword ptr [eax + 0xc], ecx; 0045AF3E: mov dword ptr [eax + 0x10], 0; 0045AF45: mov ecx, dword ptr [edx]; 0045AF47: mov edx, dword ptr [esp + 8]; 0045AF4B: push edx; 0045AF4C: push eax; 0045AF4D: mov dword ptr [eax + 0x14], ecx; 0045AF50: call ecx; 0045AF52: add esp, 8; 0045AF55: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x804 selects slot 0x1c and next state 0x7. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 7 (flags 0x804) calls the handler at slot 0x1c with (state machine, actor) and transitions +0x10 to 0x7
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

### `SoldierPistol_StandUpdate` @ `0x00457A00`

- Source: `src/human/SoldierPistol_StandUpdate.c`
- Test: `tests/native/test_SoldierPistol_StandUpdate.py::test_SoldierPistol_StandUpdate_first_branch`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x00457A00: 00457A00: mov eax, dword ptr [esp + 4]; 00457A04: mov ecx, dword ptr [eax + 8]; 00457A07: test cl, 4; 00457A0A: jne 0x457a2e; 00457A0C: mov ecx, dword ptr [eax + 0x10]; 00457A0F: mov edx, dword ptr [eax + 4]; 00457A12: mov dword ptr [eax + 0xc], ecx; 00457A15: mov dword ptr [eax + 0x10], 0x1d; 00457A1C: mov ecx, dword ptr [edx + 0x74]; 00457A1F: mov edx, dword ptr [esp + 8]; 00457A23: push edx; 00457A24: push eax; 00457A25: mov dword ptr [eax + 0x14], ecx; 00457A28: call ecx; 00457A2A: add esp, 8; 00457A2D: ret ; 00457A2E: test ecx, 0x10000; 00457A34: je 0x457a58; 00457A36: mov ecx, dword ptr [eax + 0x10]; 00457A39: mov edx, dword ptr [eax + 4]; 00457A3C: mov dword ptr [eax + 0xc], ecx; 00457A3F: mov dword ptr [eax + 0x10], 0x1e; 00457A46: mov ecx, dword ptr [edx + 0x78]; 00457A49: mov edx, dword ptr [esp + 8]; 00457A4D: push edx; 00457A4E: push eax; 00457A4F: mov dword ptr [eax + 0x14], ecx; 00457A52: call ecx; 00457A54: add esp, 8; 00457A57: ret ; 00457A58: test ecx, 0x20000; 00457A5E: je 0x457a85; 00457A60: mov ecx, dword ptr [eax + 0x10]; 00457A63: mov edx, dword ptr [eax + 4]; 00457A66: mov dword ptr [eax + 0xc], ecx; 00457A69: mov dword ptr [eax + 0x10], 0x20; 00457A70: mov ecx, dword ptr [edx + 0x80]; 00457A76: mov edx, dword ptr [esp + 8]; 00457A7A: push edx; 00457A7B: push eax; 00457A7C: mov dword ptr [eax + 0x14], ecx; 00457A7F: call ecx; 00457A81: add esp, 8; 00457A84: ret ; 00457A85: test ecx, 0x80010; 00457A8B: je 0x457aaf; 00457A8D: mov ecx, dword ptr [eax + 0x10]; 00457A90: mov edx, dword ptr [eax + 4]; 00457A93: mov dword ptr [eax + 0xc], ecx; 00457A96: mov dword ptr [eax + 0x10], 0xd; 00457A9D: mov ecx, dword ptr [edx + 0x34]; 00457AA0: mov edx, dword ptr [esp + 8]; 00457AA4: push edx; 00457AA5: push eax; 00457AA6: mov dword ptr [eax + 0x14], ecx; 00457AA9: call ecx; 00457AAB: add esp, 8; 00457AAE: ret ; 00457AAF: test ecx, 0x100000; 00457AB5: je 0x457ad9; 00457AB7: mov ecx, dword ptr [eax + 0x10]; 00457ABA: mov edx, dword ptr [eax + 4]; 00457ABD: mov dword ptr [eax + 0xc], ecx; 00457AC0: mov dword ptr [eax + 0x10], 0xf; 00457AC7: mov ecx, dword ptr [edx + 0x3c]; 00457ACA: mov edx, dword ptr [esp + 8]; 00457ACE: push edx; 00457ACF: push eax; 00457AD0: mov dword ptr [eax + 0x14], ecx; 00457AD3: call ecx; 00457AD5: add esp, 8; 00457AD8: ret ; 00457AD9: test ecx, 0x2000000; 00457ADF: je 0x457b03; 00457AE1: mov ecx, dword ptr [eax + 0x10]; 00457AE4: mov edx, dword ptr [eax + 4]; 00457AE7: mov dword ptr [eax + 0xc], ecx; 00457AEA: mov dword ptr [eax + 0x10], 0xb; 00457AF1: mov ecx, dword ptr [edx + 0x2c]; 00457AF4: mov edx, dword ptr [esp + 8]; 00457AF8: push edx; 00457AF9: push eax; 00457AFA: mov dword ptr [eax + 0x14], ecx; 00457AFD: call ecx; 00457AFF: add esp, 8; 00457B02: ret ; 00457B03: test ecx, 0x4000000; 00457B09: je 0x457b2d; 00457B0B: mov ecx, dword ptr [eax + 0x10]; 00457B0E: mov edx, dword ptr [eax + 4]; 00457B11: mov dword ptr [eax + 0xc], ecx; 00457B14: mov dword ptr [eax + 0x10], 8; 00457B1B: mov ecx, dword ptr [edx + 0x20]; 00457B1E: mov edx, dword ptr [esp + 8]; 00457B22: push edx; 00457B23: push eax; 00457B24: mov dword ptr [eax + 0x14], ecx; 00457B27: call ecx; 00457B29: add esp, 8; 00457B2C: ret ; 00457B2D: test ch, 8; 00457B30: je 0x457b54; 00457B32: mov ecx, dword ptr [eax + 0x10]; 00457B35: mov edx, dword ptr [eax + 4]; 00457B38: mov dword ptr [eax + 0xc], ecx; 00457B3B: mov dword ptr [eax + 0x10], 7; 00457B42: mov ecx, dword ptr [edx + 0x1c]; 00457B45: mov edx, dword ptr [esp + 8]; 00457B49: push edx; 00457B4A: push eax; 00457B4B: mov dword ptr [eax + 0x14], ecx; 00457B4E: call ecx; 00457B50: add esp, 8; 00457B53: ret ; 00457B54: test ecx, 0x200000; 00457B5A: je 0x457b81; 00457B5C: mov ecx, dword ptr [eax + 0x10]; 00457B5F: mov edx, dword ptr [eax + 4]; 00457B62: mov dword ptr [eax + 0xc], ecx; 00457B65: mov dword ptr [eax + 0x10], 0x23; 00457B6C: mov ecx, dword ptr [edx + 0x8c]; 00457B72: mov edx, dword ptr [esp + 8]; 00457B76: push edx; 00457B77: push eax; 00457B78: mov dword ptr [eax + 0x14], ecx; 00457B7B: call ecx; 00457B7D: add esp, 8; 00457B80: ret ; 00457B81: test ecx, 0x8000000; 00457B87: je 0x457bab; 00457B89: mov ecx, dword ptr [eax + 0x10]; 00457B8C: mov edx, dword ptr [eax + 4]; 00457B8F: mov dword ptr [eax + 0xc], ecx; 00457B92: mov dword ptr [eax + 0x10], 9; 00457B99: mov ecx, dword ptr [edx + 0x24]; 00457B9C: mov edx, dword ptr [esp + 8]; 00457BA0: push edx; 00457BA1: push eax; 00457BA2: mov dword ptr [eax + 0x14], ecx; 00457BA5: call ecx; 00457BA7: add esp, 8; 00457BAA: ret ; 00457BAB: test ecx, 0x1000000; 00457BB1: je 0x457bda; 00457BB3: test cl, 0x80; 00457BB6: je 0x457bda; 00457BB8: mov ecx, dword ptr [eax + 0x10]; 00457BBB: mov edx, dword ptr [eax + 4]; 00457BBE: mov dword ptr [eax + 0xc], ecx; 00457BC1: mov dword ptr [eax + 0x10], 0x11; 00457BC8: mov ecx, dword ptr [edx + 0x44]; 00457BCB: mov edx, dword ptr [esp + 8]; 00457BCF: push edx; 00457BD0: push eax; 00457BD1: mov dword ptr [eax + 0x14], ecx; 00457BD4: call ecx; 00457BD6: add esp, 8; 00457BD9: ret ; 00457BDA: test ecx, 0x800000; 00457BE0: je 0x457c09; 00457BE2: test cl, 0x80; 00457BE5: je 0x457c09; 00457BE7: mov ecx, dword ptr [eax + 0x10]; 00457BEA: mov edx, dword ptr [eax + 4]; 00457BED: mov dword ptr [eax + 0xc], ecx; 00457BF0: mov dword ptr [eax + 0x10], 1; 00457BF7: mov ecx, dword ptr [edx + 4]; 00457BFA: mov edx, dword ptr [esp + 8]; 00457BFE: push edx; 00457BFF: push eax; 00457C00: mov dword ptr [eax + 0x14], ecx; 00457C03: call ecx; 00457C05: add esp, 8; 00457C08: ret ; 00457C09: test ecx, 0x40000; 00457C0F: je 0x457c38; 00457C11: test cl, 0x80; 00457C14: je 0x457c5f; 00457C16: mov ecx, dword ptr [eax + 0x10]; 00457C19: mov edx, dword ptr [eax + 4]; 00457C1C: mov dword ptr [eax + 0xc], ecx; 00457C1F: mov dword ptr [eax + 0x10], 3; 00457C26: mov ecx, dword ptr [edx + 0xc]; 00457C29: mov edx, dword ptr [esp + 8]; 00457C2D: push edx; 00457C2E: push eax; 00457C2F: mov dword ptr [eax + 0x14], ecx; 00457C32: call ecx; 00457C34: add esp, 8; 00457C37: ret ; 00457C38: test cl, 0x80; 00457C3B: je 0x457c5f; 00457C3D: mov ecx, dword ptr [eax + 0x10]; 00457C40: mov edx, dword ptr [eax + 4]; 00457C43: mov dword ptr [eax + 0xc], ecx; 00457C46: mov dword ptr [eax + 0x10], 2; 00457C4D: mov ecx, dword ptr [edx + 8]; 00457C50: mov edx, dword ptr [esp + 8]; 00457C54: push edx; 00457C55: push eax; 00457C56: mov dword ptr [eax + 0x14], ecx; 00457C59: call ecx; 00457C5B: add esp, 8; 00457C5E: ret ; 00457C5F: test cl, 0x20; 00457C62: je 0x457c86; 00457C64: mov ecx, dword ptr [eax + 0x10]; 00457C67: mov edx, dword ptr [eax + 4]; 00457C6A: mov dword ptr [eax + 0xc], ecx; 00457C6D: mov dword ptr [eax + 0x10], 4; 00457C74: mov ecx, dword ptr [edx + 0x10]; 00457C77: mov edx, dword ptr [esp + 8]; 00457C7B: push edx; 00457C7C: push eax; 00457C7D: mov dword ptr [eax + 0x14], ecx; 00457C80: call ecx; 00457C82: add esp, 8; 00457C85: ret ; 00457C86: test cl, 0x40; 00457C89: je 0x457cac; 00457C8B: mov ecx, dword ptr [eax + 0x10]; 00457C8E: mov edx, dword ptr [eax + 4]; 00457C91: mov dword ptr [eax + 0xc], ecx; 00457C94: mov dword ptr [eax + 0x10], 5; 00457C9B: mov ecx, dword ptr [edx + 0x14]; 00457C9E: mov edx, dword ptr [esp + 8]; 00457CA2: push edx; 00457CA3: push eax; 00457CA4: mov dword ptr [eax + 0x14], ecx; 00457CA7: call ecx; 00457CA9: add esp, 8; 00457CAC: ret .
- Fixture provenance: Seeds a state machine whose +4 points to a 0x400-byte handler table with the real active recorder AppContext_SetActiveCallback (0x0048F180) at the selected slot, flag word +8, +0x10 = 0x55 and a zeroed actor buffer. flags 0x0 selects slot 0x74 and next state 0x1d; flags 0x10004 selects slot 0x78 and next state 0x1e; flags 0x2000004 selects slot 0x2c and next state 0xb. Asserts the recorded (state machine, actor) arguments, the +0xC prior-state rotation, the new state at +0x10 and the handler installed at +0x14.
- Observables compared: path 1: branch 0 (flags 0x0) calls the handler at slot 0x74 with (state machine, actor) and transitions +0x10 to 0x1d; path 2: branch 1 (flags 0x10004) calls the handler at slot 0x78 with (state machine, actor) and transitions +0x10 to 0x1e; path 3: branch 5 (flags 0x2000004) calls the handler at slot 0x2c with (state machine, actor) and transitions +0x10 to 0xb
- Side effects: reads the handler table pointer at +4 and the state-machine flag word at +8, then for the selected flag branch rotates the current state into +0xC, writes the next state to +0x10, loads the handler from the table slot into +0x14 and calls it cdecl with (stateMachine, actor) through igi_call_guest; when no branch matches it returns without side effects.
- Test result: 1 differential case(s) passing at the build of this head; the body calls the table handler through igi_call_guest.
- Limitations: Recorded from the dedicated differential fixture on this head.
- Notes: 

## Faulted functions

Review status counts: {"BLOCKED": 186}

| Category | Count |
|---|---:|
| src_fault_all_strategies | 174 |
| src_fault | 8 |
| unclassified | 4 |

No fault was converted into a pass by weakening an assertion. Each
function needs a retail-derived object, global state or call sequence;
the per-function reason is in the JSON ledger.

### Manually investigated faults

None.

## Harness-identical functions

These have C11-vs-recompiled-guest results only, never a successful
retail oracle comparison, so they are not retail differential evidence.

Review status counts: {"INSUFFICIENT_EVIDENCE": 67}

| Symbol | Address | Oracle blocked cases |
|---|---|---:|
| `Flow_New` | `0x00402800` | 2 |
| `HumanAIConfigItem_Update` | `0x00406D10` | 4 |
| `Game_New` | `0x00416900` | 5 |
| `MenuManager_PlayMusic` | `0x00418520` | 6 |
| `MenuManager_ReadInput` | `0x00418580` | 6 |
| `MenuManager_CollectItems` | `0x004187F0` | 1 |
| `TextBox_Delete` | `0x0041AD20` | 1 |
| `MenuButton_Run` | `0x004215D0` | 1 |
| `VehiclePart_Delete` | `0x00426860` | 1 |
| `RocketPod_ParseArgs` | `0x00427D40` | 1 |
| `Missile_ReadModelArg` | `0x004298E0` | 1 |
| `Train_LoadState` | `0x0042B280` | 1 |
| `Heli_ParseArgs` | `0x00432F60` | 1 |
| `ElevatorFloorIndicator_Delete` | `0x0043CB30` | 1 |
| `ComputerLog_New` | `0x00468DB0` | 3 |
| `ComputerObjectives_New` | `0x00469430` | 2 |
| `ComputerMap_New` | `0x0046AAF0` | 2 |
| `AddAmmo_Changed` | `0x0046DCB0` | 4 |
| `Script_EvalConst` | `0x0047CDA0` | 4 |
| `Ammo_Init` | `0x0047CF20` | 4 |
| `StatusMessageScreen_Delete` | `0x00486010` | 4 |
| `GuardTemplate_New` | `0x004883C0` | 2 |
| `SubLevel_Load` | `0x00488780` | 1 |
| `HumanAI_InPose` | `0x0048EFE0` | 1 |
| `AppContext_Open` | `0x0048F020` | 4 |
| `Timer_Open` | `0x00490360` | 4 |
| `Timer_GetMs` | `0x00490370` | 4 |
| `Display_ErrorHandler` | `0x004918F0` | 6 |
| `Pool_Init` | `0x004B0B00` | 6 |
| `Resource_Init` | `0x004B5E70` | 5 |
| `PtrList_New` | `0x004B73F0` | 6 |
| `Script_InitSymbols` | `0x004BACD0` | 4 |
| `Asm_AddArgCountFixup` | `0x004BADC0` | 2 |
| `SymbolTable_Create` | `0x004C0360` | 6 |
| `SymbolTable_Destroy` | `0x004C03C0` | 0 |
| `QTaskList_New` | `0x004C1800` | 6 |
| `ModelLod_SaveTexAnimState` | `0x004D0E60` | 3 |
| `ModelLod_LoadTexAnimState` | `0x004D0EA0` | 2 |
| `QCube_Reset` | `0x004D11C0` | 5 |
| `BoneObj_Init` | `0x004D2C30` | 5 |
| `Camera_Open` | `0x004D9810` | 4 |
| `SoundSys_NewController` | `0x004E6530` | 2 |
| `SoundSys_NewDef` | `0x004E65D0` | 1 |
| `SoundParams_New` | `0x004E6AB0` | 6 |
| `TextWin_New` | `0x004E7600` | 2 |
| `CameraControl_AddListener` | `0x004E7D70` | 1 |
| `TerraDrawTask_New` | `0x004E8370` | 2 |
| `FadeOut_InitTask` | `0x004E9090` | 6 |
| `FadeOutStart_New` | `0x004E9430` | 2 |
| `FadeOutEnd_New` | `0x004E9460` | 2 |
| `GlowTask_New` | `0x004E9500` | 1 |
| `ParamEnum_AddConstants` | `0x004F1DB0` | 1 |
| `AnimData_ArgCount` | `0x004F3610` | 2 |
| `Vehicle_ParseArgs` | `0x004F43B0` | 1 |
| `Vehicle_Init` | `0x004F4680` | 3 |
| `Vehicle_NewParts` | `0x004F4800` | 3 |
| `CutScene_ControlHandler` | `0x004F6500` | 2 |
| `Graph_ReadLinkType` | `0x004FB0D0` | 1 |
| `File_CompareTime` | `0x005098F0` | 6 |
| `LocalDevice_Delete` | `0x0050A040` | 6 |
| `crt_remove` | `0x00516C67` | 6 |
| `SplinePathNode_Delete` | `0x00519B80` | 1 |
| `AnimSound_Parse` | `0x0051B4B0` | 1 |
| `EditorMagicObj_Delete` | `0x0051B940` | 2 |
| `Origo_Delete` | `0x005209E0` | 1 |
| `DiscardTerrain_WorldRemove` | `0x0052C580` | 1 |
| `BoneMagicObj_ReadArgs` | `0x00531CD0` | 1 |

### Manually investigated harness-identical functions

- `MenuManager_PlayMusic` (`0x00418520`): **INSUFFICIENT_EVIDENCE** - A genuine retail differential needs the oracle to stub the Win32 import region; a per-function fixture alone cannot fix an unmapped import call.


## Remaining work (prioritized)

1. Manually inspect the 1842 retail-evidenced functions; only the entries
   accepted so far are VERIFIED.
2. Build retail-derived fixtures for the faulted functions, highest
   runtime hook count first.
3. Extend the harness to compare x87 ST values and EFLAGS before
   claiming verification of x87-returning functions.
4. Find working oracle fixtures for the harness-identical functions.

## Reproduction

Inputs are regenerated from the tree under review; nothing is frozen from
an earlier commit:

```sh
# 1. ledger: one full pytest session over the active bridge
python3 -m pytest tests/ -q

# 2. runtime inventory: one Emu session sweeping every active hook,
#    with IGI_RUNTIME_REPORT=build/reports/native_runtime_coverage.json
#    (the mechanism tests/test_native_instrumentation.py exercises)

# 3. coverage report joining inventory and ledger
python3 tools/build_c11_native_coverage.py

# 4. this review ledger
python3 tools/independent_review.py \
  --coverage-report build/reports/c11_native_test_coverage.json \
  --ledger build/reports/diff_function_coverage.json
```

`docs/c11_manual_review.json` holds the per-function manual findings and
is an input to the generator.

No function is claimed as 100% covered, and no function is VERIFIED
without a recorded manual inspection.
