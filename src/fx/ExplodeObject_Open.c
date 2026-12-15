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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_Open(void)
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
  uint8_t local_238 [240];
  uint8_t local_148 [24];
  uint8_t local_130 [104];
  uint8_t local_c8 [16];
  uint8_t local_b8 [20];
  uint8_t local_a4 [92];
  uint8_t local_48 [8];
  uint8_t local_40 [4];
  uint8_t local_3c [8];
  uint8_t local_34 [4];
  uint8_t local_30 [4];
  uint8_t local_2c [4];
  uint8_t local_28 [4];
  uint8_t local_24 [36];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_ExplodeObject_00540980,0x238,uVal1);
  globalData_0054097c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ExplodeObject_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),1,ExplodeObject_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),2,ExplodeObject_DeleteHandler);
  uVal1 = Param_GetTableEvent(ExplodeObject_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(ExplodeObject_ParamChangedHandler);
  QTask_RemoveEventCallback(globalData_0054097c,uVal1);
  uVal1 = Game_GetEvent9(ExplodeObject_HitHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(ExplodeObject_BlastHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(ExplodeObject_RegisterVarsHandler);
  QTask_TriggerEvent(globalData_0054097c,uVal1);
  uVal1 = Level_GetDeactivateEvent(ExplodeObject_UnregisterVarsHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(ExplodeObject_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),6,Task_Nothing);
  uVal1 = World_GetEvent1(ExplodeObject_LeaveWorldHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(ExplodeObject_JoinWorldHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),uVal1);
  _globalData_005c1170 = 0;
  _globalData_005c1174 = 0x42c80000;
  _globalData_005c1178 = 0;
  _globalData_005c117c = 1000;
  globalData_005c1184 = ParamTable_New(0xd);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_148,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_130,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_c8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_b8,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,local_238,local_48,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,local_238,local_40,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,local_238,local_3c,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,local_238,local_34,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c1170);
  ParamTable_Add(globalData_005c1184,local_238,local_30,uVal1);
  uVal1 = Param_Int32(7,&globalData_005c1178);
  ParamTable_Add(globalData_005c1184,local_238,local_2c,uVal1);
  uVal1 = Param_Int32(7,&globalData_005c1178);
  ParamTable_Add(globalData_005c1184,local_238,local_28,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_a4,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005c1184,local_238,local_24,uVal1);
  return;
}
