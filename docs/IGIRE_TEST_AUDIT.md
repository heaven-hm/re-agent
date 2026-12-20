# IGI-RE test audit and US integration report

**Repository:** https://github.com/neonixmoddingteam/IGI-RE  
**Audited commit:** `088950a517a18bfbb15c7dc6b28b09564f85c7d4`  
**License:** GPL-2.0-or-later (compatible with this project's GPL-2.0-or-later license).  
**US oracle:** retail `IGI.EXE` v1.0, SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.  
**Integration branch:** `feat/igire-test-integration`.

## Scope and totals

- Test modules audited: **425** out of 425 IGI-RE `test_*.py` modules.
- Source-level `def test_` functions counted: **4208**.
- `tests/emu.py` audited: **431** lines.
- US verified manifest entries: **184** (catalog + native batch + x87 manifests).
- US verified names referenced by IGI-RE tests: **179 / 184**; **5** not referenced.
- Modules with any verified US name reference: **147**; modules with a direct test-function reference: **84**.
- Missing names (no IGI-RE reference): `CutScene_Cleanup`, `HumanCamera_CleanupList`, `SoundDefGraph_Find`, `SoundDefSound_Find`, `SoundDefTriggerOnce_Find`.

> The audit is name-based. EU addresses in IGI-RE were **not** copied. Each adapted test resolves the US function through our active C11 table and validates against US `IGI.EXE` in Unicorn.

## Primary subsystem counts (heuristic filename classification)

| Subsystem | Modules |
|---|---:|
| qvm | 13 |
| script | 22 |
| memory | 3 |
| lists | 3 |
| resources | 13 |
| ai | 15 |
| weapons | 46 |
| animation | 37 |
| physics | 12 |
| rendering | 132 |
| audio | 6 |
| engine | 123 |

Priority order audited: QVM, script execution, memory, lists, resources, AI, weapons, animation, physics, rendering, engine. Audio was retained as an engine-adjacent category.

## IGI-RE differential architecture reviewed (`tests/emu.py`)

- **State setup:** `Emu.__init__` loads the EU executable and the C-rewrite DLL into Unicorn, maps stack, heap, trap and fake memory, redirects PE imports to trap stubs, and snapshots a clean baseline. Tests call `emu.reset()` and `setup(emu)` to build identical state for both runs.
- **Original-versus-native execution:** `compare(emu, orig_addr, ours, ...)` runs the original address and the C-rewrite symbol from the same reset state. `compare_hooked` compares a clean executable with one patched by the C-rewrite hooks.
- **Memory comparison:** `changes(before, ignore)` diffs writable memory word-by-word; `normalized=True` compares through `normalize()` so pointer-valued fields can be matched without hiding other differences. The call log is included in normalized comparison.
- **Register / ABI checks:** `Emu.call` sets cdecl stack arguments, a return sentinel, EAX/EDX, and callee-saved registers; it checks the stack-pop delta and callee-saved registers. `compare` asserts identical stack cleanup and masked EAX, with optional `check_st0`.
- **Call tracing and fakes:** `Emu.fake` patches a callee with a logging stub; `call_log()` records `(address, args)`. Tests assert callee invocation order and arguments. `Emu.install_hooks` supports original-versus-hook runs.
- **x87:** `Emu.cw` selects a control word; each call starts with `fninit` (and optional `fldcw`), returns `st0`, and `FpuEmu` reports `(TOP, st(0))`; `compare(..., check_st0=True)` checks the x87 result. `test_math.py` exercises several control words.
- **Our reuse:** this project already has `tests/emu.py`, `tests/harness.py`, and `tests/unicorn_oracle.py` implementing the same model for US retail. We extended existing tests rather than importing a parallel emulator.

## EU-to-US mapping and validation

1. IGI-RE names were mapped to our US verified manifests by exact function name.
2. US addresses come from `tools/us_verified_catalog.txt`, `tools/us_verified_native_batch.txt`, `tools/x87_verified_functions.txt`, `symbols/symbols.tsv`, and the active C11 table generated from US `IGI.EXE`.
3. For each adapted test, US globals and structure offsets were taken from our US C11 source headers/tests and validated by the differential oracle. Some config/viewport/slot globals have the same addresses in both releases; those were still executed against US `IGI.EXE` before acceptance.
4. No EU expected values were accepted without US differential validation.
5. The adapted IGI-RE cases found a real US C11 bug: `Config_GetGraphicOptions` used byte stride `0x159`; US retail disassembly at `0x00404590` computes `base + active * 0x564`. The native source was corrected and the active-1/active-2 cases now pass.

## Adapted tests in this branch

All new test files are classified **ADAPTED** and carry an attribution header. Source functions adapted: 15 IGI-RE test functions. Resulting US test functions: 32. Parametrized pytest cases: 160. All 160 passed; 0 failed; 0 skipped. No IGI-RE fixture was reused unchanged (0), and no test was newly written from scratch (0).

| US dedicated test file | IGI-RE source |
|---|---|
| test_Device_SetInit.py ... test_Device_SetGetTime.py (16 files) | test_file.py::test_device_setters |
| test_Qvm_SetHandler.py | test_qvm.py::test_qvm_set_handler |
| test_Codec_Register.py | test_freecam_lzss.py::test_codec_register |
| test_WeaponType_Get.py | test_weapon_type.py::test_get |
| test_ViewSlot_Alloc.py | test_terrdraw_flare.py::test_view_slot_alloc |
| test_Viewport_AddCallback.py | test_viewport.py::test_viewport_add_callback |
| test_Regex_Find.py | test_core_regex.py::test_find |
| test_Regex_Match.py | test_core_regex.py::test_match |
| test_ComputerHilight_ParseIds.py | test_computer_map.py::test_hilight_parse |
| test_AITarget_CountState.py | test_humanai_move.py::test_target_states |
| test_Config_GetGraphicOptions.py | test_config.py::test_getters |
| test_Config_GetSoundOptions.py | test_config.py::test_getters |
| test_Config_AddDisplayMode.py | test_config.py::test_add_display_mode / test_add_display_mode_null_name |
| test_RenderMode_Push.py | test_core_rendermode.py::test_push_pop |
| test_RenderMode_Pop.py | test_core_rendermode.py::test_push_pop |
| test_TaskType_GetName.py | test_task.py::test_type_free_find_name |

## Full module table

| IGI-RE module | test functions | primary category | direct verified US names |
|---|---:|---|---|
| `test_aiaction.py` | 30 | ai | — |
| `test_aiaction_area.py` | 9 | ai | AmbientArea_Create |
| `test_aiaction_shatter.py` | 1 | ai | — |
| `test_aiaction_util.py` | 0 | ai | — |
| `test_aitask.py` | 37 | ai | — |
| `test_ammotype.py` | 21 | weapons | AmmoType_Get, AmmoType_GetEnum |
| `test_ammotype_branches.py` | 1 | weapons | — |
| `test_ammotype_bullets.py` | 5 | weapons | — |
| `test_ammotype_gun.py` | 18 | weapons | — |
| `test_ammotype_gunshot.py` | 19 | weapons | GunShot_UpdateTrails |
| `test_animcam_aim.py` | 1 | animation | — |
| `test_animcam_camera.py` | 17 | animation | — |
| `test_animcam_control.py` | 1 | animation | — |
| `test_animcam_dirlight.py` | 5 | animation | — |
| `test_animcam_globallight.py` | 11 | animation | GlobalLightKeyframe_Create |
| `test_animcam_objects.py` | 10 | animation | — |
| `test_animcam_util.py` | 0 | animation | — |
| `test_animtrig.py` | 13 | animation | AnimTrigger_Shutdown |
| `test_animtrig_body.py` | 12 | animation | — |
| `test_animtrig_input.py` | 17 | animation | — |
| `test_animtrig_sound.py` | 22 | animation | SoundDefGroup_Create, SoundDefGroup_SetPos |
| `test_animtrig_util.py` | 0 | animation | — |
| `test_binocular_gun.py` | 14 | weapons | — |
| `test_binocular_overlay.py` | 13 | weapons | — |
| `test_binocular_util.py` | 0 | weapons | — |
| `test_binocular_weapon.py` | 15 | weapons | — |
| `test_bonemesh_branches.py` | 2 | animation | — |
| `test_bonemesh_camfilter.py` | 16 | animation | — |
| `test_bonemesh_render.py` | 18 | animation | — |
| `test_bonemesh_util.py` | 0 | animation | — |
| `test_boneobj.py` | 6 | animation | — |
| `test_boneobj_anim.py` | 13 | animation | BoneObj_FreeSkeleton |
| `test_boneobj_stub.py` | 1 | animation | — |
| `test_boneobj_tree.py` | 22 | animation | BoneObj_GetEvents |
| `test_boneobj_util.py` | 0 | animation | — |
| `test_camera_explodeobject.py` | 15 | rendering | — |
| `test_camera_explosion.py` | 6 | weapons | — |
| `test_camera_human.py` | 20 | rendering | — |
| `test_camera_util.py` | 0 | rendering | — |
| `test_camfeed.py` | 16 | engine | — |
| `test_coll.py` | 15 | physics | — |
| `test_compmap_item.py` | 9 | engine | ComputerRes_Get |
| `test_compmap_log.py` | 6 | engine | ComputerLog_Add |
| `test_compmap_map.py` | 21 | engine | — |
| `test_compmap_menu.py` | 8 | rendering | — |
| `test_compmap_objectives.py` | 7 | engine | — |
| `test_compmap_util.py` | 0 | engine | — |
| `test_comprun_computer.py` | 9 | engine | — |
| `test_comprun_misc.py` | 14 | engine | — |
| `test_comprun_pickup.py` | 21 | engine | — |
| `test_comprun_util.py` | 0 | engine | — |
| `test_computer_attach.py` | 12 | engine | — |
| `test_computer_map.py` | 21 | engine | ComputerHilight_ParseIds |
| `test_computer_objective.py` | 10 | engine | — |
| `test_computer_open.py` | 2 | engine | — |
| `test_computer_startup.py` | 8 | engine | — |
| `test_computer_util.py` | 0 | engine | — |
| `test_computer_view.py` | 6 | engine | — |
| `test_config.py` | 20 | engine | Config_AddDisplayMode, Config_GetGraphicOptions, Config_GetSoundOptions |
| `test_core.py` | 8 | memory | Mem_PopMode |
| `test_core_error.py` | 4 | memory | — |
| `test_core_file.py` | 12 | resources | Alias_Clear, Alias_Remove, Device_New |
| `test_core_misc.py` | 8 | memory | — |
| `test_core_regex.py` | 20 | script | Regex_Find, Regex_Match |
| `test_core_rendermode.py` | 13 | rendering | RenderMode_Create, RenderMode_CreateMethod, RenderMode_Delete, RenderMode_DeleteMethod, RenderMode_Pop, RenderMode_Push, RenderMode_SetMethod |
| `test_cutscene.py` | 14 | rendering | — |
| `test_cutscene_branches.py` | 1 | rendering | — |
| `test_cutscene_rain.py` | 21 | rendering | RainObj_AllocDrops |
| `test_cutscene_util.py` | 0 | rendering | — |
| `test_d3d.py` | 41 | rendering | Direct3D_AddCallback, Direct3D_RemoveCallback |
| `test_d3d_sound.py` | 22 | rendering | Mixer_Shutdown, Sound_InitLists, Sound_Shutdown |
| `test_d3d_util.py` | 0 | rendering | — |
| `test_define.py` | 17 | script | SoundDef_SetPos |
| `test_define_fade.py` | 4 | script | — |
| `test_define_util.py` | 0 | script | — |
| `test_dirlight.py` | 11 | rendering | — |
| `test_dirlight_branches.py` | 3 | rendering | — |
| `test_dirlight_lightmap.py` | 15 | rendering | — |
| `test_dirlight_util.py` | 0 | rendering | — |
| `test_door_cabinet.py` | 12 | engine | — |
| `test_door_door.py` | 24 | engine | — |
| `test_door_switch.py` | 17 | engine | — |
| `test_door_util.py` | 0 | engine | — |
| `test_dxinit.py` | 9 | engine | — |
| `test_dxinit_mesh.py` | 12 | rendering | MeshBatch_Add, SplineCache_Remove |
| `test_dxinit_polylist.py` | 12 | lists | — |
| `test_dxinit_rain.py` | 16 | engine | — |
| `test_dxinit_util.py` | 0 | engine | — |
| `test_editcam_camera.py` | 8 | rendering | EditCamera_GetFilterEnum |
| `test_editcam_heightmap.py` | 8 | engine | HeightMap_Collect, HeightMap_Create, HeightMap_Leave |
| `test_editcam_menuitem.py` | 18 | rendering | — |
| `test_editcam_sync.py` | 6 | engine | — |
| `test_editcam_texmod.py` | 11 | engine | TextureModifier_Collect, TextureModifier_Create, TextureModifier_Enter, TextureModifier_Leave |
| `test_editcam_util.py` | 0 | engine | — |
| `test_editobj_area.py` | 17 | engine | — |
| `test_editobj_menu.py` | 14 | rendering | — |
| `test_editobj_simpoint.py` | 13 | engine | — |
| `test_editobj_spline.py` | 14 | animation | — |
| `test_editobj_util.py` | 0 | engine | — |
| `test_elevator_alarmlight.py` | 9 | rendering | — |
| `test_elevator_elevator.py` | 11 | engine | — |
| `test_elevator_magic.py` | 13 | engine | — |
| `test_elevator_minefield.py` | 7 | engine | — |
| `test_elevator_radio.py` | 13 | engine | — |
| `test_elevator_util.py` | 0 | engine | — |
| `test_explosion_branches.py` | 1 | weapons | — |
| `test_explosion_burst.py` | 14 | weapons | — |
| `test_explosion_flash.py` | 6 | weapons | — |
| `test_explosion_hole.py` | 6 | weapons | — |
| `test_explosion_util.py` | 0 | weapons | — |
| `test_file.py` | 34 | resources | Device_GetName, Device_SetClose, Device_SetControl, Device_SetDelete, Device_SetEnumDir, Device_SetEof, Device_SetError, Device_SetGetTime, Device_SetInit, Device_SetOpen, Device_SetRead, Device_SetSeek (+7) |
| `test_file_texture.py` | 15 | resources | — |
| `test_file_vec.py` | 9 | resources | — |
| `test_flatwater_branches.py` | 3 | rendering | — |
| `test_flatwater_move.py` | 12 | rendering | — |
| `test_flatwater_open.py` | 3 | rendering | — |
| `test_flatwater_render.py` | 3 | rendering | — |
| `test_flatwater_sky.py` | 4 | rendering | — |
| `test_flatwater_sound.py` | 4 | rendering | — |
| `test_flatwater_util.py` | 0 | rendering | — |
| `test_flatwater_water.py` | 14 | rendering | MipMapControl_Create |
| `test_flow.py` | 10 | script | — |
| `test_flow_jump.py` | 4 | script | — |
| `test_flow_modules.py` | 4 | script | — |
| `test_freecam_bonemagic.py` | 9 | animation | — |
| `test_freecam_lzss.py` | 13 | resources | Codec_Register, Lzss_Register |
| `test_freecam_modules.py` | 1 | engine | — |
| `test_freecam_qsort.py` | 4 | engine | — |
| `test_freecam_tasks.py` | 17 | engine | RenderMode_SetMethod |
| `test_freecam_util.py` | 0 | engine | — |
| `test_freecam_water.py` | 8 | rendering | — |
| `test_fxobj_alarm.py` | 5 | engine | — |
| `test_fxobj_envsound.py` | 8 | audio | — |
| `test_fxobj_gunshot.py` | 8 | weapons | — |
| `test_fxobj_init.py` | 2 | engine | — |
| `test_fxobj_rain.py` | 6 | engine | — |
| `test_fxobj_rotating.py` | 7 | engine | — |
| `test_fxobj_smoke.py` | 8 | engine | Smoke_Create |
| `test_fxobj_util.py` | 0 | engine | — |
| `test_game.py` | 30 | engine | Game_FreeSprites, Game_FreeTextures |
| `test_game_intro.py` | 10 | engine | — |
| `test_game_menu.py` | 6 | rendering | — |
| `test_game_misc.py` | 7 | engine | Game_CheatKeyDown, Game_CheatKeyPressed |
| `test_game_stubs.py` | 0 | engine | — |
| `test_glass_addtri.py` | 4 | rendering | — |
| `test_glass_branches.py` | 5 | rendering | — |
| `test_glass_building.py` | 6 | rendering | — |
| `test_glass_fakes.py` | 0 | rendering | — |
| `test_glass_glass.py` | 8 | rendering | — |
| `test_glass_radardish.py` | 7 | rendering | — |
| `test_glass_shatter.py` | 5 | rendering | — |
| `test_glass_siren.py` | 5 | rendering | — |
| `test_glass_tba.py` | 9 | rendering | — |
| `test_glowmesh.py` | 29 | rendering | — |
| `test_glowmesh_branches.py` | 2 | rendering | — |
| `test_glowmesh_d3d.py` | 4 | rendering | — |
| `test_graphnode_changed.py` | 9 | rendering | — |
| `test_graphnode_graph.py` | 22 | rendering | GraphNode_AddLink, GraphNode_RemoveLink, Graph_GetNodeSize |
| `test_graphnode_lightmap.py` | 10 | rendering | TerrainLightMap_Create, TerrainLightMap_Delete, TerrainLightMap_Show |
| `test_graphnode_rain.py` | 4 | rendering | RainDynCubeObj_GetHits |
| `test_graphnode_stream.py` | 16 | rendering | — |
| `test_graphnode_util.py` | 0 | rendering | — |
| `test_graphtask_graph.py` | 8 | engine | — |
| `test_graphtask_particle.py` | 12 | engine | — |
| `test_graphtask_physobj.py` | 15 | physics | — |
| `test_graphtask_util.py` | 0 | engine | — |
| `test_guncasing_branches.py` | 1 | weapons | — |
| `test_guncasing_fire.py` | 4 | weapons | — |
| `test_guncasing_grenade.py` | 14 | weapons | — |
| `test_guncasing_gun.py` | 15 | weapons | — |
| `test_guncasing_m203.py` | 5 | weapons | — |
| `test_guncasing_mine.py` | 7 | weapons | — |
| `test_guncasing_parts.py` | 7 | weapons | — |
| `test_guncasing_util.py` | 0 | weapons | — |
| `test_haze_anim.py` | 8 | animation | Anim_Exists |
| `test_haze_coll.py` | 8 | physics | — |
| `test_haze_fog.py` | 9 | rendering | HazeLayer_Enter, HazeLayer_Push |
| `test_haze_obj.py` | 23 | rendering | — |
| `test_haze_util.py` | 0 | rendering | — |
| `test_heli_car.py` | 18 | animation | — |
| `test_heli_carwheel.py` | 3 | animation | — |
| `test_heli_heli.py` | 17 | animation | — |
| `test_heli_util.py` | 0 | animation | — |
| `test_heli_wheel.py` | 13 | animation | — |
| `test_hook.py` | 8 | engine | — |
| `test_hooked.py` | 1 | engine | — |
| `test_humanai.py` | 24 | ai | — |
| `test_humanai_move.py` | 15 | ai | AITarget_CountState, AITarget_GetState, AITarget_SetState |
| `test_humanai_update.py` | 9 | ai | — |
| `test_humanbase.py` | 41 | engine | — |
| `test_humanbase_util.py` | 0 | engine | — |
| `test_humanplayer.py` | 44 | engine | — |
| `test_humanstate.py` | 22 | engine | — |
| `test_level_hooked.py` | 1 | engine | — |
| `test_level_level.py` | 22 | engine | Task_FindById, Task_GetId |
| `test_level_param.py` | 10 | script | ParamString_Paste, ParamVarString_Copy, ParamVarString_Paste, ParamVarString_Size |
| `test_levelflow_aidetect.py` | 12 | script | — |
| `test_levelflow_flow.py` | 17 | script | — |
| `test_levelflow_guard.py` | 24 | script | — |
| `test_levelflow_misc.py` | 12 | script | — |
| `test_levelflow_util.py` | 0 | script | — |
| `test_litmap_hemicube.py` | 2 | rendering | — |
| `test_litmap_lensflare.py` | 10 | rendering | LensflareItem_Changed |
| `test_litmap_lightmap.py` | 11 | rendering | Lightmap_GetDir |
| `test_litmap_moverigid.py` | 2 | rendering | — |
| `test_litmap_noise.py` | 9 | rendering | — |
| `test_litmap_origo.py` | 7 | rendering | — |
| `test_litmap_render.py` | 7 | rendering | — |
| `test_litmap_util.py` | 0 | rendering | — |
| `test_loadscreen_aicombat.py` | 15 | rendering | — |
| `test_loadscreen_human.py` | 13 | rendering | — |
| `test_loadscreen_loadscreen.py` | 8 | rendering | Keys_Pop, Keys_Push |
| `test_loadscreen_util.py` | 0 | rendering | — |
| `test_lod_boneobj.py` | 10 | animation | BoneObj_Free |
| `test_lod_branches.py` | 1 | engine | — |
| `test_lod_mesh3d.py` | 24 | rendering | — |
| `test_lod_modelfile.py` | 6 | resources | — |
| `test_lod_qcube.py` | 18 | engine | QCube_AddCallback, QCube_FlushCache |
| `test_lod_util.py` | 0 | engine | — |
| `test_lod_walk.py` | 3 | engine | — |
| `test_magicobj.py` | 18 | engine | — |
| `test_magicobj_big.py` | 6 | engine | — |
| `test_magicobj_world.py` | 10 | engine | — |
| `test_material.py` | 17 | rendering | GameMaterial_Attach, GameMaterial_Close |
| `test_math.py` | 29 | engine | Vec3d_Equal, Vec3d_IsZero |
| `test_menu_bgfx.py` | 10 | rendering | — |
| `test_menu_dialog.py` | 7 | rendering | — |
| `test_menu_init.py` | 2 | rendering | — |
| `test_menu_manager.py` | 32 | rendering | MenuLoader_Changed, MenuManager_FindFont, MenuManager_FocusItem |
| `test_menu_typewriter.py` | 9 | rendering | — |
| `test_menu_util.py` | 0 | rendering | — |
| `test_menuscreen_init.py` | 3 | rendering | — |
| `test_menuscreen_listbox.py` | 14 | lists | ListBox_Clear |
| `test_menuscreen_menutext.py` | 15 | rendering | — |
| `test_menuscreen_screen.py` | 11 | rendering | — |
| `test_menuscreen_slidebar.py` | 14 | physics | — |
| `test_menuscreen_util.py` | 0 | rendering | — |
| `test_missile.py` | 24 | weapons | — |
| `test_missile_stubs.py` | 0 | weapons | — |
| `test_missile_train.py` | 13 | weapons | — |
| `test_mission_camera.py` | 10 | rendering | — |
| `test_mission_container.py` | 7 | engine | — |
| `test_mission_message.py` | 24 | engine | StatusMessageScreen_Clear, StatusMessageScreen_Create |
| `test_mission_mission.py` | 7 | engine | Mission_Find |
| `test_mission_screen.py` | 11 | rendering | — |
| `test_mission_util.py` | 0 | engine | — |
| `test_model.py` | 21 | engine | — |
| `test_model_coll.py` | 9 | physics | — |
| `test_model_dyncube.py` | 13 | engine | DynCube_UpdateSlotCounts |
| `test_nodereg_graphnode.py` | 8 | rendering | GraphNode_Delete, NodeCriteria_Unregister |
| `test_nodereg_guide.py` | 5 | engine | — |
| `test_nodereg_misc.py` | 17 | engine | — |
| `test_nodereg_open.py` | 2 | engine | — |
| `test_nodereg_spline.py` | 13 | animation | SplinePath_Create, SplinePath_RemoveNode |
| `test_nodereg_util.py` | 0 | engine | — |
| `test_nodereg_water.py` | 12 | rendering | Water_FindById |
| `test_param_param.py` | 27 | script | ParamEvent_Alloc, ParamType_Free, Param_Init, Param_Range01, Param_Range0100, Param_Range02 |
| `test_param_task.py` | 7 | script | — |
| `test_param_varstring.py` | 9 | script | VarString_ParseId |
| `test_param_weapon.py` | 8 | script | — |
| `test_patrol_female.py` | 17 | ai | — |
| `test_patrol_grid.py` | 17 | ai | NodeGrid_Release |
| `test_patrol_path.py` | 13 | ai | — |
| `test_patrol_util.py` | 0 | ai | — |
| `test_physobj_paramops.py` | 9 | script | ParamGraphEnvelope_Copy, ParamGraphEnvelope_Paste, ParamQuat32_Copy, ParamQuat32_Paste, ParamReal32x9_Copy, ParamReal32x9_Paste, ParamReal64x3_Copy, ParamReal64x3_Paste |
| `test_physobj_screengrab.py` | 11 | physics | — |
| `test_physobj_type.py` | 16 | physics | PhysicsObjType_Get |
| `test_physobj_util.py` | 0 | physics | — |
| `test_pistol.py` | 13 | weapons | — |
| `test_pistol_task.py` | 13 | weapons | — |
| `test_plane.py` | 19 | engine | — |
| `test_plane_heli.py` | 8 | animation | — |
| `test_plane_parts.py` | 13 | engine | — |
| `test_plane_util.py` | 0 | engine | — |
| `test_profile.py` | 14 | resources | Config_GetAction, Config_GetDefaultKeys, Config_GetDifficultyName, Config_GetKey, Profile_GetActive, Profile_GetKeyCount, Profile_GetKeys, Profile_SetKeyCount |
| `test_profile_humanai.py` | 10 | ai | HumanAIConfigItem_Create |
| `test_profile_util.py` | 0 | resources | — |
| `test_profile_weapon.py` | 10 | weapons | TaskType_IsUsed |
| `test_props_alarm.py` | 10 | engine | — |
| `test_props_elevator.py` | 11 | engine | — |
| `test_props_fence.py` | 10 | engine | — |
| `test_props_ladder.py` | 10 | engine | — |
| `test_props_physobj.py` | 15 | physics | — |
| `test_props_util.py` | 0 | engine | — |
| `test_props_wire.py` | 15 | engine | — |
| `test_qasm.py` | 34 | qvm | QvmAsm_ParseHex |
| `test_qasm_big.py` | 4 | qvm | — |
| `test_qasm_branches.py` | 1 | qvm | — |
| `test_qasm_stub.py` | 1 | qvm | — |
| `test_qsc.py` | 38 | qvm | — |
| `test_qvertex_branches.py` | 2 | qvm | — |
| `test_qvertex_clip.py` | 3 | qvm | — |
| `test_qvertex_d3d.py` | 8 | qvm | — |
| `test_qvertex_offscreen.py` | 12 | qvm | — |
| `test_qvm.py` | 39 | qvm | Qvm_SetHandler |
| `test_qvm_asm.py` | 9 | qvm | — |
| `test_qvm_gen.py` | 19 | qvm | — |
| `test_qvm_stub.py` | 1 | qvm | — |
| `test_render.py` | 14 | rendering | Direct3DRender_InitModels |
| `test_render_branches.py` | 1 | rendering | — |
| `test_render_util.py` | 0 | rendering | — |
| `test_res_chunk.py` | 6 | resources | — |
| `test_res_misc.py` | 10 | resources | — |
| `test_res_resource.py` | 21 | resources | Resource_Hash |
| `test_res_sprite.py` | 33 | resources | — |
| `test_res_util.py` | 0 | resources | — |
| `test_rotor.py` | 16 | animation | — |
| `test_rotor_car.py` | 14 | animation | — |
| `test_rpg.py` | 6 | weapons | — |
| `test_rpg_soldier.py` | 10 | weapons | — |
| `test_rpg_states.py` | 11 | weapons | — |
| `test_scamera_fakes.py` | 0 | rendering | — |
| `test_scamera_lens.py` | 25 | rendering | — |
| `test_scamera_terminal.py` | 22 | rendering | — |
| `test_script.py` | 48 | script | Script_PopWarningLevel |
| `test_script_asm.py` | 11 | script | — |
| `test_script_load.py` | 4 | script | — |
| `test_script_symbol.py` | 7 | script | — |
| `test_sector_branches.py` | 1 | engine | — |
| `test_sector_clip.py` | 1 | engine | — |
| `test_sector_light.py` | 9 | rendering | — |
| `test_sector_portal.py` | 5 | engine | — |
| `test_sector_sector.py` | 13 | engine | — |
| `test_sector_util.py` | 0 | engine | — |
| `test_shadow_branches.py` | 5 | rendering | — |
| `test_shadow_build.py` | 6 | rendering | — |
| `test_shadow_fakes.py` | 0 | rendering | — |
| `test_shadow_line.py` | 2 | rendering | — |
| `test_shadow_ray.py` | 5 | physics | — |
| `test_shadow_sector.py` | 17 | rendering | SectorObject_Create |
| `test_shadow_shadow.py` | 7 | rendering | — |
| `test_soldier_human.py` | 9 | engine | — |
| `test_soldier_input.py` | 8 | engine | — |
| `test_soldier_slide.py` | 1 | physics | — |
| `test_soldier_states.py` | 6 | engine | — |
| `test_soldier_stub.py` | 1 | engine | — |
| `test_soldier_type.py` | 12 | engine | — |
| `test_soldier_util.py` | 0 | engine | — |
| `test_sound.py` | 17 | audio | — |
| `test_sound_branches.py` | 1 | audio | — |
| `test_sound_cellmask.py` | 9 | ai | — |
| `test_sound_init.py` | 2 | audio | — |
| `test_sound_segsetup.py` | 5 | audio | — |
| `test_sound_spline.py` | 6 | animation | — |
| `test_statgun_binocular.py` | 4 | weapons | — |
| `test_statgun_dragunov.py` | 6 | weapons | — |
| `test_statgun_fakes.py` | 0 | weapons | — |
| `test_statgun_gunca.py` | 5 | weapons | — |
| `test_statgun_m16a2.py` | 6 | weapons | — |
| `test_statgun_mine.py` | 2 | weapons | — |
| `test_statgun_mp5sd.py` | 4 | weapons | — |
| `test_statgun_proxmine.py` | 6 | weapons | — |
| `test_statgun_spas12.py` | 3 | weapons | — |
| `test_statgun_statgun.py` | 15 | weapons | — |
| `test_sysmisc_aigraph.py` | 21 | ai | — |
| `test_sysmisc_d3dtex.py` | 19 | rendering | — |
| `test_sysmisc_d3dupload.py` | 4 | rendering | — |
| `test_sysmisc_joystick.py` | 8 | engine | Joystick_InitInput |
| `test_sysmisc_localdev.py` | 15 | engine | — |
| `test_sysmisc_util.py` | 0 | engine | — |
| `test_tagitem.py` | 13 | engine | — |
| `test_tagitem_branches.py` | 2 | engine | — |
| `test_tagitem_points.py` | 13 | engine | — |
| `test_tagitem_spline.py` | 7 | animation | — |
| `test_task.py` | 19 | engine | TaskEvent_Free, TaskEvent_ResetAll, TaskType_Free, TaskType_GetMask, TaskType_GetName, TaskType_SetFlags, TaskType_WarnLeaks |
| `test_terrain_branches.py` | 1 | rendering | — |
| `test_terrain_coll.py` | 4 | physics | — |
| `test_terrain_dyncube.py` | 18 | rendering | DynCube_GetTree |
| `test_terrain_load.py` | 5 | rendering | — |
| `test_terrain_query.py` | 7 | rendering | — |
| `test_terrdraw.py` | 10 | rendering | — |
| `test_terrdraw_clip.py` | 4 | rendering | — |
| `test_terrdraw_crt.py` | 11 | rendering | — |
| `test_terrdraw_flare.py` | 8 | rendering | ViewSlot_Alloc, ViewSlot_Free |
| `test_terrdraw_iff.py` | 8 | rendering | — |
| `test_terrdraw_lexer.py` | 4 | rendering | Str_ToUpper |
| `test_terrdraw_pixel.py` | 4 | rendering | — |
| `test_terrdraw_texset.py` | 3 | rendering | — |
| `test_terredit_branches.py` | 1 | engine | — |
| `test_terredit_cubemod.py` | 6 | engine | — |
| `test_terredit_datetime.py` | 4 | engine | — |
| `test_terredit_discard.py` | 20 | engine | — |
| `test_terredit_hazelayer.py` | 4 | rendering | — |
| `test_terredit_sky.py` | 9 | rendering | SkyDome_InitIndices |
| `test_terredit_tasks.py` | 8 | engine | — |
| `test_terredit_util.py` | 0 | engine | — |
| `test_terredit_water.py` | 9 | rendering | — |
| `test_transctx.py` | 16 | rendering | Offscreen_Open |
| `test_transctx_scene.py` | 14 | rendering | — |
| `test_transctx_util.py` | 0 | rendering | — |
| `test_transctx_voice.py` | 27 | rendering | Sound_HashName |
| `test_ui_asciibox.py` | 11 | rendering | — |
| `test_ui_init.py` | 1 | rendering | — |
| `test_ui_inputbox.py` | 12 | rendering | InputBox_DeleteChar |
| `test_ui_listbox.py` | 12 | lists | ScrollListBox_Clear |
| `test_ui_picturebox.py` | 9 | rendering | — |
| `test_ui_textbox.py` | 10 | rendering | — |
| `test_ui_togglebox.py` | 7 | rendering | — |
| `test_ui_util.py` | 0 | rendering | — |
| `test_vehbase_animtask.py` | 19 | animation | AnimTask_GetList, AnimTask_Seek |
| `test_vehbase_editrigidobj.py` | 12 | engine | — |
| `test_vehbase_util.py` | 0 | engine | — |
| `test_vehbase_vehicle.py` | 23 | engine | — |
| `test_vehicle_carai.py` | 18 | engine | — |
| `test_vehicle_condsound.py` | 13 | audio | — |
| `test_vehicle_cursor.py` | 6 | rendering | — |
| `test_vehicle_parts.py` | 18 | engine | — |
| `test_vehicle_util.py` | 0 | engine | — |
| `test_viewcam_human.py` | 23 | rendering | — |
| `test_viewcam_util.py` | 0 | rendering | — |
| `test_viewcam_view.py` | 24 | rendering | — |
| `test_viewport.py` | 37 | rendering | Viewport_AddCallback |
| `test_weapon_humanplayer.py` | 27 | weapons | — |
| `test_weapon_stubs.py` | 0 | weapons | — |
| `test_weapon_type.py` | 13 | weapons | WeaponType_Get, WeaponType_GetAmmoEnum, WeaponType_GetCategoryEnum, WeaponType_GetIdEnum, WeaponType_GetSightEnum |
| `test_widget_controls.py` | 18 | rendering | — |
| `test_widget_misc.py` | 22 | rendering | Cursor_CreateHandler |
| `test_widget_util.py` | 0 | rendering | — |
| `test_widget_window.py` | 15 | rendering | — |
| `test_win_app.py` | 8 | engine | AppContext_GetCountry |
| `test_win_display.py` | 24 | rendering | Display_AddCallback, Display_ClearCallbacks, Display_GetMode |
| `test_win_input.py` | 12 | engine | — |
| `test_win_main.py` | 10 | engine | — |
| `test_win_movie.py` | 22 | rendering | — |
| `test_win_util.py` | 0 | engine | — |

