/*
 * Project I.G.I. (2000) - decompiled function 00489E30
 *
 * Name      : Human_ResetDamage
 * Module    : human
 * Signature : void Human_ResetDamage(int32_t parameter1)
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

void Human_ResetDamage(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  integerValue2 = 0;
  *(uint32_t *)(parameter1 + 0x254) = 0;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x260);
  do {
    unsignedPointer1 = (uint32_t *)Human_GetLimbDamageRecord((uint32_t *)(parameter1 + 0x254),integerValue2);
    *unsignedPointer3 = 0;
    unsignedPointer3[1] = *unsignedPointer1;
    integerValue2 = integerValue2 + 1;
    unsignedPointer3 = unsignedPointer3 + 2;
  } while (integerValue2 < 0x11);
  return;
}
