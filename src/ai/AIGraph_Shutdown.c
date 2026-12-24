/*
 * Project I.G.I. (2000) - decompiled function 00509650
 *
 * Name      : AIGraph_Shutdown
 * Module    : ai
 * Signature : void AIGraph_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIGraph_Shutdown(void)
{
  rt_native_method_enter(0x00509650u, "AIGraph_Shutdown", 0u);
  NodeCriteria_Unregister((int)(globalData_00a7b2d8 | globalData_00a7b2d4 | globalData_00a7b2d0));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a7b2cc)))));
  if (globalData_0054e83e != 0xFF) {
    TaskEvent_Free(globalData_0054e83e);
  }
  /* Retail loads the 16-bit type with `mov dx, word ptr [0x54e83c]` (0x0050968C) and pushes the
     whole register, so only the low word reaches TaskType_Free; the decompiler's carried-through
     high half is the stale upper half of dx, not an argument. The event byte is the 0xFF sentinel. */
  TaskType_Free((uint16_t)globalData_0054e83c);
  return;

}
