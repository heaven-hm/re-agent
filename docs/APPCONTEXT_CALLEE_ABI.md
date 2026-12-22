# AppMain_WinMain callee ABI records

Evidence for the C11 natives on `AppMain_WinMain @ 0x0048F530`'s direct-call edge,
as required by AGENTS.md §8. Every field below is generated from the US retail
executable and the project's own ABI classifier, not written by hand:

```sh
python3 tools/abi_record.py ~/Downloads/IGI/IGI.EXE \
  0x0048F120 0x0048F1A0 0x0048F1C0 0x0048F1E0 0x0048F240 0x0048F260 \
  0x0048F0C0 0x0048F0D0 0x0048F0E0 0x0048F0F0 0x0048F100 0x0048F130 \
  0x0048F170 0x0048F200 0x0048F210 0x0048F280 0x0048F290 0x0048F2A0 \
  0x0048F2B0 0x00401000 0x00498460
```

| Executable | SHA-256 | Image base |
|---|---|---|
| `IGI.EXE` US retail v1.0 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` | `0x00400000` |

## ABI summary

| Address | Function | Convention / cleanup | Arg slots read | Stores | Classifier verdict | Source | Differential test |
|---|---|---|---|---|---|---|---|
| `0x0048F120` | `AppContext_SetFullscreen` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8C00` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetFullscreen.c` | `tests/native/test_AppContext_SetFullscreen.py::test_AppContext_SetFullscreen` |
| `0x0048F1A0` | `AppContext_SetDebugged` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BF8` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetDebugged.c` | `tests/native/test_AppContext_SetDebugged.py::test_AppContext_SetDebugged` |
| `0x0048F1C0` | `AppContext_SetCompileScripts` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BEC` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetCompileScripts.c` | `tests/native/test_AppContext_SetCompileScripts.py::test_AppContext_SetCompileScripts` |
| `0x0048F1E0` | `AppContext_SetDebugText` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BF4` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetDebugText.c` | `tests/native/test_AppContext_SetDebugText.py::test_AppContext_SetDebugText` |
| `0x0048F240` | `AppContext_SetLightmapsUsed` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BE4` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetLightmapsUsed.c` | `tests/native/test_AppContext_SetLightmapsUsed.py::test_AppContext_SetLightmapsUsed` |
| `0x0048F260` | `AppContext_SetTerrainLightmapsUsed` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BE8` (4 B) | `narrow-stack-param` + signed-byte waiver | `src/core/AppContext_SetTerrainLightmapsUsed.c` | `tests/native/test_AppContext_SetTerrainLightmapsUsed.py::test_AppContext_SetTerrainLightmapsUsed` |
| `0x0048F0C0` | `AppContext_SetCmdLine` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BC8` (4 B) | clean | `src/core/AppContext_SetCmdLine.c` | `tests/native/test_AppContext_SetCmdLine.py::test_AppContext_SetCmdLine` |
| `0x0048F0D0` | `AppContext_SethInstance` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BC0` (4 B) | clean | `src/core/AppContext_SethInstance.c` | `tests/native/test_AppContext_SethInstance.py::test_AppContext_SethInstance` |
| `0x0048F0E0` | `AppContext_SethWnd` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BC4` (4 B) | clean | `src/core/AppContext_SethWnd.c` | `tests/native/test_AppContext_SethWnd.py::test_AppContext_SethWnd` |
| `0x0048F0F0` | `AppContext_SetFileSysCfg` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BCC` (4 B) | clean | `src/core/AppContext_SetFileSysCfg.c` | `tests/native/test_AppContext_SetFileSysCfg.py::test_AppContext_SetFileSysCfg` |
| `0x0048F100` | `AppContext_SetName` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BD4` (4 B) | clean | `src/core/AppContext_SetName.c` | `tests/native/test_AppContext_SetName.py::test_AppContext_SetName` |
| `0x0048F130` | `AppContext_IsFullscreen` | cdecl, `ret` (caller cleanup) | 0 | none | clean | `src/core/AppContext_IsFullscreen.c` | `tests/native/test_AppContext_IsFullscreen.py::test_AppContext_IsFullscreen` |
| `0x0048F170` | `AppContext_IsActive` | cdecl, `ret` (caller cleanup) | 0 | none | clean | `src/core/AppContext_IsActive.c` | `tests/native/test_AppContext_IsActive.py::test_AppContext_IsActive` |
| `0x0048F200` | `AppContext_SetUnused44` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8C04` (4 B) | clean | `src/core/AppContext_SetUnused44.c` | `tests/native/test_AppContext_SetUnused44.py::test_AppContext_SetUnused44` |
| `0x0048F210` | `AppContext_SetPlayIntro` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8C08` (4 B) | clean | `src/core/AppContext_SetPlayIntro.c` | `tests/native/test_AppContext_SetPlayIntro.py::test_AppContext_SetPlayIntro` |
| `0x0048F280` | `AppContext_SetWinInput` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BE0` (4 B) | clean | `src/core/AppContext_SetWinInput.c` | `tests/native/test_AppContext_SetWinInput.py::test_AppContext_SetWinInput` |
| `0x0048F290` | `AppContext_SetUnused4C` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8C0C` (4 B) | clean | `src/core/AppContext_SetUnused4C.c` | `tests/native/test_AppContext_SetUnused4C.py::test_AppContext_SetUnused4C` |
| `0x0048F2A0` | `AppContext_SetUnused50` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8C10` (4 B) | clean | `src/core/AppContext_SetUnused50.c` | `tests/native/test_AppContext_SetUnused50.py::test_AppContext_SetUnused50` |
| `0x0048F2B0` | `AppContext_SetGerman` | cdecl, `ret` (caller cleanup) | 1 | `0x005C8BDC` (4 B) | clean | `src/core/AppContext_SetGerman.c` | `tests/native/test_AppContext_SetGerman.py::test_AppContext_SetGerman` |
| `0x00401000` | `Game_Start` | cdecl, `ret` (caller cleanup) | 0 | none | clean | `src/core/Game_Start.c` | `tests/native/test_core.py::test_src_core_Game_Start` |
| `0x00498460` | `FPU_SetTruncate` | cdecl, `ret` (caller cleanup) | 0 | `0x006E5BC4` (2 B) | `uses-x87` | `src/misc/FPU_SetTruncate.c` | `tests/test_x87_native_batch.py::test_FPU_SetTruncate_sets_truncate_rounding` |

All 21 end in a plain `ret`, never `ret N`, so all 21 are cdecl with caller cleanup:
each reads only `[esp+4]`-relative argument slots and never adjusts `esp` for arguments.
None reads `[ebp+N]`, so none touches an argument after building a frame. Only
`FPU_SetTruncate` touches x87 state, and that effect is already proven by its own
differential test (control word `0x037F` -> `0x0F7F`, stack effect 0).

The one direct callee of `AppMain_WinMain` not in this table is
`AppContext_SetCountry @ 0x0048F300`. It is ABI-clean cdecl by the same method, but it
is now retail-differential-tested directly, outside the bridge
(`tests/test_direct_diff_setcountry.py`), but it is still not active: the bridge rejects it
at its safety stage. The two statuses are recorded separately below.

## `AppContext_SetCountry @ 0x0048F300` — BLOCKED, and why the brief's premise does not hold

This is the only direct callee of `AppMain_WinMain` that is still inactive. The bridge
rejects it at the safety stage, not the ABI stage:

```
$ rg -n AppContext_SetCountry symbols/symbols.tsv
0048F300	AppContext_SetCountry	void AppContext_SetCountry(const char * text)	core	FAIL	4/6	callgraph	1.0	FX_TrailUpdate_26	AppContext_SetCountry	reference-placeholder-resolution

$ python3 -c "import json; [print(r['stage'], r['primary_reason'], r['evidence']) for r in json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function']=='AppContext_SetCountry']"
safety gate-fail {'detail': 'gate=FAIL'}
```

The ABI is not the problem. Generated by the same tool as the table above:

```
## AppContext_SetCountry @ 0x0048F300
  insns           19
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+12] width=4 slot=2  mov edi, dword ptr [esp + 0xc]
  global writes
    none
  disassembly
    0048F300  56                 push esi
    0048F301  57                 push edi
    0048F302  8b7c240c           mov edi, dword ptr [esp + 0xc]
    0048F306  83c9ff             or ecx, 0xffffffff
    0048F309  33c0               xor eax, eax
    0048F30B  f2ae               repne scasb al, byte ptr es:[edi]
    0048F30D  f7d1               not ecx
    0048F30F  2bf9               sub edi, ecx
    0048F311  8bc1               mov eax, ecx
    0048F313  8bf7               mov esi, edi
    0048F315  bf208c5c00         mov edi, 0x5c8c20
    0048F31A  c1e902             shr ecx, 2
    0048F31D  f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
    0048F31F  8bc8               mov ecx, eax
    0048F321  83e103             and ecx, 3
    0048F324  f3a4               rep movsb byte ptr es:[edi], byte ptr [esi]
    0048F326  5f                 pop edi
    0048F327  5e                 pop esi
    0048F328  c3                 ret
```

**There is no callee to recover.** Of its 19 instructions exactly one is a control
transfer, the final `ret`; there is no `call`, no `jmp` and no indirect call anywhere in
the body. `catalog_name` = `FX_TrailUpdate_26` is a stale *catalog* placeholder from
before reference-name resolution, not a mis-resolved callee: the `name` and
`reference_name` columns already carry `AppContext_SetCountry`, with
`verification = callgraph, callgraph_score 1.0`.

The signature is independently confirmed from all three retail call sites — each pushes
one 32-bit pointer and each caller cleans it up, which is `void __cdecl (const char *)`:

```
0048F664  push 0x567c74        # AppMain_WinMain @ 0x0048F530, after `add esp, 0x40`
0048F669  call 0x48f300

0048F950  push 0x5382c8        # 0x0048F950
0048F955  call 0x48f300
0048F95A  pop ecx              # caller cleanup -> cdecl

0048F930  push 0x541d60        # 0x0048F930
0048F935  call 0x48f300
```

The pushed constants are the country strings, read out of the loaded guest image:

```
0x005382C8 -> b'USA\0%dx%dx%d\0...'
0x00541D60 -> b'Germany\0...'
0x00567C74 -> zeroed in the image (a runtime-filled buffer)
```

which matches the file's siblings: `AppContext_GetCountry` returns `&0x005C8C20`,
`AppContext_IsUSA` compares that buffer against `0x005382C8` ("USA"), and
`AppContext_Open` compares it against the "Germany" constant. The recovered C body
(inline `strlen`, dword copy, remainder copy into `0x005C8C20`) reproduces the
`repne scasb` / `rep movsd` / `rep movsb` sequence instruction for instruction.

**The gate cannot be re-run from this tree.** `gate` is a build-time catalog artifact:
`symbols/symbols.tsv` is written by `tools/build_symbols.py --catalog IGINatives_VERIFIED.json
--verify name_verification.json`, and neither input is in the repository — no tool here
computes the value, they only consume it. Editing the column by hand would be the one
thing forbidden here, so the status is BLOCKED pending the catalog's own gate.

Observation for whoever owns that rule, offered as a hypothesis and not as a conclusion:
`gate=FAIL` entries are heavily over-represented among functions containing `rep`-prefixed
string instructions, which the catalog's "prologue, control flow, call structure" check may
not model as non-branching:

```
gate  total  with rep-string insn   share
PASS   5195                 712    13.7%
FAIL    384                 232    60.4%
```

That is a 4.4x over-representation and every FAIL example inspected so far sits at
confidence `4/6`, but 712 PASS entries also contain `rep`, so `rep` alone does not decide
the outcome and this is not yet a rule change worth making.

### Differential status: TESTED (retail-differential), ACTIVATION still BLOCKED

The bridge's activation is not a prerequisite for a differential test, so this function
is proved the way AGENTS.md §5 asks rather than left unmeasured. `tests/direct_diff/direct_c11.c`
(a new `igi_direct_diff` target) calls the compiled C11 body directly over a guest image
the test controls; `tests/test_direct_diff_setcountry.py` runs the retail bytes at
`0x0048F300` in the Unicorn oracle over the same memory and the same argument, and compares
the `0x005C8C20` buffer plus a 64-byte sentinel guard.

```
$ python3 -m pytest tests/test_direct_diff_setcountry.py -q
8 passed
```

Cases: `""`, `X`, `USA`, `Spain`, `UKR`, `Germany`, 33x`A`, and a multi-byte UTF-8 string —
covering the dword path, each remainder width, and the empty terminator.

**This test found a real defect in the recovered body**, which is worth recording because it
is exactly the class of bug a faithful-looking decompilation hides:

```c
/* retail: not ecx; sub edi, ecx  -- rewind to the start of the string */
charPtr4 = charPtr4 + -uintValue2;   /* WRONG on a 64-bit host */
```

`uintValue2` is `uint32_t`, so `-uintValue2` is promoted to a *large positive* offset instead
of a negative one and the pointer walks gigabytes past the string: every case crashed. It is
now `charPtr4 = charPtr4 - uintValue2;`, with the retail `sub edi, ecx` named in a comment.

Both failure modes are pinned by the test, verified by mutation:

```
# restore `+ -uintValue2`  ->  AssertionError: the C11 body died while running `CALL ...`
# drop the byte remainder  ->  AssertionError: empty: C11 buffer differs ... c11=aaaa... retail=00aaaa...
```

The same shape is not confined to this function: measured across `src/`,

```
files matching  + -<identifier>;                    109
of those, active natives                             0
```

None of the 109 is active — every one is rejected by an existing bridge check
(`gate-fail` 29, `stack-frame-pseudo-locals` 24, `uses-x87` 14, `stack-struct-locals` 14,
`local-stack-array` 10, and so on). That is a structural accident, not a guarantee: the
defect bites exactly when one of those functions is activated. Two are on the AppMain
chain and both are now fixed:

| File | Retail | Fix |
|---|---|---|
| `src/core/AppContext_SetCountry.c:44` | `not ecx; sub edi, ecx` @ `0x0048F30D` | `charPtr4 - uintValue2` |
| `src/core/AppMain_ParseCmdLineArgs.c:44` | `not ecx; sub edi, ecx` @ `0x0048F37D` | `cmdLine - uintValue5` |

`tests/test_recovered_pointer_rewind.py` is the guard: it fails if the shape reappears
anywhere on the AppMain chain or in any *active* native, so the next activation cannot
silently reintroduce it. Verified by mutation — restoring `+ -uintValue2` fails with the
offending file:line named.


Two statuses, kept separate as they should be:

| Aspect | Status |
|---|---|
| Behaviour (C11 vs retail x86, 8 fixtures) | **TESTED — retail-differential, `tests/test_direct_diff_setcountry.py`** |
| Activation through the bridge | **BLOCKED** — `gate=FAIL` from the catalog; inputs not in this repository |
| Independent review | **NOT REVIEWED** — AGENTS.md §11 |

## What the callback adapter needs — measured, not guessed

`AppMain_ParseCmdLineArgs @ 0x0048F360` is the function that owns the function-pointer
edges. Its retail body invokes the callback it was handed:

```
0048F44E  ff942424020000     call dword ptr [esp + 0x224]
```

an **indirect call through the passed function address**, saved on its own frame. The
recovered signature and body are wrong in a way that matters:

```c
uint32_t AppMain_ParseCmdLineArgs(char * param1, CodePointer * param2)
...
(*param2)(cmdLine + (~uintValue5 - 1));   /* calls the pointee of the *argument*, not the argument */
```

`CodePointer` is `uint32_t (*)()`, so `CodePointer *param2` means "pointer to a function
pointer", and `(*param2)(x)` dereferences the callers' *value* before calling it. Every
caller in `AppMain_WinMain` passes a bare function name, i.e. the address itself, so the
dereference reads code bytes as a pointer. The correct representation is
`CodePointer param2` with an indirect call *to that address through the runtime*, which is
what the scoped adapter has to provide: a host-side
`rt_callback_call(guest_addr, args, nargs)` that prefers a registered C11 native, fails
closed with a distinct diagnostic under strict-native when there is none, and falls back to
the guest path in hybrid mode. `shim/src/user32.c` already dispatches `lpfnWndProc` the same
way (it stores the guest value and calls it with four stdcall arguments), so the adapter is
one seam shared by the window proc and the command-line callbacks.

Deliberately not shipped yet: adding the adapter alone would leave it dead code, and fixing
the signature alone would change an inactive function with no test that can exercise it. The
adapter, the signature and the `AppMain_WinMain` call-site representation belong in one
slice, and that is the next pass's first item.

## Status

These differential tests run the retail machine code in the Unicorn oracle and the
compiled C11 function from identical entry state (`tests/harness.py::Harness.check`),
comparing return value, `esp`, callee-saved registers, the live x87 control word, every
watched memory region and the faked-call log. That is retail-differential evidence.

Per AGENTS.md §11 the six newly activated setters are nevertheless **not** `VERIFIED`:
an implementation agent cannot approve its own function. Their status is
`TESTED_NOT_VERIFIED` until an independent reviewer inspects the disassembly, the C11
body, the ABI assumption and the test.

## Appendix — full records

```
## AppContext_SetFullscreen @ 0x0048F120
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780320, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8C00] width=4  mov dword ptr [0x5c8c00], eax
  disassembly
    0048F120  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F125  a3008c5c00         mov dword ptr [0x5c8c00], eax
    0048F12A  c3                 ret

## AppContext_SetDebugged @ 0x0048F1A0
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780448, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8BF8] width=4  mov dword ptr [0x5c8bf8], eax
  disassembly
    0048F1A0  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F1A5  a3f88b5c00         mov dword ptr [0x5c8bf8], eax
    0048F1AA  c3                 ret

## AppContext_SetCompileScripts @ 0x0048F1C0
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780480, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8BEC] width=4  mov dword ptr [0x5c8bec], eax
  disassembly
    0048F1C0  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F1C5  a3ec8b5c00         mov dword ptr [0x5c8bec], eax
    0048F1CA  c3                 ret

## AppContext_SetDebugText @ 0x0048F1E0
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780512, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8BF4] width=4  mov dword ptr [0x5c8bf4], eax
  disassembly
    0048F1E0  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F1E5  a3f48b5c00         mov dword ptr [0x5c8bf4], eax
    0048F1EA  c3                 ret

## AppContext_SetLightmapsUsed @ 0x0048F240
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780608, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8BE4] width=4  mov dword ptr [0x5c8be4], eax
  disassembly
    0048F240  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F245  a3e48b5c00         mov dword ptr [0x5c8be4], eax
    0048F24A  c3                 ret

## AppContext_SetTerrainLightmapsUsed @ 0x0048F260
  insns           3
  epilogue        ret
  abi verdict     narrow-stack-param
  abi evidence    {'address': 4780640, 'mnemonic': 'movsx', 'offset': 4, 'size': 1, 'instruction': 'movsx eax, byte ptr [esp + 4]'}
  narrow reads    1
    offset=4 size=1 mnemonic=movsx
  argument slots
    [esp+4] width=1 slot=0  movsx eax, byte ptr [esp + 4]
  global writes
    [0x005C8BE8] width=4  mov dword ptr [0x5c8be8], eax
  disassembly
    0048F260  0fbe442404         movsx eax, byte ptr [esp + 4]
    0048F265  a3e88b5c00         mov dword ptr [0x5c8be8], eax
    0048F26A  c3                 ret

## AppContext_SetCmdLine @ 0x0048F0C0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BC8] width=4  mov dword ptr [0x5c8bc8], eax
  disassembly
    0048F0C0  8b442404           mov eax, dword ptr [esp + 4]
    0048F0C4  a3c88b5c00         mov dword ptr [0x5c8bc8], eax
    0048F0C9  c3                 ret

## AppContext_SethInstance @ 0x0048F0D0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BC0] width=4  mov dword ptr [0x5c8bc0], eax
  disassembly
    0048F0D0  8b442404           mov eax, dword ptr [esp + 4]
    0048F0D4  a3c08b5c00         mov dword ptr [0x5c8bc0], eax
    0048F0D9  c3                 ret

## AppContext_SethWnd @ 0x0048F0E0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BC4] width=4  mov dword ptr [0x5c8bc4], eax
  disassembly
    0048F0E0  8b442404           mov eax, dword ptr [esp + 4]
    0048F0E4  a3c48b5c00         mov dword ptr [0x5c8bc4], eax
    0048F0E9  c3                 ret

## AppContext_SetFileSysCfg @ 0x0048F0F0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BCC] width=4  mov dword ptr [0x5c8bcc], eax
  disassembly
    0048F0F0  8b442404           mov eax, dword ptr [esp + 4]
    0048F0F4  a3cc8b5c00         mov dword ptr [0x5c8bcc], eax
    0048F0F9  c3                 ret

## AppContext_SetName @ 0x0048F100
  insns           9
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BD4] width=4  mov dword ptr [0x5c8bd4], eax
    [0x005331DC] width=4  call dword ptr [0x5331dc]
  disassembly
    0048F100  8b0dc48b5c00       mov ecx, dword ptr [0x5c8bc4]
    0048F106  8b442404           mov eax, dword ptr [esp + 4]
    0048F10A  85c9               test ecx, ecx
    0048F10C  a3d48b5c00         mov dword ptr [0x5c8bd4], eax
    0048F111  7408               je 0x48f11b
    0048F113  50                 push eax
    0048F114  51                 push ecx
    0048F115  ff15dc315300       call dword ptr [0x5331dc]
    0048F11B  c3                 ret

## AppContext_IsFullscreen @ 0x0048F130
  insns           2
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    none
  global writes
    none
  disassembly
    0048F130  a1008c5c00         mov eax, dword ptr [0x5c8c00]
    0048F135  c3                 ret

## AppContext_IsActive @ 0x0048F170
  insns           2
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    none
  global writes
    none
  disassembly
    0048F170  a1fc8b5c00         mov eax, dword ptr [0x5c8bfc]
    0048F175  c3                 ret

## AppContext_SetUnused44 @ 0x0048F200
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8C04] width=4  mov dword ptr [0x5c8c04], eax
  disassembly
    0048F200  8b442404           mov eax, dword ptr [esp + 4]
    0048F204  a3048c5c00         mov dword ptr [0x5c8c04], eax
    0048F209  c3                 ret

## AppContext_SetPlayIntro @ 0x0048F210
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8C08] width=4  mov dword ptr [0x5c8c08], eax
  disassembly
    0048F210  8b442404           mov eax, dword ptr [esp + 4]
    0048F214  a3088c5c00         mov dword ptr [0x5c8c08], eax
    0048F219  c3                 ret

## AppContext_SetWinInput @ 0x0048F280
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BE0] width=4  mov dword ptr [0x5c8be0], eax
  disassembly
    0048F280  8b442404           mov eax, dword ptr [esp + 4]
    0048F284  a3e08b5c00         mov dword ptr [0x5c8be0], eax
    0048F289  c3                 ret

## AppContext_SetUnused4C @ 0x0048F290
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8C0C] width=4  mov dword ptr [0x5c8c0c], eax
  disassembly
    0048F290  8b442404           mov eax, dword ptr [esp + 4]
    0048F294  a30c8c5c00         mov dword ptr [0x5c8c0c], eax
    0048F299  c3                 ret

## AppContext_SetUnused50 @ 0x0048F2A0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8C10] width=4  mov dword ptr [0x5c8c10], eax
  disassembly
    0048F2A0  8b442404           mov eax, dword ptr [esp + 4]
    0048F2A4  a3108c5c00         mov dword ptr [0x5c8c10], eax
    0048F2A9  c3                 ret

## AppContext_SetGerman @ 0x0048F2B0
  insns           3
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    [esp+4] width=4 slot=0  mov eax, dword ptr [esp + 4]
  global writes
    [0x005C8BDC] width=4  mov dword ptr [0x5c8bdc], eax
  disassembly
    0048F2B0  8b442404           mov eax, dword ptr [esp + 4]
    0048F2B4  a3dc8b5c00         mov dword ptr [0x5c8bdc], eax
    0048F2B9  c3                 ret

## Game_Start @ 0x00401000
  insns           21
  epilogue        ret
  abi verdict     clean (cdecl)
  narrow reads    0
  argument slots
    none
  global writes
    none
  disassembly
    00401000  6844615300         push 0x536144
    00401005  e8f6e00800         call 0x48f100
    0040100A  6a01               push 1
    0040100C  e81fe30800         call 0x48f330
    00401011  e81a190000         call 0x402930
    00401016  6a00               push 0
    00401018  e8e3170000         call 0x402800
    0040101D  83c40c             add esp, 0xc
    00401020  e8fbe10800         call 0x48f220
    00401025  85c0               test eax, eax
    00401027  750d               jne 0x401036
    00401029  6a04               push 4
    0040102B  e870180000         call 0x4028a0
    00401030  83c404             add esp, 4
    00401033  b001               mov al, 1
    00401035  c3                 ret 
    00401036  6a02               push 2
    00401038  e863180000         call 0x4028a0
    0040103D  83c404             add esp, 4
    00401040  b001               mov al, 1
    00401042  c3                 ret

## FPU_SetTruncate @ 0x00498460
  insns           5
  epilogue        ret
  abi verdict     uses-x87
  abi evidence    {'address': 4818016, 'mnemonic': 'wait', 'bytes': '9b'}
  narrow reads    0
  argument slots
    none
  global writes
    [0x006E5BC4] width=2  fnstcw word ptr [0x6e5bc4]
    [0x006E5BC4] width=2  or word ptr [0x6e5bc4], 0xc00
    [0x006E5BC4] width=2  fldcw word ptr [0x6e5bc4]
  disassembly
    00498460  9b                 wait 
    00498461  d93dc45b6e00       fnstcw word ptr [0x6e5bc4]
    00498467  66810dc45b6e00000c or word ptr [0x6e5bc4], 0xc00
    00498470  d92dc45b6e00       fldcw word ptr [0x6e5bc4]
    00498476  c3                 ret

```
