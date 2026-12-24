# C11 Native Test Coverage

Runtime inventory (registered C11 natives with an active source mapping
and actual runtime hook entries) reconciled against the differential
coverage ledger and the test tree.

## Summary

- total_inventory: 186
- total_active_functions: 1710
- oracle_verified_pending_review: 173
- harness_identical_only: 0
- with_python_test_evidence: 186
- fully_verified: 10
- entry_point_blocked: 1

| Status | Count |
|---|---:|
| VERIFIED | 10 |
| TESTED_NOT_VERIFIED | 173 |
| FAILED | 3 |
| BLOCKED | 0 |
| MISSING_TEST | 0 |

## Runtime totals (fresh game session)

| Counter | Value |
|---|---:|
| active_functions_registered | 1710 |
| active_functions_executed | 186 |
| hook_entered | 1339 |
| returned_ok | 627 |
| guest_fallback_invoked | 712 |
| native_failed | 0 |
| differential_mismatch | 0 |
| trampolines_generated | 220 |
| trampolines_executed | 14 |
| trampoline_calls | 44 |

Guest fallback, native failures and differential mismatches are
reported separately from the per-function coverage classes above.

## Coverage percentages

- VERIFIED: 10/186 (5.4%)
- TESTED_NOT_VERIFIED: 173/186 (93.0%)
- FAILED: 3/186 (1.6%)
- BLOCKED: 0/186 (0.0%)
- MISSING_TEST: 0/186 (0.0%)

Denominator: the 186 runtime-executed C11 natives in the fresh
runtime inventory, not the 1710 registered hooks or the recovered
source-file count.

## Where the VERIFIED figure comes from

`VERIFIED` counts the records in `docs/c11_native_independent_review.json`
whose `status` is `VERIFIED`. This coverage ledger never promotes a record on
its own, so the figure is a claim about the review ledger and nothing else.

| surface | VERIFIED |
|---|---:|
| this page | 10 |
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
=======
| review ledger records (`functions[]`, 2106 entries) | 703 |
| review ledger `summary` block | 703 |
>>>>>>> origin/develop
>>>>>>> origin/develop
| this page, as last committed | 10 |
| the page published on `origin/develop` | 15 |

## Measured session

These figures come from one full-suite run on a from-scratch build, with
`IGI_RUNTIME_REPORT` set so the runtime inventory is the one that run produced.

| field | value |
|---|---|
| measured tree | `4c50cfcc7` (`docs/coverage-regen`), tree `1797bfd79601250ebedd6767757ad85111a40fb2` |
| suite | 8077 passed, 6 failed, 1436 skipped in 3598.47 s |
| window | 2026-12-23T10:25:41Z → 2026-12-23T11:25:41Z (UTC) |
| build | from scratch (rm -rf build build/gen), cmake configure + ninja, IGI_EXE=US retail IGI.EXE |
| runtime report | `build/reports/native_runtime_coverage.json` |

The active-native sweep raised `NameError: name 'entry_point_skip_reason' is not defined` from `8cac40996` until the entry-point lookup was restored, so no earlier run on this branch compared an active native at all. These figures are the first census whose sweep reached the harness. The review ledger's figure is read when this page is generated, so it can be newer than the inventory counts, which stay those of the measured run.

The tree named above is the commit the run measured; this page rides one
commit later, which is why the name is not the commit that carries it. A page
whose head and tally do not come from the same run is the defect this section
exists to make visible.

The session's failures, named rather than averaged away:

- tests/test_coverage_consistency.py::test_published_verified_matches_the_ledger -- the page published VERIFIED 61 against the ledger's 64; this regeneration is that fix
- tests/test_igi_verify_gate.py (4 checks) -- the base tree's own gate self-tests fail at origin/develop 1d4d960a5 with no diff involved, reproduced on a clean develop worktree: 4 failed, 58 passed
- tests/test_native_mode.py::test_native_mode_boot_terminates_with_diagnostic -- native mode cannot execute AppMain_WinMain at 0048F530 (caller FDFDFD00), one function earlier than the AppContext_SetCountry refusal that test asserts

## Four-measure coverage score

The parallel coverage register (`tools/coverage_score_register.json`) scores
every active native in scope on the owner's four measures: retail CFG block
coverage, return-value coverage, the argument boundary matrix and fault-path
parity. It is independent of the verification classes above and may only rise.

- scope: 2262 active natives
- aggregate mean minimum: 0.297419 (floor 0.297419)
- natives at 1.0: 585
- measurement commit: `bff72d3596c85d3f9ca9b15fb9406dee7a532c34`
- fuzz sweep: 32 cases, seed `coverage-score/1`

| measure | mean across scope |
|---|---:|
| argument_matrix | 0.534869 |
| cfg_blocks | 0.822407 |
| fault_parity | 0.376804 |
| return_values | 0.773221 |

## Per-module coverage

| Module | Total | VERIFIED | TESTED_NOT_VERIFIED | FAILED | BLOCKED | MISSING_TEST |
|---|---:|---:|---:|---:|---:|---:|
| ai | 3 | 0 | 3 | 0 | 0 | 0 |
| ambientarea | 1 | 0 | 1 | 0 | 0 | 0 |
| anim | 8 | 0 | 8 | 0 | 0 | 0 |
| camera | 2 | 1 | 1 | 0 | 0 | 0 |
| config | 7 | 0 | 7 | 0 | 0 | 0 |
| core | 19 | 2 | 17 | 0 | 0 | 0 |
| cursor | 1 | 0 | 1 | 0 | 0 | 0 |
| cutscene | 1 | 0 | 1 | 0 | 0 | 0 |
| d3d | 3 | 1 | 2 | 0 | 0 | 0 |
| device | 18 | 0 | 18 | 0 | 0 | 0 |
| display | 3 | 1 | 2 | 0 | 0 | 0 |
| editcamera | 1 | 0 | 1 | 0 | 0 | 0 |
| fx | 8 | 0 | 8 | 0 | 0 | 0 |
| human | 2 | 1 | 1 | 0 | 0 | 0 |
| joystick | 1 | 0 | 1 | 0 | 0 | 0 |
| keys | 2 | 0 | 2 | 0 | 0 | 0 |
| list | 1 | 0 | 1 | 0 | 0 | 0 |
| lzss | 1 | 0 | 1 | 0 | 0 | 0 |
| mem | 4 | 0 | 3 | 1 | 0 | 0 |
| menu | 8 | 0 | 8 | 0 | 0 | 0 |
| misc | 14 | 1 | 12 | 1 | 0 | 0 |
| nodegrid | 1 | 0 | 1 | 0 | 0 | 0 |
| object | 3 | 1 | 2 | 0 | 0 | 0 |
| offscreen | 1 | 0 | 1 | 0 | 0 | 0 |
| physics | 1 | 0 | 1 | 0 | 0 | 0 |
| qtask | 12 | 1 | 11 | 0 | 0 | 0 |
| render | 11 | 1 | 10 | 0 | 0 | 0 |
| script | 23 | 0 | 22 | 1 | 0 | 0 |
| sound | 9 | 0 | 9 | 0 | 0 | 0 |
| varstring | 2 | 0 | 2 | 0 | 0 | 0 |
| weapon | 8 | 0 | 8 | 0 | 0 | 0 |
| world | 7 | 0 | 7 | 0 | 0 | 0 |

## Derivation rules

See the tool docstring and `tools/build_c11_native_coverage.py` for the
fixed derivation rules. In short:

- `status` maps the ledger status to the classification vocabulary; oracle-verified records are `TESTED_NOT_VERIFIED` until independent review (counted as `oracle_verified_pending_review`).
- `differential_result` is the raw ledger status.
- `retail_oracle_execution` is true only for `oracle_verified` records.
- `return_checked`, `registers_checked` and `memory_checked` are true when at least one compared case exists.
- `stack_checked`, `flags_checked`, `x87_checked` and `side_effects_checked` are false; no recorded evidence says the differential comparison covers them.
- `FAILED` covers ledger `fault` records: the C11 implementation faulted on every synthetic attempt. It does not prove a behavioural mismatch, but it does prove the function is not covered; a dedicated fixture (or a fix) is required.
- `independent_review` is `verified` for records the independent review ledger (`docs/c11_native_independent_review.json`) classifies as VERIFIED, and `pending` for every other record.
- `fully_verified` counts exactly those `verified` records, i.e. review-ledger promotions. This coverage ledger never promotes a record on its own: a record can be `oracle_verified` with no review and stays `TESTED_NOT_VERIFIED`.

## Records

| Address | Symbol | Source | Hook entries | Status | Tests |
|---|---|---|---|---|---|
| `0x004011D0` | `TaskEvent_ResetAll` | `src/qtask/TaskEvent_ResetAll.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskEvent_ResetAll.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00401230` | `TaskType_WarnLeaks` | `src/qtask/TaskType_WarnLeaks.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskType_WarnLeaks.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004014E0` | `TaskType_GetMask` | `src/qtask/TaskType_GetMask.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_TaskType_GetMask.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004018C0` | `TaskEvent_Free` | `src/qtask/TaskEvent_Free.c` | 13 | VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskEvent_Free.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00401A20` | `TaskType_Free` | `src/qtask/TaskType_Free.c` | 3 | TESTED_NOT_VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskType_Free.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_all_missions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00401B90` | `TaskType_GetName` | `src/qtask/TaskType_GetName.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskType_GetName.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00401FA0` | `TaskType_SetFlags` | `src/qtask/TaskType_SetFlags.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_qtask_handlers.py,tests/native/test_TaskType_SetFlags.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00404390` | `Config_AddDisplayMode` | `src/config/Config_AddDisplayMode.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Config_AddDisplayMode.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00404590` | `Config_GetGraphicOptions` | `src/config/Config_GetGraphicOptions.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetGraphicOptions.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00404A70` | `Config_GetSoundOptions` | `src/config/Config_GetSoundOptions.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetSoundOptions.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004061B0` | `Config_GetDefaultKeys` | `src/config/Config_GetDefaultKeys.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetDefaultKeys.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004061C0` | `Profile_GetKeys` | `src/core/Profile_GetKeys.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetKeys.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004061E0` | `Profile_GetKeyCount` | `src/core/Profile_GetKeyCount.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetKeyCount.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406200` | `Profile_SetKeyCount` | `src/core/Profile_SetKeyCount.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Profile_SetKeyCount.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406220` | `Profile_GetActive` | `src/core/Profile_GetActive.c` | 14 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetActive.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406240` | `Config_GetKey` | `src/config/Config_GetKey.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetKey.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406280` | `Config_GetAction` | `src/config/Config_GetAction.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetAction.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406330` | `Config_GetDifficultyName` | `src/config/Config_GetDifficultyName.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetDifficultyName.py,tests/native/test_config.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00406B70` | `HumanAIConfigItem_Create` | `src/human/HumanAIConfigItem_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_HumanAIConfigItem_Create.py,tests/native/test_human.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00407CD0` | `TaskType_IsUsed` | `src/qtask/TaskType_IsUsed.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_qtask.py,tests/modules/test_qtask_handlers.py,tests/native/test_TaskType_IsUsed.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004082B0` | `GameMaterial_Close` | `src/core/GameMaterial_Close.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_GameMaterial_Close.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00408390` | `GameMaterial_Attach` | `src/core/GameMaterial_Attach.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_GameMaterial_Attach.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00413B90` | `WeaponType_Get` | `src/weapon/WeaponType_Get.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_Get.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00413DB0` | `WeaponType_GetCategoryEnum` | `src/weapon/WeaponType_GetCategoryEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetCategoryEnum.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_native_leaf_dispatch_batch3.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00413DC0` | `WeaponType_GetSightEnum` | `src/weapon/WeaponType_GetSightEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetSightEnum.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00413DD0` | `WeaponType_GetAmmoEnum` | `src/weapon/WeaponType_GetAmmoEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetAmmoEnum.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_native_leaf_dispatch_batch3.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00413DE0` | `WeaponType_GetIdEnum` | `src/weapon/WeaponType_GetIdEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetIdEnum.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00414FD0` | `Game_CheatKeyDown` | `src/core/Game_CheatKeyDown.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Game_CheatKeyDown.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00415020` | `Game_CheatKeyPressed` | `src/core/Game_CheatKeyPressed.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Game_CheatKeyPressed.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00416660` | `Game_FreeTextures` | `src/core/Game_FreeTextures.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Game_FreeTextures.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00416690` | `Game_FreeSprites` | `src/core/Game_FreeSprites.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Game_FreeSprites.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00416D40` | `Game_Get` | `src/core/Game_Get.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Game_Get.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x00418E40` | `MenuManager_FindFont` | `src/menu/MenuManager_FindFont.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_MenuManager_FindFont.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00419210` | `MenuLoader_Changed` | `src/menu/MenuLoader_Changed.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_MenuLoader_Changed.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0041BBD0` | `ScrollListBox_Clear` | `src/menu/ScrollListBox_Clear.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_ScrollListBox_Clear.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0041E990` | `ListBox_Clear` | `src/menu/ListBox_Clear.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_ListBox_Clear.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00424C10` | `Cursor_CreateHandler` | `src/cursor/Cursor_CreateHandler.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Cursor_CreateHandler.py,tests/native/test_cursor.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00437B90` | `Smoke_Create` | `src/fx/Smoke_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Smoke_Create.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0044C2C0` | `AmbientArea_Create` | `src/ambientarea/AmbientArea_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_AmbientArea_Create.py,tests/native/test_ambientarea.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004511F0` | `AITarget_SetState` | `src/ai/AITarget_SetState.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_AITarget_SetState.py,tests/native/test_ai.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00451230` | `AITarget_GetState` | `src/ai/AITarget_GetState.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_AITarget_GetState.py,tests/native/test_ai.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00451270` | `AITarget_CountState` | `src/ai/AITarget_CountState.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_AITarget_CountState.py,tests/native/test_ai.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00452C10` | `NodeGrid_Release` | `src/nodegrid/NodeGrid_Release.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_NodeGrid_Release.py,tests/native/test_nodegrid.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00468690` | `ComputerHilight_ParseIds` | `src/menu/ComputerHilight_ParseIds.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ComputerHilight_ParseIds.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00468DE0` | `ComputerLog_Add` | `src/menu/ComputerLog_Add.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_ComputerLog_Add.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0046B4D0` | `ComputerRes_Get` | `src/menu/ComputerRes_Get.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_ComputerRes_Get.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0047C560` | `GunShot_UpdateTrails` | `src/weapon/GunShot_UpdateTrails.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_GunShot_UpdateTrails.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0047CD10` | `AmmoType_Get` | `src/weapon/AmmoType_Get.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_AmmoType_Get.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0047CF10` | `AmmoType_GetEnum` | `src/weapon/AmmoType_GetEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AmmoType_GetEnum.py,tests/native/test_weapon.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00484CE0` | `HumanCamera_CleanupList` | `src/human/HumanCamera_CleanupList.c` | 2 | VERIFIED | tests/native/test_HumanCamera_CleanupList.py,tests/native/test_human.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00485170` | `Mission_Find` | `src/misc/Mission_Find.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_Mission_Find.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004868D0` | `StatusMessageScreen_Clear` | `src/menu/StatusMessageScreen_Clear.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_StatusMessageScreen_Clear.py,tests/native/test_menu.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0048A6D0` | `Keys_Push` | `src/keys/Keys_Push.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_Keys_Push.py,tests/native/test_keys.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0048A8D0` | `Keys_Pop` | `src/keys/Keys_Pop.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_Keys_Pop.py,tests/native/test_keys.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0048F0E0` | `AppContext_SethWnd` | `src/core/AppContext_SethWnd.c` | 2 | VERIFIED | tests/native/test_AppContext_SethWnd.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_harness_session_restart.py,tests/test_unicorn_parity.py |
| `0x0048F2F0` | `AppContext_GetCountry` | `src/core/AppContext_GetCountry.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetCountry.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_native_leaf_dispatch_batch5.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00491650` | `Display_AddCallback` | `src/display/Display_AddCallback.c` | 2 | VERIFIED | tests/modules/test_display_callbacks.py,tests/native/test_Display_AddCallback.py,tests/native/test_display.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00491860` | `Display_ClearCallbacks` | `src/display/Display_ClearCallbacks.c` | 6 | TESTED_NOT_VERIFIED | tests/modules/test_display_callbacks.py,tests/native/test_Display_ClearCallbacks.py,tests/native/test_display.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00491CF0` | `Display_GetMode` | `src/display/Display_GetMode.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetMode.py,tests/native/test_display.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00495190` | `Direct3D_AddCallback` | `src/d3d/Direct3D_AddCallback.c` | 6 | VERIFIED | tests/native/test_Direct3D_AddCallback.py,tests/native/test_d3d.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00495220` | `Direct3D_RemoveCallback` | `src/d3d/Direct3D_RemoveCallback.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Direct3D_RemoveCallback.py,tests/native/test_d3d.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004955F0` | `Sound_InitLists` | `src/sound/Sound_InitLists.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Sound_InitLists.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00495A90` | `Sound_Shutdown` | `src/sound/Sound_Shutdown.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Sound_Shutdown.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00495B50` | `Mixer_Shutdown` | `src/misc/Mixer_Shutdown.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Mixer_Shutdown.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00497410` | `Sound_HashName` | `src/sound/Sound_HashName.c` | 10 | TESTED_NOT_VERIFIED | tests/modules/test_sound_handlers.py,tests/native/test_Sound_HashName.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00498230` | `Offscreen_Open` | `src/offscreen/Offscreen_Open.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Offscreen_Open.py,tests/native/test_offscreen.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0049A010` | `SplineCache_Remove` | `src/anim/SplineCache_Remove.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_SplineCache_Remove.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0049B430` | `MeshBatch_Add` | `src/render/MeshBatch_Add.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_MeshBatch_Add.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0049C7D0` | `Direct3DRender_InitModels` | `src/d3d/Direct3DRender_InitModels.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Direct3DRender_InitModels.py,tests/native/test_d3d.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004AF960` | `List_Remove` | `src/list/List_Remove.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_List_Remove.py,tests/native/test_list.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B0670` | `Regex_ClassHas` | `src/script/Regex_ClassHas.c` | 76 | TESTED_NOT_VERIFIED | tests/native/test_Regex_ClassHas.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004B0690` | `Regex_Push` | `src/script/Regex_Push.c` | 80 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Push.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004B0720` | `Regex_Pop` | `src/script/Regex_Pop.c` | 58 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Pop.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004B07A0` | `Regex_Next` | `src/script/Regex_Next.c` | 230 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Next.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004B0850` | `Regex_Find` | `src/script/Regex_Find.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Find.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B08A0` | `Regex_Match` | `src/script/Regex_Match.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Match.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0B70` | `Pool_Free` | `src/misc/Pool_Free.c` | 1 | FAILED | tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B0BA0` | `Mem_Init` | `src/mem/Mem_Init.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Mem_Init.py,tests/native/test_mem.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B0D10` | `Mem_Free` | `src/mem/Mem_Free.c` | 2 | FAILED | tests/native/test_mem.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B0D40` | `Mem_SetDefaultMode` | `src/mem/Mem_SetDefaultMode.c` | 1 | TESTED_NOT_VERIFIED | tests/modules/test_mem_handlers.py,tests/native/test_Mem_SetDefaultMode.py,tests/native/test_mem.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B0D90` | `Mem_PopMode` | `src/mem/Mem_PopMode.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Mem_PopMode.py,tests/native/test_mem.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0E00` | `RenderMode_Create` | `src/render/RenderMode_Create.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_Create.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0E50` | `RenderMode_Delete` | `src/render/RenderMode_Delete.c` | 6 | TESTED_NOT_VERIFIED | tests/modules/test_render_handlers.py,tests/native/test_RenderMode_Delete.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0E70` | `RenderMode_CreateMethod` | `src/render/RenderMode_CreateMethod.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_CreateMethod.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0EB0` | `RenderMode_DeleteMethod` | `src/render/RenderMode_DeleteMethod.c` | 6 | TESTED_NOT_VERIFIED | tests/modules/test_render_handlers.py,tests/native/test_RenderMode_DeleteMethod.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0EC0` | `RenderMode_SetMethod` | `src/render/RenderMode_SetMethod.c` | 2 | VERIFIED | tests/modules/test_render_handlers.py,tests/native/test_RenderMode_SetMethod.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0F90` | `RenderMode_Pop` | `src/render/RenderMode_Pop.c` | 3 | TESTED_NOT_VERIFIED | tests/modules/test_render_handlers.py,tests/native/test_RenderMode_Pop.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B0FD0` | `RenderMode_Push` | `src/render/RenderMode_Push.c` | 3 | TESTED_NOT_VERIFIED | tests/modules/test_render_handlers.py,tests/native/test_RenderMode_Push.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1180` | `Device_New` | `src/device/Device_New.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Device_New.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B12D0` | `Alias_Clear` | `src/misc/Alias_Clear.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_misc_handlers.py,tests/native/test_Alias_Clear.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004B13A0` | `Alias_Remove` | `src/misc/Alias_Remove.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Alias_Remove.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1BE0` | `Device_SetInit` | `src/device/Device_SetInit.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetInit.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1C00` | `Device_SetShutdown` | `src/device/Device_SetShutdown.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetShutdown.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1C20` | `Device_SetOpen` | `src/device/Device_SetOpen.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetOpen.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1C40` | `Device_SetClose` | `src/device/Device_SetClose.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetClose.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1C60` | `Device_SetRead` | `src/device/Device_SetRead.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetRead.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1C80` | `Device_SetWrite` | `src/device/Device_SetWrite.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetWrite.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1CA0` | `Device_SetSeek` | `src/device/Device_SetSeek.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetSeek.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1CC0` | `Device_SetTell` | `src/device/Device_SetTell.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetTell.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1CE0` | `Device_SetSize` | `src/device/Device_SetSize.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetSize.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1D00` | `Device_SetError` | `src/device/Device_SetError.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetError.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1D20` | `Device_SetUnused` | `src/device/Device_SetUnused.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetUnused.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1D40` | `Device_SetEof` | `src/device/Device_SetEof.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetEof.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1D60` | `Device_SetControl` | `src/device/Device_SetControl.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetControl.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1D80` | `Device_SetDelete` | `src/device/Device_SetDelete.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetDelete.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1DA0` | `Device_SetEnumDir` | `src/device/Device_SetEnumDir.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetEnumDir.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1DC0` | `Device_SetGetTime` | `src/device/Device_SetGetTime.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetGetTime.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1DE0` | `Device_GetName` | `src/device/Device_GetName.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_Device_GetName.py,tests/native/test_device.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B1EE0` | `Path_GetDir` | `src/misc/Path_GetDir.c` | 24 | VERIFIED | tests/native/test_Path_GetDir.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004B1FB0` | `File_GetExpandedPath` | `src/core/File_GetExpandedPath.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_File_GetExpandedPath.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004B3320` | `Vec3d_IsZero` | `src/core/Vec3d_IsZero.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Vec3d_IsZero.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_x87_native_batch.py |
| `0x004B3360` | `Vec3d_Equal` | `src/core/Vec3d_Equal.c` | 6 | VERIFIED | tests/native/test_Vec3d_Equal.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_x87_native_batch.py |
| `0x004B4720` | `Random_Init` | `src/misc/Random_Init.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Random_Init.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B47E0` | `Random_Seed` | `src/misc/Random_Seed.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Random_Seed.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004B5B30` | `Resource_Hash` | `src/core/Resource_Hash.c` | 24 | TESTED_NOT_VERIFIED | tests/native/test_Resource_Hash.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004B8920` | `Script_UnregisterSymbol` | `src/script/Script_UnregisterSymbol.c` | 1 | FAILED | tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004B89C0` | `Script_PopWarningLevel` | `src/script/Script_PopWarningLevel.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Script_PopWarningLevel.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004BD3D0` | `Qvm_SetHandler` | `src/qtask/Qvm_SetHandler.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Qvm_SetHandler.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004C0530` | `SymbolTable_Hash` | `src/script/SymbolTable_Hash.c` | 40 | TESTED_NOT_VERIFIED | tests/native/test_SymbolTable_Hash.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_script_symboltable.py,tests/test_unicorn_parity.py |
| `0x004C08C0` | `QvmAsm_ParseHex` | `src/qtask/QvmAsm_ParseHex.c` | 14 | TESTED_NOT_VERIFIED | tests/native/test_QvmAsm_ParseHex.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004C7750` | `DynCube_GetRoot` | `src/object/DynCube_GetRoot.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_DynCube_GetRoot.py,tests/native/test_object.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004CE3E0` | `Terrain_SetMaterial` | `src/world/Terrain_SetMaterial.c` | 32 | TESTED_NOT_VERIFIED | tests/native/test_Terrain_SetMaterial.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py |
| `0x004CE5C0` | `DynCube_UpdateSlotCounts` | `src/object/DynCube_UpdateSlotCounts.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_object.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004D2B80` | `QCube_AddCallback` | `src/object/QCube_AddCallback.c` | 6 | VERIFIED | tests/modules/test_object_handlers.py,tests/native/test_QCube_AddCallback.py,tests/native/test_object.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004D65F0` | `BoneObj_FreeSkeleton` | `src/anim/BoneObj_FreeSkeleton.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_BoneObj_FreeSkeleton.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004D74F0` | `Anim_Exists` | `src/anim/Anim_Exists.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Anim_Exists.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004DA240` | `HazeLayer_Push` | `src/fx/HazeLayer_Push.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_HazeLayer_Push.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004DA270` | `HazeLayer_Enter` | `src/fx/HazeLayer_Enter.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_HazeLayer_Enter.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004E8290` | `Viewport_AddCallback` | `src/camera/Viewport_AddCallback.c` | 8 | VERIFIED | tests/modules/test_camera_binocular.py,tests/native/test_Viewport_AddCallback.py,tests/native/test_camera.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004E8AA0` | `SoundDefSound_Find` | `src/sound/SoundDefSound_Find.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefSound_Find.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004E9D30` | `SoundDefTriggerOnce_Find` | `src/sound/SoundDefTriggerOnce_Find.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefTriggerOnce_Find.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EAB30` | `SoundDefGraph_Find` | `src/sound/SoundDefGraph_Find.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefGraph_Find.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EABB0` | `SoundDef_SetPos` | `src/sound/SoundDef_SetPos.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_sound_handlers.py,tests/native/test_SoundDef_SetPos.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EB360` | `SoundDefGroup_Create` | `src/sound/SoundDefGroup_Create.c` | 6 | TESTED_NOT_VERIFIED | tests/modules/test_sound_def_group.py,tests/native/test_SoundDefGroup_Create.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EB760` | `SoundDefGroup_SetPos` | `src/sound/SoundDefGroup_SetPos.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefGroup_SetPos.py,tests/native/test_sound.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EBFC0` | `AnimTrigger_Shutdown` | `src/anim/AnimTrigger_Shutdown.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_AnimTrigger_Shutdown.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EE120` | `PhysicsObjType_Get` | `src/physics/PhysicsObjType_Get.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_Get.py,tests/native/test_physics.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004EF990` | `ParamGraphEnvelope_Copy` | `src/script/ParamGraphEnvelope_Copy.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamGraphEnvelope_Copy.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EF9B0` | `ParamGraphEnvelope_Paste` | `src/script/ParamGraphEnvelope_Paste.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamGraphEnvelope_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EFC90` | `ParamReal32x9_Copy` | `src/script/ParamReal32x9_Copy.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamReal32x9_Copy.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EFCB0` | `ParamReal32x9_Paste` | `src/script/ParamReal32x9_Paste.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamReal32x9_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EFEE0` | `ParamQuat32_Copy` | `src/script/ParamQuat32_Copy.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamQuat32_Copy.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004EFF00` | `ParamQuat32_Paste` | `src/script/ParamQuat32_Paste.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamQuat32_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F0060` | `ParamReal64x3_Copy` | `src/script/ParamReal64x3_Copy.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamReal64x3_Copy.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F0080` | `ParamReal64x3_Paste` | `src/script/ParamReal64x3_Paste.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_script_param_ops.py,tests/native/test_ParamReal64x3_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F0270` | `ParamVarString_Copy` | `src/script/ParamVarString_Copy.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ParamVarString_Copy.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F02B0` | `ParamVarString_Paste` | `src/script/ParamVarString_Paste.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_ParamVarString_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F0320` | `ParamVarString_Size` | `src/script/ParamVarString_Size.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ParamVarString_Size.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F03D0` | `ParamString_Paste` | `src/script/ParamString_Paste.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ParamString_Paste.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F1030` | `Task_FindById` | `src/qtask/Task_FindById.c` | 22 | TESTED_NOT_VERIFIED | tests/native/test_Task_FindById.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004F1050` | `Task_GetId` | `src/qtask/Task_GetId.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Task_GetId.py,tests/native/test_qtask.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F1160` | `Level_IsRunning` | `src/core/Level_IsRunning.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Level_IsRunning.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004F1320` | `VarString_Init` | `src/varstring/VarString_Init.c` | 3 | TESTED_NOT_VERIFIED | tests/modules/test_varstring_handlers.py,tests/native/test_VarString_Init.py,tests/native/test_varstring.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py |
| `0x004F17D0` | `VarString_ParseId` | `src/varstring/VarString_ParseId.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_varstring_handlers.py,tests/native/test_VarString_ParseId.py,tests/native/test_varstring.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F1840` | `Param_Init` | `src/script/Param_Init.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Param_Init.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F1B20` | `ParamEvent_Alloc` | `src/script/ParamEvent_Alloc.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_ParamEvent_Alloc.py,tests/native/test_script.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_paramevent_alloc.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py |
| `0x004F3EF0` | `AnimTask_Seek` | `src/anim/AnimTask_Seek.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F4150` | `AnimTask_GetList` | `src/anim/AnimTask_GetList.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AnimTask_GetList.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_native_leaf_dispatch_batch3.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004F6520` | `CutScene_Cleanup` | `src/cutscene/CutScene_Cleanup.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_CutScene_Cleanup.py,tests/native/test_cutscene.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004F8040` | `RainObj_AllocDrops` | `src/fx/RainObj_AllocDrops.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F8140` | `RainDynCubeObj_GetHits` | `src/fx/RainDynCubeObj_GetHits.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_RainDynCubeObj_GetHits.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x004F8190` | `TerrainLightMap_Create` | `src/world/TerrainLightMap_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/modules/test_terrain_lightmap.py,tests/native/test_TerrainLightMap_Create.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004F82B0` | `TerrainLightMap_Show` | `src/world/TerrainLightMap_Show.c` | 6 | TESTED_NOT_VERIFIED | tests/modules/test_terrain_lightmap.py,tests/native/test_TerrainLightMap_Show.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x004F86E0` | `TerrainLightMap_Delete` | `src/world/TerrainLightMap_Delete.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_TerrainLightMap_Delete.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00505D50` | `TextureModifier_Create` | `src/render/TextureModifier_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_TextureModifier_Create.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00505E40` | `TextureModifier_Enter` | `src/render/TextureModifier_Enter.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00506DE0` | `HeightMap_Create` | `src/world/HeightMap_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_HeightMap_Create.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00506F60` | `HeightMap_Leave` | `src/world/HeightMap_Leave.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_world_heightmap_area.py,tests/native/test_HeightMap_Leave.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00507D00` | `HeightMap_Collect` | `src/world/HeightMap_Collect.c` | 4 | TESTED_NOT_VERIFIED | tests/modules/test_world_heightmap_area.py,tests/native/test_HeightMap_Collect.py,tests/native/test_world.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00508D60` | `EditCamera_GetFilterEnum` | `src/editcamera/EditCamera_GetFilterEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_EditCamera_GetFilterEnum.py,tests/native/test_editcamera.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00509F00` | `Joystick_InitInput` | `src/joystick/Joystick_InitInput.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Joystick_InitInput.py,tests/native/test_joystick.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x0050BF10` | `OffscreenBuffer_DeAllocPalette` | `src/render/OffscreenBuffer_DeAllocPalette.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_OffscreenBuffer_DeAllocPalette.py,tests/native/test_render.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_verified_igire.py |
| `0x00517580` | `Str_ToUpper` | `src/misc/Str_ToUpper.c` | 8 | TESTED_NOT_VERIFIED | tests/modules/test_misc_handlers.py,tests/native/test_Str_ToUpper.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x005181F0` | `ViewSlot_Alloc` | `src/misc/ViewSlot_Alloc.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_ViewSlot_Alloc.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00518250` | `ViewSlot_Free` | `src/misc/ViewSlot_Free.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_ViewSlot_Free.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00518720` | `NodeCriteria_Unregister` | `src/misc/NodeCriteria_Unregister.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_NodeCriteria_Unregister.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00519690` | `Water_FindById` | `src/fx/Water_FindById.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Water_FindById.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0051A160` | `SplinePath_RemoveNode` | `src/anim/SplinePath_RemoveNode.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_SplinePath_RemoveNode.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0051A240` | `SplinePath_Create` | `src/anim/SplinePath_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_SplinePath_Create.py,tests/native/test_anim.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0051EE80` | `MipMapControl_Create` | `src/misc/MipMapControl_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_MipMapControl_Create.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_x87_native_batch.py |
| `0x00520E80` | `LensflareItem_Changed` | `src/camera/LensflareItem_Changed.c` | 12 | TESTED_NOT_VERIFIED | tests/modules/test_camera_lensflare.py,tests/native/test_LensflareItem_Changed.py,tests/native/test_camera.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_modules_igire_style.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x005210C0` | `Lightmap_GetDir` | `src/fx/Lightmap_GetDir.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Lightmap_GetDir.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00528260` | `GlobalLightKeyframe_Create` | `src/misc/GlobalLightKeyframe_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_GlobalLightKeyframe_Create.py,tests/native/test_misc.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x0052CFA0` | `SkyDome_InitIndices` | `src/fx/SkyDome_InitIndices.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_SkyDome_InitIndices.py,tests/native/test_fx.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_catalog_guest_parity.py,tests/test_us_verified_igire.py |
| `0x00530800` | `Lzss_Register` | `src/lzss/Lzss_Register.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Lzss_Register.py,tests/native/test_lzss.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
| `0x00530950` | `Codec_Register` | `src/core/Codec_Register.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Codec_Register.py,tests/native/test_core.py,tests/test_active_catalog_parity.py,tests/test_all_active_functions.py,tests/test_unicorn_parity.py,tests/test_us_native_batch.py,tests/test_us_verified_igire.py |
