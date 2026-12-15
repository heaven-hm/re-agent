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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_Shutdown(void)
{
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t unsignedValue1;

  NodeCriteria_Unregister(globalData_00a7b2d8 | globalData_00a7b2d4 | globalData_00a7b2d0);
  QTaskList_Free(globalData_00a7b2cc);
  unsignedValue1 = extraOutputRegister;
  if (globalData_0054e83e != -1) {
    QTask_InitContext(globalData_0054e83e);
    unsignedValue1 = extraOutputRegister;
  }
  TaskType_Free(((uint32_t)(((uint64_t)(unsignedValue1) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))));
  return;
}
