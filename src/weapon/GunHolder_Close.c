/*
 * Project I.G.I. (2000) - decompiled function 0046EAA0
 *
 * Name      : GunHolder_Close
 * Module    : weapon
 * Signature : void GunHolder_Close(void)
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

void GunHolder_Close(void)
{
  rt_native_method_enter(0x0046EAA0u, "GunHolder_Close", 0u);

  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_005be328)))));
  TaskType_Free(globalData_005be318);
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_005be330)))));
  return;

}
