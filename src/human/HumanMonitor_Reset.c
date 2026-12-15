/*
 * Project I.G.I. (2000) - decompiled function 00453270
 *
 * Name      : HumanMonitor_Reset
 * Module    : human
 * Signature : void HumanMonitor_Reset(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanMonitor_Reset(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer1 = (uint32_t *)*globalData_0058aa18;
  unsignedPointer4 = globalData_0058aa18;
  while (unsignedPointer3 = unsignedPointer1, unsignedPointer3 != (uint32_t *)0x0) {
    unsignedPointer1 = (uint32_t *)unsignedPointer4[3];
    for (unsignedPointer2 = *(uint32_t **)unsignedPointer4[3]; unsignedPointer2 != (uint32_t *)0x0;
        unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
      List_Remove(unsignedPointer1);
      List_AddTail(&globalData_0057e1b8,unsignedPointer1);
      unsignedPointer1 = unsignedPointer2;
    }
    List_Remove(unsignedPointer4);
    List_AddTail(&globalData_0057c748,unsignedPointer4);
    unsignedPointer4 = unsignedPointer3;
    unsignedPointer1 = (uint32_t *)*unsignedPointer3;
  }
  return;
}
