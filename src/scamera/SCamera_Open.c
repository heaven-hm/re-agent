/*
 * Project I.G.I. (2000) - decompiled function 00440FD0
 *
 * Name      : SCamera_Open
 * Module    : scamera
 * Signature : void SCamera_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_Open(void)
{
  uint16_t uintValue1;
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
  uint8_t localVar_1c8 [240];
  uint8_t localVar_d8 [24];
  uint8_t localVar_c0 [4];
  uint8_t localVar_bc [20];
  uint8_t localVar_a8 [4];
  uint8_t localVar_a4 [4];
  uint8_t localVar_a0 [16];
  uint8_t localVar_90 [16];
  uint8_t localVar_80 [2];
  uint8_t localVar_7e [2];
  uint8_t localVar_7c [4];
  uint8_t localVar_78 [4];
  uint8_t localVar_74 [2];
  uint8_t localVar_7 [2];
  uint8_t localVar_70 [28];
  uint8_t localVar_54 [84];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_SCamera_0053c5e0,0x1c8,type);
  globalData_0057c180 = (uint16_t)type;
  TaskType_SetHandler(type,0,SCamera_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),1,SCamera_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),2,SCamera_Delete);
  type = Param_GetTableEvent(SCamera_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar14) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(SCamera_ParamsChanged);
  TaskType_SetHandler(globalData_0057c180,type);
  type = Level_GetActivateEvent(SCamera_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(SCamera_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar15) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent1(SCamera_GetDetectInfo);
  TaskType_SetHandler(globalData_0057c180,type);
  type = AIDetection_GetEvent0(Car_CollFilter);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),type);
  type = World_GetEvent1(SCamera_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar16) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL))),type);
  type = World_GetEvent0(SCamera_WorldAdd);
  TaskType_SetHandler(globalData_0057c180,type);
  globalData_0057c184 = ParamTable_New((int)(0xf));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_d8,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_c0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_bc,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_a8,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_a4,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_a0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_90,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_80,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_7e,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_7c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_78,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_74,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_7,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_70,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c184,localVar_1c8,localVar_54,type);
  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_SCameraLens_0053c5d4,0x25e8,type);
  globalData_0057c190 = (uint16_t)type;
  TaskType_SetHandler(type,0,SCameraLens_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),1,SCameraLens_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar17) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),2,SCameraLens_Delete);
  type = Param_GetChangedEvent(SCameraLens_ParamsChanged);
  TaskType_SetHandler(globalData_0057c190,type);
  type = Game_GetEvent9(SCameraLens_Hit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),type);
  type = Game_GetEvent11(SCameraLens_Blast);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar18) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent0(SCameraLens_IsOther);
  TaskType_SetHandler(globalData_0057c190,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),4,SCameraLens_Draw);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar19) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent1();
  TaskType_SetHandler(globalData_0057c190,type);
  type = World_GetEvent1(SCamera_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),type);
  type = World_GetEvent0(SCameraLens_WorldAdd);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar20) << 16) | ((uint64_t)(globalData_0057c190) & 0xFFFFULL))),type);
  globalData_0057c17c = Game_AddSprite((const char *)(uintptr_t)(string_alarmlight_spr_0053c25c));
  globalData_0057c18c = QTaskList_New((int)(0x40));
  type = MagicObj_GetType(0,0);
  uintValue1 = TaskType_New(string_SCameraLensViewCone_0053c5c0,0x138,type);
  _globalData_0057c188 = ((uint32_t)(((uint64_t)(globalData_0057c188_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  type = Game_GetEvent9(0);
  TaskType_SetHandler(_globalData_0057c188 & 0xffff,type);
  type = Game_GetEvent11(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent0(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar21) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar22) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xb,0);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(_globalData_0057c188 & 0xffff,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar23) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),8,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),0xc,0);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_0057c188) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_SCAMERALENSVIEWCONE_0053c5a0), (int)(_globalData_0057c188 & 0xffff));
  globalData_0057c198 = AIDetection_AddMaskType((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c180) & 0xFFFFULL)))));
  return;

}
