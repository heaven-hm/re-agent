/*
 * Project I.G.I. (2000) - decompiled function 0045E450
 *
 * Name      : Human_Open
 * Module    : human
 * Signature : void Human_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint16_t extraOutVar14;
  uint16_t extraOutVar15;
  uint16_t extraOutVar16;
  uint16_t extraOutVar17;
  uint16_t extraOutVar18;
  uint16_t extraOutVar19;
  uint16_t extraOutVar20;
  uint16_t extraOutVar21;
  uint16_t extraOutVar22;
  uint16_t extraOutVar23;
  uint16_t extraOutVar24;
  uint16_t extraOutVar25;
  uint16_t extraOutVar26;
  uint16_t extraOutVar27;
  uint16_t extraOutVar28;
  uint16_t extraOutVar29;
  uint16_t extraOutVar30;
  uint32_t * uintPtr2;
  uint8_t * uintPtr3;
  uint8_t ** uintPtrPtr4;
  int32_t intValue5;
  uint8_t localVar_cf8 [224];
  uint8_t localVar_c18 [24];
  uint8_t localVar_c00 [4];
  uint8_t localVar_bfc [4];
  uint8_t localVar_bf8 [3064];

  Task_SetGlobalFlags((uint32_t)(1));
  type = BoneDynCubeObj_GetType(0,0);
  type = TaskType_New(string_Human_0053f408,0xcf8,type);
  globalData_005bdaf8 = (uint16_t)type;
  TaskType_SetFlags((uint16_t)(type), (uint32_t)(1));
  globalData_0053f316 = TaskEvent_Alloc(0);
  globalData_0053f317 = TaskEvent_Alloc(0);
  globalData_005bdc24 = QTaskList_New((int)(0x80));
  TaskType_SetHandler(globalData_005bdaf8,0,Human_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),1,Human_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar16) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),2,Human_DeleteHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),4,Human_DrawHandler);
  type = QCube_GetNearClipEvent(Human_NearClipHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar17) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),9,Human_CollLinesHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),8,Human_CollLineHandler);
  type = Param_GetTableEvent(Human_GetParamTableHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Human_ParamChangedHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar18) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Weapon_GetSlotsEvent(Human_GetWeaponsHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = AmmoList_GetEvent(Human_GetAmmoHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Game_GetEvent7(Human_CollFilterHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar19) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Game_GetEvent9(Human_HitHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Particle2D_GetCollideEvent(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar20) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Game_GetEvent11(Human_BlastHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = DeathZone_GetEvent(Human_CrushHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Game_CollFilterSkip);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar21) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = HumanCamera_GetEvent(Human_GetHumanCameraInfoHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = HumanAI_GetEventSlot();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent1(Human_DetectInfoHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar22) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent0(Car_CollFilter);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = HumanAI_GetEvent3Slot();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = AmmoPickup_GetEvent(WeaponAmmoPickup);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar23) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = GunPickup_GetEvent(WeaponGunPickup);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = Gun_GetEvent0(Human_GetWeaponHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Gun_GetEvent1(Human_FirstPersonHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar24) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Gun_GetEvent2(Human_GetWeaponBoneHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = Gun_GetEvent3(Human_GetViewBarrelHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Gun_GetEvent4(Human_GetViewPartHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar25) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = PhysicsObj_GetEvent0(Task_Nothing);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = StatusScreen_GetEvent(Human_RenderHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar26) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Sound_GetInfoEvent();
  TaskType_SetHandler(globalData_005bdaf8,type);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar27) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),globalData_0053f316,Human_GunshotHandler);
  type = Grenade_GetEvent(Task_ReturnZero);
  TaskType_SetHandler(globalData_005bdaf8,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),0xc,Task_FalseHandler);
  type = AIGraph_GetEvent();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar28) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(Human_RegisterVarsHandler);
  TaskType_SetHandler2(globalData_005bdaf8,type);
  type = Level_GetDeactivateEvent(Human_UnregisterVarsHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = World_GetEvent0(Human_ActivateHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar29) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  type = World_GetEvent1(Human_DeactivateHandler);
  TaskType_SetHandler(globalData_005bdaf8,type);
  type = ComputerMap_GetSelectEvent(Human_MapSelectHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar30) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),3,Human_PreDeleteHandler);
  globalData_005bdc18 = ParamTable_New((int)(9));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005bdc18,localVar_cf8,localVar_c18,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_005bdc18,localVar_cf8,localVar_c00,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005bdc18,localVar_cf8,localVar_bf8,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc18,localVar_cf8,localVar_bfc,type);
  globalData_005bdb00 = AreaActivate_AddCriteria(string_CRITERIA_HUMAN_0053f3f8,Human_CountCriteria);
  intValue5 = 0;
  uintPtr2 = &globalData_005bdad8;
  uintPtr3 = &globalData_005bdb18;
  do {
    Game_DataSymbolLoad(uintPtr3,string_CRITERIA_HUMAN_d_0053f3e4,intValue5);
    type = AreaActivate_AddCriteria(uintPtr3,Human_CountTeamCriteria);
    *uintPtr2 = type;
    uintPtr3 = uintPtr3 + 0x20;
    intValue5 = intValue5 + 1;
    uintPtr2 = uintPtr2 + 1;
  } while ((int32_t)uintPtr3 < 0x5bdc18);
  intValue5 = 0;
  uintPtrPtr4 = &globalPointer_string_HUMAN_TEAM_GOOD_0053f348;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(*uintPtrPtr4), (int)(intValue5));
    uintPtrPtr4 = uintPtrPtr4 + 1;
    intValue5 = intValue5 + 1;
  } while ((int32_t)uintPtrPtr4 < 0x53f350);
  _globalData_005bdc28 = 0;
  _globalData_005bdc2c = 0;
  _globalData_005bdc30 = 0;
  _globalData_005bdc34 = 0;
  _globalData_005bdc38 = 0;
  Script_RegisterFunction(string_Human_GetCutSceneDeltaTime_0053f3c8,Human_GetCutSceneDeltaTime,0,0);
  globalData_005bdb0c = Game_AddTexture((const char *)(uintptr_t)(string_shadow1_tex_0053f3bc));
  globalData_005bdb08 = Game_AddTexture((const char *)(uintptr_t)(string_hole_blood1_tex_0053f3ac));
  globalData_005bdb10 = Game_AddTexture((const char *)(uintptr_t)(string_hole_blood2_tex_0053f39c));
  globalData_005bdb14 = Game_AddTexture((const char *)(uintptr_t)(string_hole_blood3_tex_0053f38c));
  globalData_005bdb04 = Game_AddTexture((const char *)(uintptr_t)(string_hole_blood4_tex_0053f37c));
  globalData_005bdad4 = Game_AddSprite((const char *)(uintptr_t)(string_blood1_spr_0053c148));
  globalData_005bdad0 = Game_AddSprite((const char *)(uintptr_t)(string_blood2_spr_0053f370));
  globalData_005bdc3c = AIDetection_AddMaskType((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL)))));
  return;

}
