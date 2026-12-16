/*
 * Project I.G.I. (2000) - decompiled function 0052CA00
 *
 * Name      : LevelScript_Shutdown
 * Module    : core
 * Signature : void LevelScript_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelScript_Shutdown(void)
{
  uint16_t extraOutVar;

  TaskEvent_Free(globalData_0054f6f2);
  globalData_0054f6f2 = 0xff;
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f6f0) & 0xFFFFULL)))));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a84564));
  return;

}
