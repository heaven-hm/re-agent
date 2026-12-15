/*
 * Project I.G.I. (2000) - decompiled function 004AC7CF
 *
 * Name      : Unresolved_004AC7CF
 * Module    : unknown
 * Signature : void Unresolved_004AC7CF(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AC7CF(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = (uint32_t *)(parameter1 + (parameter2 / 0x20) * 4);
  integerValue1 = Unresolved_004ADA58(*unsignedPointer3,1 << (0x1fU - (char)(parameter2 % 0x20) & 0x1f),unsignedPointer3);
  integerValue2 = parameter2 / 0x20 + -1;
  if (-1 < integerValue2) {
    unsignedPointer3 = (uint32_t *)(parameter1 + integerValue2 * 4);
    do {
      if (integerValue1 == 0) {
        return;
      }
      integerValue1 = Unresolved_004ADA58(*unsignedPointer3,1,unsignedPointer3);
      integerValue2 = integerValue2 + -1;
      unsignedPointer3 = unsignedPointer3 + -1;
    } while (-1 < integerValue2);
  }
  return;
}
