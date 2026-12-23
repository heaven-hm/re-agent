# Activation queue for 100% coverage

Measured on develop `780daad85` against `build/gen/src_native_rejections.json` and
`build/gen/active_src_files.txt`. Each row is one inactive callee that blocks a set of
uncovered natives, with the bridge stage and reason that stops it, and the verdict on the
treatment that worked for the two arg accessors (disassembly evidence, pointer-form fix,
differential test, review-lane record).

| Callee | VA | Blocks | Stage | Reason | Verdict |
| --- | --- | --- | --- | --- | --- |
| `Mem_Alloc` | 0x004B0C60 | 14 | `safety` | `multi-level-ptr` | Fixable by typed guest stores, but not testable: allocation goes through `Crt_MemoryAlloc` (0x004AA670, `reserved`/`crt-or-reserved`), so src would allocate through the C11 CRT shim while the oracle allocates through retail's CRT - the mismatched-heap case we proved cannot be mocked. Activating it without a test would register an unverified native. |
| `Task_Delete` | 0x004015F0 | 14 | `safety` | `uses-CodePointer` | Structural: the body manipulates a `CodePointer` token, so it needs a code-pointer model before it can be recovered - not a pointer-form rewrite. |
| `Task_New` | 0x004012A0 | 11 | `safety` | `uses-CodePointer` | Same as `Task_Delete`. |
| `DynCube_Remove` | 0x004C7560 | 15 | `dependency-pruning` | `unsafe-callee-abi` | Blocked one level down: callee `DynCube_Prune` has a non-stack ABI (`reads-esi-input`), so the chain cannot be made comparable until that callee is handled. |
| `VarString_Bind` | 0x004F1400 | 9 | `safety` | `stack-struct-locals` | Needs the four stack-local structs (`localVar_400/480/500/57b`) rewritten onto guest memory - a real recovery task, not a form change. |
| `VarString_Free` | 0x004F1340 | 4 | `safety` | `multi-level-ptr` | Same class as the two arg accessors and `QTaskList_Remove`: fixable by typed guest stores; verification then depends on `Mem_Free`/`Expr_Free`. |

## Recorded BLOCKED natives (measured at activation, develop `f33147dc3`)

Two entries below were measured by taking the native to a live hook and then withdrawing it,
so each reason is the gate that actually fired at the point where activation bites rather than
a prediction from reading the rule. That measurement is the difference between BLOCKED and
NOT_IMPLEMENTED: the bodies exist, the coverage does not, and the missing piece is named.

### `TaskType_SetHandler` 0x00401400 and `TaskType_SetHandler2` 0x00401530 — missing prototype at 1,134 call sites

**Stage:** `abi` / `narrow-stack-param`. Both reached `active 1709` with the corrected bodies
below and were then reverted. **Repro:**

```sh
python3 tools/gen_src_bridge.py "$IGI_EXE" build/gen
python3 - <<'EOF'
import json
recs = json.load(open('build/gen/src_native_rejections.json'))['records']
print([(r['function'], r['stage'], r['primary_reason'])
       for r in recs if r['function'].startswith('TaskType_SetHandler')])
EOF
```

The bridge requires a `uint16_t` parameter for the guest read `mov dx,word [esp+0x14]`
(`0x0040145F`, `0x00401589` — arg0, with four pushes live). A `uint16_t` parameter cannot
coexist with the repo-wide unprototyped `()` declaration in `src/natives.h`, because the host
compiler rejects `unsigned short` after an unprototyped declaration while accepting
`unsigned int` — which is why the committed `uint32_t`-parameter bodies build at all. The
narrowing therefore forces a real prototype, and that prototype is visible to every C caller:
`src/addammo/AddAmmo_Init.c:35: error: too few arguments to function call, expected 3, have 2`.
Measured across `src/`: **1,939 call sites of the pair, 1,134 of them with fewer than three
arguments, over 219 files** (0 args ×120, 1 arg ×16, 2 args ×998, 3 args ×805). The reverse
route is closed too — a 32-bit parameter with a body-side `(uint16_t)` compare is refused at the
same gate, which reads the retail instruction rather than the body. The blocker is the missing
argument at those call sites, not effort: a 219-file mechanical normalisation is a planning
item, not a fix.

The three body defects found while measuring them are on the record even though the bodies stay
inactive: `0x00401400` takes its 0x180 stride group from `arg0` (`0x401417 and eax,0xff`), not
from `arg1` as the committed body does; the twin takes the same stride from `arg1` **unmasked**
(`0x40154B`, `0x401558`) while the committed body masks it; and both returned a constant zero
where retail returns the depth it has just decremented (`0x401494`, `0x4015BE`). `arg1` is dead
in `0x00401400` — pushed by caller and callee alike, read by neither. Corrected bodies and both
dedicated fixtures (with the above-0xFFFF `ARG0 = 0x00010005` discriminator) are parked in
`handoffs/laneC-core-first-five/`, so answering the prototype question later is a merge, not a
redo.

### `Path_GetExtension` 0x004B1E90 — reserved CRT callee

**Stage:** `safety` / `implicit-int-to-ptr-assign` on the committed body, then
`dependency-pruning` / `unsafe-callee-abi` on a corrected one. The committed body copies a
pointer local (`charPtr3 = path`) and steps it (`charPtr3 = charPtr3 + 1`), which the gate
allows only for `relaxed_verified` functions. A rewrite that walks the path through guest
addresses (`igi_guest_addr` / `igi_ptr`) clears the safety, host-width and untyped-global gates
and is parked in the same handoff directory — it then rejects one level down, because
`Crt_StringCopyBounded` (0x004A5500) is `reserved` / `crt-or-reserved` and can never be an
active callee, so the differential cannot run while the native calls it.

## Done in this lane

| Callee | Fix | Unblocked |
| --- | --- | --- |
| `Script_GetArgInt` 0x004B8A20 | return the callee value (`misdecompiled-ret-eax`) | itself, then `Script_GetArgString` |
| `Script_GetArgString` 0x004B8A80 | return the callee value in the `igi_guest_addr` form | itself plus six `Param*_Parse` natives |
| `QTaskList_Remove` 0x004C17C0 | `GuestQTaskList` idiom (`implicit-int-to-ptr-assign`) | itself plus five delete/remove handlers |

## Not in this queue

- `Mem_Free` (0x004B0D10) is already an active native.
- The allocator seam that would let frees be mocked is runtime/harness infrastructure (AppMain lane).
- `Error_Show` blocks 19 natives at one level, but almost all of those are error paths only;
  activating a reporter that spins forever is not obviously right, and several of the 19 may be
  testable on their success path today.
