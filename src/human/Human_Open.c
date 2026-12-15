/*
 * Project I.G.I. (2000) - decompiled function 0045E450
 *
 * Name      : Human_Open
 * Module    : human
 * Signature : uint32_t Human_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_Open(void)
{
  uint32_t uVal1;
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
  uint32_t * uPtr2;
  uint8_t * uPtr3;
  uint8_t ** uPtrPtr4;
  int32_t iVal5;
  uint8_t local_cf8 [224];
  uint8_t local_c18 [24];
  uint8_t local_c00 [4];
  uint8_t local_bfc [4];
  uint8_t local_bf8 [3064];

  Task_SetGlobalFlags(1);
  uVal1 = BoneDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_Human_0053f408,0xcf8,uVal1);
  globalData_005bdaf8 = (uint16_t)uVal1;
  TaskType_SetFlags(uVal1,1);
  globalData_0053f316 = QTask_UnableToAllocateEven(0);
  globalData_0053f317 = QTask_UnableToAllocateEven(0);
  globalData_005bdc24 = QTaskList_New(0x80);
  QTask_RemoveEventCallback(globalData_005bdaf8,0,HumanAI_InvokeQtasklistIsFull);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),1,Human_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar16) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),2,Human_DeleteHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),4,Human_DrawHandler);
  uVal1 = QCube_GetNearClipEvent(Human_NearClipHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar17) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),9,Human_CollLinesHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),8,Human_CollLineHandler);
  uVal1 = Param_GetTableEvent(Human_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Human_ParamChangedHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar18) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Weapon_GetSlotsEvent(Human_GetWeaponsHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = AmmoList_GetEvent(Human_GetAmmoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent7(Human_CollFilterHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar19) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Human_HitHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Particle2D_GetCollideEvent(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar20) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(Human_BlastHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = DeathZone_GetEvent(Human_CrushHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent13(Game_CollFilterSkip);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar21) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = HumanCamera_GetEvent(Human_GetHumanCameraInfoHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = HumanAI_GetEventSlot(Human_AIEventHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = AIDetection_GetEvent1(Human_DetectInfoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar22) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = AIDetection_GetEvent0(Car_CollFilter);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = HumanAI_GetEvent3Slot(Human_NearestAllyHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = AmmoPickup_GetEvent(WeaponAmmoPickup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar23) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = GunPickup_GetEvent(WeaponGunPickup);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = Gun_GetEvent0(Human_GetWeaponHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Gun_GetEvent1(Human_FirstPersonHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar24) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Gun_GetEvent2(Human_GetWeaponBoneHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = Gun_GetEvent3(Human_GetViewBarrelHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Gun_GetEvent4(Human_GetViewPartHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar25) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = PhysicsObj_GetEvent0(Task_Nothing);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = ComputerObject_GetEvent0(Human_MapMarkerHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = StatusScreen_GetEvent(Human_RenderHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar26) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetInfoEvent(Human_GetSoundInfoHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar27) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),globalData_0053f316,Human_GunshotHandler);
  uVal1 = Grenade_GetEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),0xc,Task_FalseHandler);
  uVal1 = AIGraph_GetEvent(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar28) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(Human_RegisterVarsHandler);
  QTask_TriggerEvent(globalData_005bdaf8,uVal1);
  uVal1 = Level_GetDeactivateEvent(Human_UnregisterVarsHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(Human_ActivateHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar29) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(Human_DeactivateHandler);
  QTask_RemoveEventCallback(globalData_005bdaf8,uVal1);
  uVal1 = ComputerMap_GetSelectEvent(Human_MapSelectHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar30) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))),3,Human_PreDeleteHandler);
  globalData_005bdc18 = ParamTable_New(9);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005bdc18,local_cf8,local_c18,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_005bdc18,local_cf8,local_c00,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005bdc18,local_cf8,local_bf8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc18,local_cf8,local_bfc,uVal1);
  globalData_005bdb00 = AreaActivate_AddCriteria(string_CRITERIA_HUMAN_0053f3f8,Human_CountCriteria);
  iVal5 = 0;
  uPtr2 = &globalData_005bdad8;
  uPtr3 = &globalData_005bdb18;
  do {
    Game_DataSymbolLoad(uPtr3,string_CRITERIA_HUMAN_d_0053f3e4,iVal5);
    uVal1 = AreaActivate_AddCriteria(uPtr3,Human_CountTeamCriteria);
    *uPtr2 = uVal1;
    uPtr3 = uPtr3 + 0x20;
    iVal5 = iVal5 + 1;
    uPtr2 = uPtr2 + 1;
  } while ((int32_t)uPtr3 < 0x5bdc18);
  iVal5 = 0;
  uPtrPtr4 = &globalPointer_string_HUMAN_TEAM_GOOD_0053f348;
  do {
    Script_RegisterConstant(*uPtrPtr4,iVal5);
    uPtrPtr4 = uPtrPtr4 + 1;
    iVal5 = iVal5 + 1;
  } while ((int32_t)uPtrPtr4 < 0x53f350);
  _globalData_005bdc28 = 0;
  _globalData_005bdc2c = 0;
  _globalData_005bdc30 = 0;
  _globalData_005bdc34 = 0;
  _globalData_005bdc38 = 0;
  Script_RegisterFunction(string_Human_GetCutSceneDeltaTime_0053f3c8,Human_GetCutSceneDeltaTime,0,0);
  globalData_005bdb0c = Game_AddTexture(string_shadow1_tex_0053f3bc);
  globalData_005bdb08 = Game_AddTexture(string_hole_blood1_tex_0053f3ac);
  globalData_005bdb10 = Game_AddTexture(string_hole_blood2_tex_0053f39c);
  globalData_005bdb14 = Game_AddTexture(string_hole_blood3_tex_0053f38c);
  globalData_005bdb04 = Game_AddTexture(string_hole_blood4_tex_0053f37c);
  globalData_005bdad4 = Game_AddSprite(string_blood1_spr_0053c148);
  globalData_005bdad0 = Game_AddSprite(string_blood2_spr_0053f370);
  globalData_005bdc3c = AIDetection_AddMaskType(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL))));
  return;
}
