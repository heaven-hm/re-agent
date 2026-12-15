/*
 * Project I.G.I. (2000) - decompiled function 004533B0
 *
 * Name      : PatrolPathCommand_Open
 * Module    : patrolpathcommand
 * Signature : uint32_t PatrolPathCommand_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpathcommand.h"

uint32_t PatrolPathCommand_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint8_t local_28 [32];
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_PatrolPathCommand_0053e288,0x28,uVal1);
  globalData_0053dfcc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,PatrolPathCommand_Create);
  uVal1 = Param_GetTableEvent(PatrolPathCommand_GetParams);
  QTask_RemoveEventCallback(globalData_0053dfcc,uVal1);
  uVal1 = Param_GetChangedEvent(PatrolPathCommand_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053dfcc) & 0xFFFFULL))),uVal1);
  globalData_005bda68 = ParamTable_New(2);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda68,local_28,local_8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda68,local_28,local_4,uVal1);
  return;
}
