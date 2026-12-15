/*
 * Project I.G.I. (2000) - decompiled function 004F13C0
 *
 * Name      : VarString_AddRef
 * Module    : varstring
 * Signature : void VarString_AddRef(int32_t parameter1,int32_t parameter2)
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

void VarString_AddRef(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;

  integerValue1 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x4c)) {
    unsignedPointer3 = (uint32_t *)(parameter1 + 0xc);
    do {
      if (*(int32_t *)*unsignedPointer3 == parameter2) {
        return;
      }
      integerValue1 = integerValue1 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    } while (integerValue1 < *(int32_t *)(parameter1 + 0x4c));
  }
  unsignedValue2 = TaskRef_Add(parameter2);
  *(uint32_t *)(parameter1 + 0xc + *(int32_t *)(parameter1 + 0x4c) * 4) = unsignedValue2;
  *(int32_t *)(parameter1 + 0x4c) = *(int32_t *)(parameter1 + 0x4c) + 1;
  return;
}
