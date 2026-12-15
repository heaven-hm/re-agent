/*
 * Project I.G.I. (2000) - decompiled function 00508FA0
 *
 * Name      : AIGraph_Init
 * Module    : ai
 * Signature : uint32_t AIGraph_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_Init(void)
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
  uint8_t local_c0 [128];
  uint8_t local_40 [8];
  uint8_t local_38 [8];
  uint8_t local_30 [8];
  uint8_t local_28 [8];
  uint8_t local_20 [8];
  uint8_t local_18 [20];
  uint8_t local_4 [4];

  uVal1 = Graph_GetType(0,0);
  uVal1 = TaskType_New(string_AIGraph_0054e888,0xc0,uVal1);
  globalData_0054e83c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,AIGraph_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),2,AIGraph_Delete);
  uVal1 = Graph_GetAllocEvent(AIGraph_OnAlloc);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),uVal1);
  uVal1 = Graph_GetSaveEvent(AIGraph_SaveRoutes);
  QTask_RemoveEventCallback(globalData_0054e83c,uVal1);
  uVal1 = Graph_GetUnusedEvent0(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),uVal1);
  uVal1 = Graph_GetNodeAddEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),uVal1);
  uVal1 = Graph_GetLoadEvent(AIGraph_LoadRoutes);
  QTask_RemoveEventCallback(globalData_0054e83c,uVal1);
  uVal1 = Graph_GetNodeLoadEvent(AIGraph_ReadNode);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(AIGraph_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(AIGraph_GetParamTable);
  QTask_RemoveEventCallback(globalData_0054e83c,uVal1);
  _globalData_00a7b2c0 = 0;
  _globalData_00a7b2c4 = 0x40340000;
  _globalData_00a7b2b8 = 0x33333333;
  _globalData_00a7b2bc = 0x3fd33333;
  _globalData_00a7b2b0 = 0;
  _globalData_00a7b2b4 = 0x3ff00000;
  _globalData_00a7b2a8 = 0x47ae147b;
  _globalData_00a7b2ac = 0x3f847ae1;
  uVal1 = Graph_GetParamTable(7);
  globalData_00a7b2cc = ParamTable_Extend(uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_40,uVal1);
  uVal1 = Param_Real64(5,0);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_38,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_30,uVal1);
  uVal1 = Param_Real64(7,&globalData_00a7b2b8);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_28,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_20,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_4,uVal1);
  uVal1 = Param_Real64(7,&globalData_00a7b2a8);
  ParamTable_Add(globalData_00a7b2cc,local_c0,local_18,uVal1);
  Graph_SetNodeSize(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),0x240);
  globalData_00a7b2d0 = NodeCriteria_Register(string_NODECRITERIA_DOOR_0054e874);
  globalData_00a7b2d4 = NodeCriteria_Register(string_NODECRITERIA_VIEW_0054e860);
  globalData_00a7b2d8 = NodeCriteria_Register(string_NODECRITERIA_STAIR_0054e84c);
  GraphStream_AddHandler(string_RouteTable_0054e840,10,AIGraph_ReadRouteTable);
  return;
}
