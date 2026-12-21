# C11 Native Test Coverage

Runtime inventory (registered C11 natives with an active source mapping
and actual runtime hook entries) reconciled against the differential
coverage ledger and the test tree.

## Summary

- total_inventory: 1169
- total_active_functions: 1691
- oracle_verified_pending_review: 934
- harness_identical_only: 79
- with_python_test_evidence: 1167
- fully_verified: 0

| Status | Count |
|---|---:|
| VERIFIED | 0 |
| TESTED_NOT_VERIFIED | 1013 |
| FAILED | 154 |
| BLOCKED | 0 |
| MISSING_TEST | 2 |

## Runtime totals (fresh game session)

| Counter | Value |
|---|---:|
| active_functions_registered | 1691 |
| active_functions_executed | 1169 |
| hook_entered | 1270707061 |
| returned_ok | 1270707061 |
| guest_fallback_invoked | 0 |
| native_failed | 0 |
| differential_mismatch | 0 |
| trampolines_generated | 224 |
| trampolines_executed | 163 |
| trampoline_calls | 1711284 |

Guest fallback, native failures and differential mismatches are
reported separately from the per-function coverage classes above.

## Coverage percentages

- VERIFIED: 0/1169 (0.0%)
- TESTED_NOT_VERIFIED: 1013/1169 (86.7%)
- FAILED: 154/1169 (13.2%)
- BLOCKED: 0/1169 (0.0%)
- MISSING_TEST: 2/1169 (0.2%)

Denominator: the 1169 runtime-executed C11 natives in the fresh
runtime inventory, not the 1691 registered hooks or the recovered
source-file count.

## Per-module coverage

| Module | Total | VERIFIED | TESTED_NOT_VERIFIED | FAILED | BLOCKED | MISSING_TEST |
|---|---:|---:|---:|---:|---:|---:|
| addammo | 4 | 0 | 3 | 1 | 0 | 0 |
| afterburner | 1 | 0 | 1 | 0 | 0 | 0 |
| ai | 30 | 0 | 23 | 7 | 0 | 0 |
| ambientarea | 2 | 0 | 2 | 0 | 0 | 0 |
| anim | 47 | 0 | 35 | 12 | 0 | 0 |
| asm | 3 | 0 | 1 | 2 | 0 | 0 |
| camera | 18 | 0 | 13 | 5 | 0 | 0 |
| chunk | 5 | 0 | 5 | 0 | 0 | 0 |
| config | 9 | 0 | 7 | 2 | 0 | 0 |
| core | 126 | 0 | 115 | 10 | 0 | 1 |
| cursor | 5 | 0 | 5 | 0 | 0 | 0 |
| cutscene | 7 | 0 | 7 | 0 | 0 | 0 |
| d3d | 9 | 0 | 7 | 2 | 0 | 0 |
| deathzone | 2 | 0 | 2 | 0 | 0 | 0 |
| device | 18 | 0 | 18 | 0 | 0 | 0 |
| display | 24 | 0 | 21 | 3 | 0 | 0 |
| dragunov | 1 | 0 | 1 | 0 | 0 | 0 |
| editcamera | 3 | 0 | 3 | 0 | 0 | 0 |
| editormagicobj | 3 | 0 | 3 | 0 | 0 | 0 |
| editrigidobj | 2 | 0 | 1 | 1 | 0 | 0 |
| editrigidobjattachedtobone | 2 | 0 | 1 | 1 | 0 | 0 |
| editvariable | 3 | 0 | 2 | 1 | 0 | 0 |
| error | 5 | 0 | 5 | 0 | 0 | 0 |
| flashbang | 1 | 0 | 1 | 0 | 0 | 0 |
| flatsky | 3 | 0 | 1 | 2 | 0 | 0 |
| fx | 37 | 0 | 33 | 4 | 0 | 0 |
| gear | 1 | 0 | 1 | 0 | 0 | 0 |
| glass | 2 | 0 | 1 | 1 | 0 | 0 |
| glassshatter | 2 | 0 | 1 | 1 | 0 | 0 |
| globallight | 2 | 0 | 2 | 0 | 0 | 0 |
| graph | 20 | 0 | 20 | 0 | 0 | 0 |
| graphstream | 2 | 0 | 1 | 0 | 0 | 1 |
| handicamfilter | 2 | 0 | 2 | 0 | 0 | 0 |
| hatch | 1 | 0 | 1 | 0 | 0 | 0 |
| hitzone | 2 | 0 | 2 | 0 | 0 | 0 |
| human | 64 | 0 | 58 | 6 | 0 | 0 |
| iff | 4 | 0 | 4 | 0 | 0 | 0 |
| inputport | 1 | 0 | 1 | 0 | 0 | 0 |
| introscreen | 1 | 0 | 1 | 0 | 0 | 0 |
| keyboard | 2 | 0 | 2 | 0 | 0 | 0 |
| keys | 3 | 0 | 3 | 0 | 0 | 0 |
| ladder | 2 | 0 | 1 | 1 | 0 | 0 |
| light | 2 | 0 | 1 | 1 | 0 | 0 |
| list | 1 | 0 | 1 | 0 | 0 | 0 |
| localdevice | 9 | 0 | 8 | 1 | 0 | 0 |
| lzss | 1 | 0 | 1 | 0 | 0 | 0 |
| mem | 6 | 0 | 5 | 1 | 0 | 0 |
| menu | 91 | 0 | 76 | 15 | 0 | 0 |
| misc | 80 | 0 | 72 | 8 | 0 | 0 |
| model | 5 | 0 | 4 | 1 | 0 | 0 |
| modelfile | 2 | 0 | 1 | 1 | 0 | 0 |
| movie | 3 | 0 | 2 | 1 | 0 | 0 |
| mp | 1 | 0 | 1 | 0 | 0 | 0 |
| nodegrid | 1 | 0 | 1 | 0 | 0 | 0 |
| object | 32 | 0 | 29 | 3 | 0 | 0 |
| offscreen | 3 | 0 | 3 | 0 | 0 | 0 |
| patrolpath | 6 | 0 | 6 | 0 | 0 | 0 |
| patrolpathcommand | 5 | 0 | 4 | 1 | 0 | 0 |
| physics | 19 | 0 | 17 | 2 | 0 | 0 |
| proxmine | 1 | 0 | 1 | 0 | 0 | 0 |
| qtask | 44 | 0 | 35 | 9 | 0 | 0 |
| radardish | 1 | 0 | 1 | 0 | 0 | 0 |
| render | 81 | 0 | 70 | 11 | 0 | 0 |
| screen | 3 | 0 | 3 | 0 | 0 | 0 |
| script | 88 | 0 | 73 | 15 | 0 | 0 |
| simpointobj | 3 | 0 | 2 | 1 | 0 | 0 |
| sortrender | 3 | 0 | 2 | 1 | 0 | 0 |
| sound | 63 | 0 | 55 | 8 | 0 | 0 |
| sublevel | 2 | 0 | 1 | 1 | 0 | 0 |
| sync | 2 | 0 | 2 | 0 | 0 | 0 |
| terminal | 2 | 0 | 2 | 0 | 0 | 0 |
| transparencylist | 1 | 0 | 1 | 0 | 0 | 0 |
| varstring | 3 | 0 | 3 | 0 | 0 | 0 |
| vehicle | 43 | 0 | 39 | 4 | 0 | 0 |
| virmodel | 2 | 0 | 1 | 1 | 0 | 0 |
| weapon | 55 | 0 | 54 | 1 | 0 | 0 |
| world | 24 | 0 | 19 | 5 | 0 | 0 |

## Derivation rules

See the tool docstring and `tools/build_c11_native_coverage.py` for the
fixed derivation rules. In short:

- `status` maps the ledger status to the classification vocabulary; oracle-verified records are `TESTED_NOT_VERIFIED` until independent review (counted as `oracle_verified_pending_review`).
- `differential_result` is the raw ledger status.
- `retail_oracle_execution` is true only for `oracle_verified` records.
- `return_checked`, `registers_checked` and `memory_checked` are true when at least one compared case exists.
- `stack_checked`, `flags_checked`, `x87_checked` and `side_effects_checked` are false; no recorded evidence says the differential comparison covers them.
- `FAILED` covers ledger `fault` records: the C11 implementation faulted on every synthetic attempt. It does not prove a behavioural mismatch, but it does prove the function is not covered; a dedicated fixture (or a fix) is required.
- `independent_review` is `pending` for every record.

## Records

| Address | Symbol | Source | Hook entries | Status | Tests |
|---|---|---|---|---|---|
| `0x00401000` | `Game_Start` | `src/core/Game_Start.c` | 1 | FAILED | tests/native/test_core.py |
| `0x004011D0` | `TaskEvent_ResetAll` | `src/qtask/TaskEvent_ResetAll.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_TaskEvent_ResetAll.py,tests/native/test_qtask.py |
| `0x00401230` | `TaskType_WarnLeaks` | `src/qtask/TaskType_WarnLeaks.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004014E0` | `TaskType_GetMask` | `src/qtask/TaskType_GetMask.c` | 358415 | TESTED_NOT_VERIFIED | tests/native/test_TaskType_GetMask.py,tests/native/test_qtask.py |
| `0x004015D0` | `Task_Unlink` | `src/qtask/Task_Unlink.c` | 4990 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004018C0` | `TaskEvent_Free` | `src/qtask/TaskEvent_Free.c` | 121 | TESTED_NOT_VERIFIED | tests/native/test_TaskEvent_Free.py,tests/native/test_qtask.py |
| `0x004018E0` | `TaskEvent_Free2` | `src/qtask/TaskEvent_Free2.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004018F0` | `Task_GetRootType` | `src/qtask/Task_GetRootType.c` | 184 | TESTED_NOT_VERIFIED | tests/native/test_Task_GetRootType.py,tests/native/test_qtask.py |
| `0x00401A20` | `TaskType_Free` | `src/qtask/TaskType_Free.c` | 189 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00401A60` | `Task_GetCount` | `src/qtask/Task_GetCount.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Task_GetCount.py,tests/native/test_qtask.py |
| `0x00401B20` | `TaskRef_Remove` | `src/qtask/TaskRef_Remove.c` | 1400 | FAILED | tests/native/test_qtask.py |
| `0x00401B90` | `TaskType_GetName` | `src/qtask/TaskType_GetName.c` | 379218 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00401CC0` | `Task_FindAncestor` | `src/qtask/Task_FindAncestor.c` | 107 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00401F30` | `Task_SetUnusedRoot` | `src/qtask/Task_SetUnusedRoot.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Task_SetUnusedRoot.py,tests/native/test_qtask.py |
| `0x00401F40` | `Task_ClearPair` | `src/qtask/Task_ClearPair.c` | 4084 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00401F60` | `Task_SetGlobalFlags` | `src/qtask/Task_SetGlobalFlags.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Task_SetGlobalFlags.py,tests/native/test_qtask.py |
| `0x00401F80` | `Task_ClearGlobalFlags` | `src/qtask/Task_ClearGlobalFlags.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Task_ClearGlobalFlags.py,tests/native/test_qtask.py |
| `0x00401FA0` | `TaskType_SetFlags` | `src/qtask/TaskType_SetFlags.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_TaskType_SetFlags.py,tests/native/test_qtask.py |
| `0x00402740` | `Flow_DeleteHandler` | `src/core/Flow_DeleteHandler.c` | 1 | FAILED | tests/native/test_core.py |
| `0x004027E0` | `Flow_Close` | `src/core/Flow_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Flow_Close.py,tests/native/test_core.py |
| `0x004027F0` | `Flow_GetType` | `src/core/Flow_GetType.c` | 2042 | TESTED_NOT_VERIFIED | tests/native/test_Flow_GetType.py,tests/native/test_core.py |
| `0x00402870` | `Flow_GetFps` | `src/core/Flow_GetFps.c` | 1803 | TESTED_NOT_VERIFIED | tests/native/test_Flow_GetFps.py,tests/native/test_core.py |
| `0x00402880` | `Flow_Get` | `src/core/Flow_Get.c` | 279430209 | TESTED_NOT_VERIFIED | tests/native/test_Flow_Get.py,tests/native/test_core.py |
| `0x00402890` | `Flow_GetScreen` | `src/core/Flow_GetScreen.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Flow_GetScreen.py,tests/native/test_core.py |
| `0x004028A0` | `Flow_SetRequest` | `src/core/Flow_SetRequest.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Flow_SetRequest.py,tests/native/test_core.py |
| `0x004028C0` | `Flow_GetRenders` | `src/core/Flow_GetRenders.c` | 13237 | TESTED_NOT_VERIFIED | tests/native/test_Flow_GetRenders.py,tests/native/test_core.py |
| `0x004028D0` | `Flow_PauseBegin` | `src/core/Flow_PauseBegin.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_Flow_PauseBegin.py,tests/native/test_core.py |
| `0x004028F0` | `Flow_PauseEnd` | `src/core/Flow_PauseEnd.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_Flow_PauseEnd.py,tests/native/test_core.py |
| `0x00404390` | `Config_AddDisplayMode` | `src/config/Config_AddDisplayMode.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_config.py |
| `0x00405830` | `Config_RemoveLanguageAlias` | `src/config/Config_RemoveLanguageAlias.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_config.py |
| `0x00405850` | `Config_Read` | `src/config/Config_Read.c` | 1 | FAILED | tests/native/test_config.py |
| `0x00405BD0` | `Config_Write` | `src/config/Config_Write.c` | 5 | FAILED | tests/native/test_config.py |
| `0x004061C0` | `Profile_GetKeys` | `src/core/Profile_GetKeys.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetKeys.py,tests/native/test_core.py |
| `0x004061E0` | `Profile_GetKeyCount` | `src/core/Profile_GetKeyCount.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetKeyCount.py,tests/native/test_core.py |
| `0x00406200` | `Profile_SetKeyCount` | `src/core/Profile_SetKeyCount.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Profile_SetKeyCount.py,tests/native/test_core.py |
| `0x00406220` | `Profile_GetActive` | `src/core/Profile_GetActive.c` | 1858 | TESTED_NOT_VERIFIED | tests/native/test_Profile_GetActive.py,tests/native/test_core.py |
| `0x00406280` | `Config_GetAction` | `src/config/Config_GetAction.c` | 135 | TESTED_NOT_VERIFIED | tests/native/test_config.py |
| `0x004062B0` | `Config_GetActionCount` | `src/config/Config_GetActionCount.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetActionCount.py,tests/native/test_config.py |
| `0x004062E0` | `Profile_GetLanguage` | `src/core/Profile_GetLanguage.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00406310` | `Config_GetLanguageCount` | `src/config/Config_GetLanguageCount.c` | 56 | TESTED_NOT_VERIFIED | tests/native/test_config.py |
| `0x00406320` | `Config_GetLanguageName` | `src/config/Config_GetLanguageName.c` | 689 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetLanguageName.py,tests/native/test_config.py |
| `0x00406330` | `Config_GetDifficultyName` | `src/config/Config_GetDifficultyName.c` | 87 | TESTED_NOT_VERIFIED | tests/native/test_Config_GetDifficultyName.py,tests/native/test_config.py |
| `0x00406B70` | `HumanAIConfigItem_Create` | `src/human/HumanAIConfigItem_Create.c` | 87 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00406D00` | `HumanAIConfigItem_GetParams` | `src/human/HumanAIConfigItem_GetParams.c` | 87 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00406D10` | `HumanAIConfigItem_Update` | `src/human/HumanAIConfigItem_Update.c` | 87 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00406DD0` | `HumanAIConfig_GetType` | `src/human/HumanAIConfig_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_HumanAIConfig_GetType.py,tests/native/test_human.py |
| `0x004071D0` | `WeaponConfig_GetEvent` | `src/weapon/WeaponConfig_GetEvent.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_WeaponConfig_GetEvent.py,tests/native/test_weapon.py |
| `0x00407B90` | `WeaponConfigContainer_GetParams` | `src/weapon/WeaponConfigContainer_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00407BA0` | `WeaponConfig_Create` | `src/weapon/WeaponConfig_Create.c` | 24 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00407CD0` | `TaskType_IsUsed` | `src/qtask/TaskType_IsUsed.c` | 48 | TESTED_NOT_VERIFIED | tests/native/test_TaskType_IsUsed.py,tests/native/test_qtask.py |
| `0x00407CF0` | `WeaponConfig_GetParams` | `src/weapon/WeaponConfig_GetParams.c` | 24 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x004082B0` | `GameMaterial_Close` | `src/core/GameMaterial_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00408320` | `GameMaterial_GetSizeEvent` | `src/core/GameMaterial_GetSizeEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GameMaterial_GetSizeEvent.py,tests/native/test_core.py |
| `0x00408330` | `GameMaterial_GetParseEvent` | `src/core/GameMaterial_GetParseEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GameMaterial_GetParseEvent.py,tests/native/test_core.py |
| `0x00408340` | `GameMaterial_GetImpactEvent` | `src/core/GameMaterial_GetImpactEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GameMaterial_GetImpactEvent.py,tests/native/test_core.py |
| `0x00408350` | `GameMaterial_LoadParameters` | `src/core/GameMaterial_LoadParameters.c` | 1 | FAILED | tests/native/test_core.py |
| `0x00408390` | `GameMaterial_Attach` | `src/core/GameMaterial_Attach.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004108B0` | `HumanPlayer_GetParamTableHandler` | `src/human/HumanPlayer_GetParamTableHandler.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004113C0` | `HumanPlayer_UpdateFenceTimer` | `src/human/HumanPlayer_UpdateFenceTimer.c` | 1772 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004137A0` | `HumanPlayer_LoadParameters` | `src/human/HumanPlayer_LoadParameters.c` | 1 | FAILED | tests/native/test_human.py |
| `0x00413A60` | `HumanPlayer_RequestWeaponAnim` | `src/human/HumanPlayer_RequestWeaponAnim.c` | 38 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00413A70` | `HumanPlayer_GetType` | `src/human/HumanPlayer_GetType.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_HumanPlayer_GetType.py,tests/native/test_human.py |
| `0x00413B00` | `WeaponType_GetSizeEvent` | `src/weapon/WeaponType_GetSizeEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetSizeEvent.py,tests/native/test_weapon.py |
| `0x00413B40` | `WeaponType_GetInitEvent2` | `src/weapon/WeaponType_GetInitEvent2.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetInitEvent2.py,tests/native/test_weapon.py |
| `0x00413BC0` | `WeaponType_GetMaxId` | `src/weapon/WeaponType_GetMaxId.c` | 3086 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetMaxId.py,tests/native/test_weapon.py |
| `0x00413BD0` | `WeaponType_Find` | `src/weapon/WeaponType_Find.c` | 104 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00413DB0` | `WeaponType_GetCategoryEnum` | `src/weapon/WeaponType_GetCategoryEnum.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetCategoryEnum.py,tests/native/test_weapon.py |
| `0x00413DC0` | `WeaponType_GetSightEnum` | `src/weapon/WeaponType_GetSightEnum.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00413DD0` | `WeaponType_GetAmmoEnum` | `src/weapon/WeaponType_GetAmmoEnum.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_WeaponType_GetAmmoEnum.py,tests/native/test_weapon.py |
| `0x00413DE0` | `WeaponType_GetIdEnum` | `src/weapon/WeaponType_GetIdEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00414FD0` | `Game_CheatKeyDown` | `src/core/Game_CheatKeyDown.c` | 5586 | TESTED_NOT_VERIFIED | tests/native/test_Game_CheatKeyDown.py,tests/native/test_core.py |
| `0x00415020` | `Game_CheatKeyPressed` | `src/core/Game_CheatKeyPressed.c` | 139790503 | TESTED_NOT_VERIFIED | tests/native/test_Game_CheatKeyPressed.py,tests/native/test_core.py |
| `0x00415450` | `IntroScreen_Delete` | `src/introscreen/IntroScreen_Delete.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_introscreen.py |
| `0x00416660` | `Game_FreeTextures` | `src/core/Game_FreeTextures.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00416690` | `Game_FreeSprites` | `src/core/Game_FreeSprites.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004167D0` | `Game_GetEvent0` | `src/core/Game_GetEvent0.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent0.py,tests/native/test_core.py |
| `0x004167E0` | `Game_GetEvent1` | `src/core/Game_GetEvent1.c` | 5203 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent1.py,tests/native/test_core.py |
| `0x004167F0` | `Game_GetEvent2` | `src/core/Game_GetEvent2.c` | 15770 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent2.py,tests/native/test_core.py |
| `0x00416800` | `Game_GetEvent4` | `src/core/Game_GetEvent4.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent4.py,tests/native/test_core.py |
| `0x00416810` | `Game_GetEvent3` | `src/core/Game_GetEvent3.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent3.py,tests/native/test_core.py |
| `0x00416820` | `Game_GetEvent6` | `src/core/Game_GetEvent6.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent6.py,tests/native/test_core.py |
| `0x00416830` | `Game_GetEvent7` | `src/core/Game_GetEvent7.c` | 144 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent7.py,tests/native/test_core.py |
| `0x00416840` | `Game_GetEvent9` | `src/core/Game_GetEvent9.c` | 107 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent9.py,tests/native/test_core.py |
| `0x00416850` | `Game_GetEvent8` | `src/core/Game_GetEvent8.c` | 3232 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent8.py,tests/native/test_core.py |
| `0x00416860` | `Game_GetEvent11` | `src/core/Game_GetEvent11.c` | 25 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent11.py,tests/native/test_core.py |
| `0x00416870` | `Game_GetEvent12` | `src/core/Game_GetEvent12.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent12.py,tests/native/test_core.py |
| `0x00416880` | `Game_GetEvent13` | `src/core/Game_GetEvent13.c` | 1784 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent13.py,tests/native/test_core.py |
| `0x00416890` | `Game_GetEvent14` | `src/core/Game_GetEvent14.c` | 2137 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetEvent14.py,tests/native/test_core.py |
| `0x004168A0` | `Game_GetTaskList0` | `src/core/Game_GetTaskList0.c` | 48871 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetTaskList0.py,tests/native/test_core.py |
| `0x004168B0` | `Game_GetTaskList1` | `src/core/Game_GetTaskList1.c` | 21029 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetTaskList1.py,tests/native/test_core.py |
| `0x004168C0` | `Game_GetTaskList2` | `src/core/Game_GetTaskList2.c` | 17408 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetTaskList2.py,tests/native/test_core.py |
| `0x004168D0` | `Game_GetTaskList3` | `src/core/Game_GetTaskList3.c` | 157 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetTaskList3.py,tests/native/test_core.py |
| `0x004168E0` | `Game_GetTaskList4` | `src/core/Game_GetTaskList4.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetTaskList4.py,tests/native/test_core.py |
| `0x00416900` | `Game_New` | `src/core/Game_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00416920` | `Game_GetWorld` | `src/core/Game_GetWorld.c` | 39948 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetWorld.py,tests/native/test_core.py |
| `0x00416D20` | `Game_GetRandom` | `src/core/Game_GetRandom.c` | 10887 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetRandom.py,tests/native/test_core.py |
| `0x00416D30` | `Game_GetRandom2` | `src/core/Game_GetRandom2.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_Game_GetRandom2.py,tests/native/test_core.py |
| `0x00416D40` | `Game_Get` | `src/core/Game_Get.c` | 55032 | TESTED_NOT_VERIFIED | tests/native/test_Game_Get.py,tests/native/test_core.py |
| `0x00416D50` | `Game_IsPaused` | `src/core/Game_IsPaused.c` | 3815 | TESTED_NOT_VERIFIED | tests/native/test_Game_IsPaused.py,tests/native/test_core.py |
| `0x00416D80` | `PlayerXPHit` | `src/human/PlayerXPHit.c` | 1 | FAILED | tests/native/test_human.py |
| `0x00416FB0` | `Game_IsRaining` | `src/core/Game_IsRaining.c` | 383 | TESTED_NOT_VERIFIED | tests/native/test_Game_IsRaining.py,tests/native/test_core.py |
| `0x00417090` | `Mission_GetFirst` | `src/misc/Mission_GetFirst.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Mission_GetFirst.py,tests/native/test_misc.py |
| `0x00418070` | `MenuManager_GetParams` | `src/menu/MenuManager_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418520` | `MenuManager_PlayMusic` | `src/menu/MenuManager_PlayMusic.c` | 4006 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418580` | `MenuManager_ReadInput` | `src/menu/MenuManager_ReadInput.c` | 4041 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004187F0` | `MenuManager_CollectItems` | `src/menu/MenuManager_CollectItems.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418940` | `MenuManager_ClosePopup` | `src/menu/MenuManager_ClosePopup.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418AF0` | `MenuManager_GetType` | `src/menu/MenuManager_GetType.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_MenuManager_GetType.py,tests/native/test_menu.py |
| `0x00418D70` | `MenuManager_Free` | `src/menu/MenuManager_Free.c` | 91 | FAILED | tests/native/test_menu.py |
| `0x00418E40` | `MenuManager_FindFont` | `src/menu/MenuManager_FindFont.c` | 339 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418FB0` | `MenuManager_GetInput` | `src/menu/MenuManager_GetInput.c` | 27693 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00418FE0` | `MenuManager_FocusItem` | `src/menu/MenuManager_FocusItem.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00419030` | `MenuManager_GetFade` | `src/menu/MenuManager_GetFade.c` | 34211 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00419050` | `MenuManager_Reset` | `src/menu/MenuManager_Reset.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004197F0` | `BackgroundFX_Create` | `src/fx/BackgroundFX_Create.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00419950` | `BackgroundFX_DrawShape` | `src/fx/BackgroundFX_DrawShape.c` | 23958 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x004199B0` | `BackgroundFX_Shutdown` | `src/fx/BackgroundFX_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x0041A110` | `DialogWindow_GetParams` | `src/menu/DialogWindow_GetParams.c` | 22 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041A9E0` | `TypeWriterBox_GetParams` | `src/menu/TypeWriterBox_GetParams.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041AAA0` | `TypeWriterBox_Deactivate` | `src/menu/TypeWriterBox_Deactivate.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041AD20` | `TextBox_Delete` | `src/menu/TextBox_Delete.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041B160` | `TextBox_GetParams` | `src/menu/TextBox_GetParams.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041B500` | `PictureBox_Delete` | `src/menu/PictureBox_Delete.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041B830` | `PictureBox_GetParams` | `src/menu/PictureBox_GetParams.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041BBD0` | `ScrollListBox_Clear` | `src/menu/ScrollListBox_Clear.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041C300` | `ScrollListBox_GetParams` | `src/menu/ScrollListBox_GetParams.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041D000` | `AsciiBox_GetParams` | `src/menu/AsciiBox_GetParams.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041D030` | `AsciiBox_Deactivate` | `src/menu/AsciiBox_Deactivate.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041D9D0` | `InputBox_GetParams` | `src/menu/InputBox_GetParams.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041E410` | `ToggleBox_GetParams` | `src/menu/ToggleBox_GetParams.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041E990` | `ListBox_Clear` | `src/menu/ListBox_Clear.c` | 22 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041F020` | `ListBox_GetParams` | `src/menu/ListBox_GetParams.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0041FF20` | `SlideBar_GetParams` | `src/menu/SlideBar_GetParams.c` | 20 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004205F0` | `MenuTextConditional_Delete` | `src/menu/MenuTextConditional_Delete.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00420BB0` | `MenuTextConditional_GetParams` | `src/menu/MenuTextConditional_GetParams.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00420F00` | `MenuText_Delete` | `src/menu/MenuText_Delete.c` | 271 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004213D0` | `MenuText_GetParams` | `src/menu/MenuText_GetParams.c` | 271 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00422180` | `MenuScreen_GetParams` | `src/menu/MenuScreen_GetParams.c` | 40 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00422B00` | `MenuFrame_GetParams` | `src/menu/MenuFrame_GetParams.c` | 232 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00423CA0` | `ControlsMenu_GetParams` | `src/menu/ControlsMenu_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004241C0` | `MenuWindow_Create` | `src/menu/MenuWindow_Create.c` | 765 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00424260` | `MenuWindow_Changed` | `src/menu/MenuWindow_Changed.c` | 730 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00424400` | `MenuWindow_GetSize` | `src/menu/MenuWindow_GetSize.c` | 51 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetSize.py,tests/native/test_menu.py |
| `0x00424420` | `MenuWindow_Place` | `src/menu/MenuWindow_Place.c` | 84 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00424850` | `MenuWindow_GetType` | `src/menu/MenuWindow_GetType.c` | 92251 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetType.py,tests/native/test_menu.py |
| `0x00424860` | `MenuWindow_GetArrangeEvent` | `src/menu/MenuWindow_GetArrangeEvent.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetArrangeEvent.py,tests/native/test_menu.py |
| `0x00424870` | `MenuWindow_GetLoadEvent` | `src/menu/MenuWindow_GetLoadEvent.c` | 86 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetLoadEvent.py,tests/native/test_menu.py |
| `0x00424880` | `MenuWindow_GetSaveEvent` | `src/menu/MenuWindow_GetSaveEvent.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetSaveEvent.py,tests/native/test_menu.py |
| `0x00424890` | `MenuWindow_GetUpdateTextEvent` | `src/menu/MenuWindow_GetUpdateTextEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetUpdateTextEvent.py,tests/native/test_menu.py |
| `0x00424B80` | `MenuWindow_GetPlaceEvent` | `src/menu/MenuWindow_GetPlaceEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_MenuWindow_GetPlaceEvent.py,tests/native/test_menu.py |
| `0x00424C10` | `Cursor_CreateHandler` | `src/cursor/Cursor_CreateHandler.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_cursor.py |
| `0x00424CA0` | `Cursor_WinProc` | `src/cursor/Cursor_WinProc.c` | 3088 | TESTED_NOT_VERIFIED | tests/native/test_cursor.py |
| `0x00424E10` | `Cursor_Close` | `src/cursor/Cursor_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Cursor_Close.py,tests/native/test_cursor.py |
| `0x00424E40` | `Cursor_SetSprite` | `src/cursor/Cursor_SetSprite.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_cursor.py |
| `0x00424E50` | `Cursor_GetState` | `src/cursor/Cursor_GetState.c` | 4041 | TESTED_NOT_VERIFIED | tests/native/test_cursor.py |
| `0x00425390` | `ConditionalSound_GetParams` | `src/sound/ConditionalSound_GetParams.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004253A0` | `ConditionalSound_Changed` | `src/sound/ConditionalSound_Changed.c` | 18 | FAILED | tests/native/test_sound.py |
| `0x00425560` | `ConditionalSound_Reset` | `src/sound/ConditionalSound_Reset.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00425580` | `ConditionalSound_Close` | `src/sound/ConditionalSound_Close.c` | 1 | FAILED | tests/native/test_sound.py |
| `0x00426860` | `VehiclePart_Delete` | `src/vehicle/VehiclePart_Delete.c` | 332 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00426D30` | `VehiclePart_CollFilter` | `src/vehicle/VehiclePart_CollFilter.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00426D60` | `CarDoor_Close` | `src/vehicle/CarDoor_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CarDoor_Close.py,tests/native/test_vehicle.py |
| `0x00427280` | `HeliWheel_Close` | `src/vehicle/HeliWheel_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00427290` | `HeliWheel_GetType` | `src/vehicle/HeliWheel_GetType.c` | 2100 | TESTED_NOT_VERIFIED | tests/native/test_HeliWheel_GetType.py,tests/native/test_vehicle.py |
| `0x00427810` | `HeliDoor_Close` | `src/vehicle/HeliDoor_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00427D40` | `RocketPod_ParseArgs` | `src/weapon/RocketPod_ParseArgs.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00427D70` | `RocketPod_GetArgSize` | `src/weapon/RocketPod_GetArgSize.c` | 90 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00427D80` | `RocketPod_Close` | `src/weapon/RocketPod_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00427F80` | `HitZone_GetArgSize` | `src/hitzone/HitZone_GetArgSize.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_hitzone.py |
| `0x00427FB0` | `HitZone_Close` | `src/hitzone/HitZone_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_HitZone_Close.py,tests/native/test_hitzone.py |
| `0x00429720` | `Missile_GetSize` | `src/vehicle/Missile_GetSize.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004298E0` | `Missile_ReadModelArg` | `src/vehicle/Missile_ReadModelArg.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00429910` | `Missile_GetModelSize` | `src/vehicle/Missile_GetModelSize.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042BC00` | `Train_Close` | `src/vehicle/Train_Close.c` | 1 | FAILED | tests/native/test_vehicle.py |
| `0x0042C4E0` | `Afterburner_Close` | `src/afterburner/Afterburner_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_afterburner.py |
| `0x0042DA60` | `Rotor_GetDefSize` | `src/vehicle/Rotor_GetDefSize.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042DA70` | `Rotor_FreeDef` | `src/vehicle/Rotor_FreeDef.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042DAA0` | `Rotor_Close` | `src/vehicle/Rotor_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042DCE0` | `Car_GetDefSize` | `src/vehicle/Car_GetDefSize.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042FC50` | `Car_CollFilter` | `src/vehicle/Car_CollFilter.c` | 158 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x0042FDC0` | `Car_GetType` | `src/vehicle/Car_GetType.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Car_GetType.py,tests/native/test_vehicle.py |
| `0x0042FEF0` | `Wheel_GetDefSize` | `src/vehicle/Wheel_GetDefSize.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00430170` | `Wheel_Delete` | `src/vehicle/Wheel_Delete.c` | 6 | FAILED | tests/native/test_vehicle.py |
| `0x00430940` | `Wheel_Close` | `src/vehicle/Wheel_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Wheel_Close.py,tests/native/test_vehicle.py |
| `0x00430950` | `Wheel_GetType` | `src/vehicle/Wheel_GetType.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Wheel_GetType.py,tests/native/test_vehicle.py |
| `0x00431540` | `Heli_Create` | `src/vehicle/Heli_Create.c` | 2 | FAILED | tests/native/test_vehicle.py |
| `0x00431B60` | `Heli_GetParamTable` | `src/vehicle/Heli_GetParamTable.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00432BB0` | `Heli_GetSoundParams` | `src/vehicle/Heli_GetSoundParams.c` | 422 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00432F60` | `Heli_ParseArgs` | `src/vehicle/Heli_ParseArgs.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00432F80` | `Heli_GetConfigSize` | `src/vehicle/Heli_GetConfigSize.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x00435450` | `CockpitShield_Close` | `src/misc/CockpitShield_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00435C30` | `Gear_Close` | `src/gear/Gear_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Gear_Close.py,tests/native/test_gear.py |
| `0x004360B0` | `Hatch_Close` | `src/hatch/Hatch_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Hatch_Close.py,tests/native/test_hatch.py |
| `0x00436770` | `Rudder_Close` | `src/misc/Rudder_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Rudder_Close.py,tests/native/test_misc.py |
| `0x00436950` | `RainEffect_Create` | `src/fx/RainEffect_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00436A40` | `RainEffect_GetParams` | `src/fx/RainEffect_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00437500` | `EnvironmentSound_SetListener` | `src/sound/EnvironmentSound_SetListener.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00438890` | `GunShotEffect_Close` | `src/weapon/GunShotEffect_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0043C2A0` | `ExplodeMagicObj_GetArgSize` | `src/fx/ExplodeMagicObj_GetArgSize.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x0043C380` | `ExplodeMagicObj_Close` | `src/fx/ExplodeMagicObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x0043E8C0` | `GenericPhysicsMagicObj_Close` | `src/misc/GenericPhysicsMagicObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00440250` | `Fence_Close` | `src/world/Fence_Close.c` | 1 | FAILED | tests/native/test_world.py |
| `0x004403C0` | `Ladder_Delete` | `src/ladder/Ladder_Delete.c` | 4 | FAILED | tests/native/test_ladder.py |
| `0x00440700` | `Ladder_Close` | `src/ladder/Ladder_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Ladder_Close.py,tests/native/test_ladder.py |
| `0x00443E80` | `Terminal_GetType` | `src/terminal/Terminal_GetType.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Terminal_GetType.py,tests/native/test_terminal.py |
| `0x00443E90` | `Terminal_GetParams` | `src/terminal/Terminal_GetParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_terminal.py |
| `0x00447A80` | `Door_GetParams` | `src/world/Door_GetParams.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00447D40` | `Door_IsLocked` | `src/world/Door_IsLocked.c` | 7880 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00448550` | `GenericTBA_GetType` | `src/object/GenericTBA_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GenericTBA_GetType.py,tests/native/test_object.py |
| `0x00448560` | `GenericTBA_GetParams` | `src/object/GenericTBA_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x00448880` | `Building_GetParamsHandler` | `src/world/Building_GetParamsHandler.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00449290` | `RadarDish_Close` | `src/radardish/RadarDish_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_radardish.py |
| `0x004497D0` | `Siren_Close` | `src/world/Siren_Close.c` | 1 | FAILED | tests/native/test_world.py |
| `0x00449950` | `Glass_Delete` | `src/glass/Glass_Delete.c` | 53 | FAILED | tests/native/test_glass.py |
| `0x00449D10` | `Glass_Close` | `src/glass/Glass_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Glass_Close.py,tests/native/test_glass.py |
| `0x0044A1A0` | `GlassShatter_Delete` | `src/glassshatter/GlassShatter_Delete.c` | 2 | FAILED | tests/native/test_glassshatter.py |
| `0x0044A1C0` | `GlassShatter_Close` | `src/glassshatter/GlassShatter_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_glassshatter.py |
| `0x0044C2C0` | `AmbientArea_Create` | `src/ambientarea/AmbientArea_Create.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_ambientarea.py |
| `0x0044C730` | `AmbientArea_GetParams` | `src/ambientarea/AmbientArea_GetParams.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_ambientarea.py |
| `0x0044C8C0` | `AIEvent_GetCurrent` | `src/ai/AIEvent_GetCurrent.c` | 2 | FAILED | tests/native/test_ai.py |
| `0x004505C0` | `HumanAI_GetParams` | `src/human/HumanAI_GetParams.c` | 54 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004508E0` | `HumanAI_UnregisterFunctions` | `src/human/HumanAI_UnregisterFunctions.c` | 1 | FAILED | tests/native/test_human.py |
| `0x00450E10` | `HumanAI_PushAction` | `src/human/HumanAI_PushAction.c` | 25 | FAILED | tests/native/test_human.py |
| `0x00451050` | `HumanAI_FreeParam` | `src/human/HumanAI_FreeParam.c` | 16 | FAILED | tests/native/test_human.py |
| `0x00451080` | `AITarget_Add` | `src/ai/AITarget_Add.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AITarget_Add.py |
| `0x004511F0` | `AITarget_SetState` | `src/ai/AITarget_SetState.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_AITarget_SetState.py,tests/native/test_ai.py |
| `0x00451270` | `AITarget_CountState` | `src/ai/AITarget_CountState.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00451320` | `HumanAI_PopRoute` | `src/human/HumanAI_PopRoute.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00452910` | `AIType_GetName` | `src/ai/AIType_GetName.c` | 87 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00452920` | `MoveItem_GetPos` | `src/physics/MoveItem_GetPos.c` | 5284 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x00452C10` | `NodeGrid_Release` | `src/nodegrid/NodeGrid_Release.c` | 68 | TESTED_NOT_VERIFIED | tests/native/test_nodegrid.py |
| `0x00453200` | `HumanMonitor_FindTargetNode` | `src/human/HumanMonitor_FindTargetNode.c` | 176 | TESTED_NOT_VERIFIED | tests/native/test_HumanMonitor_FindTargetNode.py |
| `0x00453470` | `PatrolPathCommand_Create` | `src/patrolpathcommand/PatrolPathCommand_Create.c` | 162 | TESTED_NOT_VERIFIED | tests/native/test_patrolpathcommand.py |
| `0x00453480` | `PatrolPathCommand_GetParams` | `src/patrolpathcommand/PatrolPathCommand_GetParams.c` | 162 | TESTED_NOT_VERIFIED | tests/native/test_patrolpathcommand.py |
| `0x00453490` | `PatrolPathCommand_Changed` | `src/patrolpathcommand/PatrolPathCommand_Changed.c` | 162 | TESTED_NOT_VERIFIED | tests/native/test_patrolpathcommand.py |
| `0x00453520` | `PatrolPathCommand_Close` | `src/patrolpathcommand/PatrolPathCommand_Close.c` | 1 | FAILED | tests/native/test_patrolpathcommand.py |
| `0x00453540` | `PatrolPathCommand_GetType` | `src/patrolpathcommand/PatrolPathCommand_GetType.c` | 7156 | TESTED_NOT_VERIFIED | tests/native/test_PatrolPathCommand_GetType.py,tests/native/test_patrolpathcommand.py |
| `0x00453630` | `PatrolPath_Create` | `src/patrolpath/PatrolPath_Create.c` | 47 | TESTED_NOT_VERIFIED | tests/native/test_patrolpath.py |
| `0x00453650` | `PatrolPath_Delete` | `src/patrolpath/PatrolPath_Delete.c` | 47 | TESTED_NOT_VERIFIED | tests/native/test_patrolpath.py |
| `0x00453670` | `PatrolPath_GetParams` | `src/patrolpath/PatrolPath_GetParams.c` | 47 | TESTED_NOT_VERIFIED | tests/native/test_patrolpath.py |
| `0x00453680` | `PatrolPath_Changed` | `src/patrolpath/PatrolPath_Changed.c` | 47 | TESTED_NOT_VERIFIED | tests/native/test_PatrolPath_Changed.py |
| `0x00453710` | `PatrolPath_Close` | `src/patrolpath/PatrolPath_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_patrolpath.py |
| `0x00453720` | `PatrolRoute_Current` | `src/misc/PatrolRoute_Current.c` | 7149 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00453760` | `PatrolRoute_Advance` | `src/misc/PatrolRoute_Advance.c` | 132 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00453870` | `PatrolPath_FromNode` | `src/patrolpath/PatrolPath_FromNode.c` | 234 | TESTED_NOT_VERIFIED | tests/native/test_patrolpath.py |
| `0x0045C740` | `Human_DeadRun` | `src/human/Human_DeadRun.c` | 2413 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045D030` | `Soldier_GetParams` | `src/human/Soldier_GetParams.c` | 54 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045D5A0` | `Soldier_GetType` | `src/human/Soldier_GetType.c` | 7202 | TESTED_NOT_VERIFIED | tests/native/test_Soldier_GetType.py,tests/native/test_human.py |
| `0x0045DCB0` | `HumanPlayerInput_CreateHandler` | `src/human/HumanPlayerInput_CreateHandler.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045DF40` | `HumanPlayerInput_GetParams` | `src/human/HumanPlayerInput_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045E3C0` | `HumanPlayerInput_GetWeaponSelect` | `src/human/HumanPlayerInput_GetWeaponSelect.c` | 1772 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045E3D0` | `Human_ClearResult` | `src/human/Human_ClearResult.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045F910` | `Human_GetAmmoHandler` | `src/human/Human_GetAmmoHandler.c` | 2897 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0045F920` | `Task_FalseHandler` | `src/qtask/Task_FalseHandler.c` | 5281 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00460090` | `Human_FirstPersonHandler` | `src/human/Human_FirstPersonHandler.c` | 176408 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004606D0` | `Human_GetSoundInfoHandler` | `src/human/Human_GetSoundInfoHandler.c` | 605 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00460BE0` | `Human_GetType` | `src/human/Human_GetType.c` | 29922 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetType.py,tests/native/test_human.py |
| `0x00460C30` | `Human_GetGunshotEvent` | `src/human/Human_GetGunshotEvent.c` | 2538 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetGunshotEvent.py,tests/native/test_human.py |
| `0x00460C40` | `Human_GetPunchEvent` | `src/human/Human_GetPunchEvent.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetPunchEvent.py,tests/native/test_human.py |
| `0x00460C50` | `Human_GetParamTable` | `src/human/Human_GetParamTable.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetParamTable.py,tests/native/test_human.py |
| `0x00460C60` | `Human_GetList` | `src/human/Human_GetList.c` | 719852 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetList.py,tests/native/test_human.py |
| `0x00460C70` | `Human_SetAI` | `src/human/Human_SetAI.c` | 50 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00463130` | `Human_GetTeam` | `src/human/Human_GetTeam.c` | 16967 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetTeam.py,tests/native/test_human.py |
| `0x00463150` | `Human_IsPlayer` | `src/human/Human_IsPlayer.c` | 435230 | FAILED | tests/native/test_human.py |
| `0x00463170` | `Human_IsDead` | `src/human/Human_IsDead.c` | 74263 | TESTED_NOT_VERIFIED | tests/native/test_Human_IsDead.py,tests/native/test_human.py |
| `0x00463180` | `Human_IsCrouching` | `src/human/Human_IsCrouching.c` | 207799 | TESTED_NOT_VERIFIED | tests/native/test_Human_IsCrouching.py,tests/native/test_human.py |
| `0x00463190` | `Human_IsActive` | `src/human/Human_IsActive.c` | 45612 | TESTED_NOT_VERIFIED | tests/native/test_Human_IsActive.py,tests/native/test_human.py |
| `0x004632D0` | `Human_LeaveGround` | `src/human/Human_LeaveGround.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00463550` | `Human_ClearPlatform` | `src/human/Human_ClearPlatform.c` | 17118 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00463580` | `Human_EnableCollision` | `src/human/Human_EnableCollision.c` | 51 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004635F0` | `Human_FreezeView` | `src/human/Human_FreezeView.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00463760` | `HumanViewCam` | `src/human/HumanViewCam.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00464250` | `Human_GetMaskType` | `src/human/Human_GetMaskType.c` | 185980 | TESTED_NOT_VERIFIED | tests/native/test_Human_GetMaskType.py,tests/native/test_human.py |
| `0x00464580` | `HumanView_LeaveWorldHandler` | `src/human/HumanView_LeaveWorldHandler.c` | 54 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004645B0` | `HumanView_JoinWorldHandler` | `src/human/HumanView_JoinWorldHandler.c` | 54 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004645D0` | `HumanView_SoundInfoHandler` | `src/human/HumanView_SoundInfoHandler.c` | 137 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00464600` | `HumanView_Free` | `src/human/HumanView_Free.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_HumanView_Free.py,tests/native/test_human.py |
| `0x00464700` | `HumanView_LockPitch` | `src/human/HumanView_LockPitch.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00464750` | `HumanView_ClearWeaponAngles` | `src/human/HumanView_ClearWeaponAngles.c` | 51 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00465700` | `HumanView_ApplyRot` | `src/human/HumanView_ApplyRot.c` | 2011 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004659D0` | `HumanView_SetZoomed` | `src/human/HumanView_SetZoomed.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00465B80` | `HumanAttach_Detect` | `src/human/HumanAttach_Detect.c` | 41 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00465BB0` | `HumanAttach_Close` | `src/human/HumanAttach_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00466210` | `DeathZone_Close` | `src/deathzone/DeathZone_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_deathzone.py |
| `0x00466230` | `DeathZone_GetEvent` | `src/deathzone/DeathZone_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_DeathZone_GetEvent.py,tests/native/test_deathzone.py |
| `0x00466F40` | `ComputerLimit_Close` | `src/menu/ComputerLimit_Close.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x004673B0` | `ComputerObjective_Create` | `src/menu/ComputerObjective_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004674D0` | `ComputerObjective_Delete` | `src/menu/ComputerObjective_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00467520` | `ComputerObjective_GetParams` | `src/menu/ComputerObjective_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00467530` | `ComputerObjective_Changed` | `src/menu/ComputerObjective_Changed.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x00467570` | `ComputerObjective_Close` | `src/menu/ComputerObjective_Close.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x00468570` | `ComputerHilight_Delete` | `src/menu/ComputerHilight_Delete.c` | 10 | FAILED | tests/native/test_menu.py |
| `0x004685B0` | `ComputerHilight_GetParams` | `src/menu/ComputerHilight_GetParams.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00468690` | `ComputerHilight_ParseIds` | `src/menu/ComputerHilight_ParseIds.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00468DA0` | `ComputerLog_Shutdown` | `src/menu/ComputerLog_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_ComputerLog_Shutdown.py,tests/native/test_menu.py |
| `0x00468DE0` | `ComputerLog_Add` | `src/menu/ComputerLog_Add.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00469420` | `ComputerObjectives_Shutdown` | `src/menu/ComputerObjectives_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046AAD0` | `ComputerMap_Shutdown` | `src/menu/ComputerMap_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046AB20` | `ComputerMap_GetSelectEvent` | `src/menu/ComputerMap_GetSelectEvent.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_ComputerMap_GetSelectEvent.py,tests/native/test_menu.py |
| `0x0046AF90` | `ComputerMenu_Shutdown` | `src/menu/ComputerMenu_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046B4D0` | `ComputerRes_Get` | `src/menu/ComputerRes_Get.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046B650` | `ComputerButtonItem_Shutdown` | `src/menu/ComputerButtonItem_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046B960` | `ComputerTextItem_Shutdown` | `src/menu/ComputerTextItem_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046C010` | `Computer_Close` | `src/menu/Computer_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Computer_Close.py,tests/native/test_menu.py |
| `0x0046C060` | `Computer_Get` | `src/menu/Computer_Get.c` | 5795 | TESTED_NOT_VERIFIED | tests/native/test_Computer_Get.py,tests/native/test_menu.py |
| `0x0046C0A0` | `Computer_SetMapEnabled` | `src/menu/Computer_SetMapEnabled.c` | 1772 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x0046C970` | `GunPickup_GetEvent` | `src/weapon/GunPickup_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GunPickup_GetEvent.py,tests/native/test_weapon.py |
| `0x0046D410` | `AmmoPickup_GetEvent` | `src/weapon/AmmoPickup_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AmmoPickup_GetEvent.py,tests/native/test_weapon.py |
| `0x0046DC20` | `AddAmmo_Create` | `src/addammo/AddAmmo_Create.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_addammo.py |
| `0x0046DC40` | `AddAmmo_Run` | `src/addammo/AddAmmo_Run.c` | 3 | FAILED | tests/native/test_addammo.py |
| `0x0046DCA0` | `AddAmmo_GetParams` | `src/addammo/AddAmmo_GetParams.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_addammo.py |
| `0x0046DCB0` | `AddAmmo_Changed` | `src/addammo/AddAmmo_Changed.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_addammo.py |
| `0x0046DF00` | `Gunx2_Close` | `src/weapon/Gunx2_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Gunx2_Close.py,tests/native/test_weapon.py |
| `0x0046E200` | `KnifeStab_Close` | `src/weapon/KnifeStab_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0046FB50` | `AIStationaryGun_GetDefSize` | `src/ai/AIStationaryGun_GetDefSize.c` | 53 | TESTED_NOT_VERIFIED | tests/native/test_AIStationaryGun_GetDefSize.py,tests/native/test_ai.py |
| `0x004703F0` | `AIStationaryGun_Close` | `src/ai/AIStationaryGun_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AIStationaryGun_Close.py,tests/native/test_ai.py |
| `0x00470600` | `Medipack_Close` | `src/misc/Medipack_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Medipack_Close.py,tests/native/test_misc.py |
| `0x00470EB0` | `Binocular_Close` | `src/camera/Binocular_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Binocular_Close.py,tests/native/test_camera.py |
| `0x004713C0` | `BinocularOverlay_Delete` | `src/camera/BinocularOverlay_Delete.c` | 1 | FAILED | tests/native/test_camera.py |
| `0x00472CF0` | `Spas12_Close` | `src/misc/Spas12_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Spas12_Close.py,tests/native/test_misc.py |
| `0x004733E0` | `Dragunov_Close` | `src/dragunov/Dragunov_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Dragunov_Close.py,tests/native/test_dragunov.py |
| `0x004737E0` | `M16A2_GetDataSize` | `src/core/M16A2_GetDataSize.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00473980` | `M16A2_Close` | `src/core/M16A2_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_M16A2_Close.py,tests/native/test_core.py |
| `0x00473D20` | `Mp5sd_Close` | `src/mp/Mp5sd_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Mp5sd_Close.py,tests/native/test_mp.py |
| `0x00474960` | `StationaryGun_DeleteHandler` | `src/world/StationaryGun_DeleteHandler.c` | 1 | FAILED | tests/native/test_world.py |
| `0x00474F50` | `StationaryGun_GetParams` | `src/world/StationaryGun_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00475AB0` | `ProxMine_Close` | `src/proxmine/ProxMine_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_proxmine.py |
| `0x00476660` | `M203_Close` | `src/core/M203_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_M203_Close.py,tests/native/test_core.py |
| `0x00477030` | `Grenade_GetEvent` | `src/weapon/Grenade_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Grenade_GetEvent.py,tests/native/test_weapon.py |
| `0x004776A0` | `GunFlame_DeleteHandler` | `src/weapon/GunFlame_DeleteHandler.c` | 47 | FAILED | tests/native/test_weapon.py |
| `0x00477BF0` | `Gun_GetType` | `src/weapon/Gun_GetType.c` | 3334 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetType.py,tests/native/test_weapon.py |
| `0x00477C00` | `Gun_GetEvent0` | `src/weapon/Gun_GetEvent0.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetEvent0.py,tests/native/test_weapon.py |
| `0x00477C10` | `Gun_GetEvent1` | `src/weapon/Gun_GetEvent1.c` | 147708 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetEvent1.py,tests/native/test_weapon.py |
| `0x00477C20` | `Gun_GetEvent2` | `src/weapon/Gun_GetEvent2.c` | 23055 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetEvent2.py,tests/native/test_weapon.py |
| `0x00477C30` | `Gun_GetEvent3` | `src/weapon/Gun_GetEvent3.c` | 25023 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetEvent3.py,tests/native/test_weapon.py |
| `0x00477C40` | `Gun_GetEvent4` | `src/weapon/Gun_GetEvent4.c` | 20379 | TESTED_NOT_VERIFIED | tests/native/test_Gun_GetEvent4.py,tests/native/test_weapon.py |
| `0x004789B0` | `Gun_GetParamTableHandler` | `src/weapon/Gun_GetParamTableHandler.c` | 73 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00478A80` | `Gun_GetStateHandler` | `src/weapon/Gun_GetStateHandler.c` | 90 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00479C10` | `Gun_RemoveFromWorldHandler` | `src/weapon/Gun_RemoveFromWorldHandler.c` | 33 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x00479C80` | `Gun_GetTypeHandler` | `src/weapon/Gun_GetTypeHandler.c` | 42469 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0047B100` | `GunShot_GetEvent` | `src/weapon/GunShot_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GunShot_GetEvent.py,tests/native/test_weapon.py |
| `0x0047B170` | `GunShot_Release` | `src/weapon/GunShot_Release.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0047C560` | `GunShot_UpdateTrails` | `src/weapon/GunShot_UpdateTrails.c` | 105253 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0047CCE0` | `AmmoType_Close` | `src/weapon/AmmoType_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AmmoType_Close.py,tests/native/test_weapon.py |
| `0x0047CD70` | `AmmoType_FindByCaliber` | `src/weapon/AmmoType_FindByCaliber.c` | 66 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0047CDA0` | `Script_EvalConst` | `src/script/Script_EvalConst.c` | 950 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x0047CDC0` | `AmmoList_GetEvent` | `src/weapon/AmmoList_GetEvent.c` | 2898 | TESTED_NOT_VERIFIED | tests/native/test_AmmoList_GetEvent.py,tests/native/test_weapon.py |
| `0x0047CDD0` | `AmmoList_Init` | `src/weapon/AmmoList_Init.c` | 51 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x0047CF10` | `AmmoType_GetEnum` | `src/weapon/AmmoType_GetEnum.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AmmoType_GetEnum.py,tests/native/test_weapon.py |
| `0x0047CF20` | `Ammo_Init` | `src/weapon/Ammo_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Ammo_Init.py |
| `0x0047CF50` | `Ammo_Close` | `src/weapon/Ammo_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Ammo_Close.py |
| `0x0047D320` | `BulletHole_Delete` | `src/fx/BulletHole_Delete.c` | 9 | FAILED | tests/native/test_fx.py |
| `0x0047E6F0` | `BulletHole_GetEvent` | `src/fx/BulletHole_GetEvent.c` | 173 | TESTED_NOT_VERIFIED | tests/native/test_BulletHole_GetEvent.py,tests/native/test_fx.py |
| `0x0047E990` | `FlashBang_GetEvent` | `src/flashbang/FlashBang_GetEvent.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_FlashBang_GetEvent.py,tests/native/test_flashbang.py |
| `0x00480F30` | `Explosion_CreateHandler` | `src/fx/Explosion_CreateHandler.c` | 52 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00481340` | `ExplodeObject_GetType` | `src/fx/ExplodeObject_GetType.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ExplodeObject_GetType.py,tests/native/test_fx.py |
| `0x00481350` | `ExplodeObject_GetParams` | `src/fx/ExplodeObject_GetParams.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_ExplodeObject_GetParams.py,tests/native/test_fx.py |
| `0x004828D0` | `HumanCamera_ControlListInput` | `src/human/HumanCamera_ControlListInput.c` | 1799 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00482A30` | `HumanCamera_FirstPersonEnter` | `src/human/HumanCamera_FirstPersonEnter.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00484CE0` | `HumanCamera_CleanupList` | `src/human/HumanCamera_CleanupList.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x00484D30` | `HumanCamera_GetEvent` | `src/human/HumanCamera_GetEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_HumanCamera_GetEvent.py,tests/native/test_human.py |
| `0x00484DC0` | `HumanCamera_AddHuman` | `src/human/HumanCamera_AddHuman.c` | 51 | TESTED_NOT_VERIFIED | tests/native/test_HumanCamera_AddHuman.py,tests/native/test_human.py |
| `0x00485140` | `Mission_Close` | `src/misc/Mission_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Mission_Close.py,tests/native/test_misc.py |
| `0x00485170` | `Mission_Find` | `src/misc/Mission_Find.c` | 57 | TESTED_NOT_VERIFIED | tests/native/test_Mission_Find.py,tests/native/test_misc.py,tests/test_us_verified_igire.py |
| `0x004852F0` | `GameScreen_Close` | `src/core/GameScreen_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GameScreen_Close.py,tests/native/test_core.py |
| `0x00485320` | `GameScreen_GetView` | `src/core/GameScreen_GetView.c` | 7150 | TESTED_NOT_VERIFIED | tests/native/test_GameScreen_GetView.py,tests/native/test_core.py |
| `0x00485570` | `StatusMessage_Create` | `src/menu/StatusMessage_Create.c` | 39 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00485740` | `StatusMessage_GetParams` | `src/menu/StatusMessage_GetParams.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00485750` | `StatusMessage_Changed` | `src/menu/StatusMessage_Changed.c` | 39 | FAILED | tests/native/test_menu.py |
| `0x00485B20` | `StatusMessageScreen_Create` | `src/menu/StatusMessageScreen_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00485FB0` | `StatusMessageScreen_GetFont` | `src/menu/StatusMessageScreen_GetFont.c` | 37 | FAILED | tests/native/test_menu.py |
| `0x00486010` | `StatusMessageScreen_Delete` | `src/menu/StatusMessageScreen_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00486610` | `StatusMessageScreen_Close` | `src/menu/StatusMessageScreen_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004868A0` | `StatusMessages_Load` | `src/menu/StatusMessages_Load.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x004868C0` | `StatusMessages_Free` | `src/menu/StatusMessages_Free.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x004868D0` | `StatusMessageScreen_Clear` | `src/menu/StatusMessageScreen_Clear.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x00487180` | `StatusScreen_Get` | `src/menu/StatusScreen_Get.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_StatusScreen_Get.py,tests/native/test_menu.py |
| `0x00487190` | `StatusScreen_GetEvent` | `src/menu/StatusScreen_GetEvent.c` | 5054 | TESTED_NOT_VERIFIED | tests/native/test_StatusScreen_GetEvent.py,tests/native/test_menu.py |
| `0x004874A0` | `ConditionalContainer_Create` | `src/sound/ConditionalContainer_Create.c` | 14 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00487790` | `ConditionalContainer_GetParams` | `src/sound/ConditionalContainer_GetParams.c` | 14 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004877A0` | `ConditionalContainer_Changed` | `src/sound/ConditionalContainer_Changed.c` | 14 | FAILED | tests/native/test_sound.py |
| `0x00487BC0` | `ConditionalContainer_Close` | `src/sound/ConditionalContainer_Close.c` | 1 | FAILED | tests/native/test_sound.py |
| `0x00487EB0` | `GuardGenerator_Create` | `src/ai/GuardGenerator_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00488140` | `GuardGenerator_FreeTree` | `src/ai/GuardGenerator_FreeTree.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x004881F0` | `GuardGenerator_GetParams` | `src/ai/GuardGenerator_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00488200` | `GuardGenerator_Changed` | `src/ai/GuardGenerator_Changed.c` | 4 | FAILED | tests/native/test_ai.py |
| `0x004883C0` | `GuardTemplate_New` | `src/ai/GuardTemplate_New.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x004885F0` | `GuardGenerator_Close` | `src/ai/GuardGenerator_Close.c` | 1 | FAILED | tests/native/test_ai.py |
| `0x00488610` | `GuardGenerator_GetType` | `src/ai/GuardGenerator_GetType.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_GuardGenerator_GetType.py,tests/native/test_ai.py |
| `0x004886F0` | `SubLevel_Create` | `src/sublevel/SubLevel_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sublevel.py |
| `0x004887E0` | `SubLevel_Close` | `src/sublevel/SubLevel_Close.c` | 1 | FAILED | tests/native/test_sublevel.py |
| `0x00488980` | `EditVariable_Create` | `src/editvariable/EditVariable_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_editvariable.py |
| `0x00488A90` | `EditVariable_GetParams` | `src/editvariable/EditVariable_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_editvariable.py |
| `0x00488AA0` | `EditVariable_Changed` | `src/editvariable/EditVariable_Changed.c` | 4 | FAILED | tests/native/test_editvariable.py |
| `0x00489280` | `LevelFlow_GetParams` | `src/core/LevelFlow_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x00489400` | `LevelFlow_Changed` | `src/core/LevelFlow_Changed.c` | 1 | FAILED | tests/native/test_core.py |
| `0x00489450` | `LevelFlow_IsComplete` | `src/core/LevelFlow_IsComplete.c` | 2042 | TESTED_NOT_VERIFIED | tests/native/test_LevelFlow_IsComplete.py,tests/native/test_core.py |
| `0x00489460` | `LevelFlow_IsFailed` | `src/core/LevelFlow_IsFailed.c` | 1778 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004895D0` | `AIDetection_Shutdown` | `src/ai/AIDetection_Shutdown.c` | 1 | FAILED | tests/native/test_ai.py |
| `0x00489610` | `AIDetection_GetEvent0` | `src/ai/AIDetection_GetEvent0.c` | 92 | TESTED_NOT_VERIFIED | tests/native/test_AIDetection_GetEvent0.py,tests/native/test_ai.py |
| `0x00489620` | `AIDetection_GetEvent1` | `src/ai/AIDetection_GetEvent1.c` | 185934 | TESTED_NOT_VERIFIED | tests/native/test_AIDetection_GetEvent1.py,tests/native/test_ai.py |
| `0x00489630` | `AIDetection_GetEvent2` | `src/ai/AIDetection_GetEvent2.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_AIDetection_GetEvent2.py,tests/native/test_ai.py |
| `0x00489680` | `AIDetection_Add` | `src/ai/AIDetection_Add.c` | 51 | FAILED | tests/native/test_ai.py |
| `0x004896A0` | `AIDetection_Remove` | `src/ai/AIDetection_Remove.c` | 51 | FAILED | tests/native/test_ai.py |
| `0x00489E10` | `HumanDamage_GetZone` | `src/human/HumanDamage_GetZone.c` | 887 | TESTED_NOT_VERIFIED | tests/native/test_HumanDamage_GetZone.py,tests/native/test_human.py |
| `0x00489F50` | `HumanPlayer_AnimDone` | `src/human/HumanPlayer_AnimDone.c` | 94 | TESTED_NOT_VERIFIED | tests/native/test_HumanPlayer_AnimDone.py,tests/native/test_human.py |
| `0x0048A320` | `Human_EnableLook` | `src/human/Human_EnableLook.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0048A330` | `Human_DisableLook` | `src/human/Human_DisableLook.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0048A730` | `Keys_WndProc` | `src/keys/Keys_WndProc.c` | 3022 | TESTED_NOT_VERIFIED | tests/native/test_Keys_WndProc.py,tests/native/test_keys.py |
| `0x0048A8C0` | `Keys_Clear` | `src/keys/Keys_Clear.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Keys_Clear.py,tests/native/test_keys.py |
| `0x0048A910` | `Keys_GetCount` | `src/keys/Keys_GetCount.c` | 3880 | TESTED_NOT_VERIFIED | tests/native/test_Keys_GetCount.py,tests/native/test_keys.py |
| `0x0048EFE0` | `HumanAI_InPose` | `src/human/HumanAI_InPose.c` | 1178 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x0048F020` | `AppContext_Open` | `src/core/AppContext_Open.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F070` | `AppContext_Close` | `src/core/AppContext_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F080` | `AppContext_GetCmdLine` | `src/core/AppContext_GetCmdLine.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetCmdLine.py,tests/native/test_core.py |
| `0x0048F090` | `AppContext_GethInstance` | `src/core/AppContext_GethInstance.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GethInstance.py,tests/native/test_core.py |
| `0x0048F0A0` | `AppContext_GethWnd` | `src/core/AppContext_GethWnd.c` | 58 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GethWnd.py,tests/native/test_core.py |
| `0x0048F0B0` | `AppContext_GetName` | `src/core/AppContext_GetName.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetName.py,tests/native/test_core.py |
| `0x0048F0C0` | `AppContext_SetCmdLine` | `src/core/AppContext_SetCmdLine.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_SetCmdLine.py,tests/native/test_core.py |
| `0x0048F0D0` | `AppContext_SethInstance` | `src/core/AppContext_SethInstance.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F0E0` | `AppContext_SethWnd` | `src/core/AppContext_SethWnd.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F0F0` | `AppContext_SetFileSysCfg` | `src/core/AppContext_SetFileSysCfg.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F100` | `AppContext_SetName` | `src/core/AppContext_SetName.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F130` | `AppContext_IsFullscreen` | `src/core/AppContext_IsFullscreen.c` | 14021 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_IsFullscreen.py,tests/native/test_core.py |
| `0x0048F170` | `AppContext_IsActive` | `src/core/AppContext_IsActive.c` | 139715106 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_IsActive.py,tests/native/test_AppContext_IsActive_strict_native.py,tests/native/test_core.py |
| `0x0048F180` | `AppContext_SetActiveCallback` | `src/core/AppContext_SetActiveCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F1D0` | `AppContext_GetCompileScripts` | `src/core/AppContext_GetCompileScripts.c` | 146 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetCompileScripts.py,tests/native/test_core.py |
| `0x0048F1F0` | `AppContext_GetDebugText` | `src/core/AppContext_GetDebugText.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetDebugText.py,tests/native/test_core.py |
| `0x0048F200` | `AppContext_SetUnused44` | `src/core/AppContext_SetUnused44.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_SetUnused44.py,tests/native/test_core.py |
| `0x0048F210` | `AppContext_SetPlayIntro` | `src/core/AppContext_SetPlayIntro.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_SetPlayIntro.py,tests/native/test_core.py |
| `0x0048F230` | `AppContext_GetLightmapsUsed` | `src/core/AppContext_GetLightmapsUsed.c` | 15 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetLightmapsUsed.py,tests/native/test_core.py |
| `0x0048F250` | `AppContext_GetTerrainLightmapsUsed` | `src/core/AppContext_GetTerrainLightmapsUsed.c` | 426 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetTerrainLightmapsUsed.py,tests/native/test_core.py |
| `0x0048F270` | `AppContext_GetWinInput` | `src/core/AppContext_GetWinInput.c` | 78583758 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetWinInput.py,tests/native/test_core.py |
| `0x0048F280` | `AppContext_SetWinInput` | `src/core/AppContext_SetWinInput.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F290` | `AppContext_SetUnused4C` | `src/core/AppContext_SetUnused4C.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_SetUnused4C.py,tests/native/test_core.py |
| `0x0048F2A0` | `AppContext_SetUnused50` | `src/core/AppContext_SetUnused50.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F2B0` | `AppContext_SetGerman` | `src/core/AppContext_SetGerman.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_SetGerman.py,tests/native/test_core.py |
| `0x0048F2C0` | `AppContext_IsGerman` | `src/core/AppContext_IsGerman.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_IsGerman.py,tests/native/test_core.py |
| `0x0048F2D0` | `AppContext_IsUSA` | `src/core/AppContext_IsUSA.c` | 55 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0048F2F0` | `AppContext_GetCountry` | `src/core/AppContext_GetCountry.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetCountry.py,tests/native/test_core.py |
| `0x0048F340` | `AppContext_GetQvmOnly` | `src/core/AppContext_GetQvmOnly.c` | 1938 | TESTED_NOT_VERIFIED | tests/native/test_AppContext_GetQvmOnly.py,tests/native/test_core.py |
| `0x0048F490` | `AppMain_AddWinProcCallback` | `src/core/AppMain_AddWinProcCallback.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_AppMain_AddWinProcCallback.py |
| `0x0048FED0` | `Mouse_WinProcCB` | `src/misc/Mouse_WinProcCB.c` | 3088 | TESTED_NOT_VERIFIED | tests/native/test_Mouse_WinProcCB.py,tests/native/test_misc.py |
| `0x00490190` | `Keyboard_VKToDIK` | `src/keyboard/Keyboard_VKToDIK.c` | 250 | TESTED_NOT_VERIFIED | tests/native/test_Keyboard_VKToDIK.py,tests/native/test_keyboard.py |
| `0x00490340` | `Keyboard_SetPresent` | `src/keyboard/Keyboard_SetPresent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Keyboard_SetPresent.py,tests/native/test_keyboard.py |
| `0x00490360` | `Timer_Open` | `src/qtask/Timer_Open.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00490370` | `Timer_GetMs` | `src/qtask/Timer_GetMs.c` | 218286813 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x00490530` | `Movie_WinProcCB` | `src/movie/Movie_WinProcCB.c` | 64 | TESTED_NOT_VERIFIED | tests/native/test_movie.py |
| `0x00491220` | `Movie_IsPlaying` | `src/movie/Movie_IsPlaying.c` | 179000934 | TESTED_NOT_VERIFIED | tests/native/test_Movie_IsPlaying.py,tests/native/test_movie.py |
| `0x00491240` | `Movie_SetFont` | `src/movie/Movie_SetFont.c` | 2 | FAILED | tests/native/test_movie.py |
| `0x00491610` | `Display_SetPreferredDevice` | `src/display/Display_SetPreferredDevice.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x00491630` | `Display_AddSetModeCallback` | `src/display/Display_AddSetModeCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x004916A0` | `Display_RemoveSetModeCallback` | `src/display/Display_RemoveSetModeCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x004916C0` | `Display_AddFrameCallback` | `src/display/Display_AddFrameCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x004916E0` | `Display_RemoveFrameCallback` | `src/display/Display_RemoveFrameCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x00491860` | `Display_ClearCallbacks` | `src/display/Display_ClearCallbacks.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x00491910` | `Display_CallMethodCB` | `src/display/Display_CallMethodCB.c` | 4 | FAILED | tests/native/test_display.py |
| `0x00491CF0` | `Display_GetMode` | `src/display/Display_GetMode.c` | 291043 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetMode.py,tests/native/test_display.py |
| `0x00491D00` | `Display_NextFrame` | `src/display/Display_NextFrame.c` | 6034 | TESTED_NOT_VERIFIED | tests/native/test_display.py |
| `0x00491D20` | `Display_EndFrame` | `src/display/Display_EndFrame.c` | 6034 | FAILED | tests/native/test_display.py |
| `0x00491D70` | `Display_DrawPrimitive` | `src/display/Display_DrawPrimitive.c` | 11 | FAILED | tests/native/test_display.py |
| `0x00491DB0` | `Display_GetClipWindowPrim` | `src/display/Display_GetClipWindowPrim.c` | 4162 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetClipWindowPrim.py,tests/native/test_display.py |
| `0x00491DC0` | `Display_GetBlitPrim` | `src/display/Display_GetBlitPrim.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetBlitPrim.py,tests/native/test_display.py |
| `0x00491DD0` | `Display_GetSnapshotPrim` | `src/display/Display_GetSnapshotPrim.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetSnapshotPrim.py,tests/native/test_display.py |
| `0x00491DE0` | `Display_GetGFXCapsMethod` | `src/display/Display_GetGFXCapsMethod.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetGFXCapsMethod.py,tests/native/test_display.py |
| `0x00491DF0` | `Display_GetOpenMethod` | `src/display/Display_GetOpenMethod.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetOpenMethod.py,tests/native/test_display.py |
| `0x00491E00` | `Display_GetCloseMethod` | `src/display/Display_GetCloseMethod.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetCloseMethod.py,tests/native/test_display.py |
| `0x00491E10` | `Display_GetSetModeMethod` | `src/display/Display_GetSetModeMethod.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetSetModeMethod.py,tests/native/test_display.py |
| `0x00491E20` | `Display_GetUnsetModeMethod` | `src/display/Display_GetUnsetModeMethod.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetUnsetModeMethod.py,tests/native/test_display.py |
| `0x00491E30` | `Display_GetVSyncMethod` | `src/display/Display_GetVSyncMethod.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetVSyncMethod.py,tests/native/test_display.py |
| `0x00491E40` | `Display_GetSwapBuffersMethod` | `src/display/Display_GetSwapBuffersMethod.c` | 7957 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetSwapBuffersMethod.py,tests/native/test_display.py |
| `0x00491E50` | `Display_GetClearMethod` | `src/display/Display_GetClearMethod.c` | 6040 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetClearMethod.py,tests/native/test_display.py |
| `0x00491E60` | `Display_GetEnumMethod` | `src/display/Display_GetEnumMethod.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Display_GetEnumMethod.py,tests/native/test_display.py |
| `0x00491E70` | `Display_SetClearColor` | `src/display/Display_SetClearColor.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_Display_SetClearColor.py,tests/native/test_display.py |
| `0x00493B20` | `Direct3D_DisplayOpen` | `src/d3d/Direct3D_DisplayOpen.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x004946D0` | `Direct3D_ResetLists` | `src/d3d/Direct3D_ResetLists.c` | 3 | FAILED | tests/native/test_d3d.py |
| `0x004950E0` | `Direct3D_GetRenderMode` | `src/d3d/Direct3D_GetRenderMode.c` | 14274 | TESTED_NOT_VERIFIED | tests/native/test_Direct3D_GetRenderMode.py,tests/native/test_d3d.py |
| `0x00495170` | `Direct3D_AddSetModeCallback` | `src/d3d/Direct3D_AddSetModeCallback.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x004951E0` | `Direct3D_AddUnsetModeCallback` | `src/d3d/Direct3D_AddUnsetModeCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x00495200` | `Direct3D_AddRestoreCallback` | `src/d3d/Direct3D_AddRestoreCallback.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x00495260` | `Direct3D_RemoveRestoreCallback` | `src/d3d/Direct3D_RemoveRestoreCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x004955F0` | `Sound_InitLists` | `src/sound/Sound_InitLists.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00495A90` | `Sound_Shutdown` | `src/sound/Sound_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00495CB0` | `Sound_IsReady` | `src/sound/Sound_IsReady.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Sound_IsReady.py,tests/native/test_sound.py |
| `0x00495CC0` | `Sound_SetUpdateRate` | `src/sound/Sound_SetUpdateRate.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Sound_SetUpdateRate.py,tests/native/test_sound.py |
| `0x00496250` | `SoundList_Add` | `src/sound/SoundList_Add.c` | 410 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00496640` | `SoundList_Remove` | `src/sound/SoundList_Remove.c` | 410 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004966B0` | `Voice_Unlink` | `src/sound/Voice_Unlink.c` | 304 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00497410` | `Sound_HashName` | `src/sound/Sound_HashName.c` | 2127 | TESTED_NOT_VERIFIED | tests/native/test_Sound_HashName.py,tests/native/test_sound.py |
| `0x004974E0` | `SoundParams_InitBasic` | `src/sound/SoundParams_InitBasic.c` | 16463 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x00497510` | `Sound_GetVoiceCount` | `src/sound/Sound_GetVoiceCount.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Sound_GetVoiceCount.py,tests/native/test_sound.py |
| `0x00497520` | `Scene_SetBounds` | `src/render/Scene_SetBounds.c` | 65342 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00497550` | `Scene_InitList` | `src/render/Scene_InitList.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Scene_InitList.py,tests/native/test_render.py |
| `0x004975F0` | `Scene_Free` | `src/render/Scene_Free.c` | 11 | FAILED | tests/native/test_render.py |
| `0x00497670` | `Scene_GetVersion` | `src/render/Scene_GetVersion.c` | 941744 | TESTED_NOT_VERIFIED | tests/native/test_Scene_GetVersion.py,tests/native/test_render.py |
| `0x004977F0` | `Frame_Reset` | `src/misc/Frame_Reset.c` | 1921 | TESTED_NOT_VERIFIED | tests/native/test_Frame_Reset.py,tests/native/test_misc.py |
| `0x00497800` | `Frame_Alloc` | `src/misc/Frame_Alloc.c` | 1542346 | TESTED_NOT_VERIFIED | tests/native/test_Frame_Alloc.py,tests/native/test_misc.py |
| `0x00497880` | `RenderQueue_Init` | `src/render/RenderQueue_Init.c` | 12324 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004978B0` | `RenderQueue_Add` | `src/render/RenderQueue_Add.c` | 1542346 | FAILED | tests/native/test_render.py |
| `0x004978E0` | `Primitive_Unregister` | `src/misc/Primitive_Unregister.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00497920` | `Primitive_SetHandlerCB` | `src/misc/Primitive_SetHandlerCB.c` | 26 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00497940` | `TransContext_SetAutoNear` | `src/render/TransContext_SetAutoNear.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00497970` | `TransContext_DrawPrim` | `src/render/TransContext_DrawPrim.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00497EC0` | `TransContext_GetSelectCount` | `src/render/TransContext_GetSelectCount.c` | 948824 | TESTED_NOT_VERIFIED | tests/native/test_TransContext_GetSelectCount.py,tests/native/test_render.py |
| `0x00497ED0` | `TransContext_Invalidate` | `src/render/TransContext_Invalidate.c` | 19990 | TESTED_NOT_VERIFIED | tests/native/test_TransContext_Invalidate.py,tests/native/test_render.py |
| `0x00498070` | `TransContext_GetNearClipMethod` | `src/render/TransContext_GetNearClipMethod.c` | 39534 | TESTED_NOT_VERIFIED | tests/native/test_TransContext_GetNearClipMethod.py,tests/native/test_render.py |
| `0x00498230` | `Offscreen_Open` | `src/offscreen/Offscreen_Open.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Offscreen_Open.py,tests/native/test_offscreen.py |
| `0x00498350` | `Offscreen_Shutdown` | `src/offscreen/Offscreen_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_offscreen.py |
| `0x00498370` | `Offscreen_GetMode` | `src/offscreen/Offscreen_GetMode.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Offscreen_GetMode.py,tests/native/test_offscreen.py |
| `0x004983D0` | `OffscreenBuffer_Free` | `src/render/OffscreenBuffer_Free.c` | 2 | FAILED | tests/native/test_render.py |
| `0x00499CE0` | `Rain_Close` | `src/fx/Rain_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Rain_Close.py,tests/native/test_fx.py |
| `0x00499FD0` | `Rain_Enable` | `src/fx/Rain_Enable.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00499FF0` | `Float_Log2` | `src/misc/Float_Log2.c` | 93 | TESTED_NOT_VERIFIED | tests/native/test_Float_Log2.py,tests/native/test_misc.py |
| `0x0049A340` | `SplineCache_Reset` | `src/anim/SplineCache_Reset.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_SplineCache_Reset.py,tests/native/test_anim.py |
| `0x0049A510` | `PolyList_SetUnusedMode` | `src/render/PolyList_SetUnusedMode.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x0049B430` | `MeshBatch_Add` | `src/render/MeshBatch_Add.c` | 448 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x0049C7D0` | `Direct3DRender_InitModels` | `src/d3d/Direct3DRender_InitModels.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_d3d.py |
| `0x004A0110` | `Direct3DRender_Shutdown` | `src/d3d/Direct3DRender_Shutdown.c` | 1 | FAILED | tests/native/test_d3d.py |
| `0x004A29C0` | `HandiCamFilter_SetSprite` | `src/handicamfilter/HandiCamFilter_SetSprite.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_handicamfilter.py |
| `0x004A29E0` | `HandiCamFilter_SetFont` | `src/handicamfilter/HandiCamFilter_SetFont.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_handicamfilter.py |
| `0x004AF860` | `Error_SetHandler` | `src/error/Error_SetHandler.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_error.py |
| `0x004AF880` | `Warning_SetHandler` | `src/misc/Warning_SetHandler.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004AF890` | `Error_SetMessageBoxHandler` | `src/error/Error_SetMessageBoxHandler.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_error.py |
| `0x004AF8A0` | `Error_SetExitHandler` | `src/error/Error_SetExitHandler.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_error.py |
| `0x004AF8B0` | `Error_SetUnusedFlag` | `src/error/Error_SetUnusedFlag.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Error_SetUnusedFlag.py,tests/native/test_error.py |
| `0x004AF8C0` | `Error_ResetHandlers` | `src/error/Error_ResetHandlers.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_error.py |
| `0x004AF960` | `List_Remove` | `src/list/List_Remove.c` | 134932 | TESTED_NOT_VERIFIED | tests/native/test_List_Remove.py,tests/native/test_list.py |
| `0x004B0670` | `Regex_ClassHas` | `src/script/Regex_ClassHas.c` | 153444 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B0690` | `Regex_Push` | `src/script/Regex_Push.c` | 106524 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B0720` | `Regex_Pop` | `src/script/Regex_Pop.c` | 177627 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B07A0` | `Regex_Next` | `src/script/Regex_Next.c` | 472116 | TESTED_NOT_VERIFIED | tests/native/test_Regex_Next.py,tests/native/test_script.py |
| `0x004B0850` | `Regex_Find` | `src/script/Regex_Find.c` | 1772 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B08A0` | `Regex_Match` | `src/script/Regex_Match.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B08F0` | `Wildcard_ToRegex` | `src/misc/Wildcard_ToRegex.c` | 1772 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B0B00` | `Pool_Init` | `src/misc/Pool_Init.c` | 85 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B0B70` | `Pool_Free` | `src/misc/Pool_Free.c` | 37 | FAILED | tests/native/test_misc.py |
| `0x004B0BA0` | `Mem_Init` | `src/mem/Mem_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_mem.py |
| `0x004B0D10` | `Mem_Free` | `src/mem/Mem_Free.c` | 54331 | FAILED | tests/native/test_mem.py |
| `0x004B0D40` | `Mem_SetDefaultMode` | `src/mem/Mem_SetDefaultMode.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Mem_SetDefaultMode.py,tests/native/test_mem.py |
| `0x004B0D50` | `Mem_ClearMode` | `src/mem/Mem_ClearMode.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Mem_ClearMode.py,tests/native/test_mem.py |
| `0x004B0D90` | `Mem_PopMode` | `src/mem/Mem_PopMode.c` | 7517 | TESTED_NOT_VERIFIED | tests/native/test_Mem_PopMode.py,tests/native/test_mem.py |
| `0x004B0DB0` | `Mem_GetMode` | `src/mem/Mem_GetMode.c` | 1320 | TESTED_NOT_VERIFIED | tests/native/test_Mem_GetMode.py,tests/native/test_mem.py |
| `0x004B0E00` | `RenderMode_Create` | `src/render/RenderMode_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_Create.py,tests/native/test_render.py |
| `0x004B0E50` | `RenderMode_Delete` | `src/render/RenderMode_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_Delete.py,tests/native/test_render.py |
| `0x004B0E70` | `RenderMode_CreateMethod` | `src/render/RenderMode_CreateMethod.c` | 61 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_CreateMethod.py,tests/native/test_render.py |
| `0x004B0EB0` | `RenderMode_DeleteMethod` | `src/render/RenderMode_DeleteMethod.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_DeleteMethod.py,tests/native/test_render.py |
| `0x004B0EC0` | `RenderMode_SetMethod` | `src/render/RenderMode_SetMethod.c` | 61 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_SetMethod.py,tests/native/test_render.py |
| `0x004B0F70` | `RenderMode_Deselect` | `src/render/RenderMode_Deselect.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_Deselect.py,tests/native/test_render.py |
| `0x004B0F80` | `RenderMode_GetCurrent` | `src/render/RenderMode_GetCurrent.c` | 10420 | TESTED_NOT_VERIFIED | tests/native/test_RenderMode_GetCurrent.py,tests/native/test_render.py |
| `0x004B0F90` | `RenderMode_Pop` | `src/render/RenderMode_Pop.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004B0FD0` | `RenderMode_Push` | `src/render/RenderMode_Push.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004B1180` | `Device_New` | `src/device/Device_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Device_New.py,tests/native/test_device.py |
| `0x004B12F0` | `Alias_Set` | `src/misc/Alias_Set.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_Alias_Set.py,tests/native/test_misc.py |
| `0x004B13A0` | `Alias_Remove` | `src/misc/Alias_Remove.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Alias_Remove.py,tests/native/test_misc.py |
| `0x004B1BE0` | `Device_SetInit` | `src/device/Device_SetInit.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1C00` | `Device_SetShutdown` | `src/device/Device_SetShutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1C20` | `Device_SetOpen` | `src/device/Device_SetOpen.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1C40` | `Device_SetClose` | `src/device/Device_SetClose.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1C60` | `Device_SetRead` | `src/device/Device_SetRead.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1C80` | `Device_SetWrite` | `src/device/Device_SetWrite.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1CA0` | `Device_SetSeek` | `src/device/Device_SetSeek.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1CC0` | `Device_SetTell` | `src/device/Device_SetTell.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1CE0` | `Device_SetSize` | `src/device/Device_SetSize.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1D00` | `Device_SetError` | `src/device/Device_SetError.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1D20` | `Device_SetUnused` | `src/device/Device_SetUnused.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1D40` | `Device_SetEof` | `src/device/Device_SetEof.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Device_SetEof.py,tests/native/test_device.py |
| `0x004B1D60` | `Device_SetControl` | `src/device/Device_SetControl.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1D80` | `Device_SetDelete` | `src/device/Device_SetDelete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1DA0` | `Device_SetEnumDir` | `src/device/Device_SetEnumDir.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1DC0` | `Device_SetGetTime` | `src/device/Device_SetGetTime.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_device.py |
| `0x004B1DE0` | `Device_GetName` | `src/device/Device_GetName.c` | 2634 | TESTED_NOT_VERIFIED | tests/native/test_Device_GetName.py,tests/native/test_device.py |
| `0x004B1EE0` | `Path_GetDir` | `src/misc/Path_GetDir.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_Path_GetDir.py,tests/native/test_misc.py |
| `0x004B1FB0` | `File_GetExpandedPath` | `src/core/File_GetExpandedPath.c` | 280 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004B1FC0` | `File_Exists` | `src/core/File_Exists.c` | 178 | FAILED | tests/native/test_core.py |
| `0x004B1FF0` | `TexRes_Count` | `src/misc/TexRes_Count.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B22F0` | `Texture_Free` | `src/render/Texture_Free.c` | 282 | FAILED | tests/native/test_render.py |
| `0x004B26A0` | `Texture_BeginFileLoad` | `src/render/Texture_BeginFileLoad.c` | 669 | TESTED_NOT_VERIFIED | tests/native/test_Texture_BeginFileLoad.py,tests/native/test_render.py |
| `0x004B26B0` | `Texture_EndFileLoad` | `src/render/Texture_EndFileLoad.c` | 670 | TESTED_NOT_VERIFIED | tests/native/test_Texture_EndFileLoad.py,tests/native/test_render.py |
| `0x004B26E0` | `Texture_GetRefreshId` | `src/render/Texture_GetRefreshId.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Texture_GetRefreshId.py,tests/native/test_render.py |
| `0x004B26F0` | `Texture_GetReloadId` | `src/render/Texture_GetReloadId.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Texture_GetReloadId.py,tests/native/test_render.py |
| `0x004B2700` | `Texture_GetSizeId` | `src/render/Texture_GetSizeId.c` | 7045 | TESTED_NOT_VERIFIED | tests/native/test_Texture_GetSizeId.py,tests/native/test_render.py |
| `0x004B2710` | `Texture_GetSetLODId` | `src/render/Texture_GetSetLODId.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Texture_GetSetLODId.py,tests/native/test_render.py |
| `0x004B2740` | `Texture_ResetColorParams` | `src/render/Texture_ResetColorParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Texture_ResetColorParams.py,tests/native/test_render.py |
| `0x004B3320` | `Vec3d_IsZero` | `src/core/Vec3d_IsZero.c` | 99217 | TESTED_NOT_VERIFIED | tests/native/test_Vec3d_IsZero.py |
| `0x004B3360` | `Vec3d_Equal` | `src/core/Vec3d_Equal.c` | 35621 | TESTED_NOT_VERIFIED | tests/native/test_Vec3d_Equal.py |
| `0x004B4720` | `Random_Init` | `src/misc/Random_Init.c` | 15713 | TESTED_NOT_VERIFIED | tests/native/test_Random_Init.py,tests/native/test_misc.py |
| `0x004B4740` | `Random_Next` | `src/misc/Random_Next.c` | 69 | TESTED_NOT_VERIFIED | tests/native/test_Random_Next.py,tests/native/test_misc.py |
| `0x004B47C0` | `Random_Int` | `src/misc/Random_Int.c` | 302 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B47E0` | `Random_Seed` | `src/misc/Random_Seed.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B59D0` | `QVertex_Shutdown` | `src/render/QVertex_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_QVertex_Shutdown.py,tests/native/test_render.py |
| `0x004B5AF0` | `String_ToUpper` | `src/misc/String_ToUpper.c` | 22387 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B5B30` | `Resource_Hash` | `src/core/Resource_Hash.c` | 22387 | TESTED_NOT_VERIFIED | tests/native/test_Resource_Hash.py,tests/native/test_core.py |
| `0x004B5E70` | `Resource_Init` | `src/core/Resource_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Resource_Init.py,tests/native/test_core.py |
| `0x004B5EC0` | `Resource_Shutdown` | `src/core/Resource_Shutdown.c` | 1 | FAILED | tests/native/test_Resource_Shutdown.py,tests/native/test_core.py |
| `0x004B6420` | `Resource_Register` | `src/core/Resource_Register.c` | 1 | FAILED | tests/native/test_core.py |
| `0x004B66A0` | `Sprite_Free` | `src/render/Sprite_Free.c` | 239 | FAILED | tests/native/test_render.py |
| `0x004B6CE0` | `Sprite_Width` | `src/render/Sprite_Width.c` | 54952 | TESTED_NOT_VERIFIED | tests/native/test_Sprite_Width.py,tests/native/test_render.py |
| `0x004B6D00` | `Sprite_Height` | `src/render/Sprite_Height.c` | 57085 | TESTED_NOT_VERIFIED | tests/native/test_Sprite_Height.py,tests/native/test_render.py |
| `0x004B6D20` | `Sprite_Advance` | `src/render/Sprite_Advance.c` | 54383 | TESTED_NOT_VERIFIED | tests/native/test_Sprite_Advance.py,tests/native/test_render.py |
| `0x004B6D40` | `Sprite_IsFixed` | `src/render/Sprite_IsFixed.c` | 851 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004B6D60` | `Sprite_SetFixed` | `src/render/Sprite_SetFixed.c` | 249 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004B6DB0` | `Text_Load` | `src/menu/Text_Load.c` | 10 | FAILED | tests/native/test_menu.py |
| `0x004B6E30` | `Text_Delete` | `src/menu/Text_Delete.c` | 10 | FAILED | tests/native/test_menu.py |
| `0x004B6E60` | `Text_Draw` | `src/menu/Text_Draw.c` | 7987 | FAILED | tests/native/test_menu.py |
| `0x004B6E90` | `Text_SetString` | `src/menu/Text_SetString.c` | 18544 | FAILED | tests/native/test_menu.py |
| `0x004B6F30` | `Text_Free` | `src/menu/Text_Free.c` | 298 | FAILED | tests/native/test_menu.py |
| `0x004B7000` | `Sprite_New` | `src/render/Sprite_New.c` | 3 | FAILED | tests/native/test_render.py |
| `0x004B7030` | `Sprite_Delete` | `src/render/Sprite_Delete.c` | 5 | FAILED | tests/native/test_render.py |
| `0x004B7360` | `SortRender_Submit` | `src/sortrender/SortRender_Submit.c` | 2039 | FAILED | tests/native/test_sortrender.py |
| `0x004B73A0` | `SortRender_Begin` | `src/sortrender/SortRender_Begin.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_sortrender.py |
| `0x004B73E0` | `SortRender_Shutdown` | `src/sortrender/SortRender_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_SortRender_Shutdown.py,tests/native/test_sortrender.py |
| `0x004B73F0` | `PtrList_New` | `src/misc/PtrList_New.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B7430` | `PtrList_Add` | `src/misc/PtrList_Add.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_PtrList_Add.py,tests/native/test_misc.py |
| `0x004B7450` | `PtrList_Clear` | `src/misc/PtrList_Clear.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_PtrList_Clear.py,tests/native/test_misc.py |
| `0x004B7470` | `Chunk_Next` | `src/chunk/Chunk_Next.c` | 34736 | TESTED_NOT_VERIFIED | tests/native/test_Chunk_Next.py,tests/native/test_chunk.py |
| `0x004B7540` | `Chunk_GetInfo` | `src/chunk/Chunk_GetInfo.c` | 11021 | TESTED_NOT_VERIFIED | tests/native/test_chunk.py |
| `0x004B7570` | `Chunk_FormType` | `src/chunk/Chunk_FormType.c` | 100 | TESTED_NOT_VERIFIED | tests/native/test_Chunk_FormType.py,tests/native/test_chunk.py |
| `0x004B7580` | `Chunk_Id` | `src/chunk/Chunk_Id.c` | 48868 | TESTED_NOT_VERIFIED | tests/native/test_Chunk_Id.py,tests/native/test_chunk.py |
| `0x004B7590` | `Chunk_Find` | `src/chunk/Chunk_Find.c` | 7384 | TESTED_NOT_VERIFIED | tests/native/test_chunk.py |
| `0x004B7710` | `Grid_Get` | `src/render/Grid_Get.c` | 5440 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004B7C80` | `Palette_Register` | `src/misc/Palette_Register.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B7CC0` | `Palette_Unregister` | `src/misc/Palette_Unregister.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004B7D30` | `Palette_Free` | `src/misc/Palette_Free.c` | 4 | FAILED | tests/native/test_misc.py |
| `0x004B80A0` | `Script_RemoveSymbol` | `src/script/Script_RemoveSymbol.c` | 583 | FAILED | tests/native/test_script.py |
| `0x004B83D0` | `Script_Free` | `src/script/Script_Free.c` | 122 | FAILED | tests/native/test_script.py |
| `0x004B8890` | `Script_RegisterFunction` | `src/script/Script_RegisterFunction.c` | 195 | FAILED | tests/native/test_script.py |
| `0x004B88C0` | `Script_RegisterIntFunction` | `src/script/Script_RegisterIntFunction.c` | 10 | FAILED | tests/native/test_script.py |
| `0x004B88F0` | `Script_RegisterFunctionEx` | `src/script/Script_RegisterFunctionEx.c` | 5 | FAILED | tests/native/test_script.py |
| `0x004B8920` | `Script_UnregisterSymbol` | `src/script/Script_UnregisterSymbol.c` | 148 | FAILED | tests/native/test_script.py |
| `0x004B8970` | `Script_SetWarningLevel` | `src/script/Script_SetWarningLevel.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Script_SetWarningLevel.py,tests/native/test_script.py |
| `0x004B8980` | `Script_PushWarningLevel` | `src/script/Script_PushWarningLevel.c` | 861 | TESTED_NOT_VERIFIED | tests/native/test_Script_PushWarningLevel.py,tests/native/test_script.py |
| `0x004B89C0` | `Script_PopWarningLevel` | `src/script/Script_PopWarningLevel.c` | 861 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004B89F0` | `Script_SetMaxArgs` | `src/script/Script_SetMaxArgs.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Script_SetMaxArgs.py,tests/native/test_script.py |
| `0x004B8A00` | `Script_SetLineSize` | `src/script/Script_SetLineSize.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Script_SetLineSize.py,tests/native/test_script.py |
| `0x004B8A10` | `Script_SetBreakEnabled` | `src/script/Script_SetBreakEnabled.c` | 142 | TESTED_NOT_VERIFIED | tests/native/test_Script_SetBreakEnabled.py,tests/native/test_script.py |
| `0x004B8B00` | `Script_HasArg` | `src/script/Script_HasArg.c` | 4400 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004BA380` | `Expr_IsLeftAssoc` | `src/script/Expr_IsLeftAssoc.c` | 166 | TESTED_NOT_VERIFIED | tests/native/test_Expr_IsLeftAssoc.py,tests/native/test_script.py |
| `0x004BA3D0` | `Expr_Precedence` | `src/script/Expr_Precedence.c` | 767 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004BAC30` | `Script_AllocRefs` | `src/script/Script_AllocRefs.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Script_AllocRefs.py |
| `0x004BACA0` | `Script_UnrefSymbol` | `src/script/Script_UnrefSymbol.c` | 1548 | TESTED_NOT_VERIFIED | tests/native/test_Script_UnrefSymbol.py,tests/native/test_script.py |
| `0x004BACD0` | `Script_InitSymbols` | `src/script/Script_InitSymbols.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004BADA0` | `Script_FreeRefBlock` | `src/script/Script_FreeRefBlock.c` | 287 | FAILED | tests/native/test_script.py |
| `0x004BADC0` | `Asm_AddArgCountFixup` | `src/asm/Asm_AddArgCountFixup.c` | 258 | TESTED_NOT_VERIFIED | tests/native/test_asm.py |
| `0x004BAFD0` | `Asm_AddLabelRef` | `src/asm/Asm_AddLabelRef.c` | 870 | FAILED | tests/native/test_asm.py |
| `0x004BB240` | `Asm_NextToken` | `src/asm/Asm_NextToken.c` | 5748 | FAILED | tests/native/test_asm.py |
| `0x004BBF40` | `QscGen_WriteOpcode` | `src/script/QscGen_WriteOpcode.c` | 2262 | TESTED_NOT_VERIFIED | tests/native/test_QscGen_WriteOpcode.py |
| `0x004BBF60` | `QscGen_WriteNewline` | `src/script/QscGen_WriteNewline.c` | 3132 | FAILED | tests/native/test_script.py |
| `0x004BCCC0` | `Qvm_Pop` | `src/qtask/Qvm_Pop.c` | 105582 | FAILED | tests/native/test_qtask.py |
| `0x004BD040` | `Qvm_GetStringArg` | `src/qtask/Qvm_GetStringArg.c` | 10796 | FAILED | tests/native/test_qtask.py |
| `0x004BD070` | `Qvm_GetArgLine` | `src/qtask/Qvm_GetArgLine.c` | 2702 | TESTED_NOT_VERIFIED | tests/native/test_Qvm_GetArgLine.py,tests/native/test_qtask.py |
| `0x004BD3D0` | `Qvm_SetHandler` | `src/qtask/Qvm_SetHandler.c` | 472 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BD860` | `Qvm_OpPop` | `src/qtask/Qvm_OpPop.c` | 1724 | FAILED | tests/native/test_qtask.py |
| `0x004BD9C0` | `Qvm_SaveStack` | `src/qtask/Qvm_SaveStack.c` | 35400 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BDA00` | `Qvm_PushInt` | `src/qtask/Qvm_PushInt.c` | 34693 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BE810` | `Qvm_OpPush1` | `src/qtask/Qvm_OpPush1.c` | 6164 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BE830` | `Qvm_OpPush0` | `src/qtask/Qvm_OpPush0.c` | 4273 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BE870` | `Qvm_OpPushB` | `src/qtask/Qvm_OpPushB.c` | 4424 | FAILED | tests/native/test_qtask.py |
| `0x004BE8B0` | `Qvm_OpPushW` | `src/qtask/Qvm_OpPushW.c` | 2100 | FAILED | tests/native/test_qtask.py |
| `0x004BEC10` | `Qvm_PushSymbol` | `src/qtask/Qvm_PushSymbol.c` | 35312 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BEC40` | `Qvm_GetString` | `src/qtask/Qvm_GetString.c` | 11421 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BEC80` | `Qvm_OpBrk` | `src/qtask/Qvm_OpBrk.c` | 48202 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004BEFC0` | `Reader_Free` | `src/misc/Reader_Free.c` | 2448 | FAILED | tests/native/test_misc.py |
| `0x004C0360` | `SymbolTable_Create` | `src/script/SymbolTable_Create.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004C03C0` | `SymbolTable_Destroy` | `src/script/SymbolTable_Destroy.c` | 7 | FAILED | tests/native/test_script.py |
| `0x004C0530` | `SymbolTable_Hash` | `src/script/SymbolTable_Hash.c` | 16255 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004C0660` | `QvmLex_InitRules` | `src/qtask/QvmLex_InitRules.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004C0720` | `QvmLex_Init` | `src/qtask/QvmLex_Init.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004C1780` | `Debug_Log` | `src/core/Debug_Log.c` | 105774 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004C1790` | `QTaskList_Add` | `src/qtask/QTaskList_Add.c` | 306 | FAILED | tests/native/test_qtask.py |
| `0x004C1800` | `QTaskList_New` | `src/qtask/QTaskList_New.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004C1830` | `QTaskList_Free` | `src/qtask/QTaskList_Free.c` | 144 | FAILED | tests/native/test_qtask.py |
| `0x004C3440` | `DynCubeObj_GetPosition` | `src/object/DynCubeObj_GetPosition.c` | 1218 | TESTED_NOT_VERIFIED | tests/native/test_DynCubeObj_GetPosition.py,tests/native/test_object.py |
| `0x004C48C0` | `RigidDynCubeObj_GetType` | `src/anim/RigidDynCubeObj_GetType.c` | 496421 | TESTED_NOT_VERIFIED | tests/native/test_RigidDynCubeObj_GetType.py,tests/native/test_anim.py |
| `0x004C48D0` | `RigidDynCubeObj_SetModel` | `src/anim/RigidDynCubeObj_SetModel.c` | 360 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004C48E0` | `RigidDynCubeObj_ParseConfigFile` | `src/anim/RigidDynCubeObj_ParseConfigFile.c` | 2 | FAILED | tests/native/test_anim.py |
| `0x004C56D0` | `RigidDynCubeObj_GetEvent0` | `src/anim/RigidDynCubeObj_GetEvent0.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_RigidDynCubeObj_GetEvent0.py,tests/native/test_anim.py |
| `0x004C5800` | `RigidDynCubeObj_GetEvent4` | `src/anim/RigidDynCubeObj_GetEvent4.c` | 4214 | TESTED_NOT_VERIFIED | tests/native/test_RigidDynCubeObj_GetEvent4.py,tests/native/test_anim.py |
| `0x004C5810` | `Coll_ResetMods` | `src/physics/Coll_ResetMods.c` | 54820 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x004C5830` | `Coll_SaveMods` | `src/physics/Coll_SaveMods.c` | 21022 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x004C5870` | `Coll_RestoreMods` | `src/physics/Coll_RestoreMods.c` | 21022 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x004C58B0` | `DynCubeTree_GetChildCount` | `src/object/DynCubeTree_GetChildCount.c` | 912 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C67E0` | `DynCube_CellSize` | `src/object/DynCube_CellSize.c` | 46336 | TESTED_NOT_VERIFIED | tests/native/test_DynCube_CellSize.py,tests/native/test_object.py |
| `0x004C6840` | `DynCube_ListRemove` | `src/object/DynCube_ListRemove.c` | 105 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C6890` | `DynCube_ListAdd` | `src/object/DynCube_ListAdd.c` | 105 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C6CE0` | `DynCubeNode_Unlink` | `src/object/DynCubeNode_Unlink.c` | 18400 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C6E30` | `DynCubeNode_Link` | `src/object/DynCubeNode_Link.c` | 18400 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C7290` | `DynCube_GetTree` | `src/object/DynCube_GetTree.c` | 1100 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C7750` | `DynCube_GetRoot` | `src/object/DynCube_GetRoot.c` | 1100 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004C7760` | `DynCubeObj_ClearRenderData` | `src/object/DynCubeObj_ClearRenderData.c` | 1071 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004CE390` | `Coll_SendEventAll` | `src/physics/Coll_SendEventAll.c` | 15156 | FAILED | tests/native/test_physics.py |
| `0x004CE3D0` | `Terrain_InvalidateLighting` | `src/world/Terrain_InvalidateLighting.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004CE400` | `Terrain_GetMaterial` | `src/world/Terrain_GetMaterial.c` | 255 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004CE5C0` | `DynCube_UpdateSlotCounts` | `src/object/DynCube_UpdateSlotCounts.c` | 128219 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004CEA10` | `World_GetEvent0` | `src/world/World_GetEvent0.c` | 573 | TESTED_NOT_VERIFIED | tests/native/test_World_GetEvent0.py,tests/native/test_world.py |
| `0x004CEA20` | `World_GetEvent1` | `src/world/World_GetEvent1.c` | 577 | TESTED_NOT_VERIFIED | tests/native/test_World_GetEvent1.py,tests/native/test_world.py |
| `0x004CEA60` | `Model_GetInitMethod` | `src/model/Model_GetInitMethod.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Model_GetInitMethod.py,tests/native/test_model.py |
| `0x004CEA70` | `Model_GetDeinitMethod` | `src/model/Model_GetDeinitMethod.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Model_GetDeinitMethod.py,tests/native/test_model.py |
| `0x004CEA80` | `Model_GetLoadMethod` | `src/model/Model_GetLoadMethod.c` | 979 | TESTED_NOT_VERIFIED | tests/native/test_Model_GetLoadMethod.py,tests/native/test_model.py |
| `0x004CEA90` | `Model_GetUnloadMethod` | `src/model/Model_GetUnloadMethod.c` | 979 | TESTED_NOT_VERIFIED | tests/native/test_Model_GetUnloadMethod.py,tests/native/test_model.py |
| `0x004CEC10` | `VirModel_Find` | `src/virmodel/VirModel_Find.c` | 1639 | FAILED | tests/native/test_virmodel.py |
| `0x004CEEA0` | `VirModel_RestoreCount` | `src/virmodel/VirModel_RestoreCount.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_VirModel_RestoreCount.py,tests/native/test_virmodel.py |
| `0x004CEF40` | `Model_Shutdown` | `src/model/Model_Shutdown.c` | 1 | FAILED | tests/native/test_model.py |
| `0x004CF790` | `ModelFile_LoadTextures` | `src/modelfile/ModelFile_LoadTextures.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_ModelFile_LoadTextures.py |
| `0x004CF9D0` | `ModelFile_Free` | `src/modelfile/ModelFile_Free.c` | 1 | FAILED | tests/native/test_modelfile.py |
| `0x004CFC30` | `Mesh3D_GetDrawRigidMethod` | `src/render/Mesh3D_GetDrawRigidMethod.c` | 560316 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetDrawRigidMethod.py,tests/native/test_render.py |
| `0x004CFC40` | `Mesh3D_GetDrawBoneMethod` | `src/render/Mesh3D_GetDrawBoneMethod.c` | 14217 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetDrawBoneMethod.py,tests/native/test_render.py |
| `0x004CFC50` | `Mesh3D_GetDrawSplineMethod` | `src/render/Mesh3D_GetDrawSplineMethod.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetDrawSplineMethod.py,tests/native/test_render.py |
| `0x004CFC60` | `Mesh3D_GetExcludeMethod` | `src/render/Mesh3D_GetExcludeMethod.c` | 893933 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetExcludeMethod.py,tests/native/test_render.py |
| `0x004CFC70` | `Mesh3D_GetEvent1` | `src/render/Mesh3D_GetEvent1.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetEvent1.py,tests/native/test_render.py |
| `0x004CFC80` | `Mesh3D_GetEvent2` | `src/render/Mesh3D_GetEvent2.c` | 31 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetEvent2.py,tests/native/test_render.py |
| `0x004CFC90` | `Mesh3D_GetEvent3` | `src/render/Mesh3D_GetEvent3.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetEvent3.py,tests/native/test_render.py |
| `0x004D0C50` | `Mesh3D_Shutdown` | `src/render/Mesh3D_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004D0CF0` | `ModelLod_GetAttach` | `src/render/ModelLod_GetAttach.c` | 599 | FAILED | tests/native/test_render.py |
| `0x004D0D10` | `ModelLod_GetAttachCount` | `src/render/ModelLod_GetAttachCount.c` | 719 | TESTED_NOT_VERIFIED | tests/native/test_ModelLod_GetAttachCount.py,tests/native/test_render.py |
| `0x004D0D20` | `ModelLod_GetVertexCount` | `src/render/ModelLod_GetVertexCount.c` | 44339 | TESTED_NOT_VERIFIED | tests/native/test_ModelLod_GetVertexCount.py,tests/native/test_render.py |
| `0x004D0D80` | `Mesh3D_GetEvent5` | `src/render/Mesh3D_GetEvent5.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Mesh3D_GetEvent5.py,tests/native/test_render.py |
| `0x004D0E50` | `ModelLod_GetTexAnimStateSize` | `src/render/ModelLod_GetTexAnimStateSize.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_ModelLod_GetTexAnimStateSize.py,tests/native/test_render.py |
| `0x004D0E60` | `ModelLod_SaveTexAnimState` | `src/render/ModelLod_SaveTexAnimState.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004D0EA0` | `ModelLod_LoadTexAnimState` | `src/render/ModelLod_LoadTexAnimState.c` | 37 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004D11C0` | `QCube_Reset` | `src/object/QCube_Reset.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_QCube_Reset.py,tests/native/test_object.py |
| `0x004D1220` | `QCube_Clear` | `src/object/QCube_Clear.c` | 1 | FAILED | tests/native/test_QCube_Clear.py,tests/native/test_object.py |
| `0x004D14C0` | `QCube_GetEnclosingEvent` | `src/object/QCube_GetEnclosingEvent.c` | 2262 | TESTED_NOT_VERIFIED | tests/native/test_QCube_GetEnclosingEvent.py,tests/native/test_object.py |
| `0x004D14D0` | `QCube_GetNearClipEvent` | `src/object/QCube_GetNearClipEvent.c` | 485489 | TESTED_NOT_VERIFIED | tests/native/test_QCube_GetNearClipEvent.py,tests/native/test_object.py |
| `0x004D2A20` | `QCube_FlushCache` | `src/object/QCube_FlushCache.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004D2B80` | `QCube_AddCallback` | `src/object/QCube_AddCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004D2C20` | `QCube_SetDetail` | `src/object/QCube_SetDetail.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004D2C30` | `BoneObj_Init` | `src/anim/BoneObj_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_BoneObj_Init.py,tests/native/test_anim.py |
| `0x004D2CF0` | `BoneObj_Shutdown` | `src/anim/BoneObj_Shutdown.c` | 1 | FAILED | tests/native/test_BoneObj_Shutdown.py,tests/native/test_anim.py |
| `0x004D3210` | `BoneObj_GetEvents` | `src/anim/BoneObj_GetEvents.c` | 22801 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D3440` | `BoneObj_DeleteBlendNodeBranch` | `src/anim/BoneObj_DeleteBlendNodeBranch.c` | 97 | FAILED | tests/native/test_anim.py |
| `0x004D34A0` | `BoneObj_DeleteBlendNode` | `src/anim/BoneObj_DeleteBlendNode.c` | 194 | FAILED | tests/native/test_anim.py |
| `0x004D3710` | `Task_Nothing` | `src/qtask/Task_Nothing.c` | 167670 | TESTED_NOT_VERIFIED | tests/native/test_Task_Nothing.py,tests/native/test_qtask.py |
| `0x004D3720` | `BoneObj_GetBlendBranch` | `src/anim/BoneObj_GetBlendBranch.c` | 570349 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D38A0` | `BoneObj_SetRoot` | `src/anim/BoneObj_SetRoot.c` | 10196 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D4190` | `BoneObj_GetRoot` | `src/anim/BoneObj_GetRoot.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D4750` | `BoneObj_SetBlendSource` | `src/anim/BoneObj_SetBlendSource.c` | 58 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D47D0` | `BoneObj_NewAnimSource` | `src/anim/BoneObj_NewAnimSource.c` | 305 | FAILED | tests/native/test_BoneObj_NewAnimSource.py |
| `0x004D5080` | `BoneObj_AnimFreeCB` | `src/anim/BoneObj_AnimFreeCB.c` | 305 | FAILED | tests/native/test_anim.py |
| `0x004D57C0` | `BoneObj_FreeOrientation` | `src/anim/BoneObj_FreeOrientation.c` | 58 | FAILED | tests/native/test_anim.py |
| `0x004D63F0` | `BoneObj_FadeFreeCB` | `src/anim/BoneObj_FadeFreeCB.c` | 107 | FAILED | tests/native/test_anim.py |
| `0x004D6460` | `Anim_GetInst` | `src/anim/Anim_GetInst.c` | 125 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D64C0` | `Anim_GetId` | `src/anim/Anim_GetId.c` | 3624 | FAILED | tests/native/test_anim.py |
| `0x004D65D0` | `BoneObj_FreeAll` | `src/anim/BoneObj_FreeAll.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D6FC0` | `Anim_GetPosKey` | `src/anim/Anim_GetPosKey.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_Anim_GetPosKey.py,tests/native/test_anim.py |
| `0x004D74F0` | `Anim_Exists` | `src/anim/Anim_Exists.c` | 26 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D9610` | `BoneDynCubeObj_GetType` | `src/anim/BoneDynCubeObj_GetType.c` | 26666 | TESTED_NOT_VERIFIED | tests/native/test_BoneDynCubeObj_GetType.py,tests/native/test_anim.py |
| `0x004D96F0` | `BoneDynCubeObj_Deinit` | `src/anim/BoneDynCubeObj_Deinit.c` | 48 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004D97E0` | `QObj_GetEvent` | `src/misc/QObj_GetEvent.c` | 6907 | TESTED_NOT_VERIFIED | tests/native/test_QObj_GetEvent.py,tests/native/test_misc.py |
| `0x004D9800` | `QObj_GetRenderData` | `src/misc/QObj_GetRenderData.c` | 131395 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004D9810` | `Camera_Open` | `src/camera/Camera_Open.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x004D9830` | `Camera_Close` | `src/camera/Camera_Close.c` | 1 | FAILED | tests/native/test_camera.py |
| `0x004D9850` | `Camera_GetChangedEvent` | `src/camera/Camera_GetChangedEvent.c` | 180008 | TESTED_NOT_VERIFIED | tests/native/test_Camera_GetChangedEvent.py,tests/native/test_camera.py |
| `0x004D9860` | `Camera_GetListeners` | `src/camera/Camera_GetListeners.c` | 542004 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x004D9950` | `Camera_Init` | `src/camera/Camera_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x004D9F60` | `MagicObj_Close` | `src/object/MagicObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004D9FA0` | `MagicObj_GetType` | `src/object/MagicObj_GetType.c` | 1386 | TESTED_NOT_VERIFIED | tests/native/test_MagicObj_GetType.py,tests/native/test_object.py |
| `0x004D9FB0` | `MagicObj_GetMoveEvent` | `src/object/MagicObj_GetMoveEvent.c` | 3439 | TESTED_NOT_VERIFIED | tests/native/test_MagicObj_GetMoveEvent.py,tests/native/test_object.py |
| `0x004DA2E0` | `HazeLayer_Close` | `src/fx/HazeLayer_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_HazeLayer_Close.py,tests/native/test_fx.py |
| `0x004DA2F0` | `Haze_ResetFrame` | `src/fx/Haze_ResetFrame.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_Haze_ResetFrame.py,tests/native/test_fx.py |
| `0x004DA8A0` | `Light_Close` | `src/light/Light_Close.c` | 1 | FAILED | tests/native/test_Light_Close.py,tests/native/test_light.py |
| `0x004DA8B0` | `Light_ResetFrame` | `src/light/Light_ResetFrame.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_light.py |
| `0x004DBF00` | `SectorObject_MatchLightmaps` | `src/object/SectorObject_MatchLightmaps.c` | 15 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004DCF00` | `Sector_MoveObject` | `src/world/Sector_MoveObject.c` | 110 | FAILED | tests/native/test_world.py |
| `0x004DDF60` | `SectorObject_Create` | `src/object/SectorObject_Create.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004DDFF0` | `SectorObject_Delete` | `src/object/SectorObject_Delete.c` | 17 | FAILED | tests/native/test_object.py |
| `0x004DE740` | `Sector_Delete` | `src/world/Sector_Delete.c` | 30 | FAILED | tests/native/test_world.py |
| `0x004DEE90` | `SectorObject_SetModel` | `src/object/SectorObject_SetModel.c` | 17 | FAILED | tests/native/test_object.py |
| `0x004E0830` | `SectorInteriorObject_GetType` | `src/world/SectorInteriorObject_GetType.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_SectorInteriorObject_GetType.py,tests/native/test_world.py |
| `0x004E0920` | `MagicObjContainer_Close` | `src/object/MagicObjContainer_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_object.py |
| `0x004E09C0` | `Shadow_Delete` | `src/misc/Shadow_Delete.c` | 51 | FAILED | tests/native/test_misc.py |
| `0x004E0CB0` | `Shadow_Close` | `src/misc/Shadow_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Shadow_Close.py,tests/native/test_misc.py |
| `0x004E5350` | `SplineObjSegment_GetType` | `src/anim/SplineObjSegment_GetType.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_SplineObjSegment_GetType.py,tests/native/test_anim.py |
| `0x004E5360` | `DynCubeObj_GetMaskVisibleEvent` | `src/object/DynCubeObj_GetMaskVisibleEvent.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_DynCubeObj_GetMaskVisibleEvent.py,tests/native/test_object.py |
| `0x004E5550` | `CellMask_Set` | `src/ai/CellMask_Set.c` | 506 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x004E55B0` | `CellMask_GetDrawEvent` | `src/ai/CellMask_GetDrawEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_CellMask_GetDrawEvent.py,tests/native/test_ai.py |
| `0x004E55F0` | `CellMask_Shutdown` | `src/ai/CellMask_Shutdown.c` | 1 | FAILED | tests/native/test_CellMask_Shutdown.py,tests/native/test_ai.py |
| `0x004E5C90` | `CellMask_Enable` | `src/ai/CellMask_Enable.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CellMask_Enable.py,tests/native/test_ai.py |
| `0x004E5CA0` | `CellMask_Disable` | `src/ai/CellMask_Disable.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CellMask_Disable.py,tests/native/test_ai.py |
| `0x004E5EA0` | `QCube_FreeTables` | `src/object/QCube_FreeTables.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_QCube_FreeTables.py,tests/native/test_object.py |
| `0x004E5F50` | `SoundSysDef_Delete` | `src/sound/SoundSysDef_Delete.c` | 2 | FAILED | tests/native/test_sound.py |
| `0x004E6030` | `Sound_SetRate` | `src/sound/Sound_SetRate.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6050` | `Sound_GetRate` | `src/sound/Sound_GetRate.c` | 6808 | TESTED_NOT_VERIFIED | tests/native/test_Sound_GetRate.py,tests/native/test_sound.py |
| `0x004E6290` | `SoundInst_Push` | `src/sound/SoundInst_Push.c` | 324 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E63B0` | `SoundInst_Unlink` | `src/sound/SoundInst_Unlink.c` | 292 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6530` | `SoundSys_NewController` | `src/sound/SoundSys_NewController.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E65D0` | `SoundSys_NewDef` | `src/sound/SoundSys_NewDef.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E65F0` | `Sound_GetListEvent` | `src/sound/Sound_GetListEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6610` | `Sound_GetInfoEvent` | `src/sound/Sound_GetInfoEvent.c` | 12591 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6630` | `Sound_GetFindEvent` | `src/sound/Sound_GetFindEvent.c` | 140319 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6650` | `Sound_GetNameEvent` | `src/sound/Sound_GetNameEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6670` | `Sound_GetSetPosEvent` | `src/sound/Sound_GetSetPosEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6690` | `Sound_GetSetVolumeEvent` | `src/sound/Sound_GetSetVolumeEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E66B0` | `Sound_GetSetPitchEvent` | `src/sound/Sound_GetSetPitchEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E66D0` | `Sound_GetSetGlobalEvent` | `src/sound/Sound_GetSetGlobalEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E66F0` | `Sound_GetRangeEvent` | `src/sound/Sound_GetRangeEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6710` | `Sound_GetDurationEvent` | `src/sound/Sound_GetDurationEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6730` | `Sound_GetStopEvent` | `src/sound/Sound_GetStopEvent.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6AB0` | `SoundParams_New` | `src/sound/SoundParams_New.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6D20` | `Sound_AddTask` | `src/sound/Sound_AddTask.c` | 507 | FAILED | tests/native/test_sound.py |
| `0x004E6D60` | `SoundHandle_Play` | `src/sound/SoundHandle_Play.c` | 8681 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E6FA0` | `SoundHandle_IsPlaying` | `src/sound/SoundHandle_IsPlaying.c` | 812 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E7330` | `Sound_GetTasks` | `src/sound/Sound_GetTasks.c` | 34457 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E7350` | `Sound_SetUnusedOff` | `src/sound/Sound_SetUnusedOff.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Sound_SetUnusedOff.py,tests/native/test_sound.py |
| `0x004E7530` | `Screen_GetDrawEvent` | `src/screen/Screen_GetDrawEvent.c` | 166592 | TESTED_NOT_VERIFIED | tests/native/test_Screen_GetDrawEvent.py,tests/native/test_screen.py |
| `0x004E75A0` | `Screen_GetFrame` | `src/screen/Screen_GetFrame.c` | 13902 | TESTED_NOT_VERIFIED | tests/native/test_Screen_GetFrame.py,tests/native/test_screen.py |
| `0x004E75B0` | `Screen_GetType` | `src/screen/Screen_GetType.c` | 2042 | TESTED_NOT_VERIFIED | tests/native/test_Screen_GetType.py,tests/native/test_screen.py |
| `0x004E7600` | `TextWin_New` | `src/menu/TextWin_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_menu.py |
| `0x004E7660` | `TextWin_Free` | `src/menu/TextWin_Free.c` | 1 | FAILED | tests/native/test_menu.py |
| `0x004E7900` | `DebugText_OnSetMode` | `src/core/DebugText_OnSetMode.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004E7950` | `DebugText_Create` | `src/core/DebugText_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_DebugText_Create.py,tests/native/test_core.py |
| `0x004E7A60` | `DebugText_Delete` | `src/core/DebugText_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_DebugText_Delete.py,tests/native/test_core.py |
| `0x004E7B80` | `DebugText_SetCursor` | `src/core/DebugText_SetCursor.c` | 39291879 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004E7BB0` | `DebugText_Clear` | `src/core/DebugText_Clear.c` | 39291879 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004E7C30` | `DebugText_IsEnabled` | `src/core/DebugText_IsEnabled.c` | 2011 | TESTED_NOT_VERIFIED | tests/native/test_DebugText_IsEnabled.py,tests/native/test_core.py |
| `0x004E7C40` | `DebugText_GetFont` | `src/core/DebugText_GetFont.c` | 76384 | TESTED_NOT_VERIFIED | tests/native/test_DebugText_GetFont.py,tests/native/test_core.py |
| `0x004E7D30` | `CameraControl_Shutdown` | `src/camera/CameraControl_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CameraControl_Shutdown.py,tests/native/test_camera.py |
| `0x004E7D70` | `CameraControl_AddListener` | `src/camera/CameraControl_AddListener.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x004E7E20` | `Viewport_ResetFrame` | `src/camera/Viewport_ResetFrame.c` | 6035 | TESTED_NOT_VERIFIED | tests/native/test_Viewport_ResetFrame.py,tests/native/test_camera.py |
| `0x004E8090` | `Viewport_Delete` | `src/camera/Viewport_Delete.c` | 1 | FAILED | tests/native/test_camera.py |
| `0x004E8100` | `Viewport_GetType` | `src/camera/Viewport_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Viewport_GetType.py,tests/native/test_camera.py |
| `0x004E81F0` | `Viewport_GetCurrentCamera` | `src/camera/Viewport_GetCurrentCamera.c` | 73795 | FAILED | tests/native/test_camera.py |
| `0x004E8290` | `Viewport_AddCallback` | `src/camera/Viewport_AddCallback.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x004E8310` | `TerraDraw_Draw` | `src/misc/TerraDraw_Draw.c` | 2039 | FAILED | tests/native/test_misc.py |
| `0x004E8350` | `TerraDraw_Shutdown` | `src/misc/TerraDraw_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004E8370` | `TerraDrawTask_New` | `src/misc/TerraDrawTask_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004E88E0` | `SoundDefSound_Delete` | `src/sound/SoundDefSound_Delete.c` | 883 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E8900` | `SoundDefSound_Stop` | `src/sound/SoundDefSound_Stop.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E8AA0` | `SoundDefSound_Find` | `src/sound/SoundDefSound_Find.c` | 126303 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E8B60` | `SoundDefSound_SetPitch` | `src/sound/SoundDefSound_SetPitch.c` | 383 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E8C20` | `SoundDefSound_Shutdown` | `src/sound/SoundDefSound_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E9360` | `FadeOutStart_Draw` | `src/misc/FadeOutStart_Draw.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004E93A0` | `FadeOutStart_Delete` | `src/misc/FadeOutStart_Delete.c` | 1 | FAILED | tests/native/test_misc.py |
| `0x004E93B0` | `FadeOutEnd_Draw` | `src/misc/FadeOutEnd_Draw.c` | 2039 | FAILED | tests/native/test_misc.py |
| `0x004E9430` | `FadeOutStart_New` | `src/misc/FadeOutStart_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004E9460` | `FadeOutEnd_New` | `src/misc/FadeOutEnd_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004E94E0` | `GlowTask_Shutdown` | `src/fx/GlowTask_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GlowTask_Shutdown.py,tests/native/test_fx.py |
| `0x004E9500` | `GlowTask_New` | `src/fx/GlowTask_New.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x004E9B60` | `SoundDefTriggerOnce_Delete` | `src/sound/SoundDefTriggerOnce_Delete.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E9D30` | `SoundDefTriggerOnce_Find` | `src/sound/SoundDefTriggerOnce_Find.c` | 192 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E9E80` | `SoundDefTriggerOnce_Shutdown` | `src/sound/SoundDefTriggerOnce_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004E9EB0` | `SoundDefTriggerOnce_GetType` | `src/sound/SoundDefTriggerOnce_GetType.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefTriggerOnce_GetType.py,tests/native/test_sound.py |
| `0x004EA880` | `SoundDefGraph_Run` | `src/sound/SoundDefGraph_Run.c` | 421 | FAILED | tests/native/test_sound.py |
| `0x004EA8A0` | `SoundDefGraph_Delete` | `src/sound/SoundDefGraph_Delete.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EAB30` | `SoundDefGraph_Find` | `src/sound/SoundDefGraph_Find.c` | 300 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EABB0` | `SoundDef_SetPos` | `src/sound/SoundDef_SetPos.c` | 5007 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EACE0` | `SoundDefGraph_Shutdown` | `src/sound/SoundDefGraph_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EAD10` | `SoundDefGraph_GetType` | `src/sound/SoundDefGraph_GetType.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefGraph_GetType.py,tests/native/test_sound.py |
| `0x004EB360` | `SoundDefGroup_Create` | `src/sound/SoundDefGroup_Create.c` | 30 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EBA50` | `SoundDefGroup_Shutdown` | `src/sound/SoundDefGroup_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_sound.py |
| `0x004EBA80` | `SoundDefGroup_GetType` | `src/sound/SoundDefGroup_GetType.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_SoundDefGroup_GetType.py,tests/native/test_sound.py |
| `0x004EBDD0` | `SoundSysMicrophone_GetPlayEvent` | `src/sound/SoundSysMicrophone_GetPlayEvent.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_SoundSysMicrophone_GetPlayEvent.py,tests/native/test_sound.py |
| `0x004EBFC0` | `AnimTrigger_Shutdown` | `src/anim/AnimTrigger_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004EC040` | `AnimTrigger_GetFireEvent` | `src/anim/AnimTrigger_GetFireEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTrigger_GetFireEvent.py,tests/native/test_anim.py |
| `0x004EC050` | `AnimTrigger_GetSizeEvent` | `src/anim/AnimTrigger_GetSizeEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTrigger_GetSizeEvent.py,tests/native/test_anim.py |
| `0x004EC060` | `AnimTrigger_GetParseEvent` | `src/anim/AnimTrigger_GetParseEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTrigger_GetParseEvent.py,tests/native/test_anim.py |
| `0x004EC070` | `AnimTrigger_ParseConfigFile` | `src/anim/AnimTrigger_ParseConfigFile.c` | 1 | FAILED | tests/native/test_anim.py |
| `0x004EC160` | `AnimTriggerEvent_Init` | `src/anim/AnimTriggerEvent_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTriggerEvent_Init.py,tests/native/test_anim.py |
| `0x004EC180` | `AnimTriggerEvent_Shutdown` | `src/anim/AnimTriggerEvent_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTriggerEvent_Shutdown.py,tests/native/test_anim.py |
| `0x004EC5B0` | `Body_AllocForces` | `src/human/Body_AllocForces.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_human.py |
| `0x004ED5B0` | `InputPort_Shutdown` | `src/inputport/InputPort_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_inputport.py |
| `0x004EDA70` | `LODSettings_Create` | `src/render/LODSettings_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004EDB20` | `LODSettings_GetParams` | `src/render/LODSettings_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004EDBD0` | `ModelLODSettings_Delete` | `src/render/ModelLODSettings_Delete.c` | 462 | FAILED | tests/native/test_render.py |
| `0x004EDBF0` | `ModelLODSettings_GetParams` | `src/render/ModelLODSettings_GetParams.c` | 462 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x004EDC00` | `ModelLODSettingsContainer_Create` | `src/render/ModelLODSettingsContainer_Create.c` | 1 | FAILED | tests/native/test_render.py |
| `0x004EDC50` | `ModelLODSettingsContainer_PreDelete` | `src/render/ModelLODSettingsContainer_PreDelete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_ModelLODSettingsContainer_PreDelete.py,tests/native/test_render.py |
| `0x004EDCB0` | `ModelLODSettingsContainer_GetType` | `src/render/ModelLODSettingsContainer_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_ModelLODSettingsContainer_GetType.py,tests/native/test_render.py |
| `0x004EDFB0` | `PhysicsObjType_Close` | `src/physics/PhysicsObjType_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x004EDFE0` | `PhysicsObjType_ParseConfigFile` | `src/physics/PhysicsObjType_ParseConfigFile.c` | 17 | FAILED | tests/native/test_physics.py |
| `0x004EE0E0` | `PhysicsObjType_GetParseEvent` | `src/physics/PhysicsObjType_GetParseEvent.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_GetParseEvent.py,tests/native/test_physics.py |
| `0x004EE0F0` | `PhysicsObjType_GetSizeEvent` | `src/physics/PhysicsObjType_GetSizeEvent.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_GetSizeEvent.py,tests/native/test_physics.py |
| `0x004EE100` | `PhysicsObjType_GetFreeEvent` | `src/physics/PhysicsObjType_GetFreeEvent.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_GetFreeEvent.py,tests/native/test_physics.py |
| `0x004EE110` | `PhysicsObjType_GetCount` | `src/physics/PhysicsObjType_GetCount.c` | 635 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_GetCount.py,tests/native/test_physics.py |
| `0x004EE120` | `PhysicsObjType_Get` | `src/physics/PhysicsObjType_Get.c` | 671 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObjType_Get.py,tests/native/test_physics.py |
| `0x004EE940` | `ScreenGrab_IsActive` | `src/render/ScreenGrab_IsActive.c` | 139715104 | TESTED_NOT_VERIFIED | tests/native/test_ScreenGrab_IsActive.py,tests/native/test_render.py |
| `0x004EFA10` | `Param_One` | `src/script/Param_One.c` | 25 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004EFA90` | `Param32_Copy` | `src/script/Param32_Copy.c` | 20 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004EFCD0` | `ParamReal32x9_Size` | `src/script/ParamReal32x9_Size.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004EFF20` | `ParamQuat32_Size` | `src/script/ParamQuat32_Size.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F0060` | `ParamReal64x3_Copy` | `src/script/ParamReal64x3_Copy.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F00A0` | `ParamReal64x3_Size` | `src/script/ParamReal64x3_Size.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F00B0` | `ParamInt32_Parse` | `src/script/ParamInt32_Parse.c` | 4052 | FAILED | tests/native/test_script.py |
| `0x004F0110` | `ParamInt16_Parse` | `src/script/ParamInt16_Parse.c` | 535 | FAILED | tests/native/test_script.py |
| `0x004F0170` | `ParamInt16_Copy` | `src/script/ParamInt16_Copy.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F01B0` | `ParamInt16_Size` | `src/script/ParamInt16_Size.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_ParamInt16_Size.py,tests/native/test_script.py |
| `0x004F0350` | `ParamString16_Parse` | `src/script/ParamString16_Parse.c` | 806 | FAILED | tests/native/test_script.py |
| `0x004F0380` | `ParamString_Size` | `src/script/ParamString_Size.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_ParamString_Size.py,tests/native/test_script.py |
| `0x004F03A0` | `ParamString32_Parse` | `src/script/ParamString32_Parse.c` | 1367 | FAILED | tests/native/test_script.py |
| `0x004F0400` | `ParamString256_Parse` | `src/script/ParamString256_Parse.c` | 422 | FAILED | tests/native/test_script.py |
| `0x004F0500` | `ParamBool8_Parse` | `src/script/ParamBool8_Parse.c` | 901 | FAILED | tests/native/test_script.py |
| `0x004F0600` | `Level_Create` | `src/core/Level_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004F0610` | `Level_Delete` | `src/core/Level_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Level_Delete.py,tests/native/test_core.py |
| `0x004F0620` | `Static_Create` | `src/misc/Static_Create.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004F0640` | `Static_Delete` | `src/misc/Static_Delete.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Static_Delete.py,tests/native/test_misc.py |
| `0x004F06E0` | `Dynamic_Create` | `src/misc/Dynamic_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004F06F0` | `Dynamic_Delete` | `src/misc/Dynamic_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Dynamic_Delete.py,tests/native/test_misc.py |
| `0x004F0CD0` | `Level_FreeModels` | `src/core/Level_FreeModels.c` | 1 | FAILED | tests/native/test_core.py |
| `0x004F0CE0` | `Level_SetModels` | `src/core/Level_SetModels.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x004F0CF0` | `Task_RunScript` | `src/qtask/Task_RunScript.c` | 2 | FAILED | tests/native/test_qtask.py |
| `0x004F0E10` | `LevelLoad` | `src/core/LevelLoad.c` | 1 | MISSING_TEST | - |
| `0x004F0EE0` | `Level_GetDynamic` | `src/core/Level_GetDynamic.c` | 761 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetDynamic.py,tests/native/test_core.py |
| `0x004F0EF0` | `Param_PushButton` | `src/script/Param_PushButton.c` | 31 | TESTED_NOT_VERIFIED | tests/native/test_Param_PushButton.py,tests/native/test_script.py |
| `0x004F0F00` | `Param_DropDownCombo` | `src/script/Param_DropDownCombo.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Param_DropDownCombo.py,tests/native/test_script.py |
| `0x004F0F10` | `Param_ScriptFile` | `src/script/Param_ScriptFile.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Param_ScriptFile.py,tests/native/test_script.py |
| `0x004F0F20` | `Param_Angle` | `src/script/Param_Angle.c` | 24 | TESTED_NOT_VERIFIED | tests/native/test_Param_Angle.py,tests/native/test_script.py |
| `0x004F0F30` | `Param_Degrees` | `src/script/Param_Degrees.c` | 16 | TESTED_NOT_VERIFIED | tests/native/test_Param_Degrees.py,tests/native/test_script.py |
| `0x004F0F40` | `Param_RGB` | `src/script/Param_RGB.c` | 35 | TESTED_NOT_VERIFIED | tests/native/test_Param_RGB.py,tests/native/test_script.py |
| `0x004F0F50` | `Param_Real32` | `src/script/Param_Real32.c` | 168 | TESTED_NOT_VERIFIED | tests/native/test_Param_Real32.py,tests/native/test_script.py |
| `0x004F0F60` | `Param_Real32x3` | `src/script/Param_Real32x3.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_Param_Real32x3.py,tests/native/test_script.py |
| `0x004F0F70` | `Param_Real32x9` | `src/script/Param_Real32x9.c` | 33 | TESTED_NOT_VERIFIED | tests/native/test_Param_Real32x9.py,tests/native/test_script.py |
| `0x004F0F80` | `Param_Real64` | `src/script/Param_Real64.c` | 31 | TESTED_NOT_VERIFIED | tests/native/test_Param_Real64.py,tests/native/test_script.py |
| `0x004F0F90` | `Param_Real64x3` | `src/script/Param_Real64x3.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Param_Real64x3.py,tests/native/test_script.py |
| `0x004F0FA0` | `Param_Int32` | `src/script/Param_Int32.c` | 156 | TESTED_NOT_VERIFIED | tests/native/test_Param_Int32.py,tests/native/test_script.py |
| `0x004F0FB0` | `Param_Int16` | `src/script/Param_Int16.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_Param_Int16.py,tests/native/test_script.py |
| `0x004F0FC0` | `Param_VarString` | `src/script/Param_VarString.c` | 115 | TESTED_NOT_VERIFIED | tests/native/test_Param_VarString.py,tests/native/test_script.py |
| `0x004F0FD0` | `Param_String16` | `src/script/Param_String16.c` | 64 | TESTED_NOT_VERIFIED | tests/native/test_Param_String16.py,tests/native/test_script.py |
| `0x004F0FE0` | `Param_String32` | `src/script/Param_String32.c` | 33 | TESTED_NOT_VERIFIED | tests/native/test_Param_String32.py,tests/native/test_script.py |
| `0x004F0FF0` | `Param_String256` | `src/script/Param_String256.c` | 26 | TESTED_NOT_VERIFIED | tests/native/test_Param_String256.py,tests/native/test_script.py |
| `0x004F1000` | `Param_Bool8` | `src/script/Param_Bool8.c` | 78 | TESTED_NOT_VERIFIED | tests/native/test_Param_Bool8.py,tests/native/test_script.py |
| `0x004F1010` | `Param_ObjectPos` | `src/script/Param_ObjectPos.c` | 59 | TESTED_NOT_VERIFIED | tests/native/test_Param_ObjectPos.py,tests/native/test_script.py |
| `0x004F1020` | `Param_Graph` | `src/script/Param_Graph.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Param_Graph.py,tests/native/test_script.py |
| `0x004F1030` | `Task_FindById` | `src/qtask/Task_FindById.c` | 1145 | TESTED_NOT_VERIFIED | tests/native/test_Task_FindById.py,tests/native/test_qtask.py |
| `0x004F1050` | `Task_GetId` | `src/qtask/Task_GetId.c` | 1082 | TESTED_NOT_VERIFIED | tests/native/test_qtask.py |
| `0x004F1160` | `Level_IsRunning` | `src/core/Level_IsRunning.c` | 1799 | TESTED_NOT_VERIFIED | tests/native/test_Level_IsRunning.py,tests/native/test_core.py |
| `0x004F11F0` | `Level_GetDebugInfoEvent` | `src/core/Level_GetDebugInfoEvent.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetDebugInfoEvent.py,tests/native/test_core.py |
| `0x004F1200` | `Level_GetNameEvent` | `src/core/Level_GetNameEvent.c` | 647 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetNameEvent.py,tests/native/test_core.py |
| `0x004F1210` | `Level_GetActivateEvent` | `src/core/Level_GetActivateEvent.c` | 441 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetActivateEvent.py,tests/native/test_core.py |
| `0x004F1220` | `Level_GetDeactivateEvent` | `src/core/Level_GetDeactivateEvent.c` | 366 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetDeactivateEvent.py,tests/native/test_core.py |
| `0x004F1230` | `Level_GetUnusedNewTaskEvent` | `src/core/Level_GetUnusedNewTaskEvent.c` | 2265 | TESTED_NOT_VERIFIED | tests/native/test_Level_GetUnusedNewTaskEvent.py,tests/native/test_core.py |
| `0x004F1320` | `VarString_Init` | `src/varstring/VarString_Init.c` | 726 | TESTED_NOT_VERIFIED | tests/native/test_varstring.py |
| `0x004F16C0` | `VarString_HasExpr` | `src/varstring/VarString_HasExpr.c` | 153205 | TESTED_NOT_VERIFIED | tests/native/test_varstring.py |
| `0x004F17C0` | `Level_Get` | `src/core/Level_Get.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Level_Get.py,tests/native/test_core.py |
| `0x004F17D0` | `VarString_ParseId` | `src/varstring/VarString_ParseId.c` | 1197 | TESTED_NOT_VERIFIED | tests/native/test_varstring.py |
| `0x004F1840` | `Param_Init` | `src/script/Param_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F18C0` | `Param_Close` | `src/script/Param_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1A40` | `ParamType_Free` | `src/script/ParamType_Free.c` | 28 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1A60` | `Param_GetTableEvent` | `src/script/Param_GetTableEvent.c` | 4661 | TESTED_NOT_VERIFIED | tests/native/test_Param_GetTableEvent.py,tests/native/test_script.py |
| `0x004F1A70` | `Param_GetChangedEvent` | `src/script/Param_GetChangedEvent.c` | 1167 | TESTED_NOT_VERIFIED | tests/native/test_Param_GetChangedEvent.py,tests/native/test_script.py |
| `0x004F1B60` | `ParamOp_Parse` | `src/script/ParamOp_Parse.c` | 16073 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_Parse.py,tests/native/test_script.py |
| `0x004F1B70` | `ParamOp_ArgCount` | `src/script/ParamOp_ArgCount.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_ArgCount.py,tests/native/test_script.py |
| `0x004F1B80` | `ParamOp_Format` | `src/script/ParamOp_Format.c` | 17 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_Format.py,tests/native/test_script.py |
| `0x004F1B90` | `ParamOp_Size` | `src/script/ParamOp_Size.c` | 64 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_Size.py,tests/native/test_script.py |
| `0x004F1BA0` | `ParamOp_Copy` | `src/script/ParamOp_Copy.c` | 64 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_Copy.py,tests/native/test_script.py |
| `0x004F1BB0` | `ParamOp_Paste` | `src/script/ParamOp_Paste.c` | 18 | TESTED_NOT_VERIFIED | tests/native/test_ParamOp_Paste.py,tests/native/test_script.py |
| `0x004F1C20` | `ParamCursor_Need` | `src/script/ParamCursor_Need.c` | 7957 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1C70` | `Param_Range01` | `src/script/Param_Range01.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_Param_Range01.py,tests/native/test_script.py |
| `0x004F1C90` | `Param_Range02` | `src/script/Param_Range02.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_Param_Range02.py,tests/native/test_script.py |
| `0x004F1CB0` | `Param_Range0100` | `src/script/Param_Range0100.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Param_Range0100.py,tests/native/test_script.py |
| `0x004F1DB0` | `ParamEnum_AddConstants` | `src/script/ParamEnum_AddConstants.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1E00` | `Param_EnumInt32` | `src/script/Param_EnumInt32.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Param_EnumInt32.py,tests/native/test_script.py |
| `0x004F1E10` | `Param_EnumReal32` | `src/script/Param_EnumReal32.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Param_EnumReal32.py,tests/native/test_script.py |
| `0x004F1E20` | `Param_EnumString32` | `src/script/Param_EnumString32.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_Param_EnumString32.py,tests/native/test_script.py |
| `0x004F1E30` | `ParamEnum_InitTypes` | `src/script/ParamEnum_InitTypes.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1EA0` | `ParamEnum_FreeTypes` | `src/script/ParamEnum_FreeTypes.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x004F1EE0` | `Weapon_InitEvents` | `src/weapon/Weapon_InitEvents.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x004F1F50` | `Weapon_FreeEvents` | `src/weapon/Weapon_FreeEvents.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x004F1FC0` | `Weapon_GetSlotsEvent` | `src/weapon/Weapon_GetSlotsEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetSlotsEvent.py,tests/native/test_weapon.py |
| `0x004F1FD0` | `Weapon_GetStateEvent` | `src/weapon/Weapon_GetStateEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetStateEvent.py,tests/native/test_weapon.py |
| `0x004F1FE0` | `Weapon_GetMoveEvent` | `src/weapon/Weapon_GetMoveEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetMoveEvent.py,tests/native/test_weapon.py |
| `0x004F1FF0` | `Weapon_GetTriggerEvent` | `src/weapon/Weapon_GetTriggerEvent.c` | 19739 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetTriggerEvent.py,tests/native/test_weapon.py |
| `0x004F2000` | `Weapon_GetEvent3` | `src/weapon/Weapon_GetEvent3.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetEvent3.py,tests/native/test_weapon.py |
| `0x004F2010` | `Weapon_GetEvent4` | `src/weapon/Weapon_GetEvent4.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetEvent4.py,tests/native/test_weapon.py |
| `0x004F2020` | `Weapon_GetSelectEvent` | `src/weapon/Weapon_GetSelectEvent.c` | 44 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetSelectEvent.py,tests/native/test_weapon.py |
| `0x004F2030` | `Weapon_GetDeselectEvent` | `src/weapon/Weapon_GetDeselectEvent.c` | 36 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetDeselectEvent.py,tests/native/test_weapon.py |
| `0x004F2040` | `Weapon_GetEvent7` | `src/weapon/Weapon_GetEvent7.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Weapon_GetEvent7.py,tests/native/test_weapon.py |
| `0x004F2050` | `WeaponSlots_Init` | `src/weapon/WeaponSlots_Init.c` | 52 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x004F2060` | `WeaponSlots_Get` | `src/weapon/WeaponSlots_Get.c` | 76260 | TESTED_NOT_VERIFIED | tests/native/test_weapon.py |
| `0x004F2B50` | `EditRigidObj_Delete` | `src/editrigidobj/EditRigidObj_Delete.c` | 101 | FAILED | tests/native/test_editrigidobj.py |
| `0x004F2B80` | `EditRigidObj_GetParams` | `src/editrigidobj/EditRigidObj_GetParams.c` | 101 | TESTED_NOT_VERIFIED | tests/native/test_editrigidobj.py |
| `0x004F39F0` | `AnimTask_GetParams` | `src/anim/AnimTask_GetParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004F3A00` | `AnimTask_Create` | `src/anim/AnimTask_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_AnimTask_Create.py |
| `0x004F3E40` | `AnimTask_Close` | `src/anim/AnimTask_Close.c` | 1 | FAILED | tests/native/test_anim.py |
| `0x004F3EF0` | `AnimTask_Seek` | `src/anim/AnimTask_Seek.c` | 423 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x004F40D0` | `Vehicle_GetControlEvent` | `src/vehicle/Vehicle_GetControlEvent.c` | 21464 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetControlEvent.py,tests/native/test_vehicle.py |
| `0x004F40E0` | `Vehicle_GetInputInfoEvent` | `src/vehicle/Vehicle_GetInputInfoEvent.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetInputInfoEvent.py,tests/native/test_vehicle.py |
| `0x004F40F0` | `AnimData_GetType` | `src/anim/AnimData_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimData_GetType.py,tests/native/test_anim.py |
| `0x004F4100` | `AnimTask_GetType` | `src/anim/AnimTask_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimTask_GetType.py,tests/native/test_anim.py |
| `0x004F4110` | `Vehicle_GetStateSizeEvent` | `src/vehicle/Vehicle_GetStateSizeEvent.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetStateSizeEvent.py,tests/native/test_vehicle.py |
| `0x004F4120` | `Vehicle_GetSaveEvent` | `src/vehicle/Vehicle_GetSaveEvent.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetSaveEvent.py,tests/native/test_vehicle.py |
| `0x004F4130` | `Vehicle_GetLoadEvent` | `src/vehicle/Vehicle_GetLoadEvent.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetLoadEvent.py,tests/native/test_vehicle.py |
| `0x004F4140` | `Vehicle_GetKeysEvent` | `src/vehicle/Vehicle_GetKeysEvent.c` | 7 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetKeysEvent.py,tests/native/test_vehicle.py |
| `0x004F4390` | `Vehicle_CollFilter` | `src/vehicle/Vehicle_CollFilter.c` | 420 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F43B0` | `Vehicle_ParseArgs` | `src/vehicle/Vehicle_ParseArgs.c` | 12 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F43D0` | `Vehicle_GetConfigSize` | `src/vehicle/Vehicle_GetConfigSize.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F45B0` | `Vehicle_Close` | `src/vehicle/Vehicle_Close.c` | 1 | FAILED | tests/native/test_vehicle.py |
| `0x004F45F0` | `Vehicle_GetType` | `src/vehicle/Vehicle_GetType.c` | 10812 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetType.py,tests/native/test_vehicle.py |
| `0x004F4640` | `Vehicle_Free` | `src/vehicle/Vehicle_Free.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F4680` | `Vehicle_Init` | `src/vehicle/Vehicle_Init.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F4800` | `Vehicle_NewParts` | `src/vehicle/Vehicle_NewParts.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F4820` | `Vehicle_DeleteParts` | `src/vehicle/Vehicle_DeleteParts.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F4850` | `Vehicle_GetExplodeEvent` | `src/vehicle/Vehicle_GetExplodeEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetExplodeEvent.py,tests/native/test_vehicle.py |
| `0x004F4860` | `Vehicle_GetClearHitEvent` | `src/vehicle/Vehicle_GetClearHitEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Vehicle_GetClearHitEvent.py,tests/native/test_vehicle.py |
| `0x004F4870` | `Vehicle_SetTaskList` | `src/vehicle/Vehicle_SetTaskList.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_vehicle.py |
| `0x004F4910` | `CutScene_GetKey` | `src/cutscene/CutScene_GetKey.c` | 112 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F4EE0` | `CutScene_CreateHandler` | `src/cutscene/CutScene_CreateHandler.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F51C0` | `CutScene_GetParamTableHandler` | `src/cutscene/CutScene_GetParamTableHandler.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F6520` | `CutScene_Cleanup` | `src/cutscene/CutScene_Cleanup.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F65B0` | `CutScene_SetCamera` | `src/cutscene/CutScene_SetCamera.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F65C0` | `CutScene_SetFilterParent` | `src/cutscene/CutScene_SetFilterParent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_cutscene.py |
| `0x004F65D0` | `CutScene_SetTicksPerSecond` | `src/cutscene/CutScene_SetTicksPerSecond.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CutScene_SetTicksPerSecond.py,tests/native/test_cutscene.py |
| `0x004F80E0` | `RainDynCubeObj_SetCallback` | `src/fx/RainDynCubeObj_SetCallback.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x004F8190` | `TerrainLightMap_Create` | `src/world/TerrainLightMap_Create.c` | 353 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004F82B0` | `TerrainLightMap_Show` | `src/world/TerrainLightMap_Show.c` | 182252 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004F8320` | `TerrainLightMap_Hide` | `src/world/TerrainLightMap_Hide.c` | 182252 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004F86E0` | `TerrainLightMap_Delete` | `src/world/TerrainLightMap_Delete.c` | 353 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004F8770` | `TerrainLightMap_GetParams` | `src/world/TerrainLightMap_GetParams.c` | 282 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x004F9160` | `Graph_Delete` | `src/graph/Graph_Delete.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_graph.py |
| `0x004F9200` | `Graph_GetParamTable` | `src/graph/Graph_GetParamTable.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetParamTable.py,tests/native/test_graph.py |
| `0x004F9210` | `Graph_GetType` | `src/graph/Graph_GetType.c` | 14 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetType.py,tests/native/test_graph.py |
| `0x004F9220` | `Graph_GetLoadEvent` | `src/graph/Graph_GetLoadEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetLoadEvent.py,tests/native/test_graph.py |
| `0x004F9230` | `Graph_GetSaveEvent` | `src/graph/Graph_GetSaveEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetSaveEvent.py,tests/native/test_graph.py |
| `0x004F9240` | `Graph_GetNodeLoadEvent` | `src/graph/Graph_GetNodeLoadEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetNodeLoadEvent.py,tests/native/test_graph.py |
| `0x004F9250` | `Graph_GetUnusedEvent0` | `src/graph/Graph_GetUnusedEvent0.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetUnusedEvent0.py,tests/native/test_graph.py |
| `0x004F9260` | `Graph_GetNodeAddEvent` | `src/graph/Graph_GetNodeAddEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetNodeAddEvent.py,tests/native/test_graph.py |
| `0x004F9270` | `Graph_GetUnusedEvent1` | `src/graph/Graph_GetUnusedEvent1.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetUnusedEvent1.py,tests/native/test_graph.py |
| `0x004F9280` | `Graph_GetAllocEvent` | `src/graph/Graph_GetAllocEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Graph_GetAllocEvent.py,tests/native/test_graph.py |
| `0x004F94D0` | `Graph_GetNodeSize` | `src/graph/Graph_GetNodeSize.c` | 270 | TESTED_NOT_VERIFIED | tests/native/test_graph.py |
| `0x004F96E0` | `Graph_ClearNodes` | `src/graph/Graph_ClearNodes.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_graph.py |
| `0x004F9720` | `Graph_GetNode` | `src/graph/Graph_GetNode.c` | 55614 | TESTED_NOT_VERIFIED | tests/native/test_graph.py |
| `0x004F9DF0` | `GraphStream_AddHandler` | `src/graphstream/GraphStream_AddHandler.c` | 11 | TESTED_NOT_VERIFIED | tests/native/test_GraphStream_AddHandler.py |
| `0x004FA9D0` | `GraphStream_ReadBlob` | `src/graphstream/GraphStream_ReadBlob.c` | 13 | MISSING_TEST | - |
| `0x004FAF50` | `Graph_ReadNodeID` | `src/graph/Graph_ReadNodeID.c` | 257 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadNodeID.py |
| `0x004FAF80` | `Graph_ReadNodePosition` | `src/graph/Graph_ReadNodePosition.c` | 257 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadNodePosition.py |
| `0x004FAFA0` | `Graph_ReadNodeGamma` | `src/graph/Graph_ReadNodeGamma.c` | 257 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadNodeGamma.py |
| `0x004FAFC0` | `Graph_ReadNodeRadius` | `src/graph/Graph_ReadNodeRadius.c` | 257 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadNodeRadius.py |
| `0x004FB080` | `Graph_ReadLinkID1` | `src/graph/Graph_ReadLinkID1.c` | 650 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadLinkID1.py |
| `0x004FB0B0` | `Graph_ReadLinkID2` | `src/graph/Graph_ReadLinkID2.c` | 650 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadLinkID2.py |
| `0x004FB0D0` | `Graph_ReadLinkType` | `src/graph/Graph_ReadLinkType.c` | 650 | TESTED_NOT_VERIFIED | tests/native/test_Graph_ReadLinkType.py |
| `0x004FB5E0` | `PhysicsObj_GetType` | `src/physics/PhysicsObj_GetType.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObj_GetType.py,tests/native/test_physics.py |
| `0x004FC840` | `PhysicsObj_GetEvent0` | `src/physics/PhysicsObj_GetEvent0.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObj_GetEvent0.py,tests/native/test_physics.py |
| `0x004FC850` | `PhysicsObj_GetMotionEvent` | `src/physics/PhysicsObj_GetMotionEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObj_GetMotionEvent.py,tests/native/test_physics.py |
| `0x004FC860` | `PhysicsObj_GetHitEvent` | `src/physics/PhysicsObj_GetHitEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsObj_GetHitEvent.py,tests/native/test_physics.py |
| `0x004FD5E0` | `Particle2D_Create` | `src/fx/Particle2D_Create.c` | 42 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x004FDD30` | `Particle2D_Remove` | `src/fx/Particle2D_Remove.c` | 121 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x004FDD70` | `Particle2D_Delete` | `src/fx/Particle2D_Delete.c` | 42 | FAILED | tests/native/test_fx.py |
| `0x004FDEF0` | `Particle2D_GetCollideEvent` | `src/fx/Particle2D_GetCollideEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Particle2D_GetCollideEvent.py,tests/native/test_fx.py |
| `0x004FEAF0` | `TagItemReal32_Create` | `src/misc/TagItemReal32_Create.c` | 19 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004FEB10` | `TagItemReal32_GetParams` | `src/misc/TagItemReal32_GetParams.c` | 19 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004FEB20` | `TagItemString16_Create` | `src/misc/TagItemString16_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x004FEB40` | `TagItemString16_GetParams` | `src/misc/TagItemString16_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x005034C0` | `EditorRigidObj_Close` | `src/misc/EditorRigidObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x005034D0` | `EditorRigidObj_GetType` | `src/misc/EditorRigidObj_GetType.c` | 19 | TESTED_NOT_VERIFIED | tests/native/test_EditorRigidObj_GetType.py,tests/native/test_misc.py |
| `0x00503B60` | `SimpointObj_Create` | `src/simpointobj/SimpointObj_Create.c` | 159 | FAILED | tests/native/test_simpointobj.py |
| `0x00503B90` | `SimpointObj_Delete` | `src/simpointobj/SimpointObj_Delete.c` | 159 | TESTED_NOT_VERIFIED | tests/native/test_simpointobj.py |
| `0x00503BF0` | `SimpointObj_GetType` | `src/simpointobj/SimpointObj_GetType.c` | 7263 | TESTED_NOT_VERIFIED | tests/native/test_SimpointObj_GetType.py,tests/native/test_simpointobj.py |
| `0x00504250` | `PhysicsMagicObj_Slot12` | `src/physics/PhysicsMagicObj_Slot12.c` | 2940 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x00504280` | `PhysicsMagicObj_Close` | `src/physics/PhysicsMagicObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_physics.py |
| `0x005042A0` | `PhysicsMagicObj_GetType` | `src/physics/PhysicsMagicObj_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_PhysicsMagicObj_GetType.py,tests/native/test_physics.py |
| `0x00504890` | `AreaActivate_GetParams` | `src/world/AreaActivate_GetParams.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x005049D0` | `AreaActivate_Create` | `src/world/AreaActivate_Create.c` | 8 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00504A30` | `AreaActivate_AddCriteria` | `src/world/AreaActivate_AddCriteria.c` | 10 | TESTED_NOT_VERIFIED | tests/native/test_AreaActivate_AddCriteria.py |
| `0x00504A90` | `AreaActivate_RemoveCriteria` | `src/world/AreaActivate_RemoveCriteria.c` | 9 | TESTED_NOT_VERIFIED | tests/native/test_AreaActivate_RemoveCriteria.py,tests/native/test_world.py |
| `0x00504AC0` | `AreaActivate_GetMask` | `src/world/AreaActivate_GetMask.c` | 14392 | TESTED_NOT_VERIFIED | tests/native/test_world.py |
| `0x00504D90` | `EditRigidObjAttachedToBone_Close` | `src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_Close.c` | 1 | FAILED | tests/native/test_editrigidobjattachedtobone.py |
| `0x00504DB0` | `EditRigidObjAttachedToBone_GetType` | `src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_EditRigidObjAttachedToBone_GetType.py,tests/native/test_editrigidobjattachedtobone.py |
| `0x00504DF0` | `MenuItemTask_GetListEvent` | `src/menu/MenuItemTask_GetListEvent.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_MenuItemTask_GetListEvent.py,tests/native/test_menu.py |
| `0x00504E00` | `MenuItemTask_GetPointerEvent` | `src/menu/MenuItemTask_GetPointerEvent.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_MenuItemTask_GetPointerEvent.py,tests/native/test_menu.py |
| `0x00505C50` | `MenuItem_GetFindEvent` | `src/menu/MenuItem_GetFindEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_MenuItem_GetFindEvent.py,tests/native/test_menu.py |
| `0x00505C60` | `MenuItem_GetSelectEvent` | `src/menu/MenuItem_GetSelectEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_MenuItem_GetSelectEvent.py,tests/native/test_menu.py |
| `0x00505C70` | `MenuItem_GetCommitEvent` | `src/menu/MenuItem_GetCommitEvent.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_MenuItem_GetCommitEvent.py,tests/native/test_menu.py |
| `0x00505C80` | `MenuItem_GetType` | `src/menu/MenuItem_GetType.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_MenuItem_GetType.py,tests/native/test_menu.py |
| `0x00505D30` | `Container_Shutdown` | `src/object/Container_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Container_Shutdown.py,tests/native/test_object.py |
| `0x00505D40` | `Container_GetType` | `src/object/Container_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Container_GetType.py,tests/native/test_object.py |
| `0x00505D50` | `TextureModifier_Create` | `src/render/TextureModifier_Create.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00505E40` | `TextureModifier_Enter` | `src/render/TextureModifier_Enter.c` | 10054 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00505ED0` | `TextureModifier_Leave` | `src/render/TextureModifier_Leave.c` | 10054 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00506240` | `TextureModifier_Delete` | `src/render/TextureModifier_Delete.c` | 5 | TESTED_NOT_VERIFIED | tests/native/test_TextureModifier_Delete.py |
| `0x00506290` | `TextureModifier_GetParams` | `src/render/TextureModifier_GetParams.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00506C60` | `TextureModifier_RoundSize` | `src/render/TextureModifier_RoundSize.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_TextureModifier_RoundSize.py,tests/native/test_render.py |
| `0x00507E70` | `Controller_Init` | `src/misc/Controller_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Controller_Init.py,tests/native/test_misc.py |
| `0x00507E80` | `Controller_Shutdown` | `src/misc/Controller_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Controller_Shutdown.py,tests/native/test_misc.py |
| `0x00508400` | `EditCamera_GetParams` | `src/editcamera/EditCamera_GetParams.c` | 41 | TESTED_NOT_VERIFIED | tests/native/test_editcamera.py |
| `0x00508610` | `EditCamera_GetType` | `src/editcamera/EditCamera_GetType.c` | 3080 | TESTED_NOT_VERIFIED | tests/native/test_EditCamera_GetType.py,tests/native/test_editcamera.py |
| `0x00508D60` | `EditCamera_GetFilterEnum` | `src/editcamera/EditCamera_GetFilterEnum.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_editcamera.py |
| `0x00508F60` | `Sync_GetEvent0` | `src/sync/Sync_GetEvent0.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Sync_GetEvent0.py,tests/native/test_sync.py |
| `0x00508F70` | `Sync_GetEvent1` | `src/sync/Sync_GetEvent1.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_Sync_GetEvent1.py,tests/native/test_sync.py |
| `0x005092E0` | `AIGraph_AllocRoutes` | `src/ai/AIGraph_AllocRoutes.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00509440` | `AIGraph_GetParamTable` | `src/ai/AIGraph_GetParamTable.c` | 13 | TESTED_NOT_VERIFIED | tests/native/test_AIGraph_GetParamTable.py,tests/native/test_ai.py |
| `0x005096C0` | `AIGraph_GetStep` | `src/ai/AIGraph_GetStep.c` | 45 | TESTED_NOT_VERIFIED | tests/native/test_ai.py |
| `0x00509860` | `AIGraph_GetDoorCriteria` | `src/ai/AIGraph_GetDoorCriteria.c` | 36 | TESTED_NOT_VERIFIED | tests/native/test_AIGraph_GetDoorCriteria.py,tests/native/test_ai.py |
| `0x00509870` | `AIGraph_GetViewCriteria` | `src/ai/AIGraph_GetViewCriteria.c` | 8491 | TESTED_NOT_VERIFIED | tests/native/test_AIGraph_GetViewCriteria.py,tests/native/test_ai.py |
| `0x005098D0` | `LocalDevice_Unregister` | `src/localdevice/LocalDevice_Unregister.c` | 1 | FAILED | tests/native/test_localdevice.py |
| `0x0050A040` | `LocalDevice_Delete` | `src/localdevice/LocalDevice_Delete.c` | 36 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A430` | `LocalDevice_Close` | `src/localdevice/LocalDevice_Close.c` | 509 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A450` | `LocalDevice_Read` | `src/localdevice/LocalDevice_Read.c` | 21628 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A490` | `LocalDevice_Write` | `src/localdevice/LocalDevice_Write.c` | 15426 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A510` | `LocalDevice_Size` | `src/localdevice/LocalDevice_Size.c` | 289 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A570` | `LocalDevice_Eof` | `src/localdevice/LocalDevice_Eof.c` | 3531 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A5B0` | `LocalDevice_GetError` | `src/localdevice/LocalDevice_GetError.c` | 286 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A5C0` | `LocalDevice_Control` | `src/localdevice/LocalDevice_Control.c` | 25378 | TESTED_NOT_VERIFIED | tests/native/test_localdevice.py |
| `0x0050A6A0` | `D3DTex_DeAllocPalette` | `src/core/D3DTex_DeAllocPalette.c` | 4 | FAILED | tests/native/test_core.py |
| `0x0050BBB0` | `D3DTex_SetActiveTMU` | `src/core/D3DTex_SetActiveTMU.c` | 4548 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0050BBC0` | `D3DTex_GetActiveTMU` | `src/core/D3DTex_GetActiveTMU.c` | 2278 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0050BBD0` | `D3DTex_SetLOD` | `src/core/D3DTex_SetLOD.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0050BD70` | `D3DTex_Shutdown` | `src/core/D3DTex_Shutdown.c` | 1 | FAILED | tests/native/test_D3DTex_Shutdown.py,tests/native/test_core.py |
| `0x0050BE70` | `OffscreenBuffer_DeAllocTexture` | `src/render/OffscreenBuffer_DeAllocTexture.c` | 150 | FAILED | tests/native/test_render.py |
| `0x0050EDA0` | `OffscreenBufferSprite_Draw` | `src/render/OffscreenBufferSprite_Draw.c` | 150 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x0050FD00` | `TerrainMesh_SetTextures` | `src/render/TerrainMesh_SetTextures.c` | 4078 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x0050FE40` | `TerrainMesh_SetAmbient` | `src/render/TerrainMesh_SetAmbient.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x005116B0` | `TerrainMesh_SetUnusedTextures` | `src/render/TerrainMesh_SetUnusedTextures.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00517260` | `Lex_ReadToken` | `src/script/Lex_ReadToken.c` | 6277 | TESTED_NOT_VERIFIED | tests/native/test_script.py |
| `0x005177F0` | `TexSet_Free` | `src/misc/TexSet_Free.c` | 1 | FAILED | tests/native/test_misc.py |
| `0x005178E0` | `Iff_FindNextForm` | `src/iff/Iff_FindNextForm.c` | 388 | TESTED_NOT_VERIFIED | tests/native/test_iff.py |
| `0x005179C0` | `Iff_GetData` | `src/iff/Iff_GetData.c` | 30042 | TESTED_NOT_VERIFIED | tests/native/test_iff.py |
| `0x005179D0` | `Iff_ReadLong` | `src/iff/Iff_ReadLong.c` | 61798 | TESTED_NOT_VERIFIED | tests/native/test_Iff_ReadLong.py,tests/native/test_iff.py |
| `0x00517A00` | `Iff_Parse` | `src/iff/Iff_Parse.c` | 6 | TESTED_NOT_VERIFIED | tests/native/test_iff.py |
| `0x005181F0` | `ViewSlot_Alloc` | `src/misc/ViewSlot_Alloc.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00518230` | `ViewSlot_SetCurrent` | `src/misc/ViewSlot_SetCurrent.c` | 2039 | TESTED_NOT_VERIFIED | tests/native/test_ViewSlot_SetCurrent.py,tests/native/test_misc.py |
| `0x00518240` | `ViewSlot_GetCurrent` | `src/misc/ViewSlot_GetCurrent.c` | 4078 | TESTED_NOT_VERIFIED | tests/native/test_ViewSlot_GetCurrent.py,tests/native/test_misc.py |
| `0x00518290` | `LensFlare_Shutdown` | `src/camera/LensFlare_Shutdown.c` | 1 | FAILED | tests/native/test_LensFlare_Shutdown.py,tests/native/test_camera.py |
| `0x005186C0` | `NodeCriteria_Register` | `src/misc/NodeCriteria_Register.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_NodeCriteria_Register.py |
| `0x00518720` | `NodeCriteria_Unregister` | `src/misc/NodeCriteria_Unregister.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x005196D0` | `Water_SetTint` | `src/fx/Water_SetTint.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00519750` | `GFXCapsViewer_Close` | `src/misc/GFXCapsViewer_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x0051A260` | `SplinePath_Close` | `src/anim/SplinePath_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x0051B4B0` | `AnimSound_Parse` | `src/anim/AnimSound_Parse.c` | 50 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x0051B4E0` | `AnimSound_GetSize` | `src/anim/AnimSound_GetSize.c` | 50 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x0051B4F0` | `AnimSound_Fire` | `src/anim/AnimSound_Fire.c` | 11 | FAILED | tests/native/test_anim.py |
| `0x0051B530` | `AnimSound_Close` | `src/anim/AnimSound_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimSound_Close.py,tests/native/test_anim.py |
| `0x0051B940` | `EditorMagicObj_Delete` | `src/editormagicobj/EditorMagicObj_Delete.c` | 20 | TESTED_NOT_VERIFIED | tests/native/test_editormagicobj.py |
| `0x0051BAA0` | `EditorMagicObj_GetArgSize` | `src/editormagicobj/EditorMagicObj_GetArgSize.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_editormagicobj.py |
| `0x0051BAB0` | `EditorMagicObj_Close` | `src/editormagicobj/EditorMagicObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_editormagicobj.py |
| `0x0051BC60` | `LevelTimer_Create` | `src/core/LevelTimer_Create.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0051BE00` | `LevelTimer_GetParamTable` | `src/core/LevelTimer_GetParamTable.c` | 4 | TESTED_NOT_VERIFIED | tests/native/test_core.py |
| `0x0051C290` | `SoundManager_Close` | `src/sound/SoundManager_Close.c` | 1 | FAILED | tests/native/test_sound.py |
| `0x0051EA10` | `FlatSky_Create` | `src/flatsky/FlatSky_Create.c` | 1 | FAILED | tests/native/test_flatsky.py |
| `0x0051EB00` | `FlatSky_Delete` | `src/flatsky/FlatSky_Delete.c` | 1 | FAILED | tests/native/test_flatsky.py |
| `0x0051EB30` | `FlatSky_GetParams` | `src/flatsky/FlatSky_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_flatsky.py |
| `0x0051EC30` | `FlatLayer_Delete` | `src/misc/FlatLayer_Delete.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x0051EC60` | `FlatSkyLayer_GetParams` | `src/misc/FlatSkyLayer_GetParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x0051EE80` | `MipMapControl_Create` | `src/misc/MipMapControl_Create.c` | 1 | TESTED_NOT_VERIFIED | tests/test_x87_native_batch.py |
| `0x0051EEB0` | `MipMapControl_GetParams` | `src/misc/MipMapControl_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00521030` | `Lensflare_GetType` | `src/camera/Lensflare_GetType.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_Lensflare_GetType.py,tests/native/test_camera.py |
| `0x00521040` | `Lightmap_FreeBuffers` | `src/fx/Lightmap_FreeBuffers.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x005210C0` | `Lightmap_GetDir` | `src/fx/Lightmap_GetDir.c` | 1242 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00523420` | `LightmapInfo_ScanFile` | `src/fx/LightmapInfo_ScanFile.c` | 99 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00523900` | `LightmapTex_Free` | `src/fx/LightmapTex_Free.c` | 1144 | FAILED | tests/native/test_fx.py |
| `0x00525370` | `LightmapInfo_GetParams` | `src/fx/LightmapInfo_GetParams.c` | 15 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00525380` | `Lightmap_UploadObject` | `src/fx/Lightmap_UploadObject.c` | 61018 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00527260` | `Dirlight_GetParams` | `src/render/Dirlight_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x005272F0` | `DirlightKeyframe_Create` | `src/render/DirlightKeyframe_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00527460` | `DirlightKeyframe_GetParams` | `src/render/DirlightKeyframe_GetParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00527470` | `DirlightKeyframe_Delete` | `src/render/DirlightKeyframe_Delete.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x005274C0` | `Dirlight_GetType` | `src/render/Dirlight_GetType.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Dirlight_GetType.py,tests/native/test_render.py |
| `0x00528160` | `GlobalLight_Delete` | `src/globallight/GlobalLight_Delete.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_GlobalLight_Delete.py,tests/native/test_globallight.py |
| `0x00528170` | `GlobalLight_GetParams` | `src/globallight/GlobalLight_GetParams.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_globallight.py |
| `0x00528260` | `GlobalLightKeyframe_Create` | `src/misc/GlobalLightKeyframe_Create.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x005283F0` | `GlobalLightKeyframe_GetParams` | `src/misc/GlobalLightKeyframe_GetParams.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00528400` | `GlobalLightKeyframe_Delete` | `src/misc/GlobalLightKeyframe_Delete.c` | 2 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x0052AD00` | `AnimObj_Close` | `src/anim/AnimObj_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_AnimObj_Close.py,tests/native/test_anim.py |
| `0x0052CA60` | `SimBoneDynCubeObj_Shutdown` | `src/misc/SimBoneDynCubeObj_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x0052CB20` | `PushButton_Shutdown` | `src/misc/PushButton_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_PushButton_Shutdown.py,tests/native/test_misc.py |
| `0x0052CFA0` | `SkyDome_InitIndices` | `src/fx/SkyDome_InitIndices.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x0052D2B0` | `SkyDome_SetColors` | `src/fx/SkyDome_SetColors.c` | 2 | FAILED | tests/native/test_fx.py |
| `0x0052D400` | `Sky_SetTint` | `src/fx/Sky_SetTint.c` | 3 | TESTED_NOT_VERIFIED | tests/native/test_Sky_SetTint.py,tests/native/test_fx.py |
| `0x0052D420` | `Sky_Init` | `src/fx/Sky_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x00530210` | `WaterMesh_Close` | `src/fx/WaterMesh_Close.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_WaterMesh_Close.py,tests/native/test_fx.py |
| `0x00530250` | `CamTask_Shutdown` | `src/camera/CamTask_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_camera.py |
| `0x00530260` | `CamTask_GetType` | `src/camera/CamTask_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_CamTask_GetType.py,tests/native/test_camera.py |
| `0x00530800` | `Lzss_Register` | `src/lzss/Lzss_Register.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_lzss.py |
| `0x00530960` | `EngineEvents_Init` | `src/misc/EngineEvents_Init.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00530980` | `EngineEvents_Shutdown` | `src/misc/EngineEvents_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x00530C60` | `FlashTask_Shutdown` | `src/misc/FlashTask_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_misc.py |
| `0x005310C0` | `ParticleSystem_Shutdown` | `src/fx/ParticleSystem_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_fx.py |
| `0x005310D0` | `ParticleSystem_GetType` | `src/fx/ParticleSystem_GetType.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_ParticleSystem_GetType.py,tests/native/test_fx.py |
| `0x00531180` | `FreeCamera_Shutdown` | `src/misc/FreeCamera_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_FreeCamera_Shutdown.py,tests/native/test_misc.py |
| `0x005311C0` | `SpriteParticleSystem_Shutdown` | `src/render/SpriteParticleSystem_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_render.py |
| `0x00531D10` | `BoneMagicObj_Shutdown` | `src/anim/BoneMagicObj_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_anim.py |
| `0x005321C0` | `TransparencyList_Shutdown` | `src/transparencylist/TransparencyList_Shutdown.c` | 1 | TESTED_NOT_VERIFIED | tests/native/test_transparencylist.py |
