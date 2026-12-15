/*
 * Project I.G.I. (2000) - decompiled function 004F1740
 *
 * Name      : VarString_CheckRefs
 * Module    : varstring
 * Signature : void VarString_CheckRefs(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

void VarString_CheckRefs(int32_t parameter1)
{
  bool byteValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  byteValue1 = true;
  integerValue2 = *(int32_t *)(parameter1 + 0x4c);
  if (0 < integerValue2) {
    unsignedPointer4 = (uint32_t *)(parameter1 + 0xc);
    unsignedPointer3 = unsignedPointer4;
    do {
      if (*(int32_t *)*unsignedPointer3 == 0) {
        byteValue1 = false;
      }
      unsignedPointer3 = unsignedPointer3 + 1;
      integerValue2 = integerValue2 + -1;
    } while (integerValue2 != 0);
    if (!byteValue1) {
      integerValue2 = 0;
      do {
        Qtask_UpdateList(*unsignedPointer4);
        integerValue2 = integerValue2 + 1;
        unsignedPointer4 = unsignedPointer4 + 1;
      } while (integerValue2 < *(int32_t *)(parameter1 + 0x4c));
      *(uint32_t *)(parameter1 + 0x4c) = 0;
      Mem_Free(*(uint32_t *)(parameter1 + 4));
      *(uint32_t *)(parameter1 + 4) = 0;
      if (*(int32_t *)(parameter1 + 8) != 0) {
        Expr_Free(*(int32_t *)(parameter1 + 8));
        *(uint32_t *)(parameter1 + 8) = 0;
      }
    }
  }
  return;
}
