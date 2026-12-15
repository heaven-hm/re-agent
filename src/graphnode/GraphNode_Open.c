/*
 * Project I.G.I. (2000) - decompiled function 00518760
 *
 * Name      : GraphNode_Open
 * Module    : graphnode
 * Signature : uint32_t GraphNode_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

uint32_t GraphNode_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint32_t * uPtr2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_118 [56];
  uint8_t local_e0 [224];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_GraphNode_0054ed0c,0x118,uVal1);
  globalData_0054ec9c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,GraphNode_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),1,GraphNode_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),2,GraphNode_Delete);
  uVal1 = Param_GetChangedEvent(GraphNode_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(GraphNode_GetParamTable);
  QTask_RemoveEventCallback(globalData_0054ec9c,uVal1);
  uVal1 = Graph_GetUnusedEvent1(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),uVal1);
  _globalData_00a800f0 = VirModel_Add(string_1703_01_1_0054ed00);
  uPtr2 = &globalData_00a800fc;
  do {
    *(uint8_t *)(uPtr2 + -1) = 0;
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 2;
  } while ((int32_t)uPtr2 < 0xa801fc);
  globalData_00a801fc = ParamTable_New(1);
  uVal1 = Param_Int32(2,0);
  ParamTable_Add(globalData_00a801fc,local_118,local_e0,uVal1);
  return;
}
