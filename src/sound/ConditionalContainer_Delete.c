/*
 * Project I.G.I. (2000) - decompiled function 00487730
 *
 * Name      : ConditionalContainer_Delete
 * Module    : sound
 * Signature : void ConditionalContainer_Delete(ConditionalContainer * conditionalContainer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Delete(ConditionalContainer * conditionalContainer)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(conditionalContainer));
  int32_t deactivateEvent;

  deactivateEvent = Task_GetId((Task *)(uintptr_t)(count));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)])(count);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(count + 0x20));
  VarString_Free((VarString *)(uintptr_t)(count + 0x70));
  VarString_Free((VarString *)(uintptr_t)(count + 0xc0));
  return;

}
