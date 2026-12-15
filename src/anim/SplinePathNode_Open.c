/*
 * Project I.G.I. (2000) - decompiled function 00519850
 *
 * Name      : SplinePathNode_Open
 * Module    : anim
 * Signature : uint32_t SplinePathNode_Open(void)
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

uint32_t SplinePathNode_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_c8 [32];
  uint8_t local_a8 [24];
  uint8_t local_90 [64];
  uint8_t local_50 [24];
  uint8_t local_38 [4];
  uint8_t local_34 [48];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_SplinePathNodeQTask_0054ed54,200,uVal1);
  globalData_0054ed4c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SplinePathNode_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),2,SplinePathNode_Delete);
  uVal1 = Param_GetChangedEvent(SplinePathNode_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(SplinePathNode_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),7,SplinePathNode_GetInfo);
  globalData_00a8374c = ParamTable_New(6);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_a8,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_90,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_38,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_34,uVal1);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_50,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a8374c,local_c8,local_4,uVal1);
  return;
}
