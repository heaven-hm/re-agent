/*
 * Project I.G.I. (2000) - decompiled function 0051B140
 *
 * Name      : SplinePathGuide_Open
 * Module    : anim
 * Signature : uint32_t SplinePathGuide_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePathGuide_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_44 [32];
  uint8_t local_24 [4];
  uint8_t local_20 [12];
  uint8_t local_14 [4];
  uint8_t local_10 [12];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  globalData_0054ed50 = TaskType_New(string_SplinePathGuideQTask_0054edbc,0x44,uVal1);
  globalData_0054ed52 = QTask_UnableToAllocateEven(0);
  globalData_0054ed53 = QTask_UnableToAllocateEven(0);
  QTask_TriggerEvent(globalData_0054ed50,1,SplinePathGuide_Run);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),0,SplinePathGuide_Create);
  uVal1 = Param_GetTableEvent(SplinePathGuide_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SplinePathGuide_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0054ed50,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),2,
                     SplinePathGuide_Delete);
  globalData_00a83754 = ParamTable_New(5);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,local_44,local_24,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,local_44,local_20,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,local_44,local_14,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,local_44,local_10,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83754,local_44,local_4,uVal1);
  globalData_00a83760 = QTaskList_New(100);
  return;
}
