/*
 * Project I.G.I. (2000) - decompiled function 00508FA0
 *
 * Name      : AIGraph_Init
 * Module    : ai
 * Signature : void AIGraph_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_Init(void)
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
  uint8_t localVar_c0 [128];
  uint8_t localVar_40 [8];
  uint8_t localVar_38 [8];
  uint8_t localVar_30 [8];
  uint8_t localVar_28 [8];
  uint8_t localVar_20 [8];
  uint8_t localVar_18 [20];
  uint8_t localVar_4 [4];

  type = Graph_GetType(0,0);
  type = TaskType_New(string_AIGraph_0054e888,0xc0,type);
  globalData_0054e83c = (uint16_t)type;
  TaskType_SetHandler(type,0,AIGraph_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),2,AIGraph_Delete);
  type = Graph_GetAllocEvent(AIGraph_OnAlloc);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),type);
  type = Graph_GetSaveEvent(AIGraph_SaveRoutes);
  TaskType_SetHandler(globalData_0054e83c,type);
  type = Graph_GetUnusedEvent0(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),type);
  type = Graph_GetNodeAddEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),type);
  type = Graph_GetLoadEvent(AIGraph_LoadRoutes);
  TaskType_SetHandler(globalData_0054e83c,type);
  type = Graph_GetNodeLoadEvent(AIGraph_ReadNode);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(AIGraph_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(AIGraph_GetParamTable);
  TaskType_SetHandler(globalData_0054e83c,type);
  _globalData_00a7b2c0 = 0;
  _globalData_00a7b2c4 = 0x40340000;
  _globalData_00a7b2b8 = 0x33333333;
  _globalData_00a7b2bc = 0x3fd33333;
  _globalData_00a7b2b0 = 0;
  _globalData_00a7b2b4 = 0x3ff00000;
  _globalData_00a7b2a8 = 0x47ae147b;
  _globalData_00a7b2ac = 0x3f847ae1;
  type = Graph_GetParamTable();
  globalData_00a7b2cc = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_40,type);
  type = Param_Real64(5,0);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_38,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_30,type);
  type = Param_Real64(7,&globalData_00a7b2b8);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_28,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_20,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_4,type);
  type = Param_Real64(7,&globalData_00a7b2a8);
  ParamTable_Add(globalData_00a7b2cc,localVar_c0,localVar_18,type);
  Graph_SetNodeSize((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL)))), (int)(0x240));
  globalData_00a7b2d0 = NodeCriteria_Register((const char *)(uintptr_t)(string_NODECRITERIA_DOOR_0054e874));
  globalData_00a7b2d4 = NodeCriteria_Register((const char *)(uintptr_t)(string_NODECRITERIA_VIEW_0054e860));
  globalData_00a7b2d8 = NodeCriteria_Register((const char *)(uintptr_t)(string_NODECRITERIA_STAIR_0054e84c));
  GraphStream_AddHandler(string_RouteTable_0054e840,10,AIGraph_ReadRouteTable);
  return;

}
