/*
 * Project I.G.I. (2000) - decompiled function 00440FD0
 *
 * Name      : SCamera_Open
 * Module    : scamera
 * Signature : uint32_t SCamera_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

uint32_t SCamera_Open(void)
{
  uint16_t uVal1;
  uint32_t uVal2;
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
  uint8_t local_1c8 [240];
  uint8_t local_d8 [24];
  uint8_t local_c0 [4];
  uint8_t local_bc [20];
  uint8_t local_a8 [4];
  uint8_t local_a4 [4];
  uint8_t local_a0 [16];
  uint8_t local_90 [16];
  uint8_t local_80 [2];
  uint8_t local_7e [2];
  uint8_t local_7c [4];
  uint8_t local_78 [4];
  uint8_t local_74 [2];
  uint8_t local_72 [2];
  uint8_t local_70 [28];
  uint8_t local_54 [84];

  uVal2 = SectorInteriorObject_GetType(0,0);
  uVal2 = TaskType_New(string_SCamera_0053c5e0,0x1c8,uVal2);
  globalData_0057c180 = (uint16_t)uVal2;
  QTask_RemoveEventCallback(uVal2,0,SCamera_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),1,SCamera_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),2,SCamera_Delete);
  uVal2 = Param_GetTableEvent(SCamera_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),uVal2);
  uVal2 = Param_GetChangedEvent(SCamera_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c180,uVal2);
  uVal2 = Level_GetActivateEvent(SCamera_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),uVal2);
  uVal2 = Level_GetDeactivateEvent(SCamera_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),uVal2);
  uVal2 = AIDetection_GetEvent1(SCamera_GetDetectInfo);
  QTask_RemoveEventCallback(globalData_0057c180,uVal2);
  uVal2 = AIDetection_GetEvent0(Car_CollFilter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),uVal2);
  uVal2 = World_GetEvent1(SCamera_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar16) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),uVal2);
  uVal2 = World_GetEvent0(SCamera_WorldAdd);
  QTask_RemoveEventCallback(globalData_0057c180,uVal2);
  globalData_0057c184 = ParamTable_New(0xf);
  uVal2 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_d8,uVal2);
  uVal2 = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_c0,uVal2);
  uVal2 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_bc,uVal2);
  uVal2 = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_a8,uVal2);
  uVal2 = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_a4,uVal2);
  uVal2 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_a0,uVal2);
  uVal2 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_90,uVal2);
  uVal2 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_80,uVal2);
  uVal2 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_7e,uVal2);
  uVal2 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_7c,uVal2);
  uVal2 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_78,uVal2);
  uVal2 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_74,uVal2);
  uVal2 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_72,uVal2);
  uVal2 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_70,uVal2);
  uVal2 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c184,local_1c8,local_54,uVal2);
  uVal2 = SectorInteriorObject_GetType(0,0);
  uVal2 = TaskType_New(string_SCameraLens_0053c5d4,0x25e8,uVal2);
  globalData_0057c190 = (uint16_t)uVal2;
  QTask_RemoveEventCallback(uVal2,0,SCameraLens_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),1,SCameraLens_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar17) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),2,SCameraLens_Delete);
  uVal2 = Param_GetChangedEvent(SCameraLens_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c190,uVal2);
  uVal2 = Game_GetEvent9(SCameraLens_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),uVal2);
  uVal2 = Game_GetEvent11(SCameraLens_Blast);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar18) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),uVal2);
  uVal2 = AIDetection_GetEvent0(SCameraLens_IsOther);
  QTask_RemoveEventCallback(globalData_0057c190,uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),4,SCameraLens_Draw);
  uVal2 = ComputerObject_GetEvent0(SCameraLens_DrawOnMap);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar19) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),uVal2);
  uVal2 = ComputerObject_GetEvent1(SCameraLens_DrawViewCone);
  QTask_RemoveEventCallback(globalData_0057c190,uVal2);
  uVal2 = World_GetEvent1(SCamera_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),uVal2);
  uVal2 = World_GetEvent0(SCameraLens_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar20) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),uVal2);
  globalData_0057c17c = Game_AddSprite(string_alarmlight_spr_0053c25c);
  globalData_0057c18c = QTaskList_New(0x40);
  uVal2 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_SCameraLensViewCone_0053c5c0,0x138,uVal2);
  _globalData_0057c188 = ((uint32_t)(((uint64_t)(globalData_0057c188_2) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
  uVal2 = Game_GetEvent9(0);
  QTask_RemoveEventCallback(_globalData_0057c188 & 0xffff,uVal2);
  uVal2 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),uVal2);
  uVal2 = AIDetection_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar21) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar22) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xb,0);
  uVal2 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(_globalData_0057c188 & 0xffff,uVal2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar23) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  uVal2 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),uVal2);
  Script_RegisterConstant(string_TASKTYPE_SCAMERALENSVIEWCONE_0053c5a0,_globalData_0057c188 & 0xffff);
  globalData_0057c198 = AIDetection_AddMaskType(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))));
  return;
}
