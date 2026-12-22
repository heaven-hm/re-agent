/*
 * Project I.G.I. (2000) - decompiled function 0047AA40
 *
 * Name      : Gun_Close
 * Module    : weapon
 * Signature : void Gun_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_Close(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_005be3c0));
  TaskEvent_Free(globalData_005407bc);
  TaskEvent_Free(globalData_005407bb);
  TaskEvent_Free(globalData_005407ba);
  TaskEvent_Free(globalData_005407b9);
  TaskEvent_Free(globalData_005407b8);
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3c4) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL)))));
  return;

}
