# Review backlog

Banked from the PR #42 independent-review regeneration (head `94fcd5707`, merged as `72309df76`).

- Active C11 natives (review denominator): **1692**
- Where retail oracle evidence exists: **1425** oracle-backed, **199** BLOCKED, **68** harness-identical only
- Manifest-verified set: **183** entries (catalog 67 + native batch 113 + x87 3)
- Recorded instruction-level manual reviews: **7**

## A. Manifest entries without a recorded instruction-level review

**182 of 183** manifest entries are backed by a passing US retail comparison
(the differential ledger records `oracle_ok > 0` for each) and by the per-source US retail identity
header (address, `Signature`, `Evidence`, `Binary` SHA-256). Nobody has compared their C11 against
the retail instructions case by case and recorded the observables in `docs/c11_manual_review.json`.

Only **1** manifest entry is covered by a recorded review, so the two
ledgers currently certify almost disjoint sets: the review ledger's VERIFIED functions are mostly
outside the manifest, and the manifest is almost entirely outside the review.

| Set | Count |
|---|---:|
| Recorded manual review performed (review-ledger VERIFIED) | 7 |
| ... of which are manifest entries | 1 |
| ... of which are NOT in any manifest | 6 |
| Manifest entries | 183 |
| Manifest entries with a recorded review | 1 |
| **Manifest entries without a recorded review (this backlog)** | **182** |

This is **backlog, not a merge gate**: an executed retail comparison is direct evidence that the
two implementations agree on the tested inputs, and the manifests were merged on that basis. The
gap is the *auditability* of each claim, not the existence of evidence.

### Reviewed manifest entries

| Address | Symbol | Source |
|---|---|---|
| `0x004B3360` | `Vec3d_Equal` | `src/core/Vec3d_Equal.c` |

### Without a recorded instruction-level review

| Address | Symbol | Source | Manifest |
|---|---|---|---|
| `0x00451270` | `AITarget_CountState` | `src/ai/AITarget_CountState.c` | catalog |
| `0x00451230` | `AITarget_GetState` | `src/ai/AITarget_GetState.c` | catalog |
| `0x004511F0` | `AITarget_SetState` | `src/ai/AITarget_SetState.c` | catalog |
| `0x0044C2C0` | `AmbientArea_Create` | `src/ambientarea/AmbientArea_Create.c` | catalog |
| `0x004F3EF0` | `AnimTask_Seek` | `src/anim/AnimTask_Seek.c` | catalog |
| `0x004EBFC0` | `AnimTrigger_Shutdown` | `src/anim/AnimTrigger_Shutdown.c` | catalog |
| `0x0051A240` | `SplinePath_Create` | `src/anim/SplinePath_Create.c` | catalog |
| `0x0051A160` | `SplinePath_RemoveNode` | `src/anim/SplinePath_RemoveNode.c` | catalog |
| `0x00408390` | `GameMaterial_Attach` | `src/core/GameMaterial_Attach.c` | catalog |
| `0x004082B0` | `GameMaterial_Close` | `src/core/GameMaterial_Close.c` | catalog |
| `0x00416690` | `Game_FreeSprites` | `src/core/Game_FreeSprites.c` | catalog |
| `0x00416660` | `Game_FreeTextures` | `src/core/Game_FreeTextures.c` | catalog |
| `0x004B5B30` | `Resource_Hash` | `src/core/Resource_Hash.c` | catalog |
| `0x0049C7D0` | `Direct3DRender_InitModels` | `src/d3d/Direct3DRender_InitModels.c` | catalog |
| `0x00495220` | `Direct3D_RemoveCallback` | `src/d3d/Direct3D_RemoveCallback.c` | catalog |
| `0x00491860` | `Display_ClearCallbacks` | `src/display/Display_ClearCallbacks.c` | catalog |
| `0x004F8140` | `RainDynCubeObj_GetHits` | `src/fx/RainDynCubeObj_GetHits.c` | catalog |
| `0x004F8040` | `RainObj_AllocDrops` | `src/fx/RainObj_AllocDrops.c` | catalog |
| `0x0052CFA0` | `SkyDome_InitIndices` | `src/fx/SkyDome_InitIndices.c` | catalog |
| `0x00519690` | `Water_FindById` | `src/fx/Water_FindById.c` | catalog |
| `0x004F9C10` | `GraphNode_AddLink` | `src/graphnode/GraphNode_AddLink.c` | catalog |
| `0x005188D0` | `GraphNode_Delete` | `src/graphnode/GraphNode_Delete.c` | catalog |
| `0x004F9CA0` | `GraphNode_RemoveLink` | `src/graphnode/GraphNode_RemoveLink.c` | catalog |
| `0x00406B70` | `HumanAIConfigItem_Create` | `src/human/HumanAIConfigItem_Create.c` | catalog |
| `0x00468690` | `ComputerHilight_ParseIds` | `src/menu/ComputerHilight_ParseIds.c` | catalog |
| `0x0041D660` | `InputBox_DeleteChar` | `src/menu/InputBox_DeleteChar.c` | catalog |
| `0x0041E990` | `ListBox_Clear` | `src/menu/ListBox_Clear.c` | catalog |
| `0x00418E40` | `MenuManager_FindFont` | `src/menu/MenuManager_FindFont.c` | catalog |
| `0x00418FE0` | `MenuManager_FocusItem` | `src/menu/MenuManager_FocusItem.c` | catalog |
| `0x0041BBD0` | `ScrollListBox_Clear` | `src/menu/ScrollListBox_Clear.c` | catalog |
| `0x004868D0` | `StatusMessageScreen_Clear` | `src/menu/StatusMessageScreen_Clear.c` | catalog |
| `0x00485B20` | `StatusMessageScreen_Create` | `src/menu/StatusMessageScreen_Create.c` | catalog |
| `0x004B12D0` | `Alias_Clear` | `src/misc/Alias_Clear.c` | catalog |
| `0x00528260` | `GlobalLightKeyframe_Create` | `src/misc/GlobalLightKeyframe_Create.c` | catalog |
| `0x00495B50` | `Mixer_Shutdown` | `src/misc/Mixer_Shutdown.c` | catalog |
| `0x004B1EE0` | `Path_GetDir` | `src/misc/Path_GetDir.c` | catalog |
| `0x00517580` | `Str_ToUpper` | `src/misc/Str_ToUpper.c` | catalog |
| `0x004CE5C0` | `DynCube_UpdateSlotCounts` | `src/object/DynCube_UpdateSlotCounts.c` | catalog |
| `0x004D2A20` | `QCube_FlushCache` | `src/object/QCube_FlushCache.c` | catalog |
| `0x00498230` | `Offscreen_Open` | `src/offscreen/Offscreen_Open.c` | catalog |
| `0x004C08C0` | `QvmAsm_ParseHex` | `src/qtask/QvmAsm_ParseHex.c` | catalog |
| `0x004011D0` | `TaskEvent_ResetAll` | `src/qtask/TaskEvent_ResetAll.c` | catalog |
| `0x00401230` | `TaskType_WarnLeaks` | `src/qtask/TaskType_WarnLeaks.c` | catalog |
| `0x004F1050` | `Task_GetId` | `src/qtask/Task_GetId.c` | catalog |
| `0x004EF990` | `ParamGraphEnvelope_Copy` | `src/script/ParamGraphEnvelope_Copy.c` | catalog |
| `0x004EF9B0` | `ParamGraphEnvelope_Paste` | `src/script/ParamGraphEnvelope_Paste.c` | catalog |
| `0x004EFEE0` | `ParamQuat32_Copy` | `src/script/ParamQuat32_Copy.c` | catalog |
| `0x004EFF00` | `ParamQuat32_Paste` | `src/script/ParamQuat32_Paste.c` | catalog |
| `0x004EFC90` | `ParamReal32x9_Copy` | `src/script/ParamReal32x9_Copy.c` | catalog |
| `0x004EFCB0` | `ParamReal32x9_Paste` | `src/script/ParamReal32x9_Paste.c` | catalog |
| `0x004F0060` | `ParamReal64x3_Copy` | `src/script/ParamReal64x3_Copy.c` | catalog |
| `0x004F0080` | `ParamReal64x3_Paste` | `src/script/ParamReal64x3_Paste.c` | catalog |
| `0x004F03D0` | `ParamString_Paste` | `src/script/ParamString_Paste.c` | catalog |
| `0x004F0270` | `ParamVarString_Copy` | `src/script/ParamVarString_Copy.c` | catalog |
| `0x004F02B0` | `ParamVarString_Paste` | `src/script/ParamVarString_Paste.c` | catalog |
| `0x004F0320` | `ParamVarString_Size` | `src/script/ParamVarString_Size.c` | catalog |
| `0x004F1840` | `Param_Init` | `src/script/Param_Init.c` | catalog |
| `0x004EAB30` | `SoundDefGraph_Find` | `src/sound/SoundDefGraph_Find.c` | catalog |
| `0x004EB360` | `SoundDefGroup_Create` | `src/sound/SoundDefGroup_Create.c` | catalog |
| `0x004EB760` | `SoundDefGroup_SetPos` | `src/sound/SoundDefGroup_SetPos.c` | catalog |
| `0x004E8AA0` | `SoundDefSound_Find` | `src/sound/SoundDefSound_Find.c` | catalog |
| `0x004E9D30` | `SoundDefTriggerOnce_Find` | `src/sound/SoundDefTriggerOnce_Find.c` | catalog |
| `0x004EABB0` | `SoundDef_SetPos` | `src/sound/SoundDef_SetPos.c` | catalog |
| `0x00497410` | `Sound_HashName` | `src/sound/Sound_HashName.c` | catalog |
| `0x004955F0` | `Sound_InitLists` | `src/sound/Sound_InitLists.c` | catalog |
| `0x004F17D0` | `VarString_ParseId` | `src/varstring/VarString_ParseId.c` | catalog |
| `0x0047C560` | `GunShot_UpdateTrails` | `src/weapon/GunShot_UpdateTrails.c` | catalog |
| `0x004014E0` | `TaskType_GetMask` | `src/qtask/TaskType_GetMask.c` | native batch |
| `0x004018C0` | `TaskEvent_Free` | `src/qtask/TaskEvent_Free.c` | native batch |
| `0x00401A20` | `TaskType_Free` | `src/qtask/TaskType_Free.c` | native batch |
| `0x00401B90` | `TaskType_GetName` | `src/qtask/TaskType_GetName.c` | native batch |
| `0x00401FA0` | `TaskType_SetFlags` | `src/qtask/TaskType_SetFlags.c` | native batch |
| `0x00404390` | `Config_AddDisplayMode` | `src/config/Config_AddDisplayMode.c` | native batch |
| `0x00404590` | `Config_GetGraphicOptions` | `src/config/Config_GetGraphicOptions.c` | native batch |
| `0x00404A70` | `Config_GetSoundOptions` | `src/config/Config_GetSoundOptions.c` | native batch |
| `0x004061B0` | `Config_GetDefaultKeys` | `src/config/Config_GetDefaultKeys.c` | native batch |
| `0x004061C0` | `Profile_GetKeys` | `src/core/Profile_GetKeys.c` | native batch |
| `0x004061E0` | `Profile_GetKeyCount` | `src/core/Profile_GetKeyCount.c` | native batch |
| `0x00406200` | `Profile_SetKeyCount` | `src/core/Profile_SetKeyCount.c` | native batch |
| `0x00406220` | `Profile_GetActive` | `src/core/Profile_GetActive.c` | native batch |
| `0x00406240` | `Config_GetKey` | `src/config/Config_GetKey.c` | native batch |
| `0x00406280` | `Config_GetAction` | `src/config/Config_GetAction.c` | native batch |
| `0x00406330` | `Config_GetDifficultyName` | `src/config/Config_GetDifficultyName.c` | native batch |
| `0x00407CD0` | `TaskType_IsUsed` | `src/qtask/TaskType_IsUsed.c` | native batch |
| `0x00413B90` | `WeaponType_Get` | `src/weapon/WeaponType_Get.c` | native batch |
| `0x00413DB0` | `WeaponType_GetCategoryEnum` | `src/weapon/WeaponType_GetCategoryEnum.c` | native batch |
| `0x00413DC0` | `WeaponType_GetSightEnum` | `src/weapon/WeaponType_GetSightEnum.c` | native batch |
| `0x00413DD0` | `WeaponType_GetAmmoEnum` | `src/weapon/WeaponType_GetAmmoEnum.c` | native batch |
| `0x00413DE0` | `WeaponType_GetIdEnum` | `src/weapon/WeaponType_GetIdEnum.c` | native batch |
| `0x00419210` | `MenuLoader_Changed` | `src/menu/MenuLoader_Changed.c` | native batch |
| `0x00424C10` | `Cursor_CreateHandler` | `src/cursor/Cursor_CreateHandler.c` | native batch |
| `0x00437B90` | `Smoke_Create` | `src/fx/Smoke_Create.c` | native batch |
| `0x00452C10` | `NodeGrid_Release` | `src/nodegrid/NodeGrid_Release.c` | native batch |
| `0x00468DE0` | `ComputerLog_Add` | `src/menu/ComputerLog_Add.c` | native batch |
| `0x0046B4D0` | `ComputerRes_Get` | `src/menu/ComputerRes_Get.c` | native batch |
| `0x0047CD10` | `AmmoType_Get` | `src/weapon/AmmoType_Get.c` | native batch |
| `0x0047CF10` | `AmmoType_GetEnum` | `src/weapon/AmmoType_GetEnum.c` | native batch |
| `0x00484CE0` | `HumanCamera_CleanupList` | `src/human/HumanCamera_CleanupList.c` | native batch |
| `0x00485170` | `Mission_Find` | `src/misc/Mission_Find.c` | native batch |
| `0x0048A6D0` | `Keys_Push` | `src/keys/Keys_Push.c` | native batch |
| `0x0048A8D0` | `Keys_Pop` | `src/keys/Keys_Pop.c` | native batch |
| `0x0048F2F0` | `AppContext_GetCountry` | `src/core/AppContext_GetCountry.c` | native batch |
| `0x00491650` | `Display_AddCallback` | `src/display/Display_AddCallback.c` | native batch |
| `0x00491CF0` | `Display_GetMode` | `src/display/Display_GetMode.c` | native batch |
| `0x00495190` | `Direct3D_AddCallback` | `src/d3d/Direct3D_AddCallback.c` | native batch |
| `0x00495A90` | `Sound_Shutdown` | `src/sound/Sound_Shutdown.c` | native batch |
| `0x0049A010` | `SplineCache_Remove` | `src/anim/SplineCache_Remove.c` | native batch |
| `0x0049B430` | `MeshBatch_Add` | `src/render/MeshBatch_Add.c` | native batch |
| `0x004B0850` | `Regex_Find` | `src/script/Regex_Find.c` | native batch |
| `0x004B08A0` | `Regex_Match` | `src/script/Regex_Match.c` | native batch |
| `0x004B0D90` | `Mem_PopMode` | `src/mem/Mem_PopMode.c` | native batch |
| `0x004B0E50` | `RenderMode_Delete` | `src/render/RenderMode_Delete.c` | native batch |
| `0x004B0EB0` | `RenderMode_DeleteMethod` | `src/render/RenderMode_DeleteMethod.c` | native batch |
| `0x004B0EC0` | `RenderMode_SetMethod` | `src/render/RenderMode_SetMethod.c` | native batch |
| `0x004B0F90` | `RenderMode_Pop` | `src/render/RenderMode_Pop.c` | native batch |
| `0x004B0FD0` | `RenderMode_Push` | `src/render/RenderMode_Push.c` | native batch |
| `0x004B1180` | `Device_New` | `src/device/Device_New.c` | native batch |
| `0x004B1BE0` | `Device_SetInit` | `src/device/Device_SetInit.c` | native batch |
| `0x004B1C00` | `Device_SetShutdown` | `src/device/Device_SetShutdown.c` | native batch |
| `0x004B1C20` | `Device_SetOpen` | `src/device/Device_SetOpen.c` | native batch |
| `0x004B1C40` | `Device_SetClose` | `src/device/Device_SetClose.c` | native batch |
| `0x004B1C60` | `Device_SetRead` | `src/device/Device_SetRead.c` | native batch |
| `0x004B1C80` | `Device_SetWrite` | `src/device/Device_SetWrite.c` | native batch |
| `0x004B1CA0` | `Device_SetSeek` | `src/device/Device_SetSeek.c` | native batch |
| `0x004B1CC0` | `Device_SetTell` | `src/device/Device_SetTell.c` | native batch |
| `0x004B1CE0` | `Device_SetSize` | `src/device/Device_SetSize.c` | native batch |
| `0x004B1D00` | `Device_SetError` | `src/device/Device_SetError.c` | native batch |
| `0x004B1D20` | `Device_SetUnused` | `src/device/Device_SetUnused.c` | native batch |
| `0x004B1D40` | `Device_SetEof` | `src/device/Device_SetEof.c` | native batch |
| `0x004B1D60` | `Device_SetControl` | `src/device/Device_SetControl.c` | native batch |
| `0x004B1D80` | `Device_SetDelete` | `src/device/Device_SetDelete.c` | native batch |
| `0x004B1DA0` | `Device_SetEnumDir` | `src/device/Device_SetEnumDir.c` | native batch |
| `0x004B1DC0` | `Device_SetGetTime` | `src/device/Device_SetGetTime.c` | native batch |
| `0x004B1DE0` | `Device_GetName` | `src/device/Device_GetName.c` | native batch |
| `0x004B1FB0` | `File_GetExpandedPath` | `src/core/File_GetExpandedPath.c` | native batch |
| `0x004B89C0` | `Script_PopWarningLevel` | `src/script/Script_PopWarningLevel.c` | native batch |
| `0x004BD3D0` | `Qvm_SetHandler` | `src/qtask/Qvm_SetHandler.c` | native batch |
| `0x004C7290` | `DynCube_GetTree` | `src/object/DynCube_GetTree.c` | native batch |
| `0x004D2B80` | `QCube_AddCallback` | `src/object/QCube_AddCallback.c` | native batch |
| `0x004D2E40` | `BoneObj_Free` | `src/anim/BoneObj_Free.c` | native batch |
| `0x004D3210` | `BoneObj_GetEvents` | `src/anim/BoneObj_GetEvents.c` | native batch |
| `0x004D65F0` | `BoneObj_FreeSkeleton` | `src/anim/BoneObj_FreeSkeleton.c` | native batch |
| `0x004D74F0` | `Anim_Exists` | `src/anim/Anim_Exists.c` | native batch |
| `0x004DA240` | `HazeLayer_Push` | `src/fx/HazeLayer_Push.c` | native batch |
| `0x004DA270` | `HazeLayer_Enter` | `src/fx/HazeLayer_Enter.c` | native batch |
| `0x004E8290` | `Viewport_AddCallback` | `src/camera/Viewport_AddCallback.c` | native batch |
| `0x004EE120` | `PhysicsObjType_Get` | `src/physics/PhysicsObjType_Get.c` | native batch |
| `0x004F1030` | `Task_FindById` | `src/qtask/Task_FindById.c` | native batch |
| `0x004F1A40` | `ParamType_Free` | `src/script/ParamType_Free.c` | native batch |
| `0x004F1C70` | `Param_Range01` | `src/script/Param_Range01.c` | native batch |
| `0x004F1C90` | `Param_Range02` | `src/script/Param_Range02.c` | native batch |
| `0x004F1CB0` | `Param_Range0100` | `src/script/Param_Range0100.c` | native batch |
| `0x004F4150` | `AnimTask_GetList` | `src/anim/AnimTask_GetList.c` | native batch |
| `0x004F6520` | `CutScene_Cleanup` | `src/cutscene/CutScene_Cleanup.c` | native batch |
| `0x004F8190` | `TerrainLightMap_Create` | `src/world/TerrainLightMap_Create.c` | native batch |
| `0x004F82B0` | `TerrainLightMap_Show` | `src/world/TerrainLightMap_Show.c` | native batch |
| `0x004F86E0` | `TerrainLightMap_Delete` | `src/world/TerrainLightMap_Delete.c` | native batch |
| `0x004F94D0` | `Graph_GetNodeSize` | `src/graph/Graph_GetNodeSize.c` | native batch |
| `0x00505D50` | `TextureModifier_Create` | `src/render/TextureModifier_Create.c` | native batch |
| `0x00505E40` | `TextureModifier_Enter` | `src/render/TextureModifier_Enter.c` | native batch |
| `0x00505ED0` | `TextureModifier_Leave` | `src/render/TextureModifier_Leave.c` | native batch |
| `0x00505F20` | `TextureModifier_Collect` | `src/render/TextureModifier_Collect.c` | native batch |
| `0x00506DE0` | `HeightMap_Create` | `src/world/HeightMap_Create.c` | native batch |
| `0x00506F60` | `HeightMap_Leave` | `src/world/HeightMap_Leave.c` | native batch |
| `0x00507D00` | `HeightMap_Collect` | `src/world/HeightMap_Collect.c` | native batch |
| `0x00508D60` | `EditCamera_GetFilterEnum` | `src/editcamera/EditCamera_GetFilterEnum.c` | native batch |
| `0x00509F00` | `Joystick_InitInput` | `src/joystick/Joystick_InitInput.c` | native batch |
| `0x005181F0` | `ViewSlot_Alloc` | `src/misc/ViewSlot_Alloc.c` | native batch |
| `0x00518250` | `ViewSlot_Free` | `src/misc/ViewSlot_Free.c` | native batch |
| `0x00518720` | `NodeCriteria_Unregister` | `src/misc/NodeCriteria_Unregister.c` | native batch |
| `0x00520E80` | `LensflareItem_Changed` | `src/camera/LensflareItem_Changed.c` | native batch |
| `0x005210C0` | `Lightmap_GetDir` | `src/fx/Lightmap_GetDir.c` | native batch |
| `0x00530800` | `Lzss_Register` | `src/lzss/Lzss_Register.c` | native batch |
| `0x00530950` | `Codec_Register` | `src/core/Codec_Register.c` | native batch |
| `0x00414FD0` | `Game_CheatKeyDown` | `src/core/Game_CheatKeyDown.c` | native batch |
| `0x00415020` | `Game_CheatKeyPressed` | `src/core/Game_CheatKeyPressed.c` | native batch |
| `0x004B0E00` | `RenderMode_Create` | `src/render/RenderMode_Create.c` | native batch |
| `0x004B0E70` | `RenderMode_CreateMethod` | `src/render/RenderMode_CreateMethod.c` | native batch |
| `0x004F1B20` | `ParamEvent_Alloc` | `src/script/ParamEvent_Alloc.c` | native batch |
| `0x004B13A0` | `Alias_Remove` | `src/misc/Alias_Remove.c` | native batch |
| `0x004B3320` | `Vec3d_IsZero` | `src/core/Vec3d_IsZero.c` | x87 |
| `0x0051EE80` | `MipMapControl_Create` | `src/misc/MipMapControl_Create.c` | x87 |

**Definition of done per entry:** `docs/c11_manual_review.json` gains an entry with
`source_inspected`, `retail_disassembly_inspected`, `oracle_provenance` naming the retail
instructions at the manifest address, the `observables` actually compared, `limitations`, and
`accepted: true`; then `python3 tools/build_c11_native_coverage.py` promotes it and
`fully_verified` grows by one. No number is to be raised by hand.

## B. Gate lane: manifest PASS does not mean evidence

`tools/igi_verify.py::check_manifests` on `feat/strict-verification-gate` validates that a manifest
parses, that addresses are unique and that each entry's source file exists. It never checks that
the entry has a retail differential comparison. Consequences observed:

- Its campaign reported `manifests PASS - 184 unique` and `registration PASS - 184/184` while
  `SectorObject_Create` was still in `tools/us_verified_catalog.txt` with **zero** passing retail
  comparisons (PR #43 acceptance audit finding; since removed on both branches and recorded as
  BLOCKED in `docs/US_VERIFIED_BLOCKED.md`).
- Its `184/184` and 114-case differential leg are manifest-scoped. They are not comparable to the
  review's active-native denominators (1,692 active, 1,425 oracle-backed, 199 BLOCKED) and must
  not be quoted as if they were.

Where the two lanes agree: the same US retail SHA-256 pin, both refuse to count SKIPPED/BLOCKED as
passed, and the gate lane's catalog has already dropped `SectorObject_Create`.

**Options, not yet decided (integration-coordinator call):**

1. Add a manifest-evidence leg to `igi_verify.py` that reports BLOCKED (or fails) when a manifest
   entry has no `oracle_ok > 0` in the differential ledger - cheap, since the same run already
   produces that ledger.
2. Keep the gate structural, and state in `docs/STRICT_VERIFY_GATE.md` that `manifests PASS` is a
   structural claim only, cross-referencing this backlog.
3. Both.

## C. Review candidates examined and declined

Recorded so the decisions are visible rather than implied by an absent entry:

- `MenuManager_PlayMusic` (`tests/native/test_menu.py::test_src_menu_MenuManager_PlayMusic`): A genuine retail differential needs the oracle to stub the Win32 import region; a per-function fixture alone cannot fix an unmapped import call.
- `Random_Int` (`tests/native/test_misc.py::test_src_misc_Random_Int`): The C11 matches retail semantics for the completing cases, but the synthetic fixture and the skipped division-by-zero case leave this short of a verified review. Recommended: build a real Random object and compare a nonzero num, plus an explicit division-by-zero expectation.

## Reproduction

```sh
python3 -m pytest tests/ -q                        # writes build/reports/diff_function_coverage.json
python3 tools/build_c11_native_coverage.py         # promotes the review ledger's VERIFIED symbols
python3 tools/independent_review.py \
  --coverage-report build/reports/c11_native_test_coverage.json \
  --ledger build/reports/diff_function_coverage.json
```

`fully_verified` in the coverage report is computed from the review ledger's VERIFIED set; the
coverage ledger never promotes a record on its own.
