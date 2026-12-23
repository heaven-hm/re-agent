# IGI-RE test reuse and provenance

Upstream: <https://github.com/neonixmoddingteam/IGI-RE>
Audited commit: `088950a517a18bfbb15c7dc6b28b09564f85c7d4`
Licence: GPL-2.0 (repo `LICENSE`, GPL-2.0). This repository is GPL-2.0-only, so the
licence is compatible; notices are preserved by this record and in each adapted
file's docstring.

**US oracle:** retail `IGI.EXE` v1.0, SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.
Upstream addresses, offsets and expected values are never trusted for US retail:
every reused case is re-derived from our `symbols/symbols.tsv` and re-measured by
running the US retail x86 in the Unicorn oracle.

Only test and harness material is reused. No upstream game code, generated source
or EU-specific expected value is copied into `src/`.

## Classification key

| Class | Meaning |
| --- | --- |
| `DIRECT_REUSE` | upstream file taken as-is, and its cases pass unchanged against US retail |
| `ADAPTED` | upstream cases/fixtures reused with documented changes for the US oracle or for our harness API |
| `INDEPENDENT_IMPLEMENTATION` | written from our own disassembly; upstream used only as a cross-check |

## Per-file record

| Our file | Upstream path | Class | Address in upstream | Address in US retail | Divergence |
| --- | --- | --- | --- | --- | --- |
| `tests/native/test_Expr_Precedence.py` | `tests/test_script.py` (`test_expr_op_tables`) | `ADAPTED` | `0x4BA3D0` | `0x004BA3D0` | Same address and same handled-opcode set. Upstream also sweeps the error opcodes `0, 7, 0x15, 0x16, 0x17` and everything above `0x1D` with `same_error`, which traps `Error_Show`; our harness has no such trap and retail never returns from that path, so the error half is documented in the file instead of executed. |
| `tests/native/test_SymbolTable_Hash.py` | `tests/test_script_symbol.py` (`test_symtab_hash`) | `ADAPTED` | `0x4C0530` | `0x004C0530` | Same address and same `h = h * 0x20 + byte` recurrence. Upstream runs 20 seeded-random names per bucket count; this file keeps the four counts (`1, 7, 64, 1021`) and the identical seeded generator sequence, then adds wrap-around, single-byte, last-byte-only-different and high-byte names. |
| `tests/native/test_ComputerMenu_GetButtons.py` | `tests/test_compmap_menu.py` | `INDEPENDENT_IMPLEMENTATION` | `0x46B4F0` | `0x0046B4F0` | Same address and same `+0x30` field. |
| `tests/native/test_ComputerMenu_GetPressed.py` | `tests/test_compmap_menu.py` | `INDEPENDENT_IMPLEMENTATION` | `0x46B500` | `0x0046B500` | Same address and same `+0x34` field. |
| `tests/native/test_ComputerMenu_GetPanel.py` | `tests/test_compmap_menu.py` | `INDEPENDENT_IMPLEMENTATION` | `0x46B050` | `0x0046B050` | Same address and same `+0x20` field. |
| `tests/native/test_ComputerMenu_SetScreen.py` | `tests/test_compmap_menu.py` | `INDEPENDENT_IMPLEMENTATION` | `0x46B4E0` | `0x0046B4E0` | Same address and same `+0x38` field. |
| `tests/native/test_ComputerMenu_SetPanel.py` | `tests/test_compmap_menu.py` | `INDEPENDENT_IMPLEMENTATION` | `0x46B060` | `0x0046B060` | Same address and same `+0x20` field. |
| `tests/native/test_ComputerLog_OnTab.py` | `tests/test_compmap_log.py` | `INDEPENDENT_IMPLEMENTATION` | `0x468B00` | `0x00468B00` | Same address and same `0x10` pressed-mask gate. |
| `tests/native/test_ComputerMap_OnTab.py` | `tests/test_compmap_map.py` | `INDEPENDENT_IMPLEMENTATION` | `0x469D70` | `0x00469D70` | Same address and same screen mapping. |
| `tests/native/test_ComputerObjectives_OnTab.py` | `tests/test_compmap_objectives.py` | `INDEPENDENT_IMPLEMENTATION` | `0x469030` | `0x00469030` | Same address; upstream's pressed sweep `{0, 0x10, 0x20, 0x30}` is a subset of ours. |

| `tests/native/test_Script_GetArgInt.py` | `tests/test_script_symbol.py`, `tests/test_level_param.py` (fixture shapes) | `ADAPTED` | `0x4B8A20` | `0x004B8A20` | Same address and same branch structure. Upstream fakes this callee on both sides; we build the real `ScriptArgs` + `Expr` constant node instead, so no mock is involved. |
| `tests/native/test_Script_GetArgString.py` | `tests/test_script_symbol.py`, `tests/test_level_param.py` (fixture shapes) | `ADAPTED` | `0x4B8A80` | `0x004B8A80` | Same address. Same substitution of real structures for upstream's fakes. |
| `tests/native/test_ParamBool8_Parse.py` | `tests/test_level_param.py` (`test_bool8`) | `ADAPTED` | `0x4F0500` | `0x004F0500` | Same address. Upstream's `cursor()` fixture (16 bytes `[index, args, file, line]`) is reproduced verbatim in `tests/param_fixtures.py`; the arg source is a real `Expr` node rather than a Python fake. |
| `tests/native/test_ParamInt16_Parse.py` | `tests/test_level_param.py` | `ADAPTED` | — | `0x004F0110` | Same family and fixture shape; upstream has no separate case file for this address. |
| `tests/native/test_ParamInt32_Parse.py` | `tests/test_physobj_paramops.py` | `ADAPTED` | `0x4F00B0` | `0x004F00B0` | Same address and the same four-byte destination width. |
| `tests/native/test_ParamString16_Parse.py` | `tests/test_level_param.py` (`test_string_parse`) | `ADAPTED` | `0x4F0350` | `0x004F0350` | Same address, same 16-byte buffer. |
| `tests/native/test_ParamString32_Parse.py` | `tests/test_level_param.py` (`test_string_parse`) | `ADAPTED` | `0x4F03A0` | `0x004F03A0` | Same address, same 32-byte buffer. |
| `tests/native/test_ParamString256_Parse.py` | `tests/test_level_param.py` (`test_string_parse`) | `ADAPTED` | `0x4F0400` | `0x004F0400` | Same address, same 256-byte buffer; upstream's `empty` / `short` / `long` case split is kept and extended. |

| `tests/native/test_AnimData_ArgCount.py` | `tests/test_animcam_*.py` (module level) | `INDEPENDENT_IMPLEMENTATION` | — | `0x004F3610` | No upstream case covers this function; the fixture reuses the structure shapes established in the `Param*_Parse` adaptations. |
| `tests/native/test_AnimSound_Parse.py` | `tests/test_animtrig.py` (module level) | `INDEPENDENT_IMPLEMENTATION` | — | `0x0051B4B0` | Upstream has no per-function case for this address; the argument fixture follows the adapted `ScriptArgs`/`Expr` shape. |
| `tests/native/test_SplinePathGuide_Create.py` | `tests/test_splinepath*.py` (module level) | `INDEPENDENT_IMPLEMENTATION` | — | `0x0051AE50` | Upstream has no per-function case for this address. |

## Layout corroboration

Upstream's `ParamCursor` fixture in `tests/test_level_param.py` (`cursor()` writes
16 bytes `[index, 0x7700, 0x7800, 42]`) matches our independently recovered
`src/recovered_types.h` `ParamCursor {int index; struct ScriptArgs *args; const
char *file; int line;}`. That is independent agreement on structure layout and
size, not a copied assumption.

## Divergences found while adapting

| Item | Upstream | US retail / ours | Consequence |
| --- | --- | --- | --- |
| `Script_InitSymbols` address | `0x4B0BA0` (called in `script_setup`) | `0x004BACD0` | Upstream's helper calls a different address than the function our manifest names `Script_InitSymbols`. Not adopted; our VA comes from our own entry. |
| Fake-able callees | `Script_GetArgInt` (0x4B8A20) and `Script_GetArgString` (0x4B8A80) are faked with Python callbacks on both sides | Both were recovered as `return 0` and rejected by the bridge as `misdecompiled-ret-eax`; the retail disassembly shows both branches tail-return the callee's eax. With the return restored they are active natives and are exercised with real structures instead of fakes. | Resolved; the `Param*_Parse` family is covered, not blocked. |
