/*
 * Project I.G.I. (2000) - decompiled function 004A6B97
 *
 * Name      : Unresolved_004A6B97
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6B97(int32_t parameter1)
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

int32_t Unresolved_004A6B97(int32_t parameter1)
{
  int32_t integerValue1;

  if (parameter1 == 0) {
    integerValue1 = Unresolved_004A6C37(0);
    return integerValue1;
  }
  integerValue1 = Unresolved_004A6BD2(parameter1);
  if (integerValue1 != 0) {
    return -1;
  }
  if ((*(uint8_t *)(parameter1 + 0xd) & 0x40) == 0) {
    return 0;
  }
  integerValue1 = Unresolved_004ABE70(*(uint32_t *)(parameter1 + 0x10));
  return -(uint32_t)(integerValue1 != 0);
}
