# Active natives that cannot be differentially verified yet

Scope: the 1,694 active C11 natives generated from the US retail `IGI.EXE`
(`build/gen/active_src_files.txt`). A native is *covered* only when a test runs
the C11 body and the original US retail x86 through `tests/harness.py` and the
Unicorn oracle, and the comparison passes. Anything that cannot reach that bar is
recorded here with a reason and a repro command; it is never counted as covered
and never reported as a skip.

**US oracle:** retail `IGI.EXE` v1.0, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.

**Blocked: 3 natives** for a mechanical reason that can be re-checked with the command
shown, plus a separate list of 19 natives whose only blocker is the blanket sweep's
generic input (see the section near the end), a mechanical reason that
can be re-checked with the command shown; none of them is "probably fine".

## Blocked by a non-active callee (1)

The src side of a differential would execute our C11 body for the callee while the
Unicorn oracle executes the retail x86 body for it. That is a comparison between
two implementations of something other than the function under test, which
AGENTS.md §6 forbids. `tests/harness.py` `fakes` can only stand in for a callee
that is an active src function, so these stay blocked until the callee is
activated.

| Native | VA | Blocking callee | Callee VA | Callee state |
| --- | --- | --- | --- | --- |
| `StatusMessageScreen_Delete` | 0x00486010 | `StatusMessageScreen_RemoveLine` | — | not an active native |

Repro (no output means the callee is not in the active set):

```sh
rg -n 'src/script/Script_GetArgInt\.c|src/script/Script_GetArgString\.c|src/menu/StatusMessageScreen_RemoveLine\.c' \
   build/gen/active_src_files.txt
```

The `Param*_Parse` family used to sit in this table behind `Script_GetArgInt` and
`Script_GetArgString`. Both accessors had been recovered wrongly (`return 0` instead
of the callee's value), which `tools/gen_src_bridge.py` rejected as
`misdecompiled-ret-eax`; with the return restored from disassembly they are active
natives and the six `Param*_Parse` natives now have passing differential tests, so
they are no longer listed here.

## Blocked by a directly-called active callee over unmodelled allocator state (2)

Both free a pointer held in a global through `QTaskList_Free` -> `Mem_Free`. All
three of `QTaskList_Free` (0x004C1830), `TaskType_Free` (0x00401A20) and `Mem_Free`
(0x004B0D10) are active natives, and a C11 native body calls its callee **directly in
C**, not through the guest dispatcher that `tests/harness.py` `fakes` installs. A
symmetric allocator mock is therefore not expressible here: `fakes` only intercepts
calls that arrive through the dispatcher, which is why the recorded
`RainObj_AllocDrops` mock works (its callee `Mem_Alloc` 0x004B0C60 is *not* an
active native) and why `SectorObject_Create` is blocked for the same reason
(`docs/US_VERIFIED_BLOCKED.md`).

| Native | VA | Chain |
| --- | --- | --- |
| `ComputerLimit_Close` | 0x00466F40 | `TaskType_Free`(0x005BDC60), `QTaskList_Free`(0x005BDC5C) -> `Mem_Free` |
| `ComputerObjective_Close` | 0x00467570 | `TaskType_Free`(0x005BDC70), `QTaskList_Free`(0x005BDC6C) -> `Mem_Free` |

Measured, three ways:

1. `Mem_Free` alone on a block it never allocated faults the src side:
   `h.check("Mem_Free", [0x00B00040], mem={0x00B00040: ...})` -> `igi1 faulted on
   synthetic input: signal_10`.
2. `QTaskList_Free` with `Mem_Free` faked still faults the same way
   (`fakes={0x004B0D10: (1, 4, 0)}` -> `status='DIFFERENT', detail='src_fault_signal_10'`),
   which proves the fake does not reach the direct C call.
3. `TaskType_Free` on its own is `IDENTICAL` for types 0 and 3, so the task-type
   half of these two natives is not the problem; the unmodelled free is.

Unblocking requires either activation of a symmetric free path in the harness
runtime (a shared decision, not a fixture change) or a mock seam that intercepts
direct C calls. Until then these two stay uncovered and are not counted anywhere.

## Blanket sweep blocked by a non-terminating generic input (19)

Separate axis from the three above: these are *not* excluded from the blanket sweep for a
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
`tests/test_nonterminating_generic_sweep.py`). **Which side stops is measured, not
assumed: all 36 calls trip in `phase=oracle`. In the DIFF protocol `g_phase` 0 is the pure
recompiled retail x86 path and `g_phase` 1 is the C11 body, so the side that fails to
return is the recompiled retail x86 and the C11 body is never reached. The Unicorn oracle
in `tests/harness.py` is a separate harness and is not the side that trips.**
A claim that "the C11 body spins" would be wrong here, and this document previously made
that claim; the recorded phase is now part of the data file and the proof module fails if
it changes. What is not established is why the input is not a valid call shape — it is
256 pseudo-random bytes behind a pointer argument, which no function in this list expects.
Each needs a targeted terminating fixture before any claim about its retail behaviour can
be made, and then it leaves this list.

The record is data, not prose, so it cannot drift from the tests:
`tests/data/nonterminating_generic_sweep.json`, loaded through `tests/generic_sweep.py`
by both the sweep and the proof module. The sweep, the harness and the gate all skip those calls with the single
`declared-non-terminating` marker and the proof module prints the count as one line; the
records are also the declaration the gate checks, so a hang cannot be counted in one
vocabulary and excused in another.

Repro of a single hang at a long budget:

```sh
IGI_DIFFTEST_WATCHDOG_MS=60000 python3 -m pytest \
  'tests/test_all_active_functions.py::test_function_matches_retail_x86[core/Flow_DeleteHandler-1]' -q
```

## What is *not* blocked

`Script_GetArgInt` (0x004B8A20) and `Script_GetArgString` (0x004B8A80) are covered,
and so are the six `Param*_Parse` natives that were blocked behind them:
`ParamBool8_Parse` 0x004F0500, `ParamInt16_Parse` 0x004F0110, `ParamInt32_Parse`
0x004F00B0, `ParamString16_Parse` 0x004F0350, `ParamString32_Parse` 0x004F03A0,
`ParamString256_Parse` 0x004F0400.

Everything else in the batch-1 and batch-2 scope is covered and measured:
`ComputerMenu_GetButtons`, `ComputerMenu_GetPressed`, `ComputerMenu_GetPanel`,
`ComputerMenu_SetScreen`, `ComputerMenu_SetPanel`, `ComputerLog_OnTab`,
`ComputerMap_OnTab`, `ComputerObjectives_OnTab`, `Expr_Precedence`,
`SymbolTable_Hash`.

## BoneObj_GetEvents — 0x004D3210 — BLOCKED (blend path not modelled)

**Phase:** fixture model. **Repro:**
`python3 -m pytest "tests/test_all_active_functions.py::test_function_matches_retail_x86[anim/BoneObj_GetEvents-2]" -q -rs`

The recovered body reads `boneObj->skel`, indexes the global skeleton table at
`US_SKELETONS_BASE` (`0x00A542F0`, 12-byte `GuestSkeleton`), takes `skeleton->count`
as its loop bound and walks `boneObj->bones + i*0x84`. With a random generated
fixture `skel` and `bones` are arbitrary and the walk faults (SIGBUS,
`src_fault_signal_10`), which is why the case only "agreed" before: random bytes
happened to produce `count < 1` and the early `return 0`.

A modelled fixture with a valid `GuestBoneObj`, a controlled skeleton `count` of
0/1/2 and zeroed blend pointers now compares IDENTICAL — but it is **not evidence**:
with every blend field zero the loop body never executes, so an empty C11 body
passes as well (measured by mutation).

Missing to reach the real path:
- `BlendNode` layout: the two branch pointers returned by `BoneObj_GetBlendBranch`
  (each read as `[0] != -1`) and their `BlendBranch` contents;
- the indirect code pointer at `BlendNode + 0x14` (called when non-null) and the
  value at `+0x18` passed to it;
- the `Bone`/`BoneEvent` fields `BoneObj_GetBranchEvents` reads.

Until those are recovered from the retail disassembly the function stays uncovered
and is not counted anywhere.

## Blocked by an unmodelled CRT format call (1)

`LevelLoad` (0x004F0E10) is active and the IGI-RE scenario
(`tests/test_level_level.py::test_level_load_objects`, port map VERIFIED_MAPPING at the same
address) was reproduced against the US retail image. Its body formats the level path through
`Game_DataSymbolLoad` -> `_output`, which is a CRT-or-reserved callee over a guest pointer;
the C11 call faults on the synthetic fixture (`h.check("LevelLoad", [dir, 25])` ->
`status='DIFFERENT', detail='src_fault_signal_10'`), and faking the callee is not possible
because a C11 body calls its callee directly rather than through guest dispatch (the same
reason `Mem_Free` blocks the two `*_Close` natives above). It is not counted as covered and
stays in `tools/active_test_debt.txt` until a symmetric CRT format seam exists.

| Native | VA | Blocking callee | Measured result |
| --- | --- | --- | --- |
| `LevelLoad` | 0x004F0E10 | `Game_DataSymbolLoad` 0x004A53B3 -> `_output` | `src_fault_signal_10` on the IGI-RE fixture |

Repro:

```sh
python3 - <<'PY'
from tests.harness import harness
h = harness()
path = h.alloc(b"LOCAL:missions/location0/level1\0")
print(h.emu.call_src("LevelLoad", path, 25))
PY
```
