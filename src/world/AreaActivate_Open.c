/*
 * Project I.G.I. (2000) - decompiled function 005043B0
 *
 * Name      : AreaActivate_Open
 * Module    : world
 * Signature : uint32_t AreaActivate_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AreaActivate_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_b8 [80];
  uint8_t localVar_68 [24];
  uint8_t localVar_50 [52];
  uint8_t localVar_1c [20];
  uint8_t localVar_8 [8];

  type = EditorRigidObj_GetType(0,0);
  globalData_0054e69c = TaskType_New(string_AreaActivate_0054e6a0,0xb8,type);
  globalData_0054e69e = TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_0054e69c,0,AreaActivate_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),2,AreaActivate_Delete);
  type = Param_GetChangedEvent(AreaActivate_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(AreaActivate_GetParams);
  TaskType_SetHandler(globalData_0054e69c,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),1,AreaActivate_Run);
  type = Level_GetActivateEvent(AreaActivate_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(AreaActivate_Deactivate);
  TaskType_SetHandler2(globalData_0054e69c,type);
  globalData_00a7a7b4 = ParamTable_New(4);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a7b4,localVar_b8,localVar_68,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a7a7b4,localVar_b8,localVar_50,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a7a7b4,localVar_b8,localVar_1c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a7a7b4,localVar_b8,localVar_8,type);
  return 0;
}
