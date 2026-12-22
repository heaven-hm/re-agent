# Recovered pointer rewind sweep — `expr + -<identifier>` in `src/`

Ghidra emits `ptr + -count` where `count` is often an unsigned length. On a 32-bit
host that wraps to the intended negative offset; on a 64-bit host the operand promotes
to `ptrdiff_t` and becomes a *large positive* offset, so the pointer walks past the
buffer. It only bites when the function is activated, which is why 0 of the affected
files were active when this was found.

## Why every site is rewritten, not just the pointer ones

`A + (-V)` and `A - V` are the **same value** for any integer operands, in every
signedness combination, under modular arithmetic. So rewriting is behaviour-preserving
for integer arithmetic and *corrective* for pointer arithmetic, where the rewritten form
is the only one with a meaningful result. No allowlist is needed: sites that are
genuinely signed integer arithmetic (`intValue10 - intValue2` in `ParticleSystem_Draw.c`,
the `fullscreen - 1` counters) stay untouched semantically and are rewritten only for
uniformity.

## Executable identity

| Executable | SHA-256 |
|---|---|
| `IGI.EXE` US retail v1.0 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |

## Retail evidence per file

For each file: the recovered function's US retail address, the number of rewritten
sites, and the retail instruction that justifies the subtraction. `not ecx; sub
reg, ecx` is the retail form of "rewind to the start of the string" and appears
verbatim (`f7d1` / `2bf9`) wherever the site is a string rewind.

| Source | Retail VA | Sites | Retail evidence |
|---|---|---|---|
| `src/ambientarea/AmbientArea_Set.c` | `0x0044C860` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/anim/SplineObjWaypoint_Create.c` | `0x005008F0` | 4 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/asm/Asm_AddName.c` | `0x004BB180` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/asm/Asm_AddString.c` | `0x004BB030` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/asm/Asm_DefineLabel.c` | `0x004BAE00` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/config/Config_FixDisplayModes.c` | `0x00405980` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/config/Config_GraphicOptionsSetDevice.c` | `0x004047F0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Crt_MemoryCopy.c` | `0x004AA7B0` | 2 | none (not a string rewind) — justified by arithmetic equivalence |
| `src/core/File_AddLoaded.c` | `0x004B19C0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/File_ResolvePath.c` | `0x004B1020` | 4 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Game_AddSprite.c` | `0x004169D0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Game_AddTexture.c` | `0x00416930` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Game_LoadSprites.c` | `0x004161D0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Game_LoadTextures.c` | `0x00416130` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/Game_SetDisplayMode.c` | `0x00416010` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/core/M16A2_Config.c` | `0x004737F0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/d3d/Direct3D_EnumModeCB.c` | `0x00492670` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/d3d/Direct3D_SetMode.c` | `0x00493D50` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/datetime/DateTime_Format.c` | `0x0052D4B0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/device/Device_SetName.c` | `0x004B1290` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/display/Display_EnumDriverCB.c` | `0x00491F10` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/display/Display_InitDirectDraw.c` | `0x004924D0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/display/Display_SetMode.c` | `0x00491A90` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/editrigidobj/EditRigidObj_New.c` | `0x004F3390` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_Changed.c` | `0x00504BB0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/fx/BandFilter_AddNoise.c` | `0x004A2720` | 1 | none (not a string rewind) — justified by arithmetic equivalence |
| `src/fx/ExplodeObject_ParamChangedHandler.c` | `0x00481C40` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/fx/ExplodeObject_Setup.c` | `0x00481360` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/fx/Explosion_New.c` | `0x004810A0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/fx/ParticleSystem_Draw.c` | `0x00530CD0` | 2 | none (not a string rewind) — justified by arithmetic equivalence |
| `src/genericphysicsobj/GenericPhysicsObj_New.c` | `0x0043EF10` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/genericphysicsobj/GenericPhysicsObj_ParamsChanged.c` | `0x0043EC80` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/human/HumanAI_Create.c` | `0x0044F060` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/human/HumanPlayerInput_DeleteHandler.c` | `0x0045DE20` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/human/HumanPlayerInput_ParamsChanged.c` | `0x0045DF50` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/localdevice/LocalDevice_EnumDir.c` | `0x0050A050` | 11 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/ComputerObjectives_Draw.c` | `0x00469110` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/Computer_DrawWrapped.c` | `0x00469450` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/InputBox_SetText.c` | `0x0041DC20` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/ListBox_Changed.c` | `0x0041EA70` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/ListBox_Draw.c` | `0x0041ED70` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/MenuManager_AddResource.c` | `0x00417E20` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/MenuManager_GetString.c` | `0x00418EA0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/MenuManager_LoadResources.c` | `0x00417D50` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/MenuManager_New.c` | `0x00418B00` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/PictureBox_AddItem.c` | `0x0041B870` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/SlideBar_Changed.c` | `0x0041F740` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/StatusMessageScreen_AddMessage.c` | `0x00486650` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/StatusMessageScreen_WrapText.c` | `0x00485DB0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/StatusMessageShow.c` | `0x00485970` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/TextBox_AddItem.c` | `0x0041B290` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/menu/TextBox_DrawWrapped.c` | `0x0041AFB0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/misc/MissionOpen.c` | `0x00484E60` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/misc/SimpointObjContainer_New.c` | `0x00503C00` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/model/Model_SetAnimDir.c` | `0x004CFC00` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/model/Model_SetDir.c` | `0x004CFBD0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/movie/Movie_AddSubtitle.c` | `0x00491280` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/movie/Movie_InitVideo.c` | `0x00490860` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/movie/Movie_LoadSubtitles.c` | `0x00490C40` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/movie/Movie_OpenSound.c` | `0x00490B80` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/object/Mine_New.c` | `0x00476040` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/QvmDis_OpCall.c` | `0x004C1600` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/QvmLex_AddRule.c` | `0x004C0680` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/Qvm_OpBinary.c` | `0x004BDC40` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/Qvm_PopSymbol.c` | `0x004BCD90` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/Qvm_PushString.c` | `0x004BCE40` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/qtask/Task_GetName.c` | `0x004F1270` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/DefineWeaponType.c` | `0x00413F90` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/Expr_New.c` | `0x004BA880` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/Lexer_Next.c` | `0x004BFC70` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/Lexer_Unget.c` | `0x004BFBE0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/ParamGraphEnvelope_Format.c` | `0x004EF8C0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/ParamReal32_Format.c` | `0x004EFA20` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/ParamString_Copy.c` | `0x004F04D0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/ParamVarString_Parse.c` | `0x004F01C0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/Script_Compile.c` | `0x004B8410` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/Script_Load.c` | `0x004B80B0` | 4 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/script/SymbolTable_Add.c` | `0x004C0560` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/simpointobjgenerator/SimpointObjGenerator_Changed.c` | `0x0043BDA0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefGraph_Create.c` | `0x004EA600` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefGraph_Update.c` | `0x004EAEB0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefGraph_Write.c` | `0x004EA8D0` | 5 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefGroup_Write.c` | `0x004EB470` | 4 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefSound_Update.c` | `0x004E8DC0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefSound_Write.c` | `0x004E8910` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefTriggerOnce_Create.c` | `0x004E9830` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefTriggerOnce_Update.c` | `0x004EA040` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundDefTriggerOnce_Write.c` | `0x004E9B80` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundSysDefParent_Create.c` | `0x004E6000` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/SoundSysDef_Create.c` | `0x004E5EC0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/sound/Sound_Load.c` | `0x00495F70` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/tagitem/TagItem_AddReal32.c` | `0x004FE650` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/tagitem/TagItem_AddString16.c` | `0x004FE6B0` | 2 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/unknown/Unresolved_004AB891.c` | `0x004AB891` | 1 | none (not a string rewind) — justified by arithmetic equivalence |
| `src/unknown/Unresolved_004ACD70.c` | `0x004ACD70` | 2 | none (not a string rewind) — justified by arithmetic equivalence |
| `src/varstring/VarString_Bind.c` | `0x004F1400` | 3 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Car_ParamsChanged.c` | `0x0042F530` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Heli_ParamsChanged.c` | `0x00432950` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Missile_ConfigWeapon.c` | `0x00429920` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Missile_New.c` | `0x00429A30` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Missile_ParamsChanged.c` | `0x00429540` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/vehicle/Plane_ParamsChanged.c` | `0x00434770` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/virmodel/VirModel_Add.c` | `0x004CEBA0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/weapon/WeaponConfigContainer_Create.c` | `0x00407B50` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/weapon/WeaponConfig_Read.c` | `0x004071E0` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/world/Door_ParamsChanged.c` | `0x00447830` | 1 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/world/Terrain_Load.c` | `0x004C6240` | 10 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |
| `src/world/World_LoadTextures.c` | `0x004C5F00` | 6 | `f7d1` `not ecx` + `2bf9` `sub edi, ecx` |

## Files without a `not`/`sub` pair, reviewed individually

- `src/core/Crt_MemoryCopy.c`
- `src/fx/BandFilter_AddNoise.c`
- `src/fx/ParticleSystem_Draw.c`
- `src/unknown/Unresolved_004AB891.c`
- `src/unknown/Unresolved_004ACD70.c`

`src/core/Crt_MemoryCopy.c` and `src/unknown/Unresolved_004ACD70.c` are unrolled
`memcpy` tails: the site advances both pointers by the remaining length, and the very
next recovered statements already use the subtracting form (`ptrVal8[1] = ptrVal8[1] -
param1`), which confirms the intent. `src/fx/BandFilter_AddNoise.c` rewinds a global
buffer pointer by a signed frame count. `src/fx/ParticleSystem_Draw.c` is integer
arithmetic, rewritten for uniformity and provably identical. `src/unknown/Unresolved_
004AB891.c` stores a pointer through another pointer (`*uintPtrPtr3 - param1`) beside a
line that already subtracts.

## Guard

`tests/test_recovered_pointer_rewind.py` scans **all** of `src/` and fails, naming
file:line, if the shape reappears:

```
$ python3 -m pytest tests/test_recovered_pointer_rewind.py -q
2 passed
```
