/*
 * Project I.G.I. (2000) - decompiled function 0052C820
 *
 * Name      : LevelScript_Init
 * Module    : core
 * Signature : uint32_t LevelScript_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelScript_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint8_t localVar_28 [32];
  uint8_t localVar_8 [8];

  rootType = Task_GetRootType(0,0);
  globalData_0054f6f0 = TaskType_New(string_LevelScript_0054f6f4,0x28,rootType);
  rootType = Task_GetRootType();
  globalData_0054f6f2 = TaskEvent_Alloc(rootType);
  TaskType_SetHandler(globalData_0054f6f0,0,LevelScript_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f6f0) & 0xFFFFULL))),1,LevelScript_Run);
  rootType = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f6f0) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(LevelScript_GetParams);
  TaskType_SetHandler(globalData_0054f6f0,rootType);
  globalData_00a84564 = ParamTable_New(2);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84564,localVar_28,localVar_8,rootType);
  return 0;
}
