/*
 * Project I.G.I. (2000) - decompiled function 00401780
 *
 * Name      : Task_DeleteChildren
 * Module    : qtask
 * Signature : void Task_DeleteChildren(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_DeleteChildren(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer1 = *(uint32_t **)(parameter1 + 8);
  if (*unsignedPointer1 != 0) {
    while (unsignedPointer1 != (uint32_t *)0x0) {
      pointerValue2 = (int32_t *)*unsignedPointer1;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedPointer3 = (uint32_t *)0x0;
      }
      else {
        unsignedPointer3 = (uint32_t *)(-(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2);
      }
      QTask_FindType(unsignedPointer1);
      unsignedPointer1 = unsignedPointer3;
    }
  }
  return;
}
