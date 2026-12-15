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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObjective_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_538 [32];
  uint8_t localVar_518 [80];
  uint8_t localVar_4c8 [32];
  uint8_t localVar_4a8 [4];
  uint8_t localVar_4a4 [80];
  uint8_t localVar_454 [88];
  uint8_t localVar_3fc [32];
  uint8_t localVar_3dc [4];
  uint8_t localVar_3d8 [80];
  uint8_t localVar_388 [88];
  uint8_t localVar_330 [32];
  uint8_t localVar_310 [4];
  uint8_t localVar_30c [80];
  uint8_t localVar_2bc [88];
  uint8_t localVar_264 [32];
  uint8_t localVar_244 [4];
  uint8_t localVar_240 [80];
  uint8_t localVar_1f0 [88];
  uint8_t localVar_198 [32];
  uint8_t localVar_178 [4];
  uint8_t localVar_174 [80];
  uint8_t localVar_124 [88];
  uint8_t localVar_cc [32];
  uint8_t localVar_ac [4];
  uint8_t localVar_a8 [80];
  uint8_t localVar_58 [88];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_DefineComputerObjective_0053f564,0x538,type);
  globalData_005bdc70 = (uint16_t)type;
  TaskType_SetHandler(type,0,ComputerObjective_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),1,ComputerObjective_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),2,ComputerObjective_Delete);
  type = Param_GetTableEvent(ComputerObjective_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(ComputerObjective_Changed);
  TaskType_SetHandler(globalData_005bdc70,type);
  globalData_005bdc6c = ParamTable_New(0x19);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_518,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_4c8,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_4a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_4a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_454,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_3fc,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_3dc,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_3d8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_388,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_330,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_310,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_30c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_2bc,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_264,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_244,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_240,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_1f0,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_198,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_178,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_174,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_124,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_cc,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_ac,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc6c,localVar_538,localVar_58,type);
  return 0;
}
