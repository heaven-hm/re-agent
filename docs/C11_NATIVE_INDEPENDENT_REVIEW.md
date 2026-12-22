# C11 Native Independent Review

Independent review of the C11 native differential evidence for the
runtime-executed functions in the 1700-function active native
inventory (1450 carry retail oracle evidence).

- Reviewer: Particle-1 (AI agent, Capy) - independent review lane
- Reviewed PR commit: `3fe4d0dc4`
- Review base commit: `origin/develop`
- Retail executable SHA-256: `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`

## Scope

| Set | Count |
|---|---:|
| Runtime-executed, source-mapped natives (denominator) | 1700 |
| With retail-oracle evidence (review candidates) | 1450 |
| Faulted on synthetic input | 174 |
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
| VERIFIED (total) | 15 |
| - oracle bucket | 15 |
| - fault bucket | 0 |
| INSUFFICIENT_EVIDENCE (total) | 1500 |
| - oracle bucket | 1435 |
| - harness bucket | 65 |
| BLOCKED | 174 |
| NOT_REVIEWED | 0 |
| REVIEW_FAILED | 0 |

Oracle bucket (1450 retail-evidenced functions):

| Status | Count |
|---|---:|
| VERIFIED | 15 |
| REVIEW_FAILED | 0 |
| INSUFFICIENT_EVIDENCE | 1435 |
| BLOCKED | 0 |
| NOT_REVIEWED | 0 |

## Automated findings across the reviewed set

| Finding | Functions |
|---|---:|
| review candidates (retail oracle evidence) | 1450 |
| x87 return value not compared | 0 |
| 64-bit return: EDX not compared | 0 |
| test uses check_eax=False | 81 |
| function faked in its own test | 0 |
| no C11 execution recorded | 0 |
| no retail oracle execution | 0 |
| identity/provenance failures | 0 |
| with fixture markers (setup/mem/watch) | 1450 |
| handwritten test only (no generated sweep) | 1 |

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

### `AppContext_SetFullscreen` @ `0x0048F120`

- Source: `src/core/AppContext_SetFullscreen.c`
- Test: `tests/native/test_AppContext_SetFullscreen.py::test_AppContext_SetFullscreen`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F120. The complete body is 0f be 44 24 04 a3 00 8c 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8C00], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetFullscreen.py calls harness.check with the single argument slot and watches 0x005C8C00; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetFullscreen(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8C00 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8C00 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F61C; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetDebugged` @ `0x0048F1A0`

- Source: `src/core/AppContext_SetDebugged.c`
- Test: `tests/native/test_AppContext_SetDebugged.py::test_AppContext_SetDebugged`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1A0. The complete body is 0f be 44 24 04 a3 f8 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BF8], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetDebugged.py calls harness.check with the single argument slot and watches 0x005C8BF8; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetDebugged(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BF8 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BF8 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F622; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetCompileScripts` @ `0x0048F1C0`

- Source: `src/core/AppContext_SetCompileScripts.c`
- Test: `tests/native/test_AppContext_SetCompileScripts.py::test_AppContext_SetCompileScripts`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1C0. The complete body is 0f be 44 24 04 a3 ec 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BEC], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetCompileScripts.py calls harness.check with the single argument slot and watches 0x005C8BEC; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetCompileScripts(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BEC versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BEC (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F629; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetDebugText` @ `0x0048F1E0`

- Source: `src/core/AppContext_SetDebugText.c`
- Test: `tests/native/test_AppContext_SetDebugText.py::test_AppContext_SetDebugText`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F1E0. The complete body is 0f be 44 24 04 a3 f4 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BF4], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetDebugText.py calls harness.check with the single argument slot and watches 0x005C8BF4; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetDebugText(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BF4 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BF4 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F62F; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetLightmapsUsed` @ `0x0048F240`

- Source: `src/core/AppContext_SetLightmapsUsed.c`
- Test: `tests/native/test_AppContext_SetLightmapsUsed.py::test_AppContext_SetLightmapsUsed`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F240. The complete body is 0f be 44 24 04 a3 e4 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BE4], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetLightmapsUsed.py calls harness.check with the single argument slot and watches 0x005C8BE4; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetLightmapsUsed(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BE4 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BE4 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F636; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

### `AppContext_SetTerrainLightmapsUsed` @ `0x0048F260`

- Source: `src/core/AppContext_SetTerrainLightmapsUsed.c`
- Test: `tests/native/test_AppContext_SetTerrainLightmapsUsed.py::test_AppContext_SetTerrainLightmapsUsed`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0048F260. The complete body is 0f be 44 24 04 a3 e8 8b 5c 00 c3: movsx eax, byte ptr [esp + 4]; mov dword ptr [0x005C8BE8], eax; ret. One signed 1-byte read of the first cdecl slot, a full 32-bit store, plain ret (caller cleanup).
- Fixture provenance: tests/native/test_AppContext_SetTerrainLightmapsUsed.py calls harness.check with the single argument slot and watches 0x005C8BE8; the sweep is 0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF so the low byte differs from the full slot value, and it asserts the stored value equals the sign extension of that low byte. The recovered signature is void AppContext_SetTerrainLightmapsUsed(char), and the build sets -fsigned-char, so the C parameter is signed exactly as the movsx requires.
- Observables compared: guest memory at 0x005C8BE8 versus retail for 8 argument values, faked-call log versus retail (none expected), C11 stored value asserted equal to sign-extended low byte
- Side effects: writes 0x005C8BE8 (4 bytes); no other memory, no callees
- Test result: passed (8 UnicornOracle OK cases and 8 Emu.diff IDENTICAL cases, re-run by the reviewer)
- Limitations: The active table masks the return to 0x00000000 because the recovered return type is void, so the eax-versus-retail comparison is vacuous; the evidence is the watched global store.; EFLAGS and the callee-saved registers are covered only by the Emu.diff leg (C11 versus the recompiled path), not by the oracle leg.
- Notes: Direct callee of AppMain_WinMain (0x0048F530) at 0x0048F63D; the call edge was read from the retail disassembly. ABI verdict narrow-stack-param with a signature-matching waiver entry in tools/narrow_param_verified.txt; the waiver applies only when every narrow read matches the C parameter width and signedness.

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

### `Script_GetArgInt` @ `0x004B8A20`

- Source: `src/script/Script_GetArgInt.c`
- Test: `tests/native/test_Script_GetArgInt.py::test_Script_GetArgInt`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B8A20. The complete body is 8b442404 mov eax,[esp+4]; 8b4804 mov ecx,[eax+4]; 85c9 test ecx,ecx; 740f je 0x4b8a3a; 8b4c2408 mov ecx,[esp+8]; 51 push ecx; 50 push eax; e87a400000 call 0x004BCAB0; 83c408 add esp,8; c3 ret. The je target 0x4b8a3a is 8b5008 mov edx,[eax+8]; 8b442408 mov eax,[esp+8]; 8b0c82 mov ecx,[edx+eax*4]; 51 push ecx; e8d6060000 call 0x004B9120; 83c404 add esp,4; c3 ret. Both branches reach ret with the callee's eax untouched, so retail returns the callee value; the v1 'call then return 0' body threw it away.
- Fixture provenance: tests/native/test_Script_GetArgInt.py builds the real structures, not a mock: ScriptArgs {count, vm=0, argv} at 0x00B00120, an argv[] array at 0x00B00100 pointing at Expr constant nodes 0x20 bytes apart from 0x00B00000 (type=1 at +0, op=0 at +1, value at +8), and it passes (args, index) exactly as retail reads [esp+4]/[esp+8]. Eight cases cover value 0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF and multi-argument reads at index 0, 1 and 2, so a body that returned a constant or the wrong slot fails. Both sides then run the real Expr_EvalInt chain over that memory; nothing is faked.
- Observables compared: eax versus retail for all 8 cases, guest memory 0x00B00000..+0x140 (ScriptArgs, argv, Expr nodes) versus retail, faked-call log versus retail (both empty: this test uses no fakes)
- Side effects: none: the function writes no memory, and its only callee, Expr_EvalInt on a constant node, returns the node value without writing
- Test result: passed on 1eee622dd: full suite green (7297 passed, 1481 skipped, 0 failed, 9m39s); ledger records oracle_verified with oracle_ok=8, diff_identical=9 and 8 dedicated differential cases
- Limitations: Only the expression branch (ScriptArgs.vm == 0) is exercised; no fixture sets vm != 0, so the Qvm_GetIntArg path at 0x004BCAB0 is covered by the disassembly and by the source's argument order, not by a differential case.; The harness compares only the faked-call log, and this test declares no fakes, so the fact that the callee is invoked is evidenced by the disassembly rather than by the test.; EFLAGS and callee-saved register state are not compared beyond what the igi1 DIFF leg checks for the compiled path.
- Notes: Retail reads the discriminator at [args+4] and the array base at [args+8], which is the recovered ScriptArgs {int count; void *vm; Expr **argv} layout. The callee addresses come from the call rel32 operands at 0x004B8A31 (0x004BCAB0, Qvm_GetIntArg) and 0x004B8A45 (0x004B9120, Expr_EvalInt). A mutant restoring the v1 'discard the result' body fails this test.

### `Script_GetArgString` @ `0x004B8A80`

- Source: `src/script/Script_GetArgString.c`
- Test: `tests/native/test_Script_GetArgString.py::test_Script_GetArgString`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004B8A80. The complete body is 8b442404 mov eax,[esp+4]; 8b4804 mov ecx,[eax+4]; 85c9 test ecx,ecx; 7419 je 0x4b8aa4; 8b4c2410 mov ecx,[esp+0x10]; 8b54240c mov edx,[esp+0xc]; 51 push ecx; 8b4c240c mov ecx,[esp+0xc]; 52 push edx; 51 push ecx; 50 push eax; e8a0450000 call 0x004BD040; 83c410 add esp,0x10; c3 ret. The je target 0x4b8aa4 is 8b542410 mov edx,[esp+0x10]; 8b4c240c mov ecx,[esp+0xc]; 52 push edx; 8b5008 mov edx,[eax+8]; 8b44240c mov eax,[esp+0xc]; 51 push ecx; 8b0c82 mov ecx,[edx+eax*4]; 51 push ecx; e8220200 call 0x004B8CE0; 83c40c add esp,0xc; c3 ret. Both branches tail-return the callee's eax, which is the destination buffer address.
- Fixture provenance: tests/native/test_Script_GetArgString.py builds the real chain: ScriptArgs {count, vm=0, argv} at 0x00B00120, argv[] at 0x00B00100, Expr string-constant nodes (type=2 at +0, string pointer at +8) at 0x00B00000, a 16-byte sentinel-filled destination at 0x00B00200 and the call shape (args, index, buffer, size) that retail reads from [esp+4]/[esp+8]/[esp+0xc]/[esp+0x10]. Eight cases cover empty, one-byte, 'hello, world', a 15-character string, an over-long string, non-ASCII bytes, and indices 0, 1 and 2 of multi-argument arrays; both sides run the real Expr_EvalString chain, with nothing faked.
- Observables compared: eax versus retail for all 8 cases (the destination buffer address), destination buffer 0x00B00200..+16 versus retail, byte for byte, guest memory 0x00B00000..+0x210 (ScriptArgs, argv, Expr nodes) versus retail, faked-call log versus retail (both empty: this test uses no fakes)
- Side effects: writes the caller buffer: retail zero-fills it and copies the value truncated to size-1, so the padding is NUL rather than the sentinel, which the test asserts explicitly
- Test result: passed on 1eee622dd: full suite green (7297 passed, 1481 skipped, 0 failed, 9m39s); ledger records oracle_verified with oracle_ok=8, diff_identical=9 and 8 dedicated differential cases
- Limitations: Only the expression branch (ScriptArgs.vm == 0) is exercised; no fixture sets vm != 0, so the Qvm_GetStringArg path at 0x004BD040 is covered by the disassembly, not by a differential case.; The harness compares only the faked-call log, and this test declares no fakes, so the callee invocation is evidenced by the disassembly rather than by the test.; The buffer comparison proves the copy; the argument order on the vm path rests on the disassembly's push sequence rather than on execution.
- Notes: Retail's push order in the vm branch is arg0, arg1, arg2, arg3; it recomputes [esp+0xc] after each push, which is why the constant-branch reads look shifted. The C11 call Qvm_GetStringArg(args, index, buffer, size) matches it. Callee addresses come from the call rel32 operands at 0x004B8A9B (0x004BD040) and 0x004B8AB9 (0x004B8CE0).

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

Review status counts: {"BLOCKED": 174}

| Category | Count |
|---|---:|
| src_fault_all_strategies | 162 |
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

Review status counts: {"INSUFFICIENT_EVIDENCE": 65}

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
| `Vehicle_ParseArgs` | `0x004F43B0` | 1 |
| `Vehicle_Init` | `0x004F4680` | 3 |
| `Vehicle_NewParts` | `0x004F4800` | 3 |
| `CutScene_ControlHandler` | `0x004F6500` | 2 |
| `Graph_ReadLinkType` | `0x004FB0D0` | 1 |
| `File_CompareTime` | `0x005098F0` | 6 |
| `LocalDevice_Delete` | `0x0050A040` | 6 |
| `crt_remove` | `0x00516C67` | 6 |
| `SplinePathNode_Delete` | `0x00519B80` | 1 |
| `EditorMagicObj_Delete` | `0x0051B940` | 2 |
| `Origo_Delete` | `0x005209E0` | 1 |
| `DiscardTerrain_WorldRemove` | `0x0052C580` | 1 |
| `BoneMagicObj_ReadArgs` | `0x00531CD0` | 1 |

### Manually investigated harness-identical functions

- `MenuManager_PlayMusic` (`0x00418520`): **INSUFFICIENT_EVIDENCE** - A genuine retail differential needs the oracle to stub the Win32 import region; a per-function fixture alone cannot fix an unmapped import call.


## Remaining work (prioritized)

1. Manually inspect the 1450 retail-evidenced functions; only the entries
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
