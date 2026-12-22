# Active natives that cannot be differentially verified yet

Scope: the 1,694 active C11 natives generated from the US retail `IGI.EXE`
(`build/gen/active_src_files.txt`). A native is *covered* only when a test runs
the C11 body and the original US retail x86 through `tests/harness.py` and the
Unicorn oracle, and the comparison passes. Anything that cannot reach that bar is
recorded here with a reason and a repro command; it is never counted as covered
and never reported as a skip.

**US oracle:** retail `IGI.EXE` v1.0, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.

**Blocked: 3 natives.** Every one of them is excluded for a mechanical reason that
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
