/*
 * Project I.G.I. (2000) - decompiled function 00488160
 *
 * Name      : GuardTemplate_Free
 * Module    : ai
 * Signature : void GuardTemplate_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardTemplate_Free(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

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
      GuardTemplate_Free(unsignedPointer1);
      unsignedPointer1 = unsignedPointer3;
    }
  }
  if (*(int32_t **)(parameter1 + 0x24) != (int32_t *)0x0) {
    integerValue4 = 0;
    if (0 < **(int32_t **)(parameter1 + 0x24)) {
      do {
        Mem_Free(*(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue4 * 4));
        *(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + integerValue4 * 4) = 0;
        integerValue4 = integerValue4 + 1;
      } while (integerValue4 < **(int32_t **)(parameter1 + 0x24));
    }
    Mem_Free(*(uint32_t *)(parameter1 + 0x28));
    *(uint32_t *)(parameter1 + 0x28) = 0;
  }
  Mem_Free(parameter1);
  return;
}
