/*
 * Project I.G.I. (2000) - decompiled function 004813E0
 *
 * Name      : ExplodeObject_Open
 * Module    : fx
 * Signature : uint32_t ExplodeObject_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_Open(void)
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
  uint8_t localVar_238 [240];
  uint8_t localVar_148 [24];
  uint8_t localVar_130 [104];
  uint8_t localVar_c8 [16];
  uint8_t localVar_b8 [20];
  uint8_t localVar_a4 [92];
  uint8_t localVar_48 [8];
  uint8_t localVar_40 [4];
  uint8_t localVar_3c [8];
  uint8_t localVar_34 [4];
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [4];
  uint8_t localVar_28 [4];
  uint8_t localVar_24 [36];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_ExplodeObject_00540980,0x238,type);
  globalData_0054097c = (uint16_t)type;
  TaskType_SetHandler(type,0,ExplodeObject_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),1,ExplodeObject_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),2,ExplodeObject_DeleteHandler);
  type = Param_GetTableEvent(ExplodeObject_GetParamTableHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(ExplodeObject_ParamChangedHandler);
  TaskType_SetHandler(globalData_0054097c,type);
  type = Game_GetEvent9(ExplodeObject_HitHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  type = Game_GetEvent11(ExplodeObject_BlastHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(ExplodeObject_RegisterVarsHandler);
  TaskType_SetHandler2(globalData_0054097c,type);
  type = Level_GetDeactivateEvent(ExplodeObject_UnregisterVarsHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(ExplodeObject_MoveHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),6,Task_Nothing);
  type = World_GetEvent1(ExplodeObject_LeaveWorldHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  type = World_GetEvent0(ExplodeObject_JoinWorldHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),type);
  _globalData_005c1170 = 0;
  _globalData_005c1174 = 0x42c80000;
  _globalData_005c1178 = 0;
  _globalData_005c117c = 1000;
  globalData_005c1184 = ParamTable_New(0xd);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_148,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_130,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_c8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_b8,type);
  type = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_48,type);
  type = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_40,type);
  type = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_3c,type);
  type = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_34,type);
  type = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_30,type);
  type = Param_Int32(7,&globalData_005c1178);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_2c,type);
  type = Param_Int32(7,&globalData_005c1178);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_28,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_a4,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,localVar_238,localVar_24,type);
  return 0;
}
