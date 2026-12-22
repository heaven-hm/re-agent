# Active natives that cannot be differentially verified yet

Scope: the 1,692 active C11 natives generated from the US retail `IGI.EXE`
(`build/gen/active_src_files.txt`). A native is *covered* only when a test runs
the C11 body and the original US retail x86 through `tests/harness.py` and the
Unicorn oracle, and the comparison passes. Anything that cannot reach that bar is
recorded here with a reason and a repro command; it is never counted as covered
and never reported as a skip.

**US oracle:** retail `IGI.EXE` v1.0, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.

**Blocked: 9 natives** for a mechanical reason that can be re-checked with the command
shown, plus a separate list of 19 natives whose only blocker is the blanket sweep's
generic input (see the section near the end). None of them is "probably fine".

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

## Blanket sweep blocked by a non-terminating generic input (19)

Separate axis from the 9 above: these are *not* excluded from the blanket sweep for a
structural reason, but because the sweep's one generic input per function never returns
from them, so nothing is compared and no status is produced. 36 calls over 19
functions; the seeds that were observed to hang are shown because the behaviour is
input-dependent — for two of them only seed 2 hangs.

| Native | VA | Hanging seeds |
| --- | --- | --- |
| `BoneObj_DeleteBlendNodeBranch` | 0x004D3440 | 1, 2 |
| `Config_Write` | 0x00405BD0 | 1, 2 |
| `File_Exists` | 0x004B1FC0 | 1, 2 |
| `Flow_DeleteHandler` | 0x00402740 | 1, 2 |
| `Graph_ClearNodes` | 0x004F96E0 | 1, 2 |
| `Graph_GetNodeSize` | 0x004F94D0 | 1, 2 |
| `MenuManager_CollectItems` | 0x004187F0 | 1, 2 |
| `DynCube_GetTree` | 0x004C7290 | 1, 2 |
| `PhysicsObj_CreateHandler` | 0x004FB290 | 1, 2 |
| `PhysicsObj_DeleteHandler` | 0x004FB2A0 | 1, 2 |
| `PhysicsObj_RunHandler` | 0x004FB2B0 | 1, 2 |
| `Qvm_OpNotImplemented` | 0x004BC950 | 1, 2 |
| `Qvm_OpPop` | 0x004BD860 | 2 |
| `ParamString16_Parse` | 0x004F0350 | 2 |
| `Script_PushWarningLevel` | 0x004B8980 | 1, 2 |
| `Vehicle_Close` | 0x004F45B0 | 1, 2 |
| `Vehicle_CreateHandler` | 0x004F4160 | 1, 2 |
| `Vehicle_DeleteHandler` | 0x004F4170 | 1, 2 |
| `Vehicle_RunHandler` | 0x004F4180 | 1, 2 |

Two further functions hang on the same generic input but are deliberately **not** listed
as blocked, because they already carry real differential evidence:

| Native | VA | Why not blocked |
| --- | --- | --- |
| `DynCube_GetTree` | 0x004C7290 | a row of `tools/us_verified_native_batch.txt` with committed retail evidence; its own targeted test is the evidence, so it is not blocked |
| `Graph_GetNodeSize` | 0x004F94D0 | a row of `tools/us_verified_native_batch.txt` with committed retail evidence; its own targeted test is the evidence, so it is not blocked |

What is established, and what is not: the call does not terminate on this input, so the
comparison cannot complete (re-proven live at a 1 s CPU budget every run by
`tests/test_nonterminating_generic_sweep.py`). It is **not** established whether the
non-termination is in the recovered C11 body or in the input itself — the input is
256 pseudo-random bytes behind a pointer argument, which is not a call shape any of
these functions expects. Each needs a targeted terminating fixture before any claim
about its retail behaviour can be made, and then it leaves this list.

The record is data, not prose, so it cannot drift from the tests:
`tests/data/nonterminating_generic_sweep.json`, loaded through `tests/generic_sweep.py`
by both the sweep and the proof module. The sweep skips those calls with an explicit
`BLOCKED_NONTERMINATION` reason and the proof module prints the count as one line.

Repro of a single hang at a long budget:

```sh
IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest \
  'tests/test_all_active_functions.py::test_function_matches_retail_x86[core/Flow_DeleteHandler-1]' -q
```

## What is *not* blocked

Everything else in the batch-1 and batch-2 scope is covered and measured:
`ComputerMenu_GetButtons`, `ComputerMenu_GetPressed`, `ComputerMenu_GetPanel`,
`ComputerMenu_SetScreen`, `ComputerMenu_SetPanel`, `ComputerLog_OnTab`,
`ComputerMap_OnTab`, `ComputerObjectives_OnTab`, `Expr_Precedence`,
`SymbolTable_Hash`.
