/*
 * Project I.G.I. (2000) - decompiled function 00453550
 *
 * Name      : PatrolPath_Open
 * Module    : patrolpath
 * Signature : void PatrolPath_Open(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

void PatrolPath_Open(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint8_t ** constant_names;
  int32_t constant_value;

  globalData_005bda70 = &globalData_005bda74;
  _globalData_005bda78 = &globalData_005bda70;
  _globalData_005bda74 = 0;
  call_result = Task_GetRootType(0,0);
  call_result = TaskType_New(string_PatrolPath_0053e3d0,0x34,call_result);
  globalData_0053e29c = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,PatrolPath_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),2,PatrolPath_Delete);
  call_result = Param_GetTableEvent(PatrolPath_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(PatrolPath_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),call_result);
  globalData_005bda7c = 0;
  constant_value = 0;
  constant_names = &globalPointer_string_PATROLPATHCOMMAND_NONE_0053e2a0;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(*constant_names), (int)(constant_value + -1));
    constant_names = constant_names + 1;
    constant_value = constant_value + 1;
  } while ((int32_t)constant_names < 0x53e2c8);
  return;

}
