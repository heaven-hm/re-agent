# IGI-RE reuse audit for the 1,102 target US natives

**IGI-RE checkout:** `/Users/haseeb-mir/Documents/Code/IGI-RE`  
**Target inventory:** `docs/igire_target_functions.json`  
**JSON detail:** `docs/igire_reuse_audit.json`

## Method

This audit maps every target function to IGI-RE by exact function name:

1. Source files under IGI-RE `src/` that reference the name.
2. IGI-RE `tests/test_*.py` functions whose source or decorators reference the name.
3. `IGIRE_DIRECT_TEST` means the function name (or its parametrized test row) is passed directly to `run`/`compare`/`compare_hooked` in a test; `IGIRE_MENTION` means it only appears elsewhere in a test function; `IGIRE_SOURCE_ONLY` means no test function references it.
4. Our branch test file `tests/native/test_<Name>.py` is classified as:
   - `ADAPTED_FIXTURE_OR_DEDICATED_FIXTURE`: header cites IGI-RE/ADAPTED or uses `tests/fixtures`;
   - `GENERIC_ARGUMENT_SWEEP`: generated zeroed/self-referential buffer test;
   - `DEDICATED_US_TEST`: hand-written US test;
   - `GAP`: no dedicated file.

No IGI-RE EU address or expected value is treated as US evidence: every US test still executes retail US `IGI.EXE` in Unicorn against the active C11 implementation.

## Summary

- IGI-RE test modules scanned: **425**
- Target functions: **1102**
- Targets referenced by IGI-RE tests (direct or mention): **1039 / 1102**
- Targets with an IGI-RE direct differential test: **507 / 1102**
- Targets with a dedicated US test file now: **805 / 1102**
- Remaining gaps (no dedicated US test file): **297**
- IGI-RE-direct targets with a US test file: **358**; direct gaps: **149**

### IGI-RE reference classification

| Classification | Targets |
|---|---:|
| IGIRE_DIRECT_TEST | 507 |
| IGIRE_MENTION | 532 |
| IGIRE_SOURCE_ONLY | 63 |

### US test file classification

| Classification | Targets |
|---|---:|
| ADAPTED_FIXTURE_OR_DEDICATED_FIXTURE | 1 |
| GAP | 297 |
| GENERIC_ARGUMENT_SWEEP | 804 |

## Reuse gaps by target

Targets without a dedicated US test file are listed below with the IGI-RE source/test basis available for adaptation.

| Target | IGI-RE class | IGI-RE direct test(s) | IGI-RE source |
|---|---|---|---|
| `AIActivate_Check` | IGIRE_MENTION | — | src/aitask/aitask.c |
| `AIActivate_End` | IGIRE_DIRECT_TEST | tests/test_aitask.py::test_activate_end | src/aitask/aitask.c |
| `AIClaim_Release` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_claim_release | src/aitask/aitask.c<br>src/humanai/humanai.c<br>src/patrol/grid.c |
| `AIDetection_Add` | IGIRE_MENTION | — | src/levelflow/aidetect.c<br>src/scamera/scamera.c<br>src/soldier/human.c |
| `AIDetection_Remove` | IGIRE_MENTION | — | src/levelflow/aidetect.c<br>src/scamera/scamera.c<br>src/soldier/human.c |
| `AIDetection_Shutdown` | IGIRE_DIRECT_TEST | tests/test_levelflow_aidetect.py::test_shutdown | src/flow/modules.c<br>src/levelflow/aidetect.c |
| `AI_HasTarget` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_has_unk3aa8 | src/comprun/knifestab.c<br>src/patrol/grid.c<br>src/pistol/soldier.c |
| `AddAmmo_Changed` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_addammo_changed | src/comprun/pickup.c |
| `AddAmmo_Run` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_addammo_run | src/comprun/pickup.c |
| `AlarmLight_Hit` | IGIRE_MENTION | — | src/elevator/alarmlight.c<br>src/fxobj/alarm.c |
| `AnimCam_Run` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_run | src/animcam/animcam.c |
| `AnimData_ArgCount` | IGIRE_MENTION | — | src/vehbase/animtask.c |
| `AnimSound_Fire` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_animsound_fire | src/nodereg/animsound.c |
| `AnimSound_Parse` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_animsound_parse | src/nodereg/animsound.c |
| `AnimTask_Close` | IGIRE_MENTION | — | src/nodereg/tasktypes.c<br>src/vehbase/animtask.c |
| `AnimTask_Seek` | IGIRE_MENTION | — | src/animcam/animscale.c<br>src/vehbase/animtask.c |
| `AnimTrigger_ParseConfigFile` | IGIRE_MENTION | — | src/animtrig/animtrig.c |
| `Anim_GetId` | IGIRE_SOURCE_ONLY | — | src/boneobj/anim.c<br>src/humanbase/human.c<br>src/patrol/female.c |
| `AppContext_Open` | IGIRE_MENTION | — | src/freecam/modules.c<br>src/win/appcontext.c<br>src/win/win.h |
| `Asm_AddArgCountFixup` | IGIRE_DIRECT_TEST | tests/test_script_asm.py::test_add_arg_count_fixup | src/qasm/asm.c<br>src/script/asm.c |
| `Asm_AddLabelRef` | IGIRE_MENTION | — | src/qasm/asm.c<br>src/script/asm.c |
| `Asm_NextToken` | IGIRE_MENTION | — | src/qasm/asm.c<br>src/qvm/qvmasm.c<br>src/script/asm.c |
| `BandFilter_Delete` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_band_delete | src/bonemesh/camfilter.c |
| `BinocularHolder_Changed` | IGIRE_MENTION | — | src/binocular/overlay.c<br>src/statgun/binocular.c |
| `BinocularOverlay_Delete` | IGIRE_MENTION | — | src/binocular/overlay.c |
| `BoneMagicObj_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_bonemagic.py::test_delete | src/freecam/bonemagic.c |
| `BoneMagicObj_ReadArgs` | IGIRE_DIRECT_TEST | tests/test_freecam_bonemagic.py::test_read_args | src/freecam/bonemagic.c |
| `BoneObj_AnimFreeCB` | IGIRE_MENTION | — | src/boneobj/boneobj.c |
| `BoneObj_DeleteBlendNode` | IGIRE_MENTION | — | src/boneobj/anim.c<br>src/boneobj/boneobj.c<br>src/boneobj/boneobj.h |
| `BoneObj_DeleteBlendNodeBranch` | IGIRE_MENTION | — | src/boneobj/boneobj.c |
| `BoneObj_FadeFreeCB` | IGIRE_MENTION | — | src/boneobj/anim.c<br>src/boneobj/boneobj.c |
| `BoneObj_FreeFade` | IGIRE_MENTION | — | src/boneobj/boneobj.c |
| `BoneObj_FreeOrientation` | IGIRE_MENTION | — | src/boneobj/boneobj.c |
| `BoneObj_ParentOrientationCB` | IGIRE_MENTION | — | src/boneobj/anim.c<br>src/boneobj/boneobj.c |
| `BulletHole_Delete` | IGIRE_DIRECT_TEST | tests/test_explosion_hole.py::test_delete | src/ammotype/ammotype.c<br>src/explosion/bullethole.c |
| `Cabinet_DrawIcon` | IGIRE_MENTION | — | src/door/cabinet.c<br>src/scamera/cabinet.c |
| `CameraControl_AddListener` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_camctrl_new | src/game/game.c<br>src/viewport/camctrl.c |
| `Camera_Close` | IGIRE_MENTION | — | src/freecam/modules.c<br>src/haze/qobj.c |
| `Camera_Open` | IGIRE_MENTION | — | src/freecam/modules.c<br>src/haze/qobj.c |
| `Car_Create` | IGIRE_MENTION | — | src/rotor/car.c |
| `CollMesh_Free` | IGIRE_MENTION | — | src/lod/modelfile.c |
| `Coll_SendEventAll` | IGIRE_MENTION | — | src/coll/coll.c<br>src/lod/qcube.c<br>src/model/dyncube.c |
| `ComputerHilight_Delete` | IGIRE_DIRECT_TEST | tests/test_computer_map.py::test_hilight_delete | src/computer/hilight.c |
| `ComputerLimit_Close` | IGIRE_MENTION | — | src/computer/limit.c<br>src/flow/modules.c |
| `ComputerLog_New` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/log.c<br>src/compmap/menu.c |
| `ComputerLog_OnTab` | IGIRE_MENTION | — | src/compmap/log.c |
| `ComputerMap_New` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/map.c<br>src/compmap/menu.c |
| `ComputerMap_OnTab` | IGIRE_MENTION | — | src/compmap/map.c |
| `ComputerMenu_GetButtons` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/log.c<br>src/compmap/map.c |
| `ComputerMenu_GetPanel` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/map.c<br>src/compmap/menu.c |
| `ComputerMenu_GetPressed` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/log.c<br>src/compmap/map.c |
| `ComputerMenu_SetPanel` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/log.c<br>src/compmap/map.c |
| `ComputerMenu_SetScreen` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/log.c<br>src/compmap/map.c |
| `ComputerObjective_Changed` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_changed | src/computer/objective.c |
| `ComputerObjective_Close` | IGIRE_MENTION | — | src/computer/objective.c<br>src/flow/modules.c |
| `ComputerObjectives_New` | IGIRE_MENTION | — | src/compmap/compmap.h<br>src/compmap/menu.c<br>src/compmap/objectives.c |
| `ComputerObjectives_OnTab` | IGIRE_MENTION | — | src/compmap/objectives.c |
| `ComputerTextItem_Delete` | IGIRE_MENTION | — | src/compmap/item.c |
| `Computer_Delete` | IGIRE_DIRECT_TEST | tests/test_comprun_computer.py::test_delete | src/comprun/computer.c<br>src/humanplayer/humanplayer.c |
| `ConditionalContainer_Changed` | IGIRE_DIRECT_TEST | tests/test_mission_container.py::test_changed | src/mission/conditionalcontainer.c |
| `ConditionalContainer_Close` | IGIRE_MENTION | — | src/flow/modules.c<br>src/levelflow/condcontainer.c |
| `ConditionalSound_Changed` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_changed | src/vehicle/condsound.c |
| `ConditionalSound_Close` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_close | src/flow/modules.c<br>src/vehicle/condsound.c |
| `ConditionalSound_Play` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_play | src/vehicle/condsound.c |
| `Config_Read` | IGIRE_MENTION | — | src/flow/flow.c<br>src/profile/profile.c |
| `Config_Write` | IGIRE_MENTION | — | src/config/configtypes.h<br>src/flow/flow.c<br>src/game/game.c |
| `CutScene_ControlHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_control | src/cutscene/cutscene.c |
| `D3DTex_DeAllocPalette` | IGIRE_MENTION | — | src/sysmisc/d3dtex.c |
| `DiscardTerrain_WorldRemove` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_world_events | src/terredit/discard.c |
| `Display_CallMethodCB` | IGIRE_MENTION | — | src/win/display.c |
| `Display_DrawPrimitive` | IGIRE_MENTION | — | src/editcam/sync.c<br>src/loadscreen/loadscreen.c<br>src/win/display.c |
| `Display_EndFrame` | IGIRE_MENTION | — | src/viewport/screen.c<br>src/win/display.c |
| `Display_ErrorHandler` | IGIRE_MENTION | — | src/win/display.c |
| `Door_DrawIcon` | IGIRE_MENTION | — | src/door/door.c |
| `DynCube_UpdateSlotCounts` | IGIRE_MENTION | — | src/model/dyncube.c<br>src/terrain/dyncube.c |
| `EditHazeLayer_Delete` | IGIRE_DIRECT_TEST | tests/test_terredit_hazelayer.py::test_delete | src/terredit/hazelayer.c |
| `EditRigidObjAttachedToBone_Close` | IGIRE_DIRECT_TEST | tests/test_editobj_menu.py::test_bone_close | src/editobj/attachbone.c<br>src/nodereg/tasktypes.c |
| `EditRigidObj_Delete` | IGIRE_MENTION | — | src/vehbase/editrigidobj.c |
| `EditVariable_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_editvar_changed | src/levelflow/editvar.c |
| `EditorMagicObj_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_editormagic_delete | src/editobj/attachbone.c<br>src/nodereg/editormagic.c<br>src/plane/cockpitshield.c |
| `ElevatorFloorIndicator_Delete` | IGIRE_MENTION | — | src/elevator/floorindicator.c |
| `EnvironmentSound_Changed` | IGIRE_DIRECT_TEST | tests/test_fxobj_envsound.py::test_reset | src/fxobj/envsound.c |
| `Expr_Precedence` | IGIRE_DIRECT_TEST | tests/test_script.py::test_expr_op_tables | src/script/expr.c<br>src/script/script.h |
| `FadeOutEnd_Draw` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_end_draw | src/define/fadeout.c |
| `FadeOutEnd_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | src/define/fadeout.c<br>src/mission/gamescreen.c |
| `FadeOutStart_Delete` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | src/define/fadeout.c |
| `FadeOutStart_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | src/define/fadeout.c<br>src/mission/gamescreen.c |
| `FadeOut_FreeScene` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | src/define/fadeout.c |
| `FadeOut_InitTask` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | src/define/fadeout.c |
| `Fence_Close` | IGIRE_DIRECT_TEST | tests/test_props_fence.py::test_close | src/flow/modules.c<br>src/props/fence.c |
| `Fence_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_fence.py::test_draw_icon | src/props/fence.c |
| `File_CompareTime` | IGIRE_MENTION | — | src/res/resource.c<br>src/sysmisc/localdev.c |
| `File_Exists` | IGIRE_MENTION | — | src/file/file.c<br>src/res/resource.c |
| `FlashTask_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_flash_delete_and_range | src/freecam/flash.c |
| `FlatSky_Create` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_sky_create | src/flatwater/flatsky.c |
| `FlatSky_Delete` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_sky_delete | src/flatwater/flatsky.c |
| `FlatWater_Delete` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_water_delete | src/flatwater/flatwater.c |
| `Flow_DeleteHandler` | IGIRE_DIRECT_TEST | tests/test_flow.py::test_delete_handler | src/flow/flow.c<br>src/flow/flow.h |
| `Flow_New` | IGIRE_DIRECT_TEST | tests/test_flow.py::test_new | src/flow/flow.c<br>src/flow/flow.h<br>src/flow/modules.c |
| `GameMaterial_LoadParameters` | IGIRE_DIRECT_TEST | tests/test_material.py::test_load_parameters | src/flow/flow.c<br>src/material/material.c |
| `Game_New` | IGIRE_DIRECT_TEST | tests/test_game.py::test_new | src/flow/flow.c<br>src/game/game.c |
| `Game_Start` | IGIRE_DIRECT_TEST | tests/test_flow_modules.py::test_game_start | src/flow/modules.c<br>src/win/appmain.c |
| `GenericPhysicsObj_Create` | IGIRE_DIRECT_TEST | tests/test_props_physobj.py::test_create | src/props/physobj.c |
| `GlassShatter_Delete` | IGIRE_MENTION | — | src/glass/shatter.c |
| `Glass_Delete` | IGIRE_MENTION | — | src/elevator/explodemagicobj.c<br>src/glass/glass.c |
| `GlowTask_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | src/define/fadeout.c<br>src/mission/gamescreen.c |
| `GraphLink_Free` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_link_free | src/graphnode/graph.c<br>src/graphtask/graph.c |
| `GraphNode_Run` | IGIRE_DIRECT_TEST | tests/test_nodereg_graphnode.py::test_run | src/ammotype/ammotype.c<br>src/nodereg/graphnode.c |
| `GraphStream_ReadBlob` | IGIRE_DIRECT_TEST | tests/test_graphnode_stream.py::test_read_blob | src/graphnode/stream.c<br>src/sysmisc/aigraph.c |
| `GraphStream_WriteBlob` | IGIRE_DIRECT_TEST | tests/test_graphnode_stream.py::test_write_blob | src/graphnode/stream.c |
| `Graph_AddLink` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_add_link | src/graphnode/graph.c<br>src/graphnode/graphnode.h<br>src/graphnode/stream.c |
| `Grid_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_grid_free_set_get | src/res/grid.c<br>src/res/sprite.c<br>src/res/sprite.h |
| `GuardGenerator_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_changed | src/levelflow/guardgen.c |
| `GuardGenerator_Close` | IGIRE_MENTION | — | src/flow/modules.c<br>src/levelflow/guardgen.c |
| `GuardTemplate_New` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_template_new | src/levelflow/guardgen.c |
| `GunFlame_DeleteHandler` | IGIRE_MENTION | — | src/guncasing/gunpart.c |
| `GunHolder_Destroy` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_holder_destroy | src/comprun/gunholder.c |
| `Gunx2_Destroy` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_gunx2_destroy | src/comprun/gunx2.c |
| `HandiCamFilter_Delete` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_handicam_delete | src/bonemesh/camfilter.c |
| `HazeLayer_Delete` | IGIRE_MENTION | — | src/haze/haze.c<br>src/terredit/hazelayer.c |
| `Heli_Create` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_create | src/heli/heli.c |
| `Heli_ParseArgs` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_parse_args | src/heli/heli.c<br>src/plane/heli.c |
| `Heli_ParseConfig` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_parse_config | src/plane/heli.c |
| `HumanAIConfigItem_Update` | IGIRE_MENTION | — | src/profile/humanai.c |
| `HumanAI_FreeParam` | IGIRE_MENTION | — | src/humanai/humanai.c<br>src/humanai/humanai.h |
| `HumanAI_InPose` | IGIRE_MENTION | — | src/aitask/aitask.c<br>src/loadscreen/aicombat.c |
| `HumanAI_PopRoute` | IGIRE_MENTION | — | src/aitask/aitask.c<br>src/humanai/move.c |
| `HumanAI_UnregisterFunctions` | IGIRE_MENTION | — | src/humanai/humanai.c<br>src/humanai/humanai.h |
| `HumanPlayer_LoadParameters` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_load_parameters | src/flow/flow.c<br>src/weapon/humanplayer.c |
| `HumanPlayer_MapMarkerHandler` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_shape_query | src/humanplayer/humanplayer.c<br>src/weapon/humanplayer.c |
| `Human_CountCriteria` | IGIRE_MENTION | — | src/humanbase/human.c<br>src/soldier/human.c |
| `Human_IsPlayer` | IGIRE_MENTION | — | src/ammotype/gun.c<br>src/humanbase/human.c<br>src/soldier/human.c |
| `Ladder_Delete` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_delete | src/props/ladder.c |
| `Ladder_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_draw_icon | src/props/ladder.c |
| `LevelFlow_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_flow.py::test_changed | src/levelflow/levelflow.c |
| `LevelLoad` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_level_load_objects | src/game/game.c<br>src/level/level.c |
| `Level_FreeModels` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_free_models | src/game/game.c<br>src/level/level.c |
| `LightmapTex_Free` | IGIRE_DIRECT_TEST | tests/test_dirlight_lightmap.py::test_tex_free | src/dirlight/lightmapinfo.c<br>src/litmap/lightmap.c |
| `LocalDevice_Delete` | IGIRE_MENTION | — | src/sysmisc/localdev.c |
| `LocalDevice_Unregister` | IGIRE_MENTION | — | src/core/file.c<br>src/sysmisc/localdev.c |
| `Mem_Free` | IGIRE_DIRECT_TEST | tests/test_core.py::test_mem_free | src/animtrig/animtrig.c<br>src/animtrig/animtrig.h<br>src/animtrig/body.c |
| `MenuButton_Run` | IGIRE_DIRECT_TEST | tests/test_menuscreen_screen.py::test_button_run | src/menuscreen/menubutton.c |
| `MenuManager_Activate` | IGIRE_MENTION | — | src/game/menumanager.c<br>src/menu/menumanager.c |
| `MenuManager_CollectItems` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_collect_items | src/menu/menumanager.c |
| `MenuManager_Deactivate` | IGIRE_MENTION | — | src/game/menumanager.c<br>src/menu/menumanager.c |
| `MenuManager_DisableInput` | IGIRE_MENTION | — | src/menu/menumanager.c<br>src/ui/scrolllistbox.c<br>src/ui/ui.h |
| `MenuManager_EnableInput` | IGIRE_MENTION | — | src/menu/menumanager.c<br>src/ui/scrolllistbox.c<br>src/ui/ui.h |
| `MenuManager_Free` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_free | src/levelflow/levelflow.c<br>src/menu/menumanager.c<br>src/menuscreen/listbox.c |
| `MenuManager_MarkBusy` | IGIRE_MENTION | — | src/menu/menu.h<br>src/menu/menumanager.c<br>src/menu/typewriterbox.c |
| `MenuManager_PlayMusic` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_play_music | src/menu/menumanager.c |
| `MenuManager_ReadInput` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_read_input | src/menu/menumanager.c |
| `MineField_Changed` | IGIRE_MENTION | — | src/elevator/minefield.c |
| `Missile_Init` | IGIRE_MENTION | — | src/missile/missile.c |
| `Missile_ReadModelArg` | IGIRE_MENTION | — | src/missile/missile.c |
| `Missile_StartSound` | IGIRE_MENTION | — | src/missile/missile.c |
| `ModelFile_Free` | IGIRE_MENTION | — | src/game/game.c<br>src/level/level.c<br>src/lod/modelfile.c |
| `ModelLODSettingsContainer_Create` | IGIRE_MENTION | — | src/animtrig/lodsettings.c |
| `ModelLODSettings_Delete` | IGIRE_MENTION | — | src/animtrig/lodsettings.c |
| `ModelLod_LoadTexAnimState` | IGIRE_MENTION | — | src/lod/mesh3d.c<br>src/render/render.c |
| `ModelLod_SaveTexAnimState` | IGIRE_MENTION | — | src/lod/mesh3d.c<br>src/render/render.c |
| `Model_Shutdown` | IGIRE_MENTION | — | src/freecam/modules.c<br>src/model/model.c<br>src/model/model.h |
| `OffscreenBuffer_DeAllocTexture` | IGIRE_DIRECT_TEST | tests/test_qvertex_offscreen.py::test_alloc_texture | src/qvertex/offscreen.c |
| `OffscreenBuffer_Free` | IGIRE_DIRECT_TEST | tests/test_dxinit.py::test_offscreen_free | src/dxinit/dxinit.c<br>src/loadscreen/loadscreen.c |
| `Origo_Delete` | IGIRE_DIRECT_TEST | tests/test_litmap_origo.py::test_delete | src/litmap/origo.c |
| `Palette_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_create_free | src/glowmesh/terrainmesh.c<br>src/lod/modelfile.c<br>src/magicobj/world.c |
| `Palette_Load` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_load | src/lod/modelfile.c<br>src/res/palette.c |
| `ParamBool8_Parse` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_bool8 | src/level/paramtype.c<br>src/physobj/paramops.c |
| `ParamEnum_AddConstants` | IGIRE_DIRECT_TEST | tests/test_param_param.py::test_enum_add_constants | src/ammotype/ammotype.c<br>src/editcam/editcamera.c<br>src/param/param.c |
| `ParamInt16_Parse` | IGIRE_SOURCE_ONLY | — | src/physobj/paramops.c |
| `ParamInt32_Parse` | IGIRE_SOURCE_ONLY | — | src/physobj/paramops.c |
| `ParamString16_Parse` | IGIRE_MENTION | — | src/level/paramtype.c<br>src/physobj/paramops.c |
| `ParamString256_Parse` | IGIRE_MENTION | — | src/level/paramtype.c<br>src/physobj/paramops.c |
| `ParamString32_Parse` | IGIRE_MENTION | — | src/level/paramtype.c<br>src/physobj/paramops.c |
| `Particle2D_Delete` | IGIRE_MENTION | — | src/graphtask/particle.c |
| `ParticleSystem_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_particle_delete | src/freecam/particle.c |
| `PatrolPathCommand_Close` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_closes | src/flow/modules.c<br>src/patrol/path.c |
| `PhysicsObjType_ParseConfigFile` | IGIRE_MENTION | — | src/physobj/physobjtype.c |
| `PhysicsObj_CreateHandler` | IGIRE_MENTION | — | src/graphtask/physobj.c |
| `PhysicsObj_DeleteHandler` | IGIRE_MENTION | — | src/graphtask/physobj.c |
| `PhysicsObj_RunHandler` | IGIRE_MENTION | — | src/graphtask/physobj.c |
| `Plane_Create` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_create | src/plane/plane.c |
| `PointLightObj_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_point_light_delete | src/freecam/flash.c<br>src/freecam/light.c<br>src/freecam/light.h |
| `Pool_Free` | IGIRE_DIRECT_TEST | tests/test_core_misc.py::test_pool_free | src/animcam/dirlight.c<br>src/core/pool.c<br>src/core/pool.h |
| `Pool_Init` | IGIRE_DIRECT_TEST | tests/test_core_misc.py::test_pool_init | src/ammotype/ammotype.c<br>src/core/pool.c<br>src/core/pool.h |
| `Profile_AdvanceMission` | IGIRE_DIRECT_TEST | tests/test_profile.py::test_advance_mission | src/game/game.c<br>src/profile/profile.c |
| `PtrList_New` | IGIRE_DIRECT_TEST | tests/test_res_misc.py::test_ptr_list | src/d3d/direct3d.c<br>src/res/ptrlist.c |
| `QTaskList_Add` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_add | src/camera/explodeobject.c<br>src/comprun/pickup.c<br>src/computer/hilight.c |
| `QTaskList_Free` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_free | src/aiaction/aiaction.h<br>src/aiaction/ambientarea.c<br>src/ammotype/gun.c |
| `QTaskList_New` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_new | src/comprun/gunholder.c<br>src/computer/hilight.c<br>src/game/game.c |
| `QscGen_WriteIndent` | IGIRE_DIRECT_TEST | tests/test_qvm_gen.py::test_qscgen_write_newline_indent | src/qvm/qscgen.c |
| `QscGen_WriteNewline` | IGIRE_DIRECT_TEST | tests/test_qvm_gen.py::test_qscgen_write_newline_indent | src/qvm/qscgen.c |
| `QvmDis_OpPlain` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_dis_op_plain | src/qasm/dis.c |
| `Qvm_Free` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_free | src/qvm/qvm.c<br>src/script/script.c |
| `Qvm_OpNotImplemented` | IGIRE_MENTION | — | src/qasm/dis.c<br>src/qvm/qvm.c |
| `Qvm_OpPop` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_op_pop | src/qvm/qvm.c |
| `Qvm_OpPush0` | IGIRE_MENTION | — | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_OpPush1` | IGIRE_MENTION | — | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_OpPushB` | IGIRE_MENTION | — | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_OpPushM` | IGIRE_MENTION | — | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_OpPushW` | IGIRE_MENTION | — | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_Pop` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_pop<br>tests/test_qvm.py::test_qvm_pop_word_types | src/qvm/qvm.c |
| `Qvm_PushAddress` | IGIRE_MENTION | — | src/qsc/qvmop.c |
| `Qvm_PushInt` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_push_int | src/qsc/qvmop.c<br>src/qvm/qvm.c |
| `Qvm_PushSymbol` | IGIRE_MENTION | — | src/qsc/qvmop.c |
| `RainObj_AllocDrops` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_param_changed | src/cutscene/rain.c |
| `RainObj_QueueDraw` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_queue_draw | src/cutscene/rain.c |
| `RainObj_RemoveDrop` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_remove_drop | src/cutscene/rain.c |
| `Random_Int` | IGIRE_DIRECT_TEST | tests/test_math.py::test_random_int | src/aiaction/aiaction.c<br>src/aiaction/aiaction.h<br>src/ammotype/bullets.c |
| `Reader_Free` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_reader_free | src/qsc/qsc.h<br>src/qsc/reader.c<br>src/qvm/qscgen.c |
| `Resource_FreeAll` | IGIRE_DIRECT_TEST | tests/test_res_resource.py::test_resource_free_all_and_shutdown | src/res/resource.c |
| `Resource_Register` | IGIRE_DIRECT_TEST | tests/test_res_resource.py::test_resource_register | src/res/resource.c<br>src/viewport/debugtext.c |
| `RigidDynCubeObj_ParseConfigFile` | IGIRE_DIRECT_TEST | tests/test_magicobj.py::test_parse_config_file | src/magicobj/magicobj.c<br>src/magicobj/magicobj.h<br>src/qasm/qvmdir.c |
| `RocketPod_ParseArgs` | IGIRE_MENTION | — | src/vehicle/parts.c |
| `SCameraLens_IsOther` | IGIRE_MENTION | — | src/scamera/scamera.c<br>src/scamera/scameralens.c |
| `Scene_Free` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_scene_free | src/define/fadeout.c<br>src/dirlight/lightmapinfo.c<br>src/menu/menumanager.c |
| `Script_EvalConst` | IGIRE_DIRECT_TEST | tests/test_ammotype.py::test_eval_const | src/ammotype/ammotype.c<br>src/game/game.c<br>src/humanplayer/humanplayer.c |
| `Script_Free` | IGIRE_MENTION | — | src/ammotype/ammotype.c<br>src/animtrig/animtrig.c<br>src/animtrig/animtrig.h |
| `Script_FreeRefBlock` | IGIRE_DIRECT_TEST | tests/test_script.py::test_free_ref_block | src/core/file.c<br>src/file/file.c<br>src/script/symbol.c |
| `Script_InitSymbols` | IGIRE_DIRECT_TEST | tests/test_script.py::test_init_symbols | src/script/script.c<br>src/script/symbol.c<br>src/script/symbol.h |
| `Script_RegisterFunction` | IGIRE_MENTION | — | src/aiaction/aiaction.c<br>src/ammotype/ammotype.c<br>src/animtrig/animtrig.c |
| `Script_RegisterFunctionEx` | IGIRE_MENTION | — | src/aiaction/aiaction.c<br>src/config/config.c<br>src/script/symbol.c |
| `Script_RegisterIntFunction` | IGIRE_MENTION | — | src/aiaction/aiaction.c<br>src/script/symbol.c<br>src/script/symbol.h |
| `Script_RemoveSymbol` | IGIRE_MENTION | — | src/camera/explodeobject.c<br>src/comprun/pickup.c<br>src/cutscene/cutscene.c |
| `Script_UnregisterSymbol` | IGIRE_MENTION | — | src/editobj/areaactivate.c<br>src/game/introscreen.c<br>src/humanai/humanai.c |
| `SectorObject_Create` | IGIRE_MENTION | — | src/sector/sector.c<br>src/shadow/sector.c |
| `SectorObject_Delete` | IGIRE_MENTION | — | src/sector/sector.c<br>src/shadow/sector.c |
| `SectorObject_SetModel` | IGIRE_MENTION | — | src/glass/building.c<br>src/shadow/sector.c |
| `Sector_Delete` | IGIRE_MENTION | — | src/sector/sector.c<br>src/shadow/sector.c |
| `Sector_MoveObject` | IGIRE_MENTION | — | src/camera/explodeobject.c<br>src/comprun/pickup.c<br>src/door/cabinet.c |
| `Shadow_Delete` | IGIRE_MENTION | — | src/shadow/shadow.c |
| `Siren_Close` | IGIRE_MENTION | — | src/flow/modules.c<br>src/glass/siren.c |
| `SkyDome_SetColors` | IGIRE_MENTION | — | src/flatwater/flatsky.c<br>src/terredit/skydome.c |
| `SortRender_Submit` | IGIRE_DIRECT_TEST | tests/test_res_misc.py::test_sort_render_submit | src/res/sortrender.c<br>src/viewport/viewport.c |
| `SoundDefSound_Delete` | IGIRE_SOURCE_ONLY | — | src/define/sounddef.c |
| `SoundDefTriggerOnce_Delete` | IGIRE_SOURCE_ONLY | — | src/define/triggeronce.c |
| `SoundManager_Close` | IGIRE_MENTION | — | src/flatwater/soundmanager.c<br>src/nodereg/tasktypes.c |
| `SoundParams_New` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_params_new | src/fxobj/rotating.c<br>src/glass/radardish.c<br>src/heli/heli.c |
| `SoundSysDef_Delete` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | src/sound/soundsys.c |
| `SoundSys_NewController` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | src/flow/flow.c<br>src/sound/soundsys.c |
| `SoundSys_NewDef` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | src/sound/soundsys.c |
| `Sound_AddTask` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | src/define/define.h<br>src/define/graph.c<br>src/define/sounddef.c |
| `Sound_RemoveTask` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_remove_task | src/define/define.h<br>src/define/graph.c<br>src/define/sounddef.c |
| `SplinePathGuide_Create` | IGIRE_DIRECT_TEST | tests/test_nodereg_guide.py::test_create | src/nodereg/splineguide.c |
| `SplinePathGuide_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_guide.py::test_delete | src/nodereg/splineguide.c |
| `SplinePathNode_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_spline.py::test_node_delete | src/nodereg/splinepath.c |
| `Sprite_Delete` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_new_delete | src/bonemesh/camfilter.c<br>src/compmap/res.c<br>src/computer/startup.c |
| `Sprite_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_free | src/bonemesh/camfilter.c<br>src/compmap/res.c<br>src/game/game.c |
| `Sprite_New` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_new_delete | src/bonemesh/camfilter.c<br>src/compmap/res.c<br>src/computer/startup.c |
| `StationaryGun_DeleteHandler` | IGIRE_MENTION | — | src/statgun/statgun.c |
| `StationaryGun_Event6` | IGIRE_MENTION | — | src/statgun/statgun.c |
| `StationaryGun_Release` | IGIRE_MENTION | — | src/humanstate/humanstate.c<br>src/soldier/soldier.c<br>src/statgun/statgun.c |
| `StatusMessageScreen_Delete` | IGIRE_MENTION | — | src/mission/statusmessage.c |
| `StatusMessageScreen_GetFont` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_get_font | src/mission/statusmessage.c |
| `StatusMessage_Changed` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_changed | src/mission/statusmessage.c |
| `StatusMessages_Free` | IGIRE_MENTION | — | src/game/game.c<br>src/mission/statusmessage.c |
| `StatusMessages_Load` | IGIRE_MENTION | — | src/game/game.c<br>src/mission/statusmessage.c |
| `SubLevel_Close` | IGIRE_MENTION | — | src/flow/modules.c<br>src/levelflow/sublevel.c |
| `SubLevel_Load` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_sublevel_load | src/levelflow/sublevel.c |
| `Switch_DrawIcon` | IGIRE_MENTION | — | src/door/switch.c |
| `SymbolTable_Create` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_symtab_create | src/qsc/symtab.c<br>src/qvm/qvmasm.c<br>src/script/symbol.c |
| `SymbolTable_Destroy` | IGIRE_MENTION | — | src/qsc/symtab.c<br>src/qvm/qvmasm.c<br>src/script/symbol.c |
| `SymbolTable_Hash` | IGIRE_DIRECT_TEST | tests/test_script_symbol.py::test_symtab_hash | src/script/symtab.c<br>src/script/symtab.h |
| `TaskRef_Remove` | IGIRE_DIRECT_TEST | tests/test_task.py::test_refs | src/aiaction/aiaction.h<br>src/aiaction/ambientarea.c<br>src/aitask/aitask.c |
| `Task_RunScript` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_run_script | src/level/level.c<br>src/profile/humanai.c<br>src/profile/param.h |
| `Terminal_DrawIcon` | IGIRE_MENTION | — | src/scamera/terminal.c |
| `TerraDrawTask_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | src/comprun/computer.c<br>src/define/terradraw.c<br>src/mission/gamescreen.c |
| `TerraDraw_Draw` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_terradraw_draw | src/viewport/terradraw.c |
| `TexSet_Free` | IGIRE_MENTION | — | src/magicobj/world.c<br>src/terrdraw/texset.c |
| `TextBox_Delete` | IGIRE_DIRECT_TEST | tests/test_ui_textbox.py::test_delete | src/menu/textbox.c<br>src/ui/textbox.c |
| `TextWin_Free` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_new_free | src/viewport/debugtext.c |
| `TextWin_New` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_new_free | src/viewport/debugtext.c |
| `TextWin_Scroll` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_small | src/viewport/debugtext.c |
| `Text_Delete` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_load | src/loadscreen/loadscreen.c<br>src/menu/menumanager.c<br>src/res/text.c |
| `Text_Load` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_load | src/loadscreen/loadscreen.c<br>src/menu/menumanager.c<br>src/res/text.c |
| `Text_SetString` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_set_string | src/ammotype/gun.c<br>src/binocular/overlay.c<br>src/compmap/objectives.c |
| `TextureModifier_Enter` | IGIRE_DIRECT_TEST | tests/test_editcam_texmod.py::test_enter_leave | src/editcam/texmod.c |
| `Texture_Free` | IGIRE_MENTION | — | src/bonemesh/camfilter.c<br>src/dirlight/lightmapinfo.c<br>src/file/texture.c |
| `Timer_GetMs` | IGIRE_MENTION | — | src/binocular/overlay.c<br>src/bonemesh/camfilter.c<br>src/camfeed/camfilter.c |
| `Timer_Open` | IGIRE_MENTION | — | src/freecam/modules.c<br>src/win/timer.c |
| `Train_Close` | IGIRE_MENTION | — | src/flow/modules.c<br>src/rotor/train.c |
| `Train_LoadState` | IGIRE_MENTION | — | src/missile/train.c |
| `TransparencyList_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_trans_delete | src/freecam/translist.c |
| `TransparencyList_Render` | IGIRE_MENTION | — | src/freecam/translist.c |
| `VehiclePart_Delete` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_delete | src/binocular/stationarygun.c<br>src/computer/deathzone.c<br>src/elevator/simpoint.c |
| `Vehicle_Close` | IGIRE_MENTION | — | src/nodereg/tasktypes.c<br>src/vehbase/vehicle.c |
| `Vehicle_CreateHandler` | IGIRE_MENTION | — | src/vehbase/vehicle.c |
| `Vehicle_DeleteHandler` | IGIRE_MENTION | — | src/vehbase/vehicle.c |
| `Vehicle_Init` | IGIRE_MENTION | — | src/heli/heli.c<br>src/missile/missile.c<br>src/missile/train.c |
| `Vehicle_NewParts` | IGIRE_MENTION | — | src/heli/car.c<br>src/heli/heli.c<br>src/missile/missile.c |
| `Vehicle_ParseArgs` | IGIRE_MENTION | — | src/vehbase/vehicle.c |
| `Vehicle_RunHandler` | IGIRE_MENTION | — | src/vehbase/vehicle.c |
| `Viewport_Delete` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_viewport_delete | src/viewport/viewport.c |
| `VirModel_Find` | IGIRE_MENTION | — | src/animtrig/lodsettings.c<br>src/binocular/stationarygun.c<br>src/camera/explodeobject.c |
| `WeaponAmmoPickup` | IGIRE_MENTION | — | src/humanbase/human.c<br>src/soldier/human.c |
| `Wheel_Delete` | IGIRE_DIRECT_TEST | tests/test_heli_wheel.py::test_delete | src/heli/wheel.c |
| `Wire_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_draw_icon | src/props/wire.c |
| `crt_remove` | IGIRE_MENTION | — | src/exe/link.c<br>src/sysmisc/localdev.c<br>src/terrdraw/crt.c |

## Full target table

| Target | IGI-RE class | IGI-RE direct test(s) | US test | US classification |
|---|---|---|---|---|
| `AIActivate_Check` | IGIRE_MENTION | — | — | GAP |
| `AIActivate_End` | IGIRE_DIRECT_TEST | tests/test_aitask.py::test_activate_end | — | GAP |
| `AIClaim_Release` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_claim_release | — | GAP |
| `AIDetection_Add` | IGIRE_MENTION | — | — | GAP |
| `AIDetection_Remove` | IGIRE_MENTION | — | — | GAP |
| `AIDetection_Shutdown` | IGIRE_DIRECT_TEST | tests/test_levelflow_aidetect.py::test_shutdown | — | GAP |
| `AIEvent_GetCurrent` | IGIRE_MENTION | — | `tests/native/test_AIEvent_GetCurrent.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_AllocRoutes` | IGIRE_MENTION | — | `tests/native/test_AIGraph_AllocRoutes.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_ClearRoutes` | IGIRE_MENTION | — | `tests/native/test_AIGraph_ClearRoutes.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_AIGraph_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_GetRoute` | IGIRE_MENTION | — | `tests/native/test_AIGraph_GetRoute.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_GetStep` | IGIRE_MENTION | — | `tests/native/test_AIGraph_GetStep.py` | GENERIC_ARGUMENT_SWEEP |
| `AIGraph_OnAlloc` | IGIRE_MENTION | — | `tests/native/test_AIGraph_OnAlloc.py` | GENERIC_ARGUMENT_SWEEP |
| `AIStationaryGun_CanSee` | IGIRE_MENTION | — | `tests/native/test_AIStationaryGun_CanSee.py` | GENERIC_ARGUMENT_SWEEP |
| `AIStationaryGun_Close` | IGIRE_MENTION | — | `tests/native/test_AIStationaryGun_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `AIStationaryGun_GetDefSize` | IGIRE_MENTION | — | `tests/native/test_AIStationaryGun_GetDefSize.py` | GENERIC_ARGUMENT_SWEEP |
| `AIType_GetName` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_aitype_name | `tests/native/test_AIType_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `AI_HasTarget` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_has_unk3aa8 | — | GAP |
| `AddAmmo_Changed` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_addammo_changed | — | GAP |
| `AddAmmo_Create` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_addammo_create | `tests/native/test_AddAmmo_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `AddAmmo_GetParams` | IGIRE_MENTION | — | `tests/native/test_AddAmmo_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AddAmmo_Run` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_addammo_run | — | GAP |
| `Afterburner_Close` | IGIRE_MENTION | — | `tests/native/test_Afterburner_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `AlarmControl_GetParams` | IGIRE_DIRECT_TEST | tests/test_props_alarm.py::test_get_params | `tests/native/test_AlarmControl_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AlarmControl_IsAlarm` | IGIRE_DIRECT_TEST | tests/test_props_alarm.py::test_is_alarm | `tests/native/test_AlarmControl_IsAlarm.py` | GENERIC_ARGUMENT_SWEEP |
| `AlarmControl_IsLastAlarm` | IGIRE_DIRECT_TEST | tests/test_scamera_terminal.py::test_alarm_last | `tests/native/test_AlarmControl_IsLastAlarm.py` | GENERIC_ARGUMENT_SWEEP |
| `AlarmLight_GetParams` | IGIRE_DIRECT_TEST | tests/test_elevator_alarmlight.py::test_get_params | `tests/native/test_AlarmLight_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AlarmLight_Hit` | IGIRE_MENTION | — | — | GAP |
| `AmbientArea_GetParams` | IGIRE_MENTION | — | `tests/native/test_AmbientArea_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AmmoList_Init` | IGIRE_DIRECT_TEST | tests/test_ammotype.py::test_list_init | `tests/native/test_AmmoList_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `AmmoPickup_GetParams` | IGIRE_MENTION | — | `tests/native/test_AmmoPickup_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AmmoPickup_Run` | IGIRE_DIRECT_TEST | tests/test_comprun_pickup.py::test_ammo_run | `tests/native/test_AmmoPickup_Run.py` | GENERIC_ARGUMENT_SWEEP |
| `AmmoType_Find` | IGIRE_DIRECT_TEST | tests/test_ammotype.py::test_find_empty | `tests/native/test_AmmoType_Find.py` | GENERIC_ARGUMENT_SWEEP |
| `AmmoType_FindByCaliber` | IGIRE_DIRECT_TEST | tests/test_ammotype.py::test_find_empty | `tests/native/test_AmmoType_FindByCaliber.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimCam_Disable` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_disable | `tests/native/test_AnimCam_Disable.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimCam_GetInputInfo` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_get_input_info | `tests/native/test_AnimCam_GetInputInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimCam_GetParams` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_get_params | `tests/native/test_AnimCam_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimCam_GetStateSize` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_get_state_size | `tests/native/test_AnimCam_GetStateSize.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimCam_Run` | IGIRE_DIRECT_TEST | tests/test_animcam_camera.py::test_run | — | GAP |
| `AnimData_ArgCount` | IGIRE_MENTION | — | — | GAP |
| `AnimData_GetSize` | IGIRE_MENTION | — | `tests/native/test_AnimData_GetSize.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimObj_Close` | IGIRE_DIRECT_TEST | tests/test_animcam_objects.py::test_obj_close | `tests/native/test_AnimObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimObj_GetInputInfo` | IGIRE_DIRECT_TEST | tests/test_animcam_objects.py::test_obj_get_input_info | `tests/native/test_AnimObj_GetInputInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimObj_GetStateSize` | IGIRE_DIRECT_TEST | tests/test_animcam_objects.py::test_obj_get_state_size | `tests/native/test_AnimObj_GetStateSize.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimSound_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AnimSound_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimSound_Fire` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_animsound_fire | — | GAP |
| `AnimSound_GetSize` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_animsound_size | `tests/native/test_AnimSound_GetSize.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimSound_Parse` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_animsound_parse | — | GAP |
| `AnimTask_Close` | IGIRE_MENTION | — | — | GAP |
| `AnimTask_GetParams` | IGIRE_MENTION | — | `tests/native/test_AnimTask_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AnimTask_Seek` | IGIRE_MENTION | — | — | GAP |
| `AnimTrigger_ParseConfigFile` | IGIRE_MENTION | — | — | GAP |
| `Anim_GetId` | IGIRE_SOURCE_ONLY | — | — | GAP |
| `Anim_GetInst` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Anim_GetInst.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_Close` | IGIRE_MENTION | — | `tests/native/test_AppContext_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_GetCmdLine` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_GetCmdLine.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_GetName` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_IsDebugged` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_IsDebugged.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_IsUSA` | IGIRE_MENTION | — | `tests/native/test_AppContext_IsUSA.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_Open` | IGIRE_MENTION | — | — | GAP |
| `AppContext_SetActiveCallback` | IGIRE_MENTION | — | `tests/native/test_AppContext_SetActiveCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetCmdLine` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetCmdLine.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetFileSysCfg` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetFileSysCfg.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetName` | IGIRE_MENTION | — | `tests/native/test_AppContext_SetName.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetQvmOnly` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetQvmOnly.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetUnused44` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetUnused44.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetUnused50` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetUnused50.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SetWinInput` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SetWinInput.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SethInstance` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SethInstance.py` | GENERIC_ARGUMENT_SWEEP |
| `AppContext_SethWnd` | IGIRE_SOURCE_ONLY | — | `tests/native/test_AppContext_SethWnd.py` | GENERIC_ARGUMENT_SWEEP |
| `AreaActivate_Create` | IGIRE_DIRECT_TEST | tests/test_editobj_area.py::test_create | `tests/native/test_AreaActivate_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `AreaActivate_GetMask` | IGIRE_DIRECT_TEST | tests/test_editobj_area.py::test_get_mask | `tests/native/test_AreaActivate_GetMask.py` | GENERIC_ARGUMENT_SWEEP |
| `AreaActivate_GetParams` | IGIRE_DIRECT_TEST | tests/test_editobj_area.py::test_get_params | `tests/native/test_AreaActivate_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `AsciiBox_Activate` | IGIRE_MENTION | — | `tests/native/test_AsciiBox_Activate.py` | GENERIC_ARGUMENT_SWEEP |
| `AsciiBox_Deactivate` | IGIRE_MENTION | — | `tests/native/test_AsciiBox_Deactivate.py` | GENERIC_ARGUMENT_SWEEP |
| `AsciiBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_asciibox.py::test_get_params | `tests/native/test_AsciiBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Asm_AddArgCountFixup` | IGIRE_DIRECT_TEST | tests/test_script_asm.py::test_add_arg_count_fixup | — | GAP |
| `Asm_AddLabelRef` | IGIRE_MENTION | — | — | GAP |
| `Asm_NextToken` | IGIRE_MENTION | — | — | GAP |
| `BackgroundFX_Create` | IGIRE_DIRECT_TEST | tests/test_menu_bgfx.py::test_create | `tests/native/test_BackgroundFX_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `BackgroundFX_DrawShape` | IGIRE_DIRECT_TEST | tests/test_menu_bgfx.py::test_draw_shape | `tests/native/test_BackgroundFX_DrawShape.py` | GENERIC_ARGUMENT_SWEEP |
| `BackgroundFX_Shutdown` | IGIRE_MENTION | — | `tests/native/test_BackgroundFX_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `BandFilter_Delete` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_band_delete | — | GAP |
| `BinocularHolder_Changed` | IGIRE_MENTION | — | — | GAP |
| `BinocularHolder_Create` | IGIRE_MENTION | — | `tests/native/test_BinocularHolder_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `BinocularHolder_GetParams` | IGIRE_MENTION | — | `tests/native/test_BinocularHolder_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `BinocularOverlay_Delete` | IGIRE_MENTION | — | — | GAP |
| `BinocularOverlay_SetDir` | IGIRE_MENTION | — | `tests/native/test_BinocularOverlay_SetDir.py` | GENERIC_ARGUMENT_SWEEP |
| `Binocular_Close` | IGIRE_MENTION | — | `tests/native/test_Binocular_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Body_AllocForces` | IGIRE_MENTION | — | `tests/native/test_Body_AllocForces.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneDynCubeObj_Deinit` | IGIRE_MENTION | — | `tests/native/test_BoneDynCubeObj_Deinit.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneMagicObj_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_bonemagic.py::test_delete | — | GAP |
| `BoneMagicObj_IsOther` | IGIRE_DIRECT_TEST | tests/test_freecam_bonemagic.py::test_is_other | `tests/native/test_BoneMagicObj_IsOther.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneMagicObj_ReadArgs` | IGIRE_DIRECT_TEST | tests/test_freecam_bonemagic.py::test_read_args | — | GAP |
| `BoneMagicObj_Shutdown` | IGIRE_MENTION | — | `tests/native/test_BoneMagicObj_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_AnimFreeCB` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_DeleteBlendNode` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_DeleteBlendNodeBranch` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_FadeFreeCB` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_Free` | IGIRE_MENTION | — | `tests/native/test_BoneObj_Free.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_FreeAll` | IGIRE_MENTION | — | `tests/native/test_BoneObj_FreeAll.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_FreeFade` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_FreeOrientation` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_FreeSkeleton` | IGIRE_MENTION | — | `tests/native/test_BoneObj_FreeSkeleton.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_GetBlendBranch` | IGIRE_MENTION | — | `tests/native/test_BoneObj_GetBlendBranch.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_GetEvents` | IGIRE_MENTION | — | `tests/native/test_BoneObj_GetEvents.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_GetRoot` | IGIRE_MENTION | — | `tests/native/test_BoneObj_GetRoot.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_ParentOrientationCB` | IGIRE_MENTION | — | — | GAP |
| `BoneObj_PruneBone` | IGIRE_MENTION | — | `tests/native/test_BoneObj_PruneBone.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_SetBlendSource` | IGIRE_MENTION | — | `tests/native/test_BoneObj_SetBlendSource.py` | GENERIC_ARGUMENT_SWEEP |
| `BoneObj_SetRoot` | IGIRE_MENTION | — | `tests/native/test_BoneObj_SetRoot.py` | GENERIC_ARGUMENT_SWEEP |
| `Building_GetParamsHandler` | IGIRE_MENTION | — | `tests/native/test_Building_GetParamsHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `BulletHole_Delete` | IGIRE_DIRECT_TEST | tests/test_explosion_hole.py::test_delete | — | GAP |
| `Cabinet_DrawIcon` | IGIRE_MENTION | — | — | GAP |
| `Cabinet_GetParams` | IGIRE_MENTION | — | `tests/native/test_Cabinet_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Cabinet_Reset` | IGIRE_MENTION | — | `tests/native/test_Cabinet_Reset.py` | GENERIC_ARGUMENT_SWEEP |
| `Cabinet_SetSearched` | IGIRE_MENTION | — | `tests/native/test_Cabinet_SetSearched.py` | GENERIC_ARGUMENT_SWEEP |
| `Cabinet_Use` | IGIRE_MENTION | — | `tests/native/test_Cabinet_Use.py` | GENERIC_ARGUMENT_SWEEP |
| `CamTask_Shutdown` | IGIRE_MENTION | — | `tests/native/test_CamTask_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `CameraBase_Create` | IGIRE_MENTION | — | `tests/native/test_CameraBase_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `CameraBase_Delete` | IGIRE_MENTION | — | `tests/native/test_CameraBase_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `CameraControl_AddListener` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_camctrl_new | — | GAP |
| `CameraControl_Shutdown` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_camctrl_init | `tests/native/test_CameraControl_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Camera_Close` | IGIRE_MENTION | — | — | GAP |
| `Camera_GetListeners` | IGIRE_MENTION | — | `tests/native/test_Camera_GetListeners.py` | GENERIC_ARGUMENT_SWEEP |
| `Camera_Init` | IGIRE_MENTION | — | `tests/native/test_Camera_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `Camera_Open` | IGIRE_MENTION | — | — | GAP |
| `CarAI_Create` | IGIRE_DIRECT_TEST | tests/test_vehicle_carai.py::test_create | `tests/native/test_CarAI_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `CarAI_GetCarPos` | IGIRE_DIRECT_TEST | tests/test_vehicle_carai.py::test_get_car_pos | `tests/native/test_CarAI_GetCarPos.py` | GENERIC_ARGUMENT_SWEEP |
| `CarAI_GetParams` | IGIRE_DIRECT_TEST | tests/test_vehicle_carai.py::test_get_params | `tests/native/test_CarAI_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `CarDoor_Close` | IGIRE_MENTION | — | `tests/native/test_CarDoor_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_CollFilter` | IGIRE_DIRECT_TEST | tests/test_heli_car.py::test_coll_filter | `tests/native/test_Car_CollFilter.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_Create` | IGIRE_MENTION | — | — | GAP |
| `Car_Explode` | IGIRE_DIRECT_TEST | tests/test_heli_car.py::test_explode | `tests/native/test_Car_Explode.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_GetControlInfo` | IGIRE_DIRECT_TEST | tests/test_heli_car.py::test_get_control_info | `tests/native/test_Car_GetControlInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_GetDefSize` | IGIRE_MENTION | — | `tests/native/test_Car_GetDefSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_GetLight` | IGIRE_DIRECT_TEST | tests/test_heli_car.py::test_get_light | `tests/native/test_Car_GetLight.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_Car_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Car_GetSoundParams` | IGIRE_DIRECT_TEST | tests/test_heli_car.py::test_get_sound_params | `tests/native/test_Car_GetSoundParams.py` | GENERIC_ARGUMENT_SWEEP |
| `CellMask_Set` | IGIRE_DIRECT_TEST | tests/test_sound_cellmask.py::test_set_test | `tests/native/test_CellMask_Set.py` | GENERIC_ARGUMENT_SWEEP |
| `Chunk_Find` | IGIRE_DIRECT_TEST | tests/test_res_chunk.py::test_chunk_find | `tests/native/test_Chunk_Find.py` | GENERIC_ARGUMENT_SWEEP |
| `Chunk_GetInfo` | IGIRE_DIRECT_TEST | tests/test_res_chunk.py::test_chunk_get_info | `tests/native/test_Chunk_GetInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `CockpitShield_Close` | IGIRE_MENTION | — | `tests/native/test_CockpitShield_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `CollMesh_Free` | IGIRE_MENTION | — | — | GAP |
| `Coll_ResetMods` | IGIRE_MENTION | — | `tests/native/test_Coll_ResetMods.py` | GENERIC_ARGUMENT_SWEEP |
| `Coll_RestoreMods` | IGIRE_MENTION | — | `tests/native/test_Coll_RestoreMods.py` | GENERIC_ARGUMENT_SWEEP |
| `Coll_SaveMods` | IGIRE_MENTION | — | `tests/native/test_Coll_SaveMods.py` | GENERIC_ARGUMENT_SWEEP |
| `Coll_SendEventAll` | IGIRE_MENTION | — | — | GAP |
| `ComputerButtonItem_Delete` | IGIRE_MENTION | — | `tests/native/test_ComputerButtonItem_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerButtonItem_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerButtonItem_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerHilight_Delete` | IGIRE_DIRECT_TEST | tests/test_computer_map.py::test_hilight_delete | — | GAP |
| `ComputerHilight_GetList` | IGIRE_DIRECT_TEST | tests/test_computer_map.py::test_hilight_get_list | `tests/native/test_ComputerHilight_GetList.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerHilight_GetParams` | IGIRE_DIRECT_TEST | tests/test_computer_map.py::test_hilight_get_params | `tests/native/test_ComputerHilight_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerLimit_Close` | IGIRE_MENTION | — | — | GAP |
| `ComputerLimit_Create` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_limit_create | `tests/native/test_ComputerLimit_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerLimit_Get` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_limit_get | `tests/native/test_ComputerLimit_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerLimit_GetParams` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_limit_get_params | `tests/native/test_ComputerLimit_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerLog_New` | IGIRE_MENTION | — | — | GAP |
| `ComputerLog_OnScroll` | IGIRE_MENTION | — | `tests/native/test_ComputerLog_OnScroll.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerLog_OnTab` | IGIRE_MENTION | — | — | GAP |
| `ComputerLog_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerLog_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMap_Get` | IGIRE_MENTION | — | `tests/native/test_ComputerMap_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMap_New` | IGIRE_MENTION | — | — | GAP |
| `ComputerMap_OnStatus` | IGIRE_MENTION | — | `tests/native/test_ComputerMap_OnStatus.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMap_OnTab` | IGIRE_MENTION | — | — | GAP |
| `ComputerMap_SetStartTask` | IGIRE_MENTION | — | `tests/native/test_ComputerMap_SetStartTask.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMap_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerMap_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMenu_Get` | IGIRE_MENTION | — | `tests/native/test_ComputerMenu_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMenu_Get2` | IGIRE_MENTION | — | `tests/native/test_ComputerMenu_Get2.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerMenu_GetButtons` | IGIRE_MENTION | — | — | GAP |
| `ComputerMenu_GetPanel` | IGIRE_MENTION | — | — | GAP |
| `ComputerMenu_GetPressed` | IGIRE_MENTION | — | — | GAP |
| `ComputerMenu_SetPanel` | IGIRE_MENTION | — | — | GAP |
| `ComputerMenu_SetScreen` | IGIRE_MENTION | — | — | GAP |
| `ComputerMenu_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerMenu_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjective_Changed` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_changed | — | GAP |
| `ComputerObjective_Close` | IGIRE_MENTION | — | — | GAP |
| `ComputerObjective_Create` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_create | `tests/native/test_ComputerObjective_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjective_Delete` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_delete | `tests/native/test_ComputerObjective_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjective_Get` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_get | `tests/native/test_ComputerObjective_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjective_GetParams` | IGIRE_DIRECT_TEST | tests/test_computer_objective.py::test_obj_get_params | `tests/native/test_ComputerObjective_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjectives_New` | IGIRE_MENTION | — | — | GAP |
| `ComputerObjectives_OnSelect` | IGIRE_MENTION | — | `tests/native/test_ComputerObjectives_OnSelect.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerObjectives_OnTab` | IGIRE_MENTION | — | — | GAP |
| `ComputerObjectives_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerObjectives_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerStartup_SetCallback` | IGIRE_DIRECT_TEST | tests/test_computer_startup.py::test_set_callback | `tests/native/test_ComputerStartup_SetCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerStartup_Start` | IGIRE_DIRECT_TEST | tests/test_computer_startup.py::test_start | `tests/native/test_ComputerStartup_Start.py` | GENERIC_ARGUMENT_SWEEP |
| `ComputerTextItem_Delete` | IGIRE_MENTION | — | — | GAP |
| `ComputerTextItem_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ComputerTextItem_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Computer_Close` | IGIRE_DIRECT_TEST | tests/test_comprun_computer.py::test_close | `tests/native/test_Computer_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Computer_Delete` | IGIRE_DIRECT_TEST | tests/test_comprun_computer.py::test_delete | — | GAP |
| `Computer_Get` | IGIRE_MENTION | — | `tests/native/test_Computer_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `Computer_GetCamera` | IGIRE_MENTION | — | `tests/native/test_Computer_GetCamera.py` | GENERIC_ARGUMENT_SWEEP |
| `Computer_GetView` | IGIRE_MENTION | — | `tests/native/test_Computer_GetView.py` | GENERIC_ARGUMENT_SWEEP |
| `Computer_SetMapEnabled` | IGIRE_DIRECT_TEST | tests/test_comprun_computer.py::test_set_map_enabled | `tests/native/test_Computer_SetMapEnabled.py` | GENERIC_ARGUMENT_SWEEP |
| `ConditionalContainer_Changed` | IGIRE_DIRECT_TEST | tests/test_mission_container.py::test_changed | — | GAP |
| `ConditionalContainer_Close` | IGIRE_MENTION | — | — | GAP |
| `ConditionalContainer_Create` | IGIRE_DIRECT_TEST | tests/test_mission_container.py::test_create | `tests/native/test_ConditionalContainer_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `ConditionalContainer_GetParams` | IGIRE_DIRECT_TEST | tests/test_mission_container.py::test_get_params | `tests/native/test_ConditionalContainer_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ConditionalSound_Changed` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_changed | — | GAP |
| `ConditionalSound_Close` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_close | — | GAP |
| `ConditionalSound_GetParams` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_get_params | `tests/native/test_ConditionalSound_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ConditionalSound_Play` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_play | — | GAP |
| `ConditionalSound_Reset` | IGIRE_DIRECT_TEST | tests/test_vehicle_condsound.py::test_reset | `tests/native/test_ConditionalSound_Reset.py` | GENERIC_ARGUMENT_SWEEP |
| `Config_GetActionCount` | IGIRE_MENTION | — | `tests/native/test_Config_GetActionCount.py` | GENERIC_ARGUMENT_SWEEP |
| `Config_GetKeyCount` | IGIRE_MENTION | — | `tests/native/test_Config_GetKeyCount.py` | GENERIC_ARGUMENT_SWEEP |
| `Config_GetLanguageCount` | IGIRE_MENTION | — | `tests/native/test_Config_GetLanguageCount.py` | GENERIC_ARGUMENT_SWEEP |
| `Config_Read` | IGIRE_MENTION | — | — | GAP |
| `Config_RemoveLanguageAlias` | IGIRE_DIRECT_TEST | tests/test_config.py::test_remove_language_alias | `tests/native/test_Config_RemoveLanguageAlias.py` | GENERIC_ARGUMENT_SWEEP |
| `Config_Write` | IGIRE_MENTION | — | — | GAP |
| `Container_Shutdown` | IGIRE_DIRECT_TEST | tests/test_editcam_menuitem.py::test_container | `tests/native/test_Container_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `ControlsMenu_GetParams` | IGIRE_MENTION | — | `tests/native/test_ControlsMenu_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `CubeModifier_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_cubemod.py::test_get_params_shutdown | `tests/native/test_CubeModifier_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Cursor_Close` | IGIRE_DIRECT_TEST | tests/test_vehicle_cursor.py::test_close | `tests/native/test_Cursor_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Cursor_GetState` | IGIRE_DIRECT_TEST | tests/test_vehicle_cursor.py::test_get_state | `tests/native/test_Cursor_GetState.py` | GENERIC_ARGUMENT_SWEEP |
| `Cursor_SetSprite` | IGIRE_DIRECT_TEST | tests/test_vehicle_cursor.py::test_set_sprite | `tests/native/test_Cursor_SetSprite.py` | GENERIC_ARGUMENT_SWEEP |
| `Cursor_WinProc` | IGIRE_DIRECT_TEST | tests/test_vehicle_cursor.py::test_on_message | `tests/native/test_Cursor_WinProc.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_Cleanup` | IGIRE_SOURCE_ONLY | — | `tests/native/test_CutScene_Cleanup.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_ControlHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_control | — | GAP |
| `CutScene_CreateHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_create | `tests/native/test_CutScene_CreateHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_GetKey` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_get_key | `tests/native/test_CutScene_GetKey.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_GetParamTableHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_CutScene_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_InputInfoHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_CutScene_InputInfoHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_SetCamera` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_CutScene_SetCamera.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_SetFilterParent` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_CutScene_SetFilterParent.py` | GENERIC_ARGUMENT_SWEEP |
| `CutScene_SetTicksPerSecond` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_CutScene_SetTicksPerSecond.py` | GENERIC_ARGUMENT_SWEEP |
| `D3DTex_DeAllocPalette` | IGIRE_MENTION | — | — | GAP |
| `D3DTex_GetActiveTMU` | IGIRE_MENTION | — | `tests/native/test_D3DTex_GetActiveTMU.py` | GENERIC_ARGUMENT_SWEEP |
| `D3DTex_SetActiveTMU` | IGIRE_MENTION | — | `tests/native/test_D3DTex_SetActiveTMU.py` | GENERIC_ARGUMENT_SWEEP |
| `D3DTex_SetLOD` | IGIRE_MENTION | — | `tests/native/test_D3DTex_SetLOD.py` | GENERIC_ARGUMENT_SWEEP |
| `DDraw_GetErrorString` | IGIRE_MENTION | — | `tests/native/test_DDraw_GetErrorString.py` | GENERIC_ARGUMENT_SWEEP |
| `DeathZone_Close` | IGIRE_DIRECT_TEST | tests/test_computer_attach.py::test_dz_close | `tests/native/test_DeathZone_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `DebugText_Clear` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_debugtext_calls | `tests/native/test_DebugText_Clear.py` | GENERIC_ARGUMENT_SWEEP |
| `DebugText_GetFont` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_debugtext_calls | `tests/native/test_DebugText_GetFont.py` | GENERIC_ARGUMENT_SWEEP |
| `DebugText_OnSetMode` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_debugtext_set_mode_delete | `tests/native/test_DebugText_OnSetMode.py` | GENERIC_ARGUMENT_SWEEP |
| `DebugText_SetCursor` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_debugtext_calls | `tests/native/test_DebugText_SetCursor.py` | GENERIC_ARGUMENT_SWEEP |
| `DebugText_VPrintf` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_debugtext_calls | `tests/native/test_DebugText_VPrintf.py` | GENERIC_ARGUMENT_SWEEP |
| `Debug_Log` | IGIRE_DIRECT_TEST | tests/test_qasm_stub.py::test_debug_log | `tests/native/test_Debug_Log.py` | GENERIC_ARGUMENT_SWEEP |
| `DialogWindow_GetParams` | IGIRE_DIRECT_TEST | tests/test_menu_dialog.py::test_get_params | `tests/native/test_DialogWindow_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3DRender_CopyUV` | IGIRE_DIRECT_TEST | tests/test_bonemesh_render.py::test_copy_uv | `tests/native/test_Direct3DRender_CopyUV.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3DRender_InitModels` | IGIRE_MENTION | — | `tests/native/test_Direct3DRender_InitModels.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3DRender_Shutdown` | IGIRE_DIRECT_TEST | tests/test_bonemesh_render.py::test_shutdown | `tests/native/test_Direct3DRender_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_AddRestoreCallback` | IGIRE_MENTION | — | `tests/native/test_Direct3D_AddRestoreCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_AddSetModeCallback` | IGIRE_MENTION | — | `tests/native/test_Direct3D_AddSetModeCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_AddUnsetModeCallback` | IGIRE_MENTION | — | `tests/native/test_Direct3D_AddUnsetModeCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_DisplayOpen` | IGIRE_DIRECT_TEST | tests/test_d3d.py::test_trivial | `tests/native/test_Direct3D_DisplayOpen.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_RemoveRestoreCallback` | IGIRE_DIRECT_TEST | tests/test_d3d.py::test_remove_restore_callback | `tests/native/test_Direct3D_RemoveRestoreCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Direct3D_ResetLists` | IGIRE_DIRECT_TEST | tests/test_d3d.py::test_reset_lists | `tests/native/test_Direct3D_ResetLists.py` | GENERIC_ARGUMENT_SWEEP |
| `DirlightKeyframe_Create` | IGIRE_DIRECT_TEST | tests/test_dirlight.py::test_keyframe_create | `tests/native/test_DirlightKeyframe_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `DirlightKeyframe_Delete` | IGIRE_DIRECT_TEST | tests/test_animcam_dirlight.py::test_keyframe_delete | `tests/native/test_DirlightKeyframe_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `DirlightKeyframe_GetParams` | IGIRE_DIRECT_TEST | tests/test_animcam_dirlight.py::test_keyframe_get_params | `tests/native/test_DirlightKeyframe_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Dirlight_GetParams` | IGIRE_DIRECT_TEST | tests/test_dirlight.py::test_dirlight_get_params | `tests/native/test_Dirlight_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Dirlight_IsLightSource` | IGIRE_DIRECT_TEST | tests/test_dirlight_lightmap.py::test_is_light_source | `tests/native/test_Dirlight_IsLightSource.py` | GENERIC_ARGUMENT_SWEEP |
| `DiscardTerrainArea_Create` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_area_create | `tests/native/test_DiscardTerrainArea_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `DiscardTerrainArea_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_area_get_params_shutdown | `tests/native/test_DiscardTerrainArea_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `DiscardTerrain_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_get_params_shutdown | `tests/native/test_DiscardTerrain_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `DiscardTerrain_MaskVisible` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_mask_visible_visit | `tests/native/test_DiscardTerrain_MaskVisible.py` | GENERIC_ARGUMENT_SWEEP |
| `DiscardTerrain_WorldRemove` | IGIRE_DIRECT_TEST | tests/test_terredit_discard.py::test_world_events | — | GAP |
| `Display_AddFrameCallback` | IGIRE_MENTION | — | `tests/native/test_Display_AddFrameCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Display_AddSetModeCallback` | IGIRE_MENTION | — | `tests/native/test_Display_AddSetModeCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Display_CallMethodCB` | IGIRE_MENTION | — | — | GAP |
| `Display_DrawPrimitive` | IGIRE_MENTION | — | — | GAP |
| `Display_EndFrame` | IGIRE_MENTION | — | — | GAP |
| `Display_ErrorHandler` | IGIRE_MENTION | — | — | GAP |
| `Display_NextFrame` | IGIRE_MENTION | — | `tests/native/test_Display_NextFrame.py` | GENERIC_ARGUMENT_SWEEP |
| `Display_RemoveFrameCallback` | IGIRE_MENTION | — | `tests/native/test_Display_RemoveFrameCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Display_RemoveSetModeCallback` | IGIRE_MENTION | — | `tests/native/test_Display_RemoveSetModeCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `Display_SetPreferredDevice` | IGIRE_MENTION | — | `tests/native/test_Display_SetPreferredDevice.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_AIGraphHandler` | IGIRE_MENTION | — | `tests/native/test_Door_AIGraphHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_DrawIcon` | IGIRE_MENTION | — | — | GAP |
| `Door_GetMoveMsg` | IGIRE_MENTION | — | `tests/native/test_Door_GetMoveMsg.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_GetParams` | IGIRE_MENTION | — | `tests/native/test_Door_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_GetState` | IGIRE_MENTION | — | `tests/native/test_Door_GetState.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_IsLocked` | IGIRE_MENTION | — | `tests/native/test_Door_IsLocked.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_IsPickable` | IGIRE_MENTION | — | `tests/native/test_Door_IsPickable.py` | GENERIC_ARGUMENT_SWEEP |
| `Door_Toggle` | IGIRE_DIRECT_TEST | tests/test_glass_tba.py::test_door_toggle | `tests/native/test_Door_Toggle.py` | GENERIC_ARGUMENT_SWEEP |
| `Dragunov_Close` | IGIRE_MENTION | — | `tests/native/test_Dragunov_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCubeNode_Link` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_unlink_link | `tests/native/test_DynCubeNode_Link.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCubeNode_Unlink` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_unlink_link | `tests/native/test_DynCubeNode_Unlink.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCubeObj_ClearRenderData` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_sub_4c7760 | `tests/native/test_DynCubeObj_ClearRenderData.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCubeObj_GetPosition` | IGIRE_DIRECT_TEST | tests/test_magicobj.py::test_get_position | `tests/native/test_DynCubeObj_GetPosition.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCubeTree_GetChildCount` | IGIRE_DIRECT_TEST | tests/test_magicobj_world.py::test_child_count | `tests/native/test_DynCubeTree_GetChildCount.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCube_GetRoot` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_get_root | `tests/native/test_DynCube_GetRoot.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCube_ListAdd` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_list_add | `tests/native/test_DynCube_ListAdd.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCube_ListRemove` | IGIRE_DIRECT_TEST | tests/test_terrain_dyncube.py::test_list_remove | `tests/native/test_DynCube_ListRemove.py` | GENERIC_ARGUMENT_SWEEP |
| `DynCube_UpdateSlotCounts` | IGIRE_MENTION | — | — | GAP |
| `Dynamic_Create` | IGIRE_MENTION | — | `tests/native/test_Dynamic_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `EditCamera_GetParams` | IGIRE_DIRECT_TEST | tests/test_editcam_camera.py::test_get_params_shutdown_type | `tests/native/test_EditCamera_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EditHazeLayer_Delete` | IGIRE_DIRECT_TEST | tests/test_terredit_hazelayer.py::test_delete | — | GAP |
| `EditHazeLayer_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_hazelayer.py::test_get_params_shutdown | `tests/native/test_EditHazeLayer_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EditHazinglayer_Create` | IGIRE_DIRECT_TEST | tests/test_animcam_objects.py::test_hazinglayer_create | `tests/native/test_EditHazinglayer_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `EditRigidObjAttachedToBone_Close` | IGIRE_DIRECT_TEST | tests/test_editobj_menu.py::test_bone_close | — | GAP |
| `EditRigidObjAttachedToBone_GetParams` | IGIRE_DIRECT_TEST | tests/test_editobj_menu.py::test_bone_get_params | `tests/native/test_EditRigidObjAttachedToBone_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EditRigidObj_Delete` | IGIRE_MENTION | — | — | GAP |
| `EditRigidObj_GetParams` | IGIRE_MENTION | — | `tests/native/test_EditRigidObj_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EditVariable_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_editvar_changed | — | GAP |
| `EditVariable_Create` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_editvar_create | `tests/native/test_EditVariable_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `EditVariable_GetParams` | IGIRE_MENTION | — | `tests/native/test_EditVariable_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EditorMagicObj_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_EditorMagicObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `EditorMagicObj_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_editormagic_delete | — | GAP |
| `EditorMagicObj_GetArgSize` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_editormagic_size | `tests/native/test_EditorMagicObj_GetArgSize.py` | GENERIC_ARGUMENT_SWEEP |
| `EditorRigidObj_Close` | IGIRE_DIRECT_TEST | tests/test_editobj_simpoint.py::test_editor_close | `tests/native/test_EditorRigidObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `ElevatorFloorIndicator_Delete` | IGIRE_MENTION | — | — | GAP |
| `ElevatorFloorIndicator_GetParams` | IGIRE_DIRECT_TEST | tests/test_elevator_elevator.py::test_indicator_get_params | `tests/native/test_ElevatorFloorIndicator_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Elevator_GetParams` | IGIRE_DIRECT_TEST | tests/test_props_elevator.py::test_get_params | `tests/native/test_Elevator_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EngineEvents_Init` | IGIRE_SOURCE_ONLY | — | `tests/native/test_EngineEvents_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `EngineEvents_Shutdown` | IGIRE_SOURCE_ONLY | — | `tests/native/test_EngineEvents_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `EnvironmentSound_Changed` | IGIRE_DIRECT_TEST | tests/test_fxobj_envsound.py::test_reset | — | GAP |
| `EnvironmentSound_GetParams` | IGIRE_DIRECT_TEST | tests/test_fxobj_envsound.py::test_get_params | `tests/native/test_EnvironmentSound_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `EnvironmentSound_SetListener` | IGIRE_DIRECT_TEST | tests/test_fxobj_envsound.py::test_set_listener | `tests/native/test_EnvironmentSound_SetListener.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_ResetHandlers` | IGIRE_DIRECT_TEST | tests/test_core_error.py::test_reset_handlers | `tests/native/test_Error_ResetHandlers.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_SetExitHandler` | IGIRE_MENTION | — | `tests/native/test_Error_SetExitHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_SetHandler` | IGIRE_MENTION | — | `tests/native/test_Error_SetHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_SetMessageBoxHandler` | IGIRE_MENTION | — | `tests/native/test_Error_SetMessageBoxHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_SetUnusedFlag` | IGIRE_MENTION | — | `tests/native/test_Error_SetUnusedFlag.py` | GENERIC_ARGUMENT_SWEEP |
| `Error_SetUnusedHandler` | IGIRE_MENTION | — | `tests/native/test_Error_SetUnusedHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `ExplodeMagicObj_Close` | IGIRE_MENTION | — | `tests/native/test_ExplodeMagicObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `ExplodeMagicObj_GetArgSize` | IGIRE_DIRECT_TEST | tests/test_elevator_magic.py::test_get_arg_size | `tests/native/test_ExplodeMagicObj_GetArgSize.py` | GENERIC_ARGUMENT_SWEEP |
| `ExplodeObject_GetParamTableHandler` | IGIRE_DIRECT_TEST | tests/test_camera_explodeobject.py::test_get_param_table | `tests/native/test_ExplodeObject_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `ExplodeObject_GetParams` | IGIRE_DIRECT_TEST | tests/test_camera_explodeobject.py::test_get_type_params | `tests/native/test_ExplodeObject_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Explosion_CreateHandler` | IGIRE_DIRECT_TEST | tests/test_camera_explosion.py::test_create | `tests/native/test_Explosion_CreateHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Expr_Precedence` | IGIRE_DIRECT_TEST | tests/test_script.py::test_expr_op_tables | — | GAP |
| `FadeOutEnd_Draw` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_end_draw | — | GAP |
| `FadeOutEnd_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | — | GAP |
| `FadeOutStart_Delete` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | — | GAP |
| `FadeOutStart_Draw` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | `tests/native/test_FadeOutStart_Draw.py` | GENERIC_ARGUMENT_SWEEP |
| `FadeOutStart_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | — | GAP |
| `FadeOut_FreeScene` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | — | GAP |
| `FadeOut_InitTask` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_start | — | GAP |
| `Fence_Close` | IGIRE_DIRECT_TEST | tests/test_props_fence.py::test_close | — | GAP |
| `Fence_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_fence.py::test_draw_icon | — | GAP |
| `Fence_GetParams` | IGIRE_DIRECT_TEST | tests/test_props_fence.py::test_get_params | `tests/native/test_Fence_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `File_CompareTime` | IGIRE_MENTION | — | — | GAP |
| `File_Exists` | IGIRE_MENTION | — | — | GAP |
| `FlashTask_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_flash_delete_and_range | — | GAP |
| `FlashTask_Shutdown` | IGIRE_MENTION | — | `tests/native/test_FlashTask_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `FlatLayer_Delete` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_layer_delete | `tests/native/test_FlatLayer_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `FlatSkyLayer_GetParams` | IGIRE_MENTION | — | `tests/native/test_FlatSkyLayer_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `FlatSky_Create` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_sky_create | — | GAP |
| `FlatSky_Delete` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_sky_delete | — | GAP |
| `FlatSky_GetParams` | IGIRE_MENTION | — | `tests/native/test_FlatSky_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `FlatWaterLayer_GetParams` | IGIRE_MENTION | — | `tests/native/test_FlatWaterLayer_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `FlatWater_Delete` | IGIRE_DIRECT_TEST | tests/test_flatwater_water.py::test_water_delete | — | GAP |
| `FlatWater_GetParams` | IGIRE_MENTION | — | `tests/native/test_FlatWater_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Flow_Close` | IGIRE_MENTION | — | `tests/native/test_Flow_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Flow_DeleteHandler` | IGIRE_DIRECT_TEST | tests/test_flow.py::test_delete_handler | — | GAP |
| `Flow_Get` | IGIRE_MENTION | — | `tests/native/test_Flow_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `Flow_New` | IGIRE_DIRECT_TEST | tests/test_flow.py::test_new | — | GAP |
| `FreeCamera_Shutdown` | IGIRE_MENTION | — | `tests/native/test_FreeCamera_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `GFXCapsViewer_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_GFXCapsViewer_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `GameMaterial_LoadParameters` | IGIRE_DIRECT_TEST | tests/test_material.py::test_load_parameters | — | GAP |
| `GameScreen_Close` | IGIRE_MENTION | — | `tests/native/test_GameScreen_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_CollFilterSkip` | IGIRE_DIRECT_TEST | tests/test_game.py::test_filters | `tests/native/test_Game_CollFilterSkip.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_CollFilterSkip3` | IGIRE_DIRECT_TEST | tests/test_game.py::test_filters | `tests/native/test_Game_CollFilterSkip3.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_FreeSprites` | IGIRE_MENTION | — | `tests/native/test_Game_FreeSprites.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_FreeTextures` | IGIRE_MENTION | — | `tests/native/test_Game_FreeTextures.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_Get` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_GetCutsceneList` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_GetCutsceneList.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_GetTaskList1` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_GetTaskList1.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_GetTaskList2` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_GetTaskList2.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_GetTaskList3` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_GetTaskList3.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_GetTaskList4` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Game_GetTaskList4.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_New` | IGIRE_DIRECT_TEST | tests/test_game.py::test_new | — | GAP |
| `Game_ParseLevelArg` | IGIRE_DIRECT_TEST | tests/test_game.py::test_parse_level_arg | `tests/native/test_Game_ParseLevelArg.py` | GENERIC_ARGUMENT_SWEEP |
| `Game_Start` | IGIRE_DIRECT_TEST | tests/test_flow_modules.py::test_game_start | — | GAP |
| `Gear_Close` | IGIRE_MENTION | — | `tests/native/test_Gear_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Generator_GetParams` | IGIRE_MENTION | — | `tests/native/test_Generator_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericPhysicsMagicObj_Close` | IGIRE_DIRECT_TEST | tests/test_props_physobj.py::test_magic_close | `tests/native/test_GenericPhysicsMagicObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericPhysicsObj_Create` | IGIRE_DIRECT_TEST | tests/test_props_physobj.py::test_create | — | GAP |
| `GenericPhysicsObj_GetParams` | IGIRE_DIRECT_TEST | tests/test_props_physobj.py::test_get_params | `tests/native/test_GenericPhysicsObj_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericPickup_GetParams` | IGIRE_MENTION | — | `tests/native/test_GenericPickup_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericTBA_DrawIcon` | IGIRE_MENTION | — | `tests/native/test_GenericTBA_DrawIcon.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericTBA_GetParams` | IGIRE_DIRECT_TEST | tests/test_glass_tba.py::test_small | `tests/native/test_GenericTBA_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericTBA_GetParamsHandler` | IGIRE_MENTION | — | `tests/native/test_GenericTBA_GetParamsHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `GenericTBA_Use` | IGIRE_MENTION | — | `tests/native/test_GenericTBA_Use.py` | GENERIC_ARGUMENT_SWEEP |
| `GlassShatter_Close` | IGIRE_MENTION | — | `tests/native/test_GlassShatter_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `GlassShatter_Delete` | IGIRE_MENTION | — | — | GAP |
| `Glass_Close` | IGIRE_MENTION | — | `tests/native/test_Glass_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Glass_Delete` | IGIRE_MENTION | — | — | GAP |
| `GlobalLightKeyframe_Delete` | IGIRE_DIRECT_TEST | tests/test_animcam_globallight.py::test_keyframe_delete | `tests/native/test_GlobalLightKeyframe_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `GlobalLightKeyframe_GetParams` | IGIRE_MENTION | — | `tests/native/test_GlobalLightKeyframe_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GlobalLight_GetParams` | IGIRE_MENTION | — | `tests/native/test_GlobalLight_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GlowTask_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | — | GAP |
| `GlowTask_Shutdown` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | `tests/native/test_GlowTask_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Glow_Shutdown` | IGIRE_DIRECT_TEST | tests/test_glowmesh.py::test_glow_shutdown | `tests/native/test_Glow_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `GraphLink_Free` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_link_free | — | GAP |
| `GraphNode_Create` | IGIRE_DIRECT_TEST | tests/test_nodereg_graphnode.py::test_create | `tests/native/test_GraphNode_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `GraphNode_GetParamTable` | IGIRE_DIRECT_TEST | tests/test_nodereg_graphnode.py::test_get_param_table | `tests/native/test_GraphNode_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `GraphNode_Run` | IGIRE_DIRECT_TEST | tests/test_nodereg_graphnode.py::test_run | — | GAP |
| `GraphStream_ReadBlob` | IGIRE_DIRECT_TEST | tests/test_graphnode_stream.py::test_read_blob | — | GAP |
| `GraphStream_WriteBlob` | IGIRE_DIRECT_TEST | tests/test_graphnode_stream.py::test_write_blob | — | GAP |
| `Graph_AddLink` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_add_link | — | GAP |
| `Graph_ClearNodes` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_clear_nodes | `tests/native/test_Graph_ClearNodes.py` | GENERIC_ARGUMENT_SWEEP |
| `Graph_Delete` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_delete | `tests/native/test_Graph_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `Graph_GetNode` | IGIRE_DIRECT_TEST | tests/test_graphnode_graph.py::test_get_node | `tests/native/test_Graph_GetNode.py` | GENERIC_ARGUMENT_SWEEP |
| `Graph_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_Graph_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Graph_GetParams` | IGIRE_MENTION | — | `tests/native/test_Graph_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Grenade_HitHandler` | IGIRE_MENTION | — | `tests/native/test_Grenade_HitHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Grid_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_grid_free_set_get | — | GAP |
| `Grid_Get` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_grid_free_set_get | `tests/native/test_Grid_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `GuardGenerator_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_changed | — | GAP |
| `GuardGenerator_Close` | IGIRE_MENTION | — | — | GAP |
| `GuardGenerator_Create` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_create | `tests/native/test_GuardGenerator_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `GuardGenerator_FreeTree` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_free_tree | `tests/native/test_GuardGenerator_FreeTree.py` | GENERIC_ARGUMENT_SWEEP |
| `GuardGenerator_GetParams` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_get_params | `tests/native/test_GuardGenerator_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GuardTemplate_New` | IGIRE_DIRECT_TEST | tests/test_levelflow_guard.py::test_template_new | — | GAP |
| `GunFlame_DeleteHandler` | IGIRE_MENTION | — | — | GAP |
| `GunHolder_Destroy` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_holder_destroy | — | GAP |
| `GunHolder_GetDetection` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_holder_get_detection | `tests/native/test_GunHolder_GetDetection.py` | GENERIC_ARGUMENT_SWEEP |
| `GunHolder_GetList` | IGIRE_MENTION | — | `tests/native/test_GunHolder_GetList.py` | GENERIC_ARGUMENT_SWEEP |
| `GunHolder_GetParams` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_holder_get_params | `tests/native/test_GunHolder_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GunPickup_GetParams` | IGIRE_MENTION | — | `tests/native/test_GunPickup_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `GunShotEffect_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_GunShotEffect_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `GunShot_Release` | IGIRE_DIRECT_TEST | tests/test_ammotype_gunshot.py::test_release | `tests/native/test_GunShot_Release.py` | GENERIC_ARGUMENT_SWEEP |
| `Gun_GetParamTableHandler` | IGIRE_MENTION | — | `tests/native/test_Gun_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Gun_GetStateHandler` | IGIRE_MENTION | — | `tests/native/test_Gun_GetStateHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Gun_GetTypeHandler` | IGIRE_DIRECT_TEST | tests/test_ammotype_gun.py::test_get_type | `tests/native/test_Gun_GetTypeHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Gun_RemoveFromWorldHandler` | IGIRE_DIRECT_TEST | tests/test_ammotype_gun.py::test_479b20_args | `tests/native/test_Gun_RemoveFromWorldHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Gunx2_Close` | IGIRE_MENTION | — | `tests/native/test_Gunx2_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Gunx2_Destroy` | IGIRE_DIRECT_TEST | tests/test_comprun_misc.py::test_gunx2_destroy | — | GAP |
| `HandiCamFilter_Delete` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_handicam_delete | — | GAP |
| `HandiCamFilter_SetFont` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_handicam_set_font | `tests/native/test_HandiCamFilter_SetFont.py` | GENERIC_ARGUMENT_SWEEP |
| `HandiCamFilter_SetSprite` | IGIRE_DIRECT_TEST | tests/test_bonemesh_camfilter.py::test_handicam_set_sprite | `tests/native/test_HandiCamFilter_SetSprite.py` | GENERIC_ARGUMENT_SWEEP |
| `Hatch_Close` | IGIRE_MENTION | — | `tests/native/test_Hatch_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `HazeLayer_Close` | IGIRE_MENTION | — | `tests/native/test_HazeLayer_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `HazeLayer_Delete` | IGIRE_MENTION | — | — | GAP |
| `HazeLayer_Leave` | IGIRE_MENTION | — | `tests/native/test_HazeLayer_Leave.py` | GENERIC_ARGUMENT_SWEEP |
| `HazeLayer_Pop` | IGIRE_MENTION | — | `tests/native/test_HazeLayer_Pop.py` | GENERIC_ARGUMENT_SWEEP |
| `HeightMap_GetParams` | IGIRE_DIRECT_TEST | tests/test_editcam_heightmap.py::test_get_params_shutdown | `tests/native/test_HeightMap_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `HeliDoor_Close` | IGIRE_MENTION | — | `tests/native/test_HeliDoor_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `HeliWheel_Close` | IGIRE_MENTION | — | `tests/native/test_HeliWheel_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_Create` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_create | — | GAP |
| `Heli_GetConfigSize` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_config_size | `tests/native/test_Heli_GetConfigSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_GetControlInfo` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_get_control_info | `tests/native/test_Heli_GetControlInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_GetParamTable` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_get_param_table | `tests/native/test_Heli_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_GetSoundInfo` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_sound_info | `tests/native/test_Heli_GetSoundInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_GetSoundParams` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_get_sound_params | `tests/native/test_Heli_GetSoundParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_GetStateSize` | IGIRE_DIRECT_TEST | tests/test_heli_heli.py::test_get_state_size | `tests/native/test_Heli_GetStateSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Heli_ParseArgs` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_parse_args | — | GAP |
| `Heli_ParseConfig` | IGIRE_DIRECT_TEST | tests/test_plane_heli.py::test_parse_config | — | GAP |
| `HitZone_ClearHit` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_hitzone_clear_hit | `tests/native/test_HitZone_ClearHit.py` | GENERIC_ARGUMENT_SWEEP |
| `HitZone_Close` | IGIRE_MENTION | — | `tests/native/test_HitZone_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `HitZone_Create` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_hitzone_create | `tests/native/test_HitZone_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `HitZone_GetArgSize` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_get_arg_size | `tests/native/test_HitZone_GetArgSize.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAIConfigItem_GetParams` | IGIRE_MENTION | — | `tests/native/test_HumanAIConfigItem_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAIConfigItem_Update` | IGIRE_MENTION | — | — | GAP |
| `HumanAIConfig_GetParams` | IGIRE_MENTION | — | `tests/native/test_HumanAIConfig_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAI_FreeParam` | IGIRE_MENTION | — | — | GAP |
| `HumanAI_GetParams` | IGIRE_MENTION | — | `tests/native/test_HumanAI_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAI_InPose` | IGIRE_MENTION | — | — | GAP |
| `HumanAI_PopRoute` | IGIRE_MENTION | — | — | GAP |
| `HumanAI_PushAction` | IGIRE_MENTION | — | `tests/native/test_HumanAI_PushAction.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAI_UnregisterFunctions` | IGIRE_MENTION | — | — | GAP |
| `HumanAttach_Close` | IGIRE_DIRECT_TEST | tests/test_computer_attach.py::test_close | `tests/native/test_HumanAttach_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanAttach_Detect` | IGIRE_DIRECT_TEST | tests/test_computer_attach.py::test_detect | `tests/native/test_HumanAttach_Detect.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanCamera_ControlListInput` | IGIRE_DIRECT_TEST | tests/test_camera_human.py::test_control_list | `tests/native/test_HumanCamera_ControlListInput.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanCamera_DeathCameraEnter` | IGIRE_MENTION | — | `tests/native/test_HumanCamera_DeathCameraEnter.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanCamera_FirstPersonEnter` | IGIRE_MENTION | — | `tests/native/test_HumanCamera_FirstPersonEnter.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanCamera_MovementEnter` | IGIRE_MENTION | — | `tests/native/test_HumanCamera_MovementEnter.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanCamera_ThirdPersonEnter` | IGIRE_MENTION | — | `tests/native/test_HumanCamera_ThirdPersonEnter.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayerInput_CreateHandler` | IGIRE_DIRECT_TEST | tests/test_soldier_input.py::test_create | `tests/native/test_HumanPlayerInput_CreateHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayerInput_GetParams` | IGIRE_DIRECT_TEST | tests/test_soldier_input.py::test_get_params | `tests/native/test_HumanPlayerInput_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayerInput_GetWeaponSelect` | IGIRE_DIRECT_TEST | tests/test_soldier_stub.py::test_get_weapon_select | `tests/native/test_HumanPlayerInput_GetWeaponSelect.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_ClearFlagD44` | IGIRE_MENTION | — | `tests/native/test_HumanPlayer_ClearFlagD44.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_ClearFlagD68` | IGIRE_MENTION | — | `tests/native/test_HumanPlayer_ClearFlagD68.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_GetParamTableHandler` | IGIRE_MENTION | — | `tests/native/test_HumanPlayer_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_InputChannelHandler` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_input_channel | `tests/native/test_HumanPlayer_InputChannelHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_LoadParameters` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_load_parameters | — | GAP |
| `HumanPlayer_MapMarkerHandler` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_shape_query | — | GAP |
| `HumanPlayer_RequestWeaponAnim` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_small | `tests/native/test_HumanPlayer_RequestWeaponAnim.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_SetFlagD44` | IGIRE_MENTION | — | `tests/native/test_HumanPlayer_SetFlagD44.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_SetFlagD68` | IGIRE_MENTION | — | `tests/native/test_HumanPlayer_SetFlagD68.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_UpdateFenceTimer` | IGIRE_DIRECT_TEST | tests/test_weapon_humanplayer.py::test_fence_timer | `tests/native/test_HumanPlayer_UpdateFenceTimer.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanPlayer_Use34Update` | IGIRE_DIRECT_TEST | tests/test_humanstate.py::test_use34_update | `tests/native/test_HumanPlayer_Use34Update.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanViewCam` | IGIRE_MENTION | — | `tests/native/test_HumanViewCam.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_ApplyRot` | IGIRE_MENTION | — | `tests/native/test_HumanView_ApplyRot.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_ClearCamOverride` | IGIRE_DIRECT_TEST | tests/test_computer_view.py::test_clear_cam_override | `tests/native/test_HumanView_ClearCamOverride.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_ClearWeaponAngles` | IGIRE_MENTION | — | `tests/native/test_HumanView_ClearWeaponAngles.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_Free` | IGIRE_MENTION | — | `tests/native/test_HumanView_Free.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_JoinWorldHandler` | IGIRE_MENTION | — | `tests/native/test_HumanView_JoinWorldHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_LeaveWorldHandler` | IGIRE_MENTION | — | `tests/native/test_HumanView_LeaveWorldHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_LockPitch` | IGIRE_MENTION | — | `tests/native/test_HumanView_LockPitch.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_SetZoomed` | IGIRE_DIRECT_TEST | tests/test_computer_view.py::test_set_zoomed | `tests/native/test_HumanView_SetZoomed.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_SoundInfoHandler` | IGIRE_MENTION | — | `tests/native/test_HumanView_SoundInfoHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `HumanView_UnlockPitch` | IGIRE_MENTION | — | `tests/native/test_HumanView_UnlockPitch.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_BeginUse` | IGIRE_MENTION | — | `tests/native/test_Human_BeginUse.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_ClearExactMotion` | IGIRE_MENTION | — | `tests/native/test_Human_ClearExactMotion.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_ClearPlatform` | IGIRE_MENTION | — | `tests/native/test_Human_ClearPlatform.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_ClearResult` | IGIRE_DIRECT_TEST | tests/test_soldier_human.py::test_clear_result | `tests/native/test_Human_ClearResult.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_CountCriteria` | IGIRE_MENTION | — | — | GAP |
| `Human_DeadRun` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Human_DeadRun.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_DisableCollision` | IGIRE_MENTION | — | `tests/native/test_Human_DisableCollision.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_DisableLook` | IGIRE_MENTION | — | `tests/native/test_Human_DisableLook.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_EnableCollision` | IGIRE_MENTION | — | `tests/native/test_Human_EnableCollision.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_EnableLook` | IGIRE_MENTION | — | `tests/native/test_Human_EnableLook.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_EndUse` | IGIRE_MENTION | — | `tests/native/test_Human_EndUse.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_FirstPersonHandler` | IGIRE_MENTION | — | `tests/native/test_Human_FirstPersonHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_FreezeView` | IGIRE_MENTION | — | `tests/native/test_Human_FreezeView.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetAmmoHandler` | IGIRE_MENTION | — | `tests/native/test_Human_GetAmmoHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetList` | IGIRE_MENTION | — | `tests/native/test_Human_GetList.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_Human_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetParamTableHandler` | IGIRE_MENTION | — | `tests/native/test_Human_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetSoundInfoHandler` | IGIRE_MENTION | — | `tests/native/test_Human_GetSoundInfoHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_GetWeaponsHandler` | IGIRE_MENTION | — | `tests/native/test_Human_GetWeaponsHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_IsPlayer` | IGIRE_MENTION | — | — | GAP |
| `Human_LeaveGround` | IGIRE_MENTION | — | `tests/native/test_Human_LeaveGround.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_MapSelectHandler` | IGIRE_MENTION | — | `tests/native/test_Human_MapSelectHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_MarkDelete` | IGIRE_MENTION | — | `tests/native/test_Human_MarkDelete.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_SetAI` | IGIRE_MENTION | — | `tests/native/test_Human_SetAI.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_SetExactMotion` | IGIRE_MENTION | — | `tests/native/test_Human_SetExactMotion.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_UnfreezeView` | IGIRE_MENTION | — | `tests/native/test_Human_UnfreezeView.py` | GENERIC_ARGUMENT_SWEEP |
| `Human_UnlockInput` | IGIRE_MENTION | — | `tests/native/test_Human_UnlockInput.py` | GENERIC_ARGUMENT_SWEEP |
| `Idle_Create` | IGIRE_MENTION | — | `tests/native/test_Idle_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `Idle_Delete` | IGIRE_MENTION | — | `tests/native/test_Idle_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `Iff_FindNextForm` | IGIRE_MENTION | — | `tests/native/test_Iff_FindNextForm.py` | GENERIC_ARGUMENT_SWEEP |
| `Iff_GetData` | IGIRE_DIRECT_TEST | tests/test_terrdraw_iff.py::test_get_data | `tests/native/test_Iff_GetData.py` | GENERIC_ARGUMENT_SWEEP |
| `Iff_Parse` | IGIRE_DIRECT_TEST | tests/test_terrdraw_iff.py::test_parse | `tests/native/test_Iff_Parse.py` | GENERIC_ARGUMENT_SWEEP |
| `InputBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_inputbox.py::test_get_params | `tests/native/test_InputBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `InputPort_Shutdown` | IGIRE_MENTION | — | `tests/native/test_InputPort_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `IntroScreen_Delete` | IGIRE_DIRECT_TEST | tests/test_game_intro.py::test_delete | `tests/native/test_IntroScreen_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `Keys_WndProc` | IGIRE_MENTION | — | `tests/native/test_Keys_WndProc.py` | GENERIC_ARGUMENT_SWEEP |
| `KnifeStab_Close` | IGIRE_MENTION | — | `tests/native/test_KnifeStab_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `LODSettings_Create` | IGIRE_MENTION | — | `tests/native/test_LODSettings_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `LODSettings_GetParams` | IGIRE_MENTION | — | `tests/native/test_LODSettings_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Ladder_Close` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_close | `tests/native/test_Ladder_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Ladder_Delete` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_delete | — | GAP |
| `Ladder_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_draw_icon | — | GAP |
| `Ladder_GetUseKind` | IGIRE_DIRECT_TEST | tests/test_props_ladder.py::test_get_use_kind | `tests/native/test_Ladder_GetUseKind.py` | GENERIC_ARGUMENT_SWEEP |
| `LensflareItem_Create` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_item_create | `tests/native/test_LensflareItem_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `LensflareItem_GetParams` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_item_get_params | `tests/native/test_LensflareItem_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Lensflare_Changed` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_changed | `tests/native/test_Lensflare_Changed.py` | GENERIC_ARGUMENT_SWEEP |
| `Lensflare_Create` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_create | `tests/native/test_Lensflare_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `Lensflare_Delete` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_delete | `tests/native/test_Lensflare_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `Lensflare_GetParams` | IGIRE_DIRECT_TEST | tests/test_litmap_lensflare.py::test_get_params | `tests/native/test_Lensflare_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelFlow_Changed` | IGIRE_DIRECT_TEST | tests/test_levelflow_flow.py::test_changed | — | GAP |
| `LevelFlow_GetParams` | IGIRE_DIRECT_TEST | tests/test_levelflow_flow.py::test_get_params | `tests/native/test_LevelFlow_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelFlow_IsFailed` | IGIRE_DIRECT_TEST | tests/test_levelflow_flow.py::test_is_failed | `tests/native/test_LevelFlow_IsFailed.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelLoad` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_level_load_objects | — | GAP |
| `LevelScript_Create` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_level_script_small | `tests/native/test_LevelScript_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelScript_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_level_script_small | `tests/native/test_LevelScript_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelTimer_Create` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_timer_create | `tests/native/test_LevelTimer_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `LevelTimer_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_LevelTimer_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Level_Create` | IGIRE_MENTION | — | `tests/native/test_Level_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `Level_FreeModels` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_free_models | — | GAP |
| `Level_Get` | IGIRE_MENTION | — | `tests/native/test_Level_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `Level_SetModels` | IGIRE_MENTION | — | `tests/native/test_Level_SetModels.py` | GENERIC_ARGUMENT_SWEEP |
| `Lex_ReadToken` | IGIRE_DIRECT_TEST | tests/test_terrdraw_lexer.py::test_read_token | `tests/native/test_Lex_ReadToken.py` | GENERIC_ARGUMENT_SWEEP |
| `Lexer_Line` | IGIRE_MENTION | — | `tests/native/test_Lexer_Line.py` | GENERIC_ARGUMENT_SWEEP |
| `Lexer_LineText` | IGIRE_MENTION | — | `tests/native/test_Lexer_LineText.py` | GENERIC_ARGUMENT_SWEEP |
| `Lexer_TextLine` | IGIRE_MENTION | — | `tests/native/test_Lexer_TextLine.py` | GENERIC_ARGUMENT_SWEEP |
| `Light_ResetFrame` | IGIRE_MENTION | — | `tests/native/test_Light_ResetFrame.py` | GENERIC_ARGUMENT_SWEEP |
| `LightmapInfo_GetParams` | IGIRE_DIRECT_TEST | tests/test_dirlight_lightmap.py::test_get_params | `tests/native/test_LightmapInfo_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `LightmapInfo_ScanFile` | IGIRE_DIRECT_TEST | tests/test_litmap_lightmap.py::test_scan_file | `tests/native/test_LightmapInfo_ScanFile.py` | GENERIC_ARGUMENT_SWEEP |
| `LightmapTex_Free` | IGIRE_DIRECT_TEST | tests/test_dirlight_lightmap.py::test_tex_free | — | GAP |
| `Lightmap_FreeBuffers` | IGIRE_DIRECT_TEST | tests/test_litmap_lightmap.py::test_free_buffers | `tests/native/test_Lightmap_FreeBuffers.py` | GENERIC_ARGUMENT_SWEEP |
| `Lightmap_UploadObject` | IGIRE_DIRECT_TEST | tests/test_dirlight_lightmap.py::test_upload_object | `tests/native/test_Lightmap_UploadObject.py` | GENERIC_ARGUMENT_SWEEP |
| `ListBox_GetParams` | IGIRE_MENTION | — | `tests/native/test_ListBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `List_Remove` | IGIRE_DIRECT_TEST | tests/test_core.py::test_list_remove | `tests/native/test_List_Remove.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Close` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Control` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Control.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Delete` | IGIRE_MENTION | — | — | GAP |
| `LocalDevice_Eof` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Eof.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_GetError` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_GetError.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_GetUnused` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_GetUnused.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Read` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Read.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Size` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `LocalDevice_Unregister` | IGIRE_MENTION | — | — | GAP |
| `LocalDevice_Write` | IGIRE_MENTION | — | `tests/native/test_LocalDevice_Write.py` | GENERIC_ARGUMENT_SWEEP |
| `M16A2_Close` | IGIRE_MENTION | — | `tests/native/test_M16A2_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `M16A2_GetDataSize` | IGIRE_MENTION | — | `tests/native/test_M16A2_GetDataSize.py` | GENERIC_ARGUMENT_SWEEP |
| `M203_Close` | IGIRE_MENTION | — | `tests/native/test_M203_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `MagicObjContainer_Close` | IGIRE_MENTION | — | `tests/native/test_MagicObjContainer_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `MagicObj_Close` | IGIRE_MENTION | — | `tests/native/test_MagicObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Main_ParseGermanyCB` | IGIRE_MENTION | — | `tests/native/test_Main_ParseGermanyCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Main_ParseHardcoreGermanCB` | IGIRE_MENTION | — | `tests/native/test_Main_ParseHardcoreGermanCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Main_ParseUSACB` | IGIRE_MENTION | — | `tests/native/test_Main_ParseUSACB.py` | GENERIC_ARGUMENT_SWEEP |
| `Main_ParseWinInputCB` | IGIRE_MENTION | — | `tests/native/test_Main_ParseWinInputCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Main_ParseWindowCB` | IGIRE_MENTION | — | `tests/native/test_Main_ParseWindowCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Medipack_Close` | IGIRE_MENTION | — | `tests/native/test_Medipack_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Mem_Free` | IGIRE_DIRECT_TEST | tests/test_core.py::test_mem_free | — | GAP |
| `Mem_Init` | IGIRE_DIRECT_TEST | tests/test_core.py::test_mem_init | `tests/native/test_Mem_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuButton_GetParams` | IGIRE_MENTION | — | `tests/native/test_MenuButton_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuButton_Run` | IGIRE_DIRECT_TEST | tests/test_menuscreen_screen.py::test_button_run | — | GAP |
| `MenuExpr_Eval` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_expr_eval | `tests/native/test_MenuExpr_Eval.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuFrame_GetParams` | IGIRE_MENTION | — | `tests/native/test_MenuFrame_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItemTask_AddToList` | IGIRE_DIRECT_TEST | tests/test_editobj_menu.py::test_add_to_list | `tests/native/test_MenuItemTask_AddToList.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItemTask_SetPointer` | IGIRE_DIRECT_TEST | tests/test_editobj_menu.py::test_set_pointer | `tests/native/test_MenuItemTask_SetPointer.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItem_Identify` | IGIRE_DIRECT_TEST | tests/test_editcam_menuitem.py::test_identify | `tests/native/test_MenuItem_Identify.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItem_MatchFirst` | IGIRE_DIRECT_TEST | tests/test_editcam_menuitem.py::test_matchers | `tests/native/test_MenuItem_MatchFirst.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItem_MatchId` | IGIRE_DIRECT_TEST | tests/test_editcam_menuitem.py::test_matchers | `tests/native/test_MenuItem_MatchId.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuItem_MatchSelected` | IGIRE_DIRECT_TEST | tests/test_editcam_menuitem.py::test_matchers | `tests/native/test_MenuItem_MatchSelected.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuLoader_Changed` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_loader_changed | `tests/native/test_MenuLoader_Changed.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuLoader_Create` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_loader_create | `tests/native/test_MenuLoader_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuLoader_GetParams` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_loader_get_params | `tests/native/test_MenuLoader_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_Activate` | IGIRE_MENTION | — | — | GAP |
| `MenuManager_ClosePopup` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_close_popup | `tests/native/test_MenuManager_ClosePopup.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_CollectItems` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_collect_items | — | GAP |
| `MenuManager_Deactivate` | IGIRE_MENTION | — | — | GAP |
| `MenuManager_DisableInput` | IGIRE_MENTION | — | — | GAP |
| `MenuManager_EnableInput` | IGIRE_MENTION | — | — | GAP |
| `MenuManager_Free` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_free | — | GAP |
| `MenuManager_GetFade` | IGIRE_MENTION | — | `tests/native/test_MenuManager_GetFade.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_GetInput` | IGIRE_MENTION | — | `tests/native/test_MenuManager_GetInput.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_GetParams` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_get_params | `tests/native/test_MenuManager_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_MarkBusy` | IGIRE_MENTION | — | — | GAP |
| `MenuManager_Pause` | IGIRE_MENTION | — | `tests/native/test_MenuManager_Pause.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_PlayMusic` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_play_music | — | GAP |
| `MenuManager_ReadInput` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_read_input | — | GAP |
| `MenuManager_RefreshScreen` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_refresh_screen | `tests/native/test_MenuManager_RefreshScreen.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_Reset` | IGIRE_MENTION | — | `tests/native/test_MenuManager_Reset.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_Resume` | IGIRE_MENTION | — | `tests/native/test_MenuManager_Resume.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuManager_SetFocus` | IGIRE_DIRECT_TEST | tests/test_menu_manager.py::test_set_focus | `tests/native/test_MenuManager_SetFocus.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuScreen_GetParams` | IGIRE_MENTION | — | `tests/native/test_MenuScreen_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuTextConditional_Delete` | IGIRE_DIRECT_TEST | tests/test_menuscreen_menutext.py::test_cond_delete | `tests/native/test_MenuTextConditional_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuTextConditional_GetParams` | IGIRE_MENTION | — | `tests/native/test_MenuTextConditional_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuText_Delete` | IGIRE_DIRECT_TEST | tests/test_menuscreen_menutext.py::test_delete | `tests/native/test_MenuText_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuText_GetParams` | IGIRE_MENTION | — | `tests/native/test_MenuText_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuWindow_Changed` | IGIRE_DIRECT_TEST | tests/test_widget_window.py::test_changed | `tests/native/test_MenuWindow_Changed.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuWindow_Create` | IGIRE_DIRECT_TEST | tests/test_widget_window.py::test_create_find_menu<br>tests/test_widget_window.py::test_create_with_menu | `tests/native/test_MenuWindow_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuWindow_FindMenu` | IGIRE_DIRECT_TEST | tests/test_widget_window.py::test_find_menu | `tests/native/test_MenuWindow_FindMenu.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuWindow_GetSize` | IGIRE_DIRECT_TEST | tests/test_widget_window.py::test_get_size | `tests/native/test_MenuWindow_GetSize.py` | GENERIC_ARGUMENT_SWEEP |
| `MenuWindow_Place` | IGIRE_DIRECT_TEST | tests/test_widget_window.py::test_place | `tests/native/test_MenuWindow_Place.py` | GENERIC_ARGUMENT_SWEEP |
| `Mesh3D_Shutdown` | IGIRE_MENTION | — | `tests/native/test_Mesh3D_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `MineField_Changed` | IGIRE_MENTION | — | — | GAP |
| `MineField_Create` | IGIRE_DIRECT_TEST | tests/test_elevator_minefield.py::test_create | `tests/native/test_MineField_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `MineField_Delete` | IGIRE_MENTION | — | `tests/native/test_MineField_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `MineField_GetParams` | IGIRE_DIRECT_TEST | tests/test_elevator_minefield.py::test_get_params | `tests/native/test_MineField_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Mine_GetList` | IGIRE_MENTION | — | `tests/native/test_Mine_GetList.py` | GENERIC_ARGUMENT_SWEEP |
| `Mine_GetParamTableHandler` | IGIRE_MENTION | — | `tests/native/test_Mine_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `MipMapControl_GetParams` | IGIRE_MENTION | — | `tests/native/test_MipMapControl_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_CollFilter` | IGIRE_MENTION | — | `tests/native/test_Missile_CollFilter.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_GetModelSize` | IGIRE_MENTION | — | `tests/native/test_Missile_GetModelSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_GetParams` | IGIRE_MENTION | — | `tests/native/test_Missile_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_GetSize` | IGIRE_MENTION | — | `tests/native/test_Missile_GetSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_Init` | IGIRE_MENTION | — | — | GAP |
| `Missile_ReadModelArg` | IGIRE_MENTION | — | — | GAP |
| `Missile_StartSound` | IGIRE_MENTION | — | — | GAP |
| `Missile_SteerNone` | IGIRE_MENTION | — | `tests/native/test_Missile_SteerNone.py` | GENERIC_ARGUMENT_SWEEP |
| `Missile_UpdateSound` | IGIRE_MENTION | — | `tests/native/test_Missile_UpdateSound.py` | GENERIC_ARGUMENT_SWEEP |
| `Mission_GetFirst` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Mission_GetFirst.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelFile_Free` | IGIRE_MENTION | — | — | GAP |
| `ModelLODSettingsContainer_Create` | IGIRE_MENTION | — | — | GAP |
| `ModelLODSettings_Delete` | IGIRE_MENTION | — | — | GAP |
| `ModelLODSettings_GetParams` | IGIRE_MENTION | — | `tests/native/test_ModelLODSettings_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetAttach` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetAttach.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetAttachCount` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetAttachCount.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetTexAnimCount` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetTexAnimCount.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetTexAnimFrames` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetTexAnimFrames.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetTexAnimStateSize` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetTexAnimStateSize.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_GetVertexCount` | IGIRE_MENTION | — | `tests/native/test_ModelLod_GetVertexCount.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelLod_LoadTexAnimState` | IGIRE_MENTION | — | — | GAP |
| `ModelLod_SaveTexAnimState` | IGIRE_MENTION | — | — | GAP |
| `ModelLod_SetTexAnimFrame` | IGIRE_MENTION | — | `tests/native/test_ModelLod_SetTexAnimFrame.py` | GENERIC_ARGUMENT_SWEEP |
| `ModelViewBox_GetParams` | IGIRE_MENTION | — | `tests/native/test_ModelViewBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Model_Shutdown` | IGIRE_MENTION | — | — | GAP |
| `Mouse_WinProcCB` | IGIRE_MENTION | — | `tests/native/test_Mouse_WinProcCB.py` | GENERIC_ARGUMENT_SWEEP |
| `MoveItem_GetPos` | IGIRE_DIRECT_TEST | tests/test_patrol_grid.py::test_plus8 | `tests/native/test_MoveItem_GetPos.py` | GENERIC_ARGUMENT_SWEEP |
| `MoveRigidObj_GetParams` | IGIRE_MENTION | — | `tests/native/test_MoveRigidObj_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Movie_SetFont` | IGIRE_MENTION | — | `tests/native/test_Movie_SetFont.py` | GENERIC_ARGUMENT_SWEEP |
| `Movie_WinProcCB` | IGIRE_MENTION | — | `tests/native/test_Movie_WinProcCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Mp5sd_Close` | IGIRE_MENTION | — | `tests/native/test_Mp5sd_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `NodeCriteria_Unregister` | IGIRE_DIRECT_TEST | tests/test_nodereg_graphnode.py::test_unregister | `tests/native/test_NodeCriteria_Unregister.py` | GENERIC_ARGUMENT_SWEEP |
| `NoiseQTask_GetParams` | IGIRE_DIRECT_TEST | tests/test_litmap_noise.py::test_get_params | `tests/native/test_NoiseQTask_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `OffscreenBufferSprite_Draw` | IGIRE_MENTION | — | `tests/native/test_OffscreenBufferSprite_Draw.py` | GENERIC_ARGUMENT_SWEEP |
| `OffscreenBuffer_DeAllocTexture` | IGIRE_DIRECT_TEST | tests/test_qvertex_offscreen.py::test_alloc_texture | — | GAP |
| `OffscreenBuffer_Free` | IGIRE_DIRECT_TEST | tests/test_dxinit.py::test_offscreen_free | — | GAP |
| `Offscreen_Shutdown` | IGIRE_DIRECT_TEST | tests/test_transctx.py::test_offscreen_init | `tests/native/test_Offscreen_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Origo_Delete` | IGIRE_DIRECT_TEST | tests/test_litmap_origo.py::test_delete | — | GAP |
| `Origo_GetParams` | IGIRE_DIRECT_TEST | tests/test_litmap_origo.py::test_get_params | `tests/native/test_Origo_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Palette_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_create_free | — | GAP |
| `Palette_Load` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_load | — | GAP |
| `Palette_Register` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_register | `tests/native/test_Palette_Register.py` | GENERIC_ARGUMENT_SWEEP |
| `Palette_Unregister` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_palette_register | `tests/native/test_Palette_Unregister.py` | GENERIC_ARGUMENT_SWEEP |
| `Param32_Copy` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Param32_Copy.py` | GENERIC_ARGUMENT_SWEEP |
| `Param32_Paste` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Param32_Paste.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamBool8_Copy` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_bool8 | `tests/native/test_ParamBool8_Copy.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamBool8_Parse` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_bool8 | — | GAP |
| `ParamBool8_Paste` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_bool8 | `tests/native/test_ParamBool8_Paste.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamCursor_Need` | IGIRE_MENTION | — | `tests/native/test_ParamCursor_Need.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamEnum_AddConstants` | IGIRE_DIRECT_TEST | tests/test_param_param.py::test_enum_add_constants | — | GAP |
| `ParamEnum_FreeTypes` | IGIRE_DIRECT_TEST | tests/test_param_param.py::test_enum_free_types | `tests/native/test_ParamEnum_FreeTypes.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamEnum_InitTypes` | IGIRE_DIRECT_TEST | tests/test_param_param.py::test_enum_init_types | `tests/native/test_ParamEnum_InitTypes.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamGraphEnvelope_ArgCount` | IGIRE_MENTION | — | `tests/native/test_ParamGraphEnvelope_ArgCount.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamGraphEnvelope_Size` | IGIRE_MENTION | — | `tests/native/test_ParamGraphEnvelope_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamInt16_Copy` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_int16 | `tests/native/test_ParamInt16_Copy.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamInt16_Parse` | IGIRE_SOURCE_ONLY | — | — | GAP |
| `ParamInt16_Paste` | IGIRE_DIRECT_TEST | tests/test_level_param.py::test_int16 | `tests/native/test_ParamInt16_Paste.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamInt32_Parse` | IGIRE_SOURCE_ONLY | — | — | GAP |
| `ParamQTaskNote_Size` | IGIRE_MENTION | — | `tests/native/test_ParamQTaskNote_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamQuat32_Size` | IGIRE_MENTION | — | `tests/native/test_ParamQuat32_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamReal32x3_Paste` | IGIRE_SOURCE_ONLY | — | `tests/native/test_ParamReal32x3_Paste.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamReal32x9_Size` | IGIRE_MENTION | — | `tests/native/test_ParamReal32x9_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamReal64_Copy` | IGIRE_SOURCE_ONLY | — | `tests/native/test_ParamReal64_Copy.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamReal64_Paste` | IGIRE_SOURCE_ONLY | — | `tests/native/test_ParamReal64_Paste.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamReal64x3_Size` | IGIRE_MENTION | — | `tests/native/test_ParamReal64x3_Size.py` | GENERIC_ARGUMENT_SWEEP |
| `ParamString16_Parse` | IGIRE_MENTION | — | — | GAP |
| `ParamString256_Parse` | IGIRE_MENTION | — | — | GAP |
| `ParamString32_Parse` | IGIRE_MENTION | — | — | GAP |
| `Param_Close` | IGIRE_DIRECT_TEST | tests/test_param_param.py::test_param_close | `tests/native/test_Param_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Param_One` | IGIRE_MENTION | — | `tests/native/test_Param_One.py` | GENERIC_ARGUMENT_SWEEP |
| `Param_Three` | IGIRE_MENTION | — | `tests/native/test_Param_Three.py` | GENERIC_ARGUMENT_SWEEP |
| `Particle2D_Create` | IGIRE_MENTION | — | `tests/native/test_Particle2D_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `Particle2D_Delete` | IGIRE_MENTION | — | — | GAP |
| `Particle2D_Remove` | IGIRE_MENTION | — | `tests/native/test_Particle2D_Remove.py` | GENERIC_ARGUMENT_SWEEP |
| `ParticleSystem_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_particle_delete | — | GAP |
| `ParticleSystem_Shutdown` | IGIRE_MENTION | — | `tests/native/test_ParticleSystem_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPathCommand_Changed` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_command_changed | `tests/native/test_PatrolPathCommand_Changed.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPathCommand_Close` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_closes | — | GAP |
| `PatrolPathCommand_Create` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_command_simple | `tests/native/test_PatrolPathCommand_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPathCommand_GetParams` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_command_simple | `tests/native/test_PatrolPathCommand_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPathCommand_GetType` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_command_simple | `tests/native/test_PatrolPathCommand_GetType.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPath_Close` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_closes | `tests/native/test_PatrolPath_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPath_Create` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_path_create_delete | `tests/native/test_PatrolPath_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPath_Delete` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_path_create_delete | `tests/native/test_PatrolPath_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPath_FromNode` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_find | `tests/native/test_PatrolPath_FromNode.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolPath_GetParams` | IGIRE_DIRECT_TEST | tests/test_patrol_path.py::test_command_simple | `tests/native/test_PatrolPath_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolRoute_Advance` | IGIRE_MENTION | — | `tests/native/test_PatrolRoute_Advance.py` | GENERIC_ARGUMENT_SWEEP |
| `PatrolRoute_Current` | IGIRE_MENTION | — | `tests/native/test_PatrolRoute_Current.py` | GENERIC_ARGUMENT_SWEEP |
| `PhysicsMagicObj_Close` | IGIRE_DIRECT_TEST | tests/test_editobj_area.py::test_phys_close | `tests/native/test_PhysicsMagicObj_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `PhysicsMagicObj_Slot12` | IGIRE_DIRECT_TEST | tests/test_editobj_area.py::test_phys_slot12 | `tests/native/test_PhysicsMagicObj_Slot12.py` | GENERIC_ARGUMENT_SWEEP |
| `PhysicsObjType_Close` | IGIRE_MENTION | — | `tests/native/test_PhysicsObjType_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `PhysicsObjType_ParseConfigFile` | IGIRE_MENTION | — | — | GAP |
| `PhysicsObj_CreateHandler` | IGIRE_MENTION | — | — | GAP |
| `PhysicsObj_DeleteHandler` | IGIRE_MENTION | — | — | GAP |
| `PhysicsObj_Free` | IGIRE_MENTION | — | `tests/native/test_PhysicsObj_Free.py` | GENERIC_ARGUMENT_SWEEP |
| `PhysicsObj_RunHandler` | IGIRE_MENTION | — | — | GAP |
| `PictureBox_Delete` | IGIRE_DIRECT_TEST | tests/test_ui_picturebox.py::test_delete | `tests/native/test_PictureBox_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `PictureBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_picturebox.py::test_get_params | `tests/native/test_PictureBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `PlaceExplosiveTBA_GetKind` | IGIRE_DIRECT_TEST | tests/test_fxobj_gunshot.py::test_get_kind | `tests/native/test_PlaceExplosiveTBA_GetKind.py` | GENERIC_ARGUMENT_SWEEP |
| `PlaceExplosiveTBA_GetParams` | IGIRE_DIRECT_TEST | tests/test_fxobj_gunshot.py::test_get_params | `tests/native/test_PlaceExplosiveTBA_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `PlaceExplosiveTBA_GetTargetId` | IGIRE_DIRECT_TEST | tests/test_fxobj_gunshot.py::test_get_target_id | `tests/native/test_PlaceExplosiveTBA_GetTargetId.py` | GENERIC_ARGUMENT_SWEEP |
| `Plane_Create` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_create | — | GAP |
| `Plane_GetInputInfo` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_input_info | `tests/native/test_Plane_GetInputInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `Plane_GetParams` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_get_params | `tests/native/test_Plane_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Plane_GetSoundInfo` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_sound_info | `tests/native/test_Plane_GetSoundInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `Plane_ResetControls` | IGIRE_DIRECT_TEST | tests/test_plane.py::test_reset_controls | `tests/native/test_Plane_ResetControls.py` | GENERIC_ARGUMENT_SWEEP |
| `PlayerXPHit` | IGIRE_MENTION | — | `tests/native/test_PlayerXPHit.py` | GENERIC_ARGUMENT_SWEEP |
| `PointLightObj_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_point_light_delete | — | GAP |
| `PolyList_SetUnusedMode` | IGIRE_DIRECT_TEST | tests/test_dxinit_polylist.py::test_polylist_set_unk98 | `tests/native/test_PolyList_SetUnusedMode.py` | GENERIC_ARGUMENT_SWEEP |
| `Pool_Free` | IGIRE_DIRECT_TEST | tests/test_core_misc.py::test_pool_free | — | GAP |
| `Pool_Init` | IGIRE_DIRECT_TEST | tests/test_core_misc.py::test_pool_init | — | GAP |
| `Primitive_SetHandlerCB` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_primitive_set_handler | `tests/native/test_Primitive_SetHandlerCB.py` | GENERIC_ARGUMENT_SWEEP |
| `Primitive_Unregister` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_primitive_register | `tests/native/test_Primitive_Unregister.py` | GENERIC_ARGUMENT_SWEEP |
| `Profile_AdvanceMission` | IGIRE_DIRECT_TEST | tests/test_profile.py::test_advance_mission | — | GAP |
| `Profile_GetLanguage` | IGIRE_MENTION | — | `tests/native/test_Profile_GetLanguage.py` | GENERIC_ARGUMENT_SWEEP |
| `ProxMine_Close` | IGIRE_MENTION | — | `tests/native/test_ProxMine_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `PtrList_New` | IGIRE_DIRECT_TEST | tests/test_res_misc.py::test_ptr_list | — | GAP |
| `PushButton_Draw` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_push_button | `tests/native/test_PushButton_Draw.py` | GENERIC_ARGUMENT_SWEEP |
| `PushButton_Shutdown` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_push_button_init_shutdown | `tests/native/test_PushButton_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `QCube_SetDetail` | IGIRE_MENTION | — | `tests/native/test_QCube_SetDetail.py` | GENERIC_ARGUMENT_SWEEP |
| `QObj_GetRenderData` | IGIRE_MENTION | — | `tests/native/test_QObj_GetRenderData.py` | GENERIC_ARGUMENT_SWEEP |
| `QObj_SetRenderData` | IGIRE_MENTION | — | `tests/native/test_QObj_SetRenderData.py` | GENERIC_ARGUMENT_SWEEP |
| `QTaskList_Add` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_add | — | GAP |
| `QTaskList_Free` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_free | — | GAP |
| `QTaskList_New` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_tasklist_new | — | GAP |
| `QscGen_WriteIndent` | IGIRE_DIRECT_TEST | tests/test_qvm_gen.py::test_qscgen_write_newline_indent | — | GAP |
| `QscGen_WriteNewline` | IGIRE_DIRECT_TEST | tests/test_qvm_gen.py::test_qscgen_write_newline_indent | — | GAP |
| `QvmDis_GetText` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_dis_get_text | `tests/native/test_QvmDis_GetText.py` | GENERIC_ARGUMENT_SWEEP |
| `QvmDis_OpPlain` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_dis_op_plain | — | GAP |
| `QvmLex_Init` | IGIRE_DIRECT_TEST | tests/test_qasm.py::test_lex_init | `tests/native/test_QvmLex_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `QvmLex_InitRules` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_qvmlex_init_rules | `tests/native/test_QvmLex_InitRules.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_Free` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_free | — | GAP |
| `Qvm_GetArgLine` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_return_zero<br>tests/test_qvm_stub.py::test_get_arg_line | `tests/native/test_Qvm_GetArgLine.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_GetString` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_qvm_get_string | `tests/native/test_Qvm_GetString.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_GetStringArg` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_get_string_arg | `tests/native/test_Qvm_GetStringArg.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_OpBrk` | IGIRE_MENTION | — | `tests/native/test_Qvm_OpBrk.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_OpIllegal` | IGIRE_MENTION | — | `tests/native/test_Qvm_OpIllegal.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_OpNop` | IGIRE_MENTION | — | `tests/native/test_Qvm_OpNop.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_OpNotImplemented` | IGIRE_MENTION | — | — | GAP |
| `Qvm_OpPop` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_op_pop | — | GAP |
| `Qvm_OpPush0` | IGIRE_MENTION | — | — | GAP |
| `Qvm_OpPush1` | IGIRE_MENTION | — | — | GAP |
| `Qvm_OpPushB` | IGIRE_MENTION | — | — | GAP |
| `Qvm_OpPushM` | IGIRE_MENTION | — | — | GAP |
| `Qvm_OpPushW` | IGIRE_MENTION | — | — | GAP |
| `Qvm_Pop` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_pop<br>tests/test_qvm.py::test_qvm_pop_word_types | — | GAP |
| `Qvm_PushAddress` | IGIRE_MENTION | — | — | GAP |
| `Qvm_PushInt` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_push_int | — | GAP |
| `Qvm_PushSymbol` | IGIRE_MENTION | — | — | GAP |
| `Qvm_RestoreStack` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_save_restore | `tests/native/test_Qvm_RestoreStack.py` | GENERIC_ARGUMENT_SWEEP |
| `Qvm_SaveStack` | IGIRE_DIRECT_TEST | tests/test_qvm.py::test_qvm_save_restore | `tests/native/test_Qvm_SaveStack.py` | GENERIC_ARGUMENT_SWEEP |
| `RadarDish_Close` | IGIRE_MENTION | — | `tests/native/test_RadarDish_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `RadarDish_GetSoundSource` | IGIRE_MENTION | — | `tests/native/test_RadarDish_GetSoundSource.py` | GENERIC_ARGUMENT_SWEEP |
| `RadarDish_Stop` | IGIRE_MENTION | — | `tests/native/test_RadarDish_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `Radio_GetParams` | IGIRE_MENTION | — | `tests/native/test_Radio_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `RainDynCubeObj_SetCallback` | IGIRE_DIRECT_TEST | tests/test_graphnode_rain.py::test_set_callback | `tests/native/test_RainDynCubeObj_SetCallback.py` | GENERIC_ARGUMENT_SWEEP |
| `RainEffect_Create` | IGIRE_DIRECT_TEST | tests/test_fxobj_rain.py::test_create | `tests/native/test_RainEffect_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `RainEffect_GetParams` | IGIRE_DIRECT_TEST | tests/test_fxobj_rain.py::test_get_params | `tests/native/test_RainEffect_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `RainObj_AllocDrops` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_param_changed | — | GAP |
| `RainObj_GetParamTableHandler` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_small | `tests/native/test_RainObj_GetParamTableHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `RainObj_QueueDraw` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_queue_draw | — | GAP |
| `RainObj_RemoveDrop` | IGIRE_DIRECT_TEST | tests/test_cutscene_rain.py::test_remove_drop | — | GAP |
| `Rain_Close` | IGIRE_MENTION | — | `tests/native/test_Rain_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Rain_Enable` | IGIRE_DIRECT_TEST | tests/test_dxinit_rain.py::test_rain_enable | `tests/native/test_Rain_Enable.py` | GENERIC_ARGUMENT_SWEEP |
| `Random_Init` | IGIRE_DIRECT_TEST | tests/test_math.py::test_random_init | `tests/native/test_Random_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `Random_Int` | IGIRE_DIRECT_TEST | tests/test_math.py::test_random_int | — | GAP |
| `Random_Seed` | IGIRE_DIRECT_TEST | tests/test_math.py::test_random_seed | `tests/native/test_Random_Seed.py` | GENERIC_ARGUMENT_SWEEP |
| `Reader_Free` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_reader_free | — | GAP |
| `Regex_ClassHas` | IGIRE_DIRECT_TEST | tests/test_core_regex.py::test_class_has | `tests/native/test_Regex_ClassHas.py` | GENERIC_ARGUMENT_SWEEP |
| `Regex_Pop` | IGIRE_DIRECT_TEST | tests/test_core_regex.py::test_pop | `tests/native/test_Regex_Pop.py` | GENERIC_ARGUMENT_SWEEP |
| `Regex_Push` | IGIRE_DIRECT_TEST | tests/test_core_regex.py::test_push | `tests/native/test_Regex_Push.py` | GENERIC_ARGUMENT_SWEEP |
| `RenderQueue_Add` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_queue_add | `tests/native/test_RenderQueue_Add.py` | GENERIC_ARGUMENT_SWEEP |
| `RenderQueue_Init` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_queue_init | `tests/native/test_RenderQueue_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `Resource_FreeAll` | IGIRE_DIRECT_TEST | tests/test_res_resource.py::test_resource_free_all_and_shutdown | — | GAP |
| `Resource_Register` | IGIRE_DIRECT_TEST | tests/test_res_resource.py::test_resource_register | — | GAP |
| `RigidDynCubeObj_CollFilter` | IGIRE_DIRECT_TEST | tests/test_magicobj.py::test_is_other | `tests/native/test_RigidDynCubeObj_CollFilter.py` | GENERIC_ARGUMENT_SWEEP |
| `RigidDynCubeObj_ParseConfigFile` | IGIRE_DIRECT_TEST | tests/test_magicobj.py::test_parse_config_file | — | GAP |
| `RigidDynCubeObj_SetModel` | IGIRE_DIRECT_TEST | tests/test_magicobj.py::test_set_model | `tests/native/test_RigidDynCubeObj_SetModel.py` | GENERIC_ARGUMENT_SWEEP |
| `RocketPod_Close` | IGIRE_MENTION | — | `tests/native/test_RocketPod_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `RocketPod_GetArgSize` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_get_arg_size | `tests/native/test_RocketPod_GetArgSize.py` | GENERIC_ARGUMENT_SWEEP |
| `RocketPod_ParseArgs` | IGIRE_MENTION | — | — | GAP |
| `RotatingObject_GetParams` | IGIRE_DIRECT_TEST | tests/test_fxobj_rotating.py::test_get_params | `tests/native/test_RotatingObject_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `RotatingObject_GetSoundInfo` | IGIRE_DIRECT_TEST | tests/test_fxobj_rotating.py::test_get_sound_info | `tests/native/test_RotatingObject_GetSoundInfo.py` | GENERIC_ARGUMENT_SWEEP |
| `RotatingObject_Stop` | IGIRE_DIRECT_TEST | tests/test_fxobj_rotating.py::test_stop | `tests/native/test_RotatingObject_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `Rotor_Close` | IGIRE_MENTION | — | `tests/native/test_Rotor_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Rotor_FreeDef` | IGIRE_MENTION | — | `tests/native/test_Rotor_FreeDef.py` | GENERIC_ARGUMENT_SWEEP |
| `Rotor_GetDefSize` | IGIRE_MENTION | — | `tests/native/test_Rotor_GetDefSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Rudder_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Rudder_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `SCameraControl_GetParams` | IGIRE_MENTION | — | `tests/native/test_SCameraControl_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SCameraLens_GetList` | IGIRE_DIRECT_TEST | tests/test_scamera_lens.py::test_camera_small | `tests/native/test_SCameraLens_GetList.py` | GENERIC_ARGUMENT_SWEEP |
| `SCameraLens_IsOther` | IGIRE_MENTION | — | — | GAP |
| `SCamera_GetParams` | IGIRE_MENTION | — | `tests/native/test_SCamera_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Scene_Free` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_scene_free | — | GAP |
| `Scene_SetBounds` | IGIRE_DIRECT_TEST | tests/test_transctx_scene.py::test_set_bounds | `tests/native/test_Scene_SetBounds.py` | GENERIC_ARGUMENT_SWEEP |
| `ScreenGrab_Create` | IGIRE_MENTION | — | `tests/native/test_ScreenGrab_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `ScreenGrab_Draw` | IGIRE_MENTION | — | `tests/native/test_ScreenGrab_Draw.py` | GENERIC_ARGUMENT_SWEEP |
| `ScreenGrab_GetParams` | IGIRE_MENTION | — | `tests/native/test_ScreenGrab_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `ScreenGrab_Run` | IGIRE_MENTION | — | `tests/native/test_ScreenGrab_Run.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_EvalConst` | IGIRE_DIRECT_TEST | tests/test_ammotype.py::test_eval_const | — | GAP |
| `Script_Free` | IGIRE_MENTION | — | — | GAP |
| `Script_FreeRefBlock` | IGIRE_DIRECT_TEST | tests/test_script.py::test_free_ref_block | — | GAP |
| `Script_GetSymbolTable` | IGIRE_DIRECT_TEST | tests/test_script.py::test_get_symbol_table | `tests/native/test_Script_GetSymbolTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_HasArg` | IGIRE_DIRECT_TEST | tests/test_script.py::test_has_arg | `tests/native/test_Script_HasArg.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_InitSymbols` | IGIRE_DIRECT_TEST | tests/test_script.py::test_init_symbols | — | GAP |
| `Script_RegisterFunction` | IGIRE_MENTION | — | — | GAP |
| `Script_RegisterFunctionEx` | IGIRE_MENTION | — | — | GAP |
| `Script_RegisterIntFunction` | IGIRE_MENTION | — | — | GAP |
| `Script_RemoveSymbol` | IGIRE_MENTION | — | — | GAP |
| `Script_SetLineSize` | IGIRE_MENTION | — | `tests/native/test_Script_SetLineSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_SetMaxArgs` | IGIRE_MENTION | — | `tests/native/test_Script_SetMaxArgs.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_SetWarningLevel` | IGIRE_MENTION | — | `tests/native/test_Script_SetWarningLevel.py` | GENERIC_ARGUMENT_SWEEP |
| `Script_UnregisterSymbol` | IGIRE_MENTION | — | — | GAP |
| `ScrollListBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_listbox.py::test_get_params | `tests/native/test_ScrollListBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SectorObject_Create` | IGIRE_MENTION | — | — | GAP |
| `SectorObject_Delete` | IGIRE_MENTION | — | — | GAP |
| `SectorObject_MatchLightmaps` | IGIRE_MENTION | — | `tests/native/test_SectorObject_MatchLightmaps.py` | GENERIC_ARGUMENT_SWEEP |
| `SectorObject_SetModel` | IGIRE_MENTION | — | — | GAP |
| `Sector_Delete` | IGIRE_MENTION | — | — | GAP |
| `Sector_MoveObject` | IGIRE_MENTION | — | — | GAP |
| `ShadowTask_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_ShadowTask_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Shadow_Close` | IGIRE_MENTION | — | `tests/native/test_Shadow_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Shadow_Delete` | IGIRE_MENTION | — | — | GAP |
| `SimBoneDynCubeObj_Shutdown` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_simbone | `tests/native/test_SimBoneDynCubeObj_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `SimpointObjGenerator_GetParams` | IGIRE_MENTION | — | `tests/native/test_SimpointObjGenerator_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SimpointObj_Create` | IGIRE_MENTION | — | `tests/native/test_SimpointObj_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `SimpointObj_Delete` | IGIRE_MENTION | — | `tests/native/test_SimpointObj_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `Siren_Close` | IGIRE_MENTION | — | — | GAP |
| `Siren_GetParamsHandler` | IGIRE_MENTION | — | `tests/native/test_Siren_GetParamsHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Siren_GetSoundSource` | IGIRE_MENTION | — | `tests/native/test_Siren_GetSoundSource.py` | GENERIC_ARGUMENT_SWEEP |
| `SkyDome_SetColors` | IGIRE_MENTION | — | — | GAP |
| `SkyTask_Create` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_sky_handlers | `tests/native/test_SkyTask_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `SkyTask_GetParams` | IGIRE_DIRECT_TEST | tests/test_terredit_tasks.py::test_sky_handlers | `tests/native/test_SkyTask_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Sky_Init` | IGIRE_MENTION | — | `tests/native/test_Sky_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `Sky_SetTint` | IGIRE_MENTION | — | `tests/native/test_Sky_SetTint.py` | GENERIC_ARGUMENT_SWEEP |
| `SlideBar_GetParams` | IGIRE_MENTION | — | `tests/native/test_SlideBar_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SlideBar_SetRange` | IGIRE_DIRECT_TEST | tests/test_menuscreen_slidebar.py::test_set_range | `tests/native/test_SlideBar_SetRange.py` | GENERIC_ARGUMENT_SWEEP |
| `Smoke_GetParams` | IGIRE_DIRECT_TEST | tests/test_fxobj_smoke.py::test_get_params | `tests/native/test_Smoke_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SmoothQTask_GetParams` | IGIRE_MENTION | — | `tests/native/test_SmoothQTask_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SoldierFemale_GetParams` | IGIRE_MENTION | — | `tests/native/test_SoldierFemale_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SoldierPistol_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_SoldierPistol_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `SoldierRPG_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_SoldierRPG_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Soldier_GetParams` | IGIRE_DIRECT_TEST | tests/test_soldier_type.py::test_get_params | `tests/native/test_Soldier_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SortRender_Begin` | IGIRE_DIRECT_TEST | tests/test_res_misc.py::test_sort_render_lists | `tests/native/test_SortRender_Begin.py` | GENERIC_ARGUMENT_SWEEP |
| `SortRender_Submit` | IGIRE_DIRECT_TEST | tests/test_res_misc.py::test_sort_render_submit | — | GAP |
| `SoundDefGraph_Delete` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGraph_GetName` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGraph_Run` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_Run.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGraph_SetPitch` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_SetPitch.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGraph_Shutdown` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGraph_Stop` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefGraph_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGroup_GetName` | IGIRE_MENTION | — | `tests/native/test_SoundDefGroup_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGroup_Shutdown` | IGIRE_MENTION | — | `tests/native/test_SoundDefGroup_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefGroup_Stop` | IGIRE_MENTION | — | `tests/native/test_SoundDefGroup_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefSound_Delete` | IGIRE_SOURCE_ONLY | — | — | GAP |
| `SoundDefSound_GetName` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefSound_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefSound_SetPitch` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefSound_SetPitch.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefSound_Shutdown` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefSound_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefSound_Stop` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefSound_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefTriggerOnce_Delete` | IGIRE_SOURCE_ONLY | — | — | GAP |
| `SoundDefTriggerOnce_GetName` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefTriggerOnce_GetName.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefTriggerOnce_SetPitch` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefTriggerOnce_SetPitch.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefTriggerOnce_Shutdown` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefTriggerOnce_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDefTriggerOnce_Stop` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SoundDefTriggerOnce_Stop.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundDef_SetGlobal` | IGIRE_DIRECT_TEST | tests/test_define.py::test_setters | `tests/native/test_SoundDef_SetGlobal.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundHandle_IsPlaying` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_handle_is_playing | `tests/native/test_SoundHandle_IsPlaying.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundHandle_Play` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_handle_play | `tests/native/test_SoundHandle_Play.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundInst_Push` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_push | `tests/native/test_SoundInst_Push.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundInst_Unlink` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_unlink | `tests/native/test_SoundInst_Unlink.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundList_Add` | IGIRE_DIRECT_TEST | tests/test_transctx_voice.py::test_list_add | `tests/native/test_SoundList_Add.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundList_Remove` | IGIRE_DIRECT_TEST | tests/test_transctx_voice.py::test_list_remove | `tests/native/test_SoundList_Remove.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundManager_Close` | IGIRE_MENTION | — | — | GAP |
| `SoundManager_Create` | IGIRE_DIRECT_TEST | tests/test_flatwater_sound.py::test_create | `tests/native/test_SoundManager_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundManager_GetParams` | IGIRE_MENTION | — | `tests/native/test_SoundManager_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundParams_InitBasic` | IGIRE_DIRECT_TEST | tests/test_transctx_voice.py::test_params_init | `tests/native/test_SoundParams_InitBasic.py` | GENERIC_ARGUMENT_SWEEP |
| `SoundParams_New` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_params_new | — | GAP |
| `SoundSysDef_Delete` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | — | GAP |
| `SoundSys_NewController` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | — | GAP |
| `SoundSys_NewDef` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | — | GAP |
| `Sound_AddTask` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | — | GAP |
| `Sound_GetDurationEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetDurationEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetFindEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetFindEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetInfoEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetInfoEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetListEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetListEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetNameEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetNameEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetRangeEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetRangeEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetSetGlobalEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetSetGlobalEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetSetPitchEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetSetPitchEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetSetPosEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetSetPosEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetSetVolumeEvent` | IGIRE_SOURCE_ONLY | — | `tests/native/test_Sound_GetSetVolumeEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetStopEvent` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_stop_event | `tests/native/test_Sound_GetStopEvent.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_GetTasks` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_sound_small | `tests/native/test_Sound_GetTasks.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_RemoveTask` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_remove_task | — | GAP |
| `Sound_SetRate` | IGIRE_DIRECT_TEST | tests/test_sound.py::test_small | `tests/native/test_Sound_SetRate.py` | GENERIC_ARGUMENT_SWEEP |
| `Sound_SetUpdateRate` | IGIRE_DIRECT_TEST | tests/test_d3d_sound.py::test_getters_setters | `tests/native/test_Sound_SetUpdateRate.py` | GENERIC_ARGUMENT_SWEEP |
| `Spas12_Close` | IGIRE_MENTION | — | `tests/native/test_Spas12_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `SplineObjWaypoint_GetParams` | IGIRE_MENTION | — | `tests/native/test_SplineObjWaypoint_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SplineObj_Create` | IGIRE_DIRECT_TEST | tests/test_editobj_spline.py::test_create | `tests/native/test_SplineObj_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `SplineObj_GetParams` | IGIRE_MENTION | — | `tests/native/test_SplineObj_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SplinePathGuide_Create` | IGIRE_DIRECT_TEST | tests/test_nodereg_guide.py::test_create | — | GAP |
| `SplinePathGuide_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_guide.py::test_delete | — | GAP |
| `SplinePathGuide_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_SplinePathGuide_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `SplinePathNode_Delete` | IGIRE_DIRECT_TEST | tests/test_nodereg_spline.py::test_node_delete | — | GAP |
| `SplinePathNode_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_SplinePathNode_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `SplinePath_Close` | IGIRE_SOURCE_ONLY | — | `tests/native/test_SplinePath_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `SplinePath_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_SplinePath_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `SpriteParticleSystem_Shutdown` | IGIRE_MENTION | — | `tests/native/test_SpriteParticleSystem_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `Sprite_Advance` | IGIRE_MENTION | — | `tests/native/test_Sprite_Advance.py` | GENERIC_ARGUMENT_SWEEP |
| `Sprite_Delete` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_new_delete | — | GAP |
| `Sprite_Free` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_free | — | GAP |
| `Sprite_Height` | IGIRE_MENTION | — | `tests/native/test_Sprite_Height.py` | GENERIC_ARGUMENT_SWEEP |
| `Sprite_IsFixed` | IGIRE_MENTION | — | `tests/native/test_Sprite_IsFixed.py` | GENERIC_ARGUMENT_SWEEP |
| `Sprite_New` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_new_delete | — | GAP |
| `Sprite_SetFixed` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_sprite_set_fixed | `tests/native/test_Sprite_SetFixed.py` | GENERIC_ARGUMENT_SWEEP |
| `Sprite_Width` | IGIRE_MENTION | — | `tests/native/test_Sprite_Width.py` | GENERIC_ARGUMENT_SWEEP |
| `Static_Create` | IGIRE_MENTION | — | `tests/native/test_Static_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_Attach` | IGIRE_MENTION | — | `tests/native/test_StationaryGun_Attach.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_DeleteHandler` | IGIRE_MENTION | — | — | GAP |
| `StationaryGun_Detect` | IGIRE_MENTION | — | `tests/native/test_StationaryGun_Detect.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_Event6` | IGIRE_MENTION | — | — | GAP |
| `StationaryGun_GetParams` | IGIRE_MENTION | — | `tests/native/test_StationaryGun_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_GetUseKind` | IGIRE_MENTION | — | `tests/native/test_StationaryGun_GetUseKind.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_IsUsed` | IGIRE_MENTION | — | `tests/native/test_StationaryGun_IsUsed.py` | GENERIC_ARGUMENT_SWEEP |
| `StationaryGun_Release` | IGIRE_MENTION | — | — | GAP |
| `StatusMessageScreen_Close` | IGIRE_MENTION | — | `tests/native/test_StatusMessageScreen_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `StatusMessageScreen_Delete` | IGIRE_MENTION | — | — | GAP |
| `StatusMessageScreen_GetFont` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_get_font | — | GAP |
| `StatusMessage_Changed` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_changed | — | GAP |
| `StatusMessage_Create` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_create | `tests/native/test_StatusMessage_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `StatusMessage_GetParams` | IGIRE_DIRECT_TEST | tests/test_mission_message.py::test_get_params | `tests/native/test_StatusMessage_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `StatusMessages_Free` | IGIRE_MENTION | — | — | GAP |
| `StatusMessages_Load` | IGIRE_MENTION | — | — | GAP |
| `StatusScreen_Get` | IGIRE_MENTION | — | `tests/native/test_StatusScreen_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `Str_ToInt` | IGIRE_DIRECT_TEST | tests/test_terrdraw_lexer.py::test_str_to_int | `tests/native/test_Str_ToInt.py` | GENERIC_ARGUMENT_SWEEP |
| `String_ToUpper` | IGIRE_DIRECT_TEST | tests/test_res_resource.py::test_string_to_upper | `tests/native/test_String_ToUpper.py` | GENERIC_ARGUMENT_SWEEP |
| `SubLevel_Close` | IGIRE_MENTION | — | — | GAP |
| `SubLevel_Create` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_sublevel_create | `tests/native/test_SubLevel_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `SubLevel_GetParams` | IGIRE_MENTION | — | `tests/native/test_SubLevel_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `SubLevel_Load` | IGIRE_DIRECT_TEST | tests/test_levelflow_misc.py::test_sublevel_load | — | GAP |
| `Switch_Destroy` | IGIRE_MENTION | — | `tests/native/test_Switch_Destroy.py` | GENERIC_ARGUMENT_SWEEP |
| `Switch_DrawIcon` | IGIRE_MENTION | — | — | GAP |
| `Switch_GetParams` | IGIRE_MENTION | — | `tests/native/test_Switch_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Switch_Press` | IGIRE_MENTION | — | `tests/native/test_Switch_Press.py` | GENERIC_ARGUMENT_SWEEP |
| `SymbolTable_Create` | IGIRE_DIRECT_TEST | tests/test_qsc.py::test_symtab_create | — | GAP |
| `SymbolTable_Destroy` | IGIRE_MENTION | — | — | GAP |
| `SymbolTable_Hash` | IGIRE_DIRECT_TEST | tests/test_script_symbol.py::test_symtab_hash | — | GAP |
| `Sync_Create` | IGIRE_DIRECT_TEST | tests/test_editcam_sync.py::test_sync_create_delete | `tests/native/test_Sync_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `Sync_Delete` | IGIRE_DIRECT_TEST | tests/test_editcam_sync.py::test_sync_create_delete | `tests/native/test_Sync_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemInt32_Create` | IGIRE_MENTION | — | `tests/native/test_TagItemInt32_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemInt32_GetParams` | IGIRE_MENTION | — | `tests/native/test_TagItemInt32_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemReal32_Create` | IGIRE_MENTION | — | `tests/native/test_TagItemReal32_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemReal32_GetParams` | IGIRE_MENTION | — | `tests/native/test_TagItemReal32_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemString16_Create` | IGIRE_MENTION | — | `tests/native/test_TagItemString16_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemString16_GetParams` | IGIRE_MENTION | — | `tests/native/test_TagItemString16_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemString256_Create` | IGIRE_MENTION | — | `tests/native/test_TagItemString256_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItemString256_GetParams` | IGIRE_MENTION | — | `tests/native/test_TagItemString256_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TagItem_SetParamType` | IGIRE_DIRECT_TEST | tests/test_tagitem.py::test_set_param_type | `tests/native/test_TagItem_SetParamType.py` | GENERIC_ARGUMENT_SWEEP |
| `TaskEvent_Free2` | IGIRE_DIRECT_TEST | tests/test_task.py::test_events | `tests/native/test_TaskEvent_Free2.py` | GENERIC_ARGUMENT_SWEEP |
| `TaskRef_Remove` | IGIRE_DIRECT_TEST | tests/test_task.py::test_refs | — | GAP |
| `Task_ClearPair` | IGIRE_DIRECT_TEST | tests/test_task.py::test_small_setters | `tests/native/test_Task_ClearPair.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_FalseHandler` | IGIRE_MENTION | — | `tests/native/test_Task_FalseHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_FindAncestor` | IGIRE_MENTION | — | `tests/native/test_Task_FindAncestor.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_MoveAfter` | IGIRE_DIRECT_TEST | tests/test_task.py::test_unlink_and_move | `tests/native/test_Task_MoveAfter.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_Nothing` | IGIRE_DIRECT_TEST | tests/test_boneobj_stub.py::test_task_nothing | `tests/native/test_Task_Nothing.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_ReturnZero` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_Task_ReturnZero.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_RunScript` | IGIRE_DIRECT_TEST | tests/test_level_level.py::test_run_script | — | GAP |
| `Task_Unlink` | IGIRE_DIRECT_TEST | tests/test_task.py::test_unlink_and_move | `tests/native/test_Task_Unlink.py` | GENERIC_ARGUMENT_SWEEP |
| `Task_YesHandler` | IGIRE_DIRECT_TEST | tests/test_sound_spline.py::test_init_shutdown | `tests/native/test_Task_YesHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Terminal_DrawIcon` | IGIRE_MENTION | — | — | GAP |
| `Terminal_GetParams` | IGIRE_DIRECT_TEST | tests/test_scamera_terminal.py::test_terminal_small | `tests/native/test_Terminal_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Terminal_GetParamsHandler` | IGIRE_MENTION | — | `tests/native/test_Terminal_GetParamsHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Terminal_GetUseKind` | IGIRE_MENTION | — | `tests/native/test_Terminal_GetUseKind.py` | GENERIC_ARGUMENT_SWEEP |
| `Terminal_SetHacked` | IGIRE_MENTION | — | `tests/native/test_Terminal_SetHacked.py` | GENERIC_ARGUMENT_SWEEP |
| `Terminal_Use` | IGIRE_MENTION | — | `tests/native/test_Terminal_Use.py` | GENERIC_ARGUMENT_SWEEP |
| `TerraDrawTask_New` | IGIRE_DIRECT_TEST | tests/test_define_fade.py::test_types | — | GAP |
| `TerraDraw_Draw` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_terradraw_draw | — | GAP |
| `TerraDraw_Shutdown` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_terradraw | `tests/native/test_TerraDraw_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainLightMap_Delete` | IGIRE_DIRECT_TEST | tests/test_graphnode_lightmap.py::test_delete | `tests/native/test_TerrainLightMap_Delete.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainLightMap_GetParams` | IGIRE_DIRECT_TEST | tests/test_graphnode_lightmap.py::test_get_params | `tests/native/test_TerrainLightMap_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainLightMap_Hide` | IGIRE_DIRECT_TEST | tests/test_graphnode_lightmap.py::test_hide | `tests/native/test_TerrainLightMap_Hide.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainMesh_SetAmbient` | IGIRE_DIRECT_TEST | tests/test_glowmesh.py::test_set_ambient | `tests/native/test_TerrainMesh_SetAmbient.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainMesh_SetTextures` | IGIRE_DIRECT_TEST | tests/test_glowmesh.py::test_set_unk_dbc | `tests/native/test_TerrainMesh_SetTextures.py` | GENERIC_ARGUMENT_SWEEP |
| `TerrainMesh_SetUnusedTextures` | IGIRE_DIRECT_TEST | tests/test_glowmesh.py::test_set_unk_dbc | `tests/native/test_TerrainMesh_SetUnusedTextures.py` | GENERIC_ARGUMENT_SWEEP |
| `Terrain_GetMaterial` | IGIRE_MENTION | — | `tests/native/test_Terrain_GetMaterial.py` | GENERIC_ARGUMENT_SWEEP |
| `Terrain_InvalidateLighting` | IGIRE_MENTION | — | `tests/native/test_Terrain_InvalidateLighting.py` | GENERIC_ARGUMENT_SWEEP |
| `Terrain_SetMaterial` | IGIRE_MENTION | — | `tests/native/test_Terrain_SetMaterial.py` | GENERIC_ARGUMENT_SWEEP |
| `TexRes_Count` | IGIRE_MENTION | — | `tests/native/test_TexRes_Count.py` | GENERIC_ARGUMENT_SWEEP |
| `TexSet_Free` | IGIRE_MENTION | — | — | GAP |
| `TextBox_Delete` | IGIRE_DIRECT_TEST | tests/test_ui_textbox.py::test_delete | — | GAP |
| `TextBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_textbox.py::test_get_params | `tests/native/test_TextBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TextWin_Advance` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_advance | `tests/native/test_TextWin_Advance.py` | GENERIC_ARGUMENT_SWEEP |
| `TextWin_Clear` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_small | `tests/native/test_TextWin_Clear.py` | GENERIC_ARGUMENT_SWEEP |
| `TextWin_Free` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_new_free | — | GAP |
| `TextWin_New` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_new_free | — | GAP |
| `TextWin_NewLine` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_newline | `tests/native/test_TextWin_NewLine.py` | GENERIC_ARGUMENT_SWEEP |
| `TextWin_Print` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_print | `tests/native/test_TextWin_Print.py` | GENERIC_ARGUMENT_SWEEP |
| `TextWin_Scroll` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_small | — | GAP |
| `TextWin_SetCursor` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_textwin_small | `tests/native/test_TextWin_SetCursor.py` | GENERIC_ARGUMENT_SWEEP |
| `Text_Delete` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_load | — | GAP |
| `Text_Draw` | IGIRE_MENTION | — | `tests/native/test_Text_Draw.py` | GENERIC_ARGUMENT_SWEEP |
| `Text_Free` | IGIRE_MENTION | — | `tests/native/test_Text_Free.py` | ADAPTED_FIXTURE_OR_DEDICATED_FIXTURE |
| `Text_Load` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_load | — | GAP |
| `Text_SetString` | IGIRE_DIRECT_TEST | tests/test_res_sprite.py::test_text_set_string | — | GAP |
| `TextureModifier_Enter` | IGIRE_DIRECT_TEST | tests/test_editcam_texmod.py::test_enter_leave | — | GAP |
| `TextureModifier_GetParams` | IGIRE_DIRECT_TEST | tests/test_editcam_texmod.py::test_get_params_shutdown | `tests/native/test_TextureModifier_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `TextureModifier_Leave` | IGIRE_DIRECT_TEST | tests/test_editcam_texmod.py::test_enter_leave<br>tests/test_editcam_texmod.py::test_leave_deep | `tests/native/test_TextureModifier_Leave.py` | GENERIC_ARGUMENT_SWEEP |
| `Texture_Free` | IGIRE_MENTION | — | — | GAP |
| `Texture_ResetColorParams` | IGIRE_MENTION | — | `tests/native/test_Texture_ResetColorParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Timer_GetMs` | IGIRE_MENTION | — | — | GAP |
| `Timer_Open` | IGIRE_MENTION | — | — | GAP |
| `ToggleBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_ui_togglebox.py::test_get_params | `tests/native/test_ToggleBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Train_Close` | IGIRE_MENTION | — | — | GAP |
| `Train_GetParams` | IGIRE_MENTION | — | `tests/native/test_Train_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Train_GetSoundSource` | IGIRE_MENTION | — | `tests/native/test_Train_GetSoundSource.py` | GENERIC_ARGUMENT_SWEEP |
| `Train_InputChannelHandler` | IGIRE_MENTION | — | `tests/native/test_Train_InputChannelHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Train_LoadState` | IGIRE_MENTION | — | — | GAP |
| `TransContext_DrawPrim` | IGIRE_MENTION | — | `tests/native/test_TransContext_DrawPrim.py` | GENERIC_ARGUMENT_SWEEP |
| `TransContext_SetAutoNear` | IGIRE_DIRECT_TEST | tests/test_transctx.py::test_small | `tests/native/test_TransContext_SetAutoNear.py` | GENERIC_ARGUMENT_SWEEP |
| `TransparencyList_Delete` | IGIRE_DIRECT_TEST | tests/test_freecam_tasks.py::test_trans_delete | — | GAP |
| `TransparencyList_Render` | IGIRE_MENTION | — | — | GAP |
| `TransparencyList_Shutdown` | IGIRE_MENTION | — | `tests/native/test_TransparencyList_Shutdown.py` | GENERIC_ARGUMENT_SWEEP |
| `TransparencyList_Start` | IGIRE_MENTION | — | `tests/native/test_TransparencyList_Start.py` | GENERIC_ARGUMENT_SWEEP |
| `TypeWriterBox_Activate` | IGIRE_MENTION | — | `tests/native/test_TypeWriterBox_Activate.py` | GENERIC_ARGUMENT_SWEEP |
| `TypeWriterBox_Deactivate` | IGIRE_MENTION | — | `tests/native/test_TypeWriterBox_Deactivate.py` | GENERIC_ARGUMENT_SWEEP |
| `TypeWriterBox_GetParams` | IGIRE_DIRECT_TEST | tests/test_menu_typewriter.py::test_get_params | `tests/native/test_TypeWriterBox_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `VarString_HasExpr` | IGIRE_DIRECT_TEST | tests/test_param_varstring.py::test_has_expr | `tests/native/test_VarString_HasExpr.py` | GENERIC_ARGUMENT_SWEEP |
| `VarString_Init` | IGIRE_DIRECT_TEST | tests/test_param_varstring.py::test_init | `tests/native/test_VarString_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `VehiclePart_CollFilter` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_coll_filter | `tests/native/test_VehiclePart_CollFilter.py` | GENERIC_ARGUMENT_SWEEP |
| `VehiclePart_Delete` | IGIRE_DIRECT_TEST | tests/test_vehicle_parts.py::test_delete | — | GAP |
| `Vehicle_Close` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_CollFilter` | IGIRE_MENTION | — | `tests/native/test_Vehicle_CollFilter.py` | GENERIC_ARGUMENT_SWEEP |
| `Vehicle_CreateHandler` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_DeleteHandler` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_DeleteParts` | IGIRE_MENTION | — | `tests/native/test_Vehicle_DeleteParts.py` | GENERIC_ARGUMENT_SWEEP |
| `Vehicle_Free` | IGIRE_MENTION | — | `tests/native/test_Vehicle_Free.py` | GENERIC_ARGUMENT_SWEEP |
| `Vehicle_GetConfigSize` | IGIRE_MENTION | — | `tests/native/test_Vehicle_GetConfigSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Vehicle_Init` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_NewParts` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_ParseArgs` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_RunHandler` | IGIRE_MENTION | — | — | GAP |
| `Vehicle_SetTaskList` | IGIRE_DIRECT_TEST | tests/test_cutscene.py::test_small | `tests/native/test_Vehicle_SetTaskList.py` | GENERIC_ARGUMENT_SWEEP |
| `ViewSlot_SetCurrent` | IGIRE_MENTION | — | `tests/native/test_ViewSlot_SetCurrent.py` | GENERIC_ARGUMENT_SWEEP |
| `Viewport_Delete` | IGIRE_DIRECT_TEST | tests/test_viewport.py::test_viewport_delete | — | GAP |
| `Viewport_GetCamera` | IGIRE_MENTION | — | `tests/native/test_Viewport_GetCamera.py` | GENERIC_ARGUMENT_SWEEP |
| `Viewport_GetCurrent` | IGIRE_MENTION | — | `tests/native/test_Viewport_GetCurrent.py` | GENERIC_ARGUMENT_SWEEP |
| `Viewport_GetCurrentCamera` | IGIRE_MENTION | — | `tests/native/test_Viewport_GetCurrentCamera.py` | GENERIC_ARGUMENT_SWEEP |
| `Viewport_GetLists` | IGIRE_MENTION | — | `tests/native/test_Viewport_GetLists.py` | GENERIC_ARGUMENT_SWEEP |
| `VirModel_Find` | IGIRE_MENTION | — | — | GAP |
| `Voice_ReadPcm` | IGIRE_MENTION | — | `tests/native/test_Voice_ReadPcm.py` | GENERIC_ARGUMENT_SWEEP |
| `Voice_Unlink` | IGIRE_DIRECT_TEST | tests/test_transctx_voice.py::test_voice_unlink | `tests/native/test_Voice_Unlink.py` | GENERIC_ARGUMENT_SWEEP |
| `Warning_SetHandler` | IGIRE_MENTION | — | `tests/native/test_Warning_SetHandler.py` | GENERIC_ARGUMENT_SWEEP |
| `Water_GetParamTable` | IGIRE_MENTION | — | `tests/native/test_Water_GetParamTable.py` | GENERIC_ARGUMENT_SWEEP |
| `Water_SetTint` | IGIRE_DIRECT_TEST | tests/test_nodereg_misc.py::test_water_set_tint | `tests/native/test_Water_SetTint.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponAmmoPickup` | IGIRE_MENTION | — | — | GAP |
| `WeaponConfigContainer_GetParams` | IGIRE_MENTION | — | `tests/native/test_WeaponConfigContainer_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponConfig_Create` | IGIRE_MENTION | — | `tests/native/test_WeaponConfig_Create.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponConfig_GetParams` | IGIRE_MENTION | — | `tests/native/test_WeaponConfig_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponSlots_Get` | IGIRE_DIRECT_TEST | tests/test_param_weapon.py::test_slots_get | `tests/native/test_WeaponSlots_Get.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponSlots_Init` | IGIRE_DIRECT_TEST | tests/test_param_weapon.py::test_slots_init | `tests/native/test_WeaponSlots_Init.py` | GENERIC_ARGUMENT_SWEEP |
| `WeaponType_Find` | IGIRE_DIRECT_TEST | tests/test_weapon_type.py::test_find | `tests/native/test_WeaponType_Find.py` | GENERIC_ARGUMENT_SWEEP |
| `Weapon_FreeEvents` | IGIRE_DIRECT_TEST | tests/test_param_weapon.py::test_free_events | `tests/native/test_Weapon_FreeEvents.py` | GENERIC_ARGUMENT_SWEEP |
| `Weapon_InitEvents` | IGIRE_DIRECT_TEST | tests/test_param_weapon.py::test_init_events | `tests/native/test_Weapon_InitEvents.py` | GENERIC_ARGUMENT_SWEEP |
| `Wheel_Close` | IGIRE_DIRECT_TEST | tests/test_heli_wheel.py::test_close | `tests/native/test_Wheel_Close.py` | GENERIC_ARGUMENT_SWEEP |
| `Wheel_Delete` | IGIRE_DIRECT_TEST | tests/test_heli_wheel.py::test_delete | — | GAP |
| `Wheel_GetDefSize` | IGIRE_DIRECT_TEST | tests/test_heli_wheel.py::test_get_def_size | `tests/native/test_Wheel_GetDefSize.py` | GENERIC_ARGUMENT_SWEEP |
| `Wildcard_ToRegex` | IGIRE_DIRECT_TEST | tests/test_core_regex.py::test_wildcard_to_regex | `tests/native/test_Wildcard_ToRegex.py` | GENERIC_ARGUMENT_SWEEP |
| `Wire_DrawIcon` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_draw_icon | — | GAP |
| `Wire_GetParams` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_get_params | `tests/native/test_Wire_GetParams.py` | GENERIC_ARGUMENT_SWEEP |
| `Wire_GetUseKind` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_get_use_kind | `tests/native/test_Wire_GetUseKind.py` | GENERIC_ARGUMENT_SWEEP |
| `Wire_Run` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_run | `tests/native/test_Wire_Run.py` | GENERIC_ARGUMENT_SWEEP |
| `Wire_SetInUse` | IGIRE_DIRECT_TEST | tests/test_props_wire.py::test_set_in_use | `tests/native/test_Wire_SetInUse.py` | GENERIC_ARGUMENT_SWEEP |
| `crt_remove` | IGIRE_MENTION | — | — | GAP |
| `crt_swap` | IGIRE_DIRECT_TEST | tests/test_freecam_qsort.py::test_swap | `tests/native/test_crt_swap.py` | GENERIC_ARGUMENT_SWEEP |

## Kuna decompilation evidence

The US retail `IGI.EXE` was also decompiled with Kuna for all 1,102 target
addresses (see `docs/igire_kuna_targets.json`). Result: **1101 decompiled**,
**1 decompile error** (`Lex_ReadToken`, `Jumptable destination not linked`).

Kuna records: `docs/igire_kuna_targets.json`.
