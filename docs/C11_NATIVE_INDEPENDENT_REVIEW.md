# C11 Native Independent Review

Independent review of the C11 native differential evidence for the
runtime-executed functions in the 1693-function active native
inventory (1439 carry retail oracle evidence).

- Reviewer: Particle-1 (AI agent, Capy) - independent review lane
- Reviewed PR commit: `d7010cc03f3b04b3e4040d3e404d08421eb2aee6`
- Review base commit: `d03c23603`
- Retail executable SHA-256: `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`

## Scope

| Set | Count |
|---|---:|
| Runtime-executed, source-mapped natives (denominator) | 1693 |
| With retail-oracle evidence (review candidates) | 1439 |
| Faulted on synthetic input | 187 |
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
| VERIFIED (total) | 13 |
| - oracle bucket | 13 |
| - fault bucket | 0 |
| INSUFFICIENT_EVIDENCE (total) | 1493 |
| - oracle bucket | 1426 |
| - harness bucket | 67 |
| BLOCKED | 187 |
| NOT_REVIEWED | 0 |
| REVIEW_FAILED | 0 |

Oracle bucket (1439 retail-evidenced functions):

| Status | Count |
|---|---:|
| VERIFIED | 13 |
| REVIEW_FAILED | 0 |
| INSUFFICIENT_EVIDENCE | 1426 |
| BLOCKED | 0 |
| NOT_REVIEWED | 0 |

## Automated findings across the reviewed set

| Finding | Functions |
|---|---:|
| review candidates (retail oracle evidence) | 1439 |
| x87 return value not compared | 0 |
| 64-bit return: EDX not compared | 0 |
| test uses check_eax=False | 81 |
| function faked in its own test | 0 |
| no C11 execution recorded | 0 |
| no retail oracle execution | 0 |
| identity/provenance failures | 0 |
| with fixture markers (setup/mem/watch) | 1439 |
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

### `GunFlame_DeleteHandler` @ `0x004776A0`

- Source: `src/weapon/GunFlame_DeleteHandler.c`
- Test: `tests/native/test_GunFlame_DeleteHandler.py::test_GunFlame_DeleteHandler`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004776A0: 8b442404 mov eax,[esp+4]; 50 push eax; e8b6210600 call 0x004D9860 (Camera_GetListeners, whose whole body is a19046a500 mov eax,[0x00A54690]; c3 ret); 50 push eax; e810a10400 call 0x004C17C0; 83c408 add esp,8; c3 ret. So the list comes from the camera listener global and the entry is the unmodified argument.
- Fixture provenance: tests/native/test_GunFlame_DeleteHandler.py points 0x00A54690 at a real QTaskList at 0x00B00000 with distinct entries and 0xC0FFEE00 padding and passes the node address as the only argument. Five cases place the node first, last, in the middle of three, and first and second of two. The C11 side, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A54690 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the camera listener list; no other memory
- Test result: passed on d7010cc03: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5, and the test fails when the shared QTaskList_Remove is mutated (checked with two mutants).
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop.; Camera_GetListeners is a one-instruction global read, so the list identity is pinned by the fixture's global word rather than by a deeper chain.
- Notes: The recovered body keeps a decompiler local 'param' that the retail code does not need; it is unused and has no behavioural effect. The docstring in the test named src/ai/ for this file; the source lives at src/weapon/GunFlame_DeleteHandler.c, which I corrected on this branch.

### `AIDetection_Remove` @ `0x004896A0`

- Source: `src/ai/AIDetection_Remove.c`
- Test: `tests/native/test_AIDetection_Remove.py::test_AIDetection_Remove`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004896A0: 8b442404 mov eax,[esp+4]; 8b0dc08a5c00 mov ecx,[0x005C8AC0]; push eax; push ecx; e80f810300 call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x005C8AC0 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_AIDetection_Remove.py::test_AIDetection_Remove seeds the 0x005C8AC0 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x005C8AC0 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on d7010cc03: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x005C8AC0, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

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

### `QTaskList_Remove` @ `0x004C17C0`

- Source: `src/qtask/QTaskList_Remove.c`
- Test: `tests/native/test_QTaskList_Remove.py::test_QTaskList_Remove`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004C17C0, the smallest complete body: 004c17c0 push esi; 004c17c1 mov esi,[esp+8]; 004c17c5 xor eax,eax; 004c17c7 push edi; 004c17c8 mov ecx,[esi]; 004c17ca test ecx,ecx; 004c17cc jle 0x4c17e1; 004c17ce mov edi,[esp+0x10]; 004c17d2 lea edx,[esi+8]; 004c17d5 cmp [edx],edi; 004c17d7 je 0x4c17f0; 004c17d9 inc eax; 004c17da add edx,4; 004c17dd cmp eax,ecx; 004c17df jl 0x4c17d5; 004c17e1 push 0x547f08; 004c17e6 call 0x004AF7B0; add esp,4; jmp 0x4c17ee (self-loop); 004c17f0 dec ecx; pop edi; mov [esi],ecx; mov ecx,[esi+ecx*4+8]; mov [esi+eax*4+8],ecx; pop esi; ret. So retail walks list->items[] from list+8 comparing each entry against the argument (index in eax, signed bound on the count at [list]), and on a match stores count-1 at [list] and copies the element at index count-1 into the matched slot. The C11 body does exactly that, and its not-found path is the same 'Error_Show(0x00547F08) then spin' shape.
- Fixture provenance: tests/native/test_QTaskList_Remove.py seeds a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and a 0xC0FFEE00 pad, and calls (list, task) as retail reads [esp+4]/[esp+8]. Nine cases remove a first, middle and last element from lists of 1, 2, 3, 4 and 8 entries, so a wrong index, a missing last-entry move and an off-by-one count all change observable memory. Nothing is faked.
- Observables compared: list.count at 0x00B00000 versus retail, all eight list.items entries 0x00B00008..+0x20 versus retail, which is where the last-entry move shows, watched span 0x00B00000..+0x30 byte for byte versus retail, eax is masked to zero by the active table because the recovered return type is void, so the return is not an observable here
- Side effects: writes the count word and the vacated item slot; no callee on the found path, and the not-found path calls Error_Show then never returns, which is why only the found path is swept
- Test result: passed on d7010cc03: 9 dedicated cases green; the ledger records oracle_verified with oracle_ok=9 and the DIFF leg IDENTICAL on every case. Two mutants were rejected by all six tests in this PR: dropping the last-entry move and decrementing the count by two.
- Limitations: The not-found path is not swept, because retail prints Error_Show and then loops forever, so there is no final state to compare; the C11 body mirrors that spin and nothing claims otherwise.; The store order is not observable: retail writes the count before copying the last element, and the C11 body writes both before returning, which is indistinguishable in the final memory state.; The return value is void in the active table, so no eax comparison is made.
- Notes: This body replaces a rejected form ('ptrVal3 = length + 2', implicit-int-to-ptr-assign) with the GuestQTaskList idiom already used by the active QTaskList_Add. The element address in retail is [esi + eax*4 + 8] with the index added as an int, so the recovered self->items[index] indexing is the same computation.

### `SoundSysDef_Delete` @ `0x004E5F50`

- Source: `src/sound/SoundSysDef_Delete.c`
- Test: `tests/native/test_SoundSysDef_Delete.py::test_SoundSysDef_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E5F50: 8b442404 mov eax,[esp+4]; 8b0d10e6a500 mov ecx,[0x00A5E610]; push eax; push ecx; e85fb8fdff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A5E610 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_SoundSysDef_Delete.py::test_SoundSysDef_Delete seeds the 0x00A5E610 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A5E610 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on d7010cc03: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A5E610, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

### `Sound_RemoveTask` @ `0x004E6D40`

- Source: `src/sound/Sound_RemoveTask.c`
- Test: `tests/native/test_Sound_RemoveTask.py::test_Sound_RemoveTask`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x004E6D40: 8b442404 mov eax,[esp+4]; 8b0d0ce6a500 mov ecx,[0x00A5E60C]; push eax; push ecx; e86faafdff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A5E60C holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_Sound_RemoveTask.py::test_Sound_RemoveTask seeds the 0x00A5E60C global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A5E60C global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on d7010cc03: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A5E60C, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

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

### `SplinePathGuide_Delete` @ `0x0051AE90`

- Source: `src/anim/SplinePathGuide_Delete.c`
- Test: `tests/native/test_SplinePathGuide_Delete.py::test_SplinePathGuide_Delete`
- Oracle provenance: UnicornOracle executes US retail IGI.EXE at 0x0051AE90: 8b442404 mov eax,[esp+4]; 8b0d6037a800 mov ecx,[0x00A83760]; push eax; push ecx; e81f69faff call 0x004C17C0; add esp,8; ret. The whole function is that single tail call, so it observes no state of its own: it passes global 0x00A83760 holds the task-list pointer as the list and its argument as the entry to QTaskList_Remove.
- Fixture provenance: tests/native/test_SplinePathGuide_Delete.py::test_SplinePathGuide_Delete seeds the 0x00A83760 global with the address of a real QTaskList {count, max, items[8]} at 0x00B00000 with distinct entries and 0xC0FFEE00 padding, then calls the dependent with the node address. Five cases place the node first, last, in the middle of three, and first and second of two, so the removal index and the last-entry move both matter. The dependent, the shared QTaskList_Remove and the retail x86 all run over the same memory; nothing is faked.
- Observables compared: the 0x00A83760 global word versus retail, list.count and all eight list.items entries after the call versus retail, watched span 0x00B00000..+0x30 byte for byte versus retail
- Side effects: writes the count word and the vacated slot of the shared list through QTaskList_Remove; no other memory and no other callee
- Test result: passed on d7010cc03: 5 dedicated cases green; the ledger records oracle_verified with oracle_ok=5. The test fails if QTaskList_Remove loses the last-entry move or miscounts, which I confirmed by mutating the shared callee.
- Limitations: Only the found path is swept: a missing node sends retail into Error_Show and an infinite loop, so there is no final state to compare.; This native's own body is a single tail call, so the test observes the callee's effects rather than any state the dependent keeps; that is what the function does, but it means the case coverage is really coverage of the shared list operation.
- Notes: Reached from the recovered call graph; retail reads the list pointer as a 32-bit global at 0x00A83760, which matches the recovered globalData accessor of the same width. The dependent only becomes comparable now that QTaskList_Remove is native, because before that the src side ran our C11 callee while the oracle ran retail's.

## Faulted functions

Review status counts: {"BLOCKED": 187}

| Category | Count |
|---|---:|
| src_fault_all_strategies | 175 |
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
| `ModelLod_SaveTexAnimState` | `0x004D0E60` | 2 |
| `ModelLod_LoadTexAnimState` | `0x004D0EA0` | 1 |
| `QCube_Reset` | `0x004D11C0` | 5 |
| `BoneObj_Init` | `0x004D2C30` | 5 |
| `Camera_Open` | `0x004D9810` | 4 |
| `SoundSys_NewController` | `0x004E6530` | 2 |
| `SoundSys_NewDef` | `0x004E65D0` | 2 |
| `SoundParams_New` | `0x004E6AB0` | 6 |
| `TextWin_New` | `0x004E7600` | 2 |
| `CameraControl_AddListener` | `0x004E7D70` | 1 |
| `TerraDrawTask_New` | `0x004E8370` | 3 |
| `FadeOut_InitTask` | `0x004E9090` | 6 |
| `FadeOutStart_New` | `0x004E9430` | 2 |
| `FadeOutEnd_New` | `0x004E9460` | 3 |
| `GlowTask_New` | `0x004E9500` | 1 |
| `ParamEnum_AddConstants` | `0x004F1DB0` | 1 |
| `AnimData_ArgCount` | `0x004F3610` | 1 |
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

1. Manually inspect the 1439 retail-evidenced functions; only the entries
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
