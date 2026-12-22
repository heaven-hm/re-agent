# Active natives that cannot be differentially verified yet

Scope: the 1,692 active C11 natives generated from the US retail `IGI.EXE`
(`build/gen/active_src_files.txt`). A native is *covered* only when a test runs
the C11 body and the original US retail x86 through `tests/harness.py` and the
Unicorn oracle, and the comparison passes. Anything that cannot reach that bar is
recorded here with a reason and a repro command; it is never counted as covered
and never reported as a skip.

**US oracle:** retail `IGI.EXE` v1.0, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.

**Blocked: 9 natives.** Every one of them is excluded for a mechanical reason that
can be re-checked with the command shown; none of them is "probably fine".

## Blocked by a non-active callee (7)

The src side of a differential would execute our C11 body for the callee while the
Unicorn oracle executes the retail x86 body for it. That is a comparison between
two implementations of something other than the function under test, which
AGENTS.md §6 forbids. `tests/harness.py` `fakes` can only stand in for a callee
that is an active src function, so these stay blocked until the callee is
activated.

| Native | VA | Blocking callee | Callee VA | Callee state |
| --- | --- | --- | --- | --- |
| `ParamBool8_Parse` | 0x004F0500 | `Script_GetArgInt` | 0x004B8A20 | not an active native |
| `ParamInt16_Parse` | 0x004F0110 | `Script_GetArgInt` | 0x004B8A20 | not an active native |
| `ParamInt32_Parse` | 0x004F00B0 | `Script_GetArgInt` | 0x004B8A20 | not an active native |
| `ParamString16_Parse` | 0x004F0350 | `Script_GetArgString` | 0x004B8A80 | not an active native |
| `ParamString32_Parse` | 0x004F03A0 | `Script_GetArgString` | 0x004B8A80 | not an active native |
| `ParamString256_Parse` | 0x004F0400 | `Script_GetArgString` | 0x004B8A80 | not an active native |
| `StatusMessageScreen_Delete` | 0x00486010 | `StatusMessageScreen_RemoveLine` | — | not an active native |

Repro (no output means the callee is not in the active set):

```sh
rg -n 'src/script/Script_GetArgInt\.c|src/script/Script_GetArgString\.c|src/menu/StatusMessageScreen_RemoveLine\.c' \
   build/gen/active_src_files.txt
```

IGI-RE fakes `0x4B8A20` and `0x4B8A80` on both sides (`tests/test_level_param.py`,
`make_emu`), which is why their `Param*_Parse` cases work upstream and ours cannot
yet. Recorded in `docs/IGI_RE_TEST_REUSE.md`.

## Blocked by allocator-state modelling (2)

Both free a pointer held in a global through the active chain
`QTaskList_Free` → `Mem_Free`. The pointer value has to be a live allocation on
each side, and the two allocators are different implementations, so there is no
single fixture value that is a valid allocation for both the C11 heap and the
retail heap. A symmetric allocator mock (the pattern recorded for
`RainObj_AllocDrops` in `docs/US_VERIFIED_BLOCKED.md`) is the way forward; the
harness does not model the free path symmetrically yet.

| Native | VA | Chain |
| --- | --- | --- |
| `ComputerLimit_Close` | 0x00466F40 | `TaskType_Free`(0x005BDC60), `QTaskList_Free`(0x005BDC5C) → `Mem_Free` |
| `ComputerObjective_Close` | 0x00467570 | `TaskType_Free`(0x005BDC70), `QTaskList_Free`(0x005BDC6C) → `Mem_Free` |

Measured repro of the blocker: seed the list pointer with a plausible guest
address and watch it, then with NULL, and observe the harness outcome:

```python
from tests.harness import Harness, u32
h = Harness()
for seed in (0x00B00000, 0):
    try:
        h.check("ComputerLimit_Close", [],
                mem={0x005BDC5C: u32(seed), 0x005BDC60: u32(0)},
                watch={0x005BDC5C: 4})
    except BaseException as exc:
        print(f"seed={seed:#x}: {type(exc).__name__}: {str(exc)[:120]}")
```

Observed on the current head: `seed=0xb00000: Skipped: igi1 faulted on synthetic
input: signal_10`, and the same for `seed=0x0`. The C11 side faults inside
`Mem_Free` because the pointer was never allocated by it, so the oracle
comparison is never reached. That is the recorded state, not a passing test.

## What is *not* blocked

Everything else in the batch-1 and batch-2 scope is covered and measured:
`ComputerMenu_GetButtons`, `ComputerMenu_GetPressed`, `ComputerMenu_GetPanel`,
`ComputerMenu_SetScreen`, `ComputerMenu_SetPanel`, `ComputerLog_OnTab`,
`ComputerMap_OnTab`, `ComputerObjectives_OnTab`, `Expr_Precedence`,
`SymbolTable_Hash`.
