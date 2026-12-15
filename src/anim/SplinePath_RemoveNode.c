/*
 * Project I.G.I. (2000) - decompiled function 0051A160
 *
 * Name      : SplinePath_RemoveNode
 * Module    : anim
 * Signature : void SplinePath_RemoveNode(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_RemoveNode(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;

  integerValue2 = 0;
  integerValue1 = *(int32_t *)(parameter1 + 0x1f8);
  if (0 < integerValue1) {
    pointerValue4 = (int32_t *)(parameter1 + 0x68);
    while (*pointerValue4 != parameter2) {
      integerValue2 = integerValue2 + 1;
      pointerValue4 = pointerValue4 + 1;
      if (integerValue1 <= integerValue2) {
        return;
      }
    }
    if (integerValue2 < integerValue1 + -1) {
      unsignedPointer3 = (uint32_t *)(parameter1 + 0x68 + integerValue2 * 4);
      do {
        integerValue2 = integerValue2 + 1;
        *unsignedPointer3 = unsignedPointer3[1];
        unsignedPointer3 = unsignedPointer3 + 1;
      } while (integerValue2 < *(int32_t *)(parameter1 + 0x1f8) + -1);
    }
    *(uint32_t *)(parameter1 + 100 + *(int32_t *)(parameter1 + 0x1f8) * 4) = 0;
    *(int32_t *)(parameter1 + 0x1f8) = *(int32_t *)(parameter1 + 0x1f8) + -1;
    SplinePath_UpdateLengths(parameter1);
  }
  return;
}
