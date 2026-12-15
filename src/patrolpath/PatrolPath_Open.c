/*
 * Project I.G.I. (2000) - decompiled function 00453550
 *
 * Name      : PatrolPath_Open
 * Module    : patrolpath
 * Signature : uint32_t PatrolPath_Open(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

uint32_t PatrolPath_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t ** uPtrPtr2;
  int32_t iVal3;

  globalData_005bda70 = &globalData_005bda74;
  _globalData_005bda78 = &globalData_005bda70;
  _globalData_005bda74 = 0;
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_PatrolPath_0053e3d0,0x34,uVal1);
  globalData_0053e29c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,PatrolPath_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),2,PatrolPath_Delete);
  uVal1 = Param_GetTableEvent(PatrolPath_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(PatrolPath_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053e29c) & 0xFFFFULL))),uVal1);
  globalData_005bda7c = 0;
  iVal3 = 0;
  uPtrPtr2 = &globalPointer_string_PATROLPATHCOMMAND_NONE_0053e2a0;
  do {
    Script_RegisterConstant(*uPtrPtr2,iVal3 + -1);
    uPtrPtr2 = uPtrPtr2 + 1;
    iVal3 = iVal3 + 1;
  } while ((int32_t)uPtrPtr2 < 0x53e2c8);
  return;
}
