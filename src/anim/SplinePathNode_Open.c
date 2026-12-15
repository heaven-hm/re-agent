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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePathNode_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_c8 [32];
  uint8_t localVar_a8 [24];
  uint8_t localVar_90 [64];
  uint8_t localVar_50 [24];
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [48];
  uint8_t localVar_4 [4];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_SplinePathNodeQTask_0054ed54,200,rootType);
  globalData_0054ed4c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,SplinePathNode_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),2,SplinePathNode_Delete);
  rootType = Param_GetChangedEvent(SplinePathNode_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(SplinePathNode_GetParamTable);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),rootType);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),7,SplinePathNode_GetInfo);
  globalData_00a8374c = ParamTable_New(6);
  rootType = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_a8,rootType);
  rootType = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_90,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_38,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_34,rootType);
  rootType = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_50,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a8374c,localVar_c8,localVar_4,rootType);
  return 0;
}
