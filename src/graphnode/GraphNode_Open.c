/*
 * Project I.G.I. (2000) - decompiled function 00518760
 *
 * Name      : GraphNode_Open
 * Module    : graphnode
 * Signature : void GraphNode_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint32_t * table_cursor;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t param_name [56];
  uint8_t param_value_int [224];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_GraphNode_0054ed0c,0x118,type);
  globalData_0054ec9c = (uint16_t)type;
  TaskType_SetHandler(type,0,GraphNode_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),1,GraphNode_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),2,GraphNode_Delete);
  type = Param_GetChangedEvent(GraphNode_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(GraphNode_GetParamTable);
  TaskType_SetHandler(globalData_0054ec9c,type);
  type = Graph_GetUnusedEvent1(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),type);
  _globalData_00a800f0 = VirModel_Add((const char *)(uintptr_t)(string_1703_01_1_0054ed00));
  table_cursor = &globalData_00a800fc;
  do {
    *(uint8_t *)(table_cursor + -1) = 0;
    *table_cursor = 0;
    table_cursor = table_cursor + 2;
  } while ((int32_t)table_cursor < 0xa801fc);
  globalData_00a801fc = ParamTable_New((int)(1));
  type = Param_Int32(2,0);
  ParamTable_Add(globalData_00a801fc,param_name,param_value_int,type);
  return;

}
