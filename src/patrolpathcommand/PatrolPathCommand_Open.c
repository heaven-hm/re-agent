/*
 * Project I.G.I. (2000) - decompiled function 004533B0
 *
 * Name      : PatrolPathCommand_Open
 * Module    : patrolpathcommand
 * Signature : void PatrolPathCommand_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpathcommand.h"

void PatrolPathCommand_Open(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint8_t param_name [32];
  uint8_t param_value_int_a [4];
  uint8_t param_value_int_b [4];

  call_result = Task_GetRootType(0,0);
  call_result = TaskType_New(string_PatrolPathCommand_0053e288,0x28,call_result);
  globalData_0053dfcc = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,PatrolPathCommand_Create);
  call_result = Param_GetTableEvent(PatrolPathCommand_GetParams);
  TaskType_SetHandler(globalData_0053dfcc,call_result);
  call_result = Param_GetChangedEvent(PatrolPathCommand_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_0053dfcc) & 0xFFFFULL))),call_result);
  globalData_005bda68 = ParamTable_New((int)(2));
  call_result = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda68,param_name,param_value_int_a,call_result);
  call_result = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda68,param_name,param_value_int_b,call_result);
  return;

}
