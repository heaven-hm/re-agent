/*
 * Project I.G.I. (2000) - decompiled function 00466E40
 *
 * Name      : ComputerLimit_Open
 * Module    : menu
 * Signature : uint32_t ComputerLimit_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerLimit_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_40 [32];
  uint8_t localVar_20 [24];
  uint8_t localVar_8 [8];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_DefineComputerLimit_0053f550,0x40,type);
  globalData_005bdc60 = (uint16_t)type;
  TaskType_SetHandler(type,0,ComputerLimit_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),2,ComputerLimit_Delete);
  type = Param_GetTableEvent(ComputerLimit_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),type);
  globalData_005bdc5c = ParamTable_New(2);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005bdc5c,localVar_40,localVar_20,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_005bdc5c,localVar_40,localVar_8,type);
  return 0;
}
