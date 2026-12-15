/*
 * Project I.G.I. (2000) - decompiled function 0045DB70
 *
 * Name      : HumanPlayerInput_Open
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayerInput_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_1e4 [128];
  uint8_t localVar_164;
  uint8_t localVar_163;
  uint8_t localVar_16 [274];
  uint8_t localVar_50 [80];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_HumanPlayerInput_0053f2f8,0x1e4,rootType);
  globalData_005bdac4 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,HumanPlayerInput_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),1,HumanPlayerInput_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),2,HumanPlayerInput_DeleteHandler);
  rootType = Param_GetTableEvent(HumanPlayerInput_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(HumanPlayerInput_ParamsChanged);
  TaskType_SetHandler(globalData_005bdac4,rootType);
  globalData_005bdac8 = ParamTable_New(4);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_005bdac8,localVar_1e4,&localVar_164,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_005bdac8,localVar_1e4,&localVar_163,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_005bdac8,localVar_1e4,localVar_16,rootType);
  rootType = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdac8,localVar_1e4,localVar_50,rootType);
  return 0;
}
