/*
 * Project I.G.I. (2000) - decompiled function 00460B20
 *
 * Name      : Human_Close
 * Module    : human
 * Signature : void Human_Close(void)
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

void Human_Close(void)
{
  uint16_t extraOutVar;
  uint32_t * uintPtr1;
  uint8_t ** uintPtrPtr2;

  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_005bdc24));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_005bdc18));
  if (globalData_0053f314 != -1) {
    TaskEvent_Free(globalData_0053f314);
  }
  if (globalData_0053f315 != -1) {
    TaskEvent_Free(globalData_0053f315);
  }
  TaskEvent_Free(globalData_0053f316);
  TaskEvent_Free(globalData_0053f317);
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdaf8) & 0xFFFFULL)))));
  AreaActivate_RemoveCriteria(globalData_005bdb00);
  uintPtr1 = &globalData_005bdad8;
  do {
    AreaActivate_RemoveCriteria(*uintPtr1);
    uintPtr1 = uintPtr1 + 1;
  } while ((int32_t)uintPtr1 < 0x5bdaf8);
  uintPtrPtr2 = &globalPointer_string_HUMAN_TEAM_GOOD_0053f348;
  do {
    Script_UnregisterSymbol((const char *)(uintptr_t)(*uintPtrPtr2));
    uintPtrPtr2 = uintPtrPtr2 + 1;
  } while ((int32_t)uintPtrPtr2 < 0x53f350);
  Task_ClearGlobalFlags((uint32_t)(1));
  return;

}
