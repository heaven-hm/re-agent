/*
 * Project I.G.I. (2000) - decompiled function 004011F0
 *
 * Name      : Task_ShutdownSystem
 * Module    : qtask
 * Signature : void Task_ShutdownSystem(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_ShutdownSystem(void)
{
  uint16_t extraOutVar;

  Pool_Free((Pool *)(uintptr_t)(&globalData_00567c38));
  TaskEvent_Free(0);
  TaskEvent_Free(1);
  TaskEvent_Free(2);
  TaskEvent_Free(3);
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f928) & 0xFFFFULL)))));
  TaskType_WarnLeaks();
  TaskEvent_WarnLeaks();
  return;

}
