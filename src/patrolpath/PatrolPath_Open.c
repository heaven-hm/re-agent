/*
 * Project I.G.I. (2000) - decompiled function 00453550
 *
 * Name      : PatrolPath_Open
 * Module    : patrolpath
 * Signature : void PatrolPath_Open(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

void PatrolPath_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t ** uintPtrPtr2;
  int32_t intValue3;

  globalData_005bda70 = &globalData_005bda74;
  _globalData_005bda78 = &globalData_005bda70;
  _globalData_005bda74 = 0;
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_PatrolPath_0053e3d0,0x34,rootType);
  globalData_0053e29c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,PatrolPath_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),2,PatrolPath_Delete);
  rootType = Param_GetTableEvent(PatrolPath_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(PatrolPath_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),rootType);
  globalData_005bda7c = 0;
  intValue3 = 0;
  uintPtrPtr2 = &globalPointer_string_PATROLPATHCOMMAND_NONE_0053e2a0;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(*uintPtrPtr2), (int)(intValue3 + -1));
    uintPtrPtr2 = uintPtrPtr2 + 1;
    intValue3 = intValue3 + 1;
  } while ((int32_t)uintPtrPtr2 < 0x53e2c8);
  return;

}
