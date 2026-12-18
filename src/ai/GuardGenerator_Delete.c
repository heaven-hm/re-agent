/*
 * Project I.G.I. (2000) - decompiled function 004880F0
 *
 * Name      : GuardGenerator_Delete
 * Module    : ai
 * Signature : void GuardGenerator_Delete(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Delete(GuardGenerator * guardGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(guardGenerator));
  int32_t deactivateEvent;

  GuardGenerator_FreeTree((GuardGenerator *)(uintptr_t)(group));
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(group));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)])(group);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(group + 0x20));
  return;

}
