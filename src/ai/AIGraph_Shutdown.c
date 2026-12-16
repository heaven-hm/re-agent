/*
 * Project I.G.I. (2000) - decompiled function 00509650
 *
 * Name      : AIGraph_Shutdown
 * Module    : ai
 * Signature : void AIGraph_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t uintValue1;

  NodeCriteria_Unregister((int)(globalData_00a7b2d8 | globalData_00a7b2d4 | globalData_00a7b2d0));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a7b2cc));
  uintValue1 = extraOutVar;
  if (globalData_0054e83e != -1) {
    TaskEvent_Free(globalData_0054e83e);
    uintValue1 = extraOutVar00;
  }
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(uintValue1) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL)))));
  return;

}
