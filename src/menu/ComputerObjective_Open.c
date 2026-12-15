/*
 * Project I.G.I. (2000) - decompiled function 00466F70
 *
 * Name      : ComputerObjective_Open
 * Module    : menu
 * Signature : uint32_t ComputerObjective_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObjective_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_538 [32];
  uint8_t local_518 [80];
  uint8_t local_4c8 [32];
  uint8_t local_4a8 [4];
  uint8_t local_4a4 [80];
  uint8_t local_454 [88];
  uint8_t local_3fc [32];
  uint8_t local_3dc [4];
  uint8_t local_3d8 [80];
  uint8_t local_388 [88];
  uint8_t local_330 [32];
  uint8_t local_310 [4];
  uint8_t local_30c [80];
  uint8_t local_2bc [88];
  uint8_t local_264 [32];
  uint8_t local_244 [4];
  uint8_t local_240 [80];
  uint8_t local_1f0 [88];
  uint8_t local_198 [32];
  uint8_t local_178 [4];
  uint8_t local_174 [80];
  uint8_t local_124 [88];
  uint8_t local_cc [32];
  uint8_t local_ac [4];
  uint8_t local_a8 [80];
  uint8_t local_58 [88];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_DefineComputerObjective_0053f564,0x538,uVal1);
  globalData_005bdc70 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ComputerObjective_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),1,ComputerObjective_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),2,ComputerObjective_Delete);
  uVal1 = Param_GetTableEvent(ComputerObjective_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(ComputerObjective_Changed);
  QTask_RemoveEventCallback(globalData_005bdc70,uVal1);
  globalData_005bdc6c = ParamTable_New(0x19);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_518,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_4c8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_4a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_4a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_454,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_3fc,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_3dc,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_3d8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_388,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_330,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_310,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_30c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_2bc,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_264,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_244,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_240,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_1f0,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_198,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_178,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_174,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_124,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_cc,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_ac,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,local_538,local_58,uVal1);
  return;
}
