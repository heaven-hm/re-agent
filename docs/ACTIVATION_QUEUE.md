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
