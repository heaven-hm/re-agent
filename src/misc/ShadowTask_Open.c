/*
 * Project I.G.I. (2000) - decompiled function 00519760
 *
 * Name      : ShadowTask_Open
 * Module    : misc
 * Signature : uint32_t ShadowTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t ShadowTask_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint8_t localVar_30 [32];
  uint8_t localVar_10 [12];
  uint8_t localVar_4 [4];

  rootType = Task_GetRootType(0,0);
  globalData_0054ed3c = TaskType_New(string_ShadowTask_0054ed40,0x30,rootType);
  rootType = Param_GetTableEvent(ShadowTask_GetParamTable);
  TaskType_SetHandler(globalData_0054ed3c,rootType);
  rootType = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed3c) & 0xFFFFULL))),rootType);
  globalData_00a83744 = ParamTable_New(2);
  rootType = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a83744,localVar_30,localVar_10,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83744,localVar_30,localVar_4,rootType);
  return 0;
}
