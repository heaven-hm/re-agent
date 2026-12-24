/*
 * Project I.G.I. (2000) - decompiled function 0051B3A0
 *
 * Name      : SplinePathGuide_Close
 * Module    : anim
 * Signature : void SplinePathGuide_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_Close(void)
{
  rt_native_method_enter(0x0051B3A0u, "SplinePathGuide_Close", 0u);

  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a83760)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a83754)))));
  TaskEvent_Free(globalData_0054ed52);
  globalData_0054ed52 = 0xff;
  TaskEvent_Free(globalData_0054ed53);
  globalData_0054ed53 = 0xff;
  TaskType_Free(globalData_0054ed50);
  globalData_0054ed50 = 0x181;
  return;

}
