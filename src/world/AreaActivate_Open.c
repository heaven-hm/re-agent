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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AreaActivate_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_b8 [80];
  uint8_t local_68 [24];
  uint8_t local_50 [52];
  uint8_t local_1c [20];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  globalData_0054e69c = TaskType_New(string_AreaActivate_0054e6a0,0xb8,uVal1);
  globalData_0054e69e = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_0054e69c,0,AreaActivate_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),2,AreaActivate_Delete);
  uVal1 = Param_GetChangedEvent(AreaActivate_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(AreaActivate_GetParams);
  QTask_RemoveEventCallback(globalData_0054e69c,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),1,AreaActivate_Run);
  uVal1 = Level_GetActivateEvent(AreaActivate_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(AreaActivate_Deactivate);
  QTask_TriggerEvent(globalData_0054e69c,uVal1);
  globalData_00a7a7b4 = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a7b4,local_b8,local_68,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a7a7b4,local_b8,local_50,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a7a7b4,local_b8,local_1c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a7a7b4,local_b8,local_8,uVal1);
  return;
}
