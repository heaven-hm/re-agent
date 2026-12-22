# Review scope reconciliation

## Current state (PR #42 merged with develop `03a353f4f`)

The review inventory is no longer the 1,167/1,169 snapshots described below.
After PR #43 merged, the active native set generated from the retail `IGI.EXE`
is **1,692** functions, and the differential ledger records:

| Set | Count |
|---|---:|
| Active C11 natives (denominator) | 1,692 |
| With retail-oracle evidence (`oracle_verified`) | 1,425 |
| Harness-identical only (no oracle comparison) | 68 |
| Faulted on synthetic input (`fault`) | 199 |
| Mismatch | 0 |
| Not tested | 0 |

`docs/C11_NATIVE_INDEPENDENT_REVIEW.md` and `docs/c11_native_independent_review.json`
are generated from those numbers; the 1,167 figures below are a historical
record of the PR #41 review scope and are not current.

---

# Historical record: 1169 vs 1167 runtime-executed natives

The runtime inventory is a snapshot of one hybrid game session and is not
deterministic. Two reports were published on PR #41:

| Snapshot | Artifact | Commit | Count |
|---|---|---|---:|
| A | `docs/C11_NATIVE_TEST_COVERAGE.md` | `06f66b0d6` | 1169 |
| B (frozen review input) | `docs/C11_NATIVE_TEST_COVERAGE.md` | `ea6f55073` | 1167 |

Intersection: **1125**. A only: **44**. B only: **42**.
Net difference: **2**.

The sets are not nested, so there is no pair of "missing" functions:
the 1169 report is not the frozen review input. The review ledger covers
all 1167 entries of snapshot B exactly once.

## Functions only in the 1169 snapshot

| Address | Symbol | Source |
|---|---|---|
| `0x0044C8C0` | `AIEvent_GetCurrent` | `src/ai/AIEvent_GetCurrent.c` |
| `0x00451080` | `AITarget_Add` | `src/ai/AITarget_Add.c` |
| `0x00451270` | `AITarget_CountState` | `src/ai/AITarget_CountState.c` |
| `0x004511F0` | `AITarget_SetState` | `src/ai/AITarget_SetState.c` |
| `0x0051B4F0` | `AnimSound_Fire` | `src/anim/AnimSound_Fire.c` |
| `0x004D6FC0` | `Anim_GetPosKey` | `src/anim/Anim_GetPosKey.c` |
| `0x004D4190` | `BoneObj_GetRoot` | `src/anim/BoneObj_GetRoot.c` |
| `0x00468DE0` | `ComputerLog_Add` | `src/menu/ComputerLog_Add.c` |
| `0x00416D30` | `Game_GetRandom2` | `src/core/Game_GetRandom2.c` |
| `0x0044A1A0` | `GlassShatter_Delete` | `src/glassshatter/GlassShatter_Delete.c` |
| `0x00488200` | `GuardGenerator_Changed` | `src/ai/GuardGenerator_Changed.c` |
| `0x00487EB0` | `GuardGenerator_Create` | `src/ai/GuardGenerator_Create.c` |
| `0x00488140` | `GuardGenerator_FreeTree` | `src/ai/GuardGenerator_FreeTree.c` |
| `0x004881F0` | `GuardGenerator_GetParams` | `src/ai/GuardGenerator_GetParams.c` |
| `0x00488610` | `GuardGenerator_GetType` | `src/ai/GuardGenerator_GetType.c` |
| `0x004883C0` | `GuardTemplate_New` | `src/ai/GuardTemplate_New.c` |
| `0x0047B170` | `GunShot_Release` | `src/weapon/GunShot_Release.c` |
| `0x00453200` | `HumanMonitor_FindTargetNode` | `src/human/HumanMonitor_FindTargetNode.c` |
| `0x00489F50` | `HumanPlayer_AnimDone` | `src/human/HumanPlayer_AnimDone.c` |
| `0x00413A70` | `HumanPlayer_GetType` | `src/human/HumanPlayer_GetType.c` |
| `0x00463760` | `HumanViewCam` | `src/human/HumanViewCam.c` |
| `0x00464700` | `HumanView_LockPitch` | `src/human/HumanView_LockPitch.c` |
| `0x004659D0` | `HumanView_SetZoomed` | `src/human/HumanView_SetZoomed.c` |
| `0x0045E3D0` | `Human_ClearResult` | `src/human/Human_ClearResult.c` |
| `0x0045C740` | `Human_DeadRun` | `src/human/Human_DeadRun.c` |
| `0x0048A320` | `Human_EnableLook` | `src/human/Human_EnableLook.c` |
| `0x004635F0` | `Human_FreezeView` | `src/human/Human_FreezeView.c` |
| `0x004606D0` | `Human_GetSoundInfoHandler` | `src/human/Human_GetSoundInfoHandler.c` |
| `0x004EFA90` | `Param32_Copy` | `src/script/Param32_Copy.c` |
| `0x004F0170` | `ParamInt16_Copy` | `src/script/ParamInt16_Copy.c` |
| `0x004F01B0` | `ParamInt16_Size` | `src/script/ParamInt16_Size.c` |
| `0x004F0060` | `ParamReal64x3_Copy` | `src/script/ParamReal64x3_Copy.c` |
| `0x004F00A0` | `ParamReal64x3_Size` | `src/script/ParamReal64x3_Size.c` |
| `0x004F0380` | `ParamString_Size` | `src/script/ParamString_Size.c` |
| `0x00416D80` | `PlayerXPHit` | `src/human/PlayerXPHit.c` |
| `0x00436950` | `RainEffect_Create` | `src/fx/RainEffect_Create.c` |
| `0x00436A40` | `RainEffect_GetParams` | `src/fx/RainEffect_GetParams.c` |
| `0x0047CDA0` | `Script_EvalConst` | `src/script/Script_EvalConst.c` |
| `0x004EAD10` | `SoundDefGraph_GetType` | `src/sound/SoundDefGraph_GetType.c` |
| `0x004EBA80` | `SoundDefGroup_GetType` | `src/sound/SoundDefGroup_GetType.c` |
| `0x004E9EB0` | `SoundDefTriggerOnce_GetType` | `src/sound/SoundDefTriggerOnce_GetType.c` |
| `0x00474960` | `StationaryGun_DeleteHandler` | `src/world/StationaryGun_DeleteHandler.c` |
| `0x00474F50` | `StationaryGun_GetParams` | `src/world/StationaryGun_GetParams.c` |
| `0x00426D30` | `VehiclePart_CollFilter` | `src/vehicle/VehiclePart_CollFilter.c` |

## Functions only in the 1167 snapshot

| Address | Symbol | Source |
|---|---|---|
| `0x00470400` | `AIStationaryGun_GetType` | `src/ai/AIStationaryGun_GetType.c` |
| `0x004409E0` | `AlarmControl_GetParams` | `src/world/AlarmControl_GetParams.c` |
| `0x00440C00` | `AlarmControl_IsAlarm` | `src/world/AlarmControl_IsAlarm.c` |
| `0x00440C10` | `AlarmControl_IsLastAlarm` | `src/world/AlarmControl_IsLastAlarm.c` |
| `0x0046D7C0` | `AmmoPickup_GetParams` | `src/weapon/AmmoPickup_GetParams.c` |
| `0x0046D740` | `AmmoPickup_Run` | `src/weapon/AmmoPickup_Run.c` |
| `0x0047CD40` | `AmmoType_Find` | `src/weapon/AmmoType_Find.c` |
| `0x0042E160` | `Car_Create` | `src/vehicle/Car_Create.c` |
| `0x0042EA00` | `Car_GetParamTable` | `src/vehicle/Car_GetParamTable.c` |
| `0x0042F850` | `Car_GetSoundParams` | `src/vehicle/Car_GetSoundParams.c` |
| `0x004E5580` | `CellMask_Test` | `src/ai/CellMask_Test.c` |
| `0x00425200` | `ConditionalSound_Play` | `src/sound/ConditionalSound_Play.c` |
| `0x00447D50` | `Door_IsPickable` | `src/world/Door_IsPickable.c` |
| `0x0043E4E0` | `Elevator_GetType` | `src/world/Elevator_GetType.c` |
| `0x00481C30` | `ExplodeObject_GetParamTableHandler` | `src/fx/ExplodeObject_GetParamTableHandler.c` |
| `0x0043FE90` | `Fence_GetParams` | `src/world/Fence_GetParams.c` |
| `0x00416AB0` | `Game_CollFilterSkip` | `src/core/Game_CollFilterSkip.c` |
| `0x0046D040` | `GunPickup_GetParams` | `src/weapon/GunPickup_GetParams.c` |
| `0x00506DE0` | `HeightMap_Create` | `src/world/HeightMap_Create.c` |
| `0x00507340` | `HeightMap_Delete` | `src/world/HeightMap_Delete.c` |
| `0x00506F00` | `HeightMap_Enter` | `src/world/HeightMap_Enter.c` |
| `0x00507400` | `HeightMap_GetParams` | `src/world/HeightMap_GetParams.c` |
| `0x00506F60` | `HeightMap_Leave` | `src/world/HeightMap_Leave.c` |
| `0x00440E40` | `SCameraControl_GetParams` | `src/scameracontrol/SCameraControl_GetParams.c` |
| `0x00443670` | `SCamera_GetDetectMask` | `src/scamera/SCamera_GetDetectMask.c` |
| `0x00442730` | `SCamera_GetParams` | `src/scamera/SCamera_GetParams.c` |
| `0x00437B90` | `Smoke_Create` | `src/fx/Smoke_Create.c` |
| `0x00437DA0` | `Smoke_GetParams` | `src/fx/Smoke_GetParams.c` |
| `0x004EB460` | `SoundDefGroup_Stop` | `src/sound/SoundDefGroup_Stop.c` |
| `0x004EAC20` | `SoundDef_SetGlobal` | `src/sound/SoundDef_SetGlobal.c` |
| `0x0049A010` | `SplineCache_Remove` | `src/anim/SplineCache_Remove.c` |
| `0x00502F90` | `SplineObjWaypoint_GetParams` | `src/anim/SplineObjWaypoint_GetParams.c` |
| `0x005026E0` | `SplineObj_Create` | `src/anim/SplineObj_Create.c` |
| `0x00502E80` | `SplineObj_GetParams` | `src/anim/SplineObj_GetParams.c` |
| `0x004452E0` | `Switch_GetParams` | `src/world/Switch_GetParams.c` |
| `0x00443A00` | `Terminal_GetParamsHandler` | `src/terminal/Terminal_GetParamsHandler.c` |
| `0x0042B030` | `Train_GetParams` | `src/vehicle/Train_GetParams.c` |
| `0x0042B220` | `Train_GetSoundSource` | `src/vehicle/Train_GetSoundSource.c` |
| `0x0042BC20` | `Train_GetType` | `src/vehicle/Train_GetType.c` |
| `0x00496D80` | `Voice_ReadPcm` | `src/sound/Voice_ReadPcm.c` |
| `0x0043F3C0` | `Wire_GetParams` | `src/render/Wire_GetParams.c` |
| `0x0043F340` | `Wire_Run` | `src/render/Wire_Run.c` |

Generated by parsing the two committed report tables; see `docs/c11_review_scope_reconciliation.json`.
