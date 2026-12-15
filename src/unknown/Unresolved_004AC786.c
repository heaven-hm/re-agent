/*
 * Project I.G.I. (2000) - decompiled function 004AC786
 *
 * Name      : Unresolved_004AC786
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC786(int32_t parameter1,int32_t parameter2)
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

uint32_t Unresolved_004AC786(int32_t parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  if ((*(uint32_t *)(parameter1 + (parameter2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(parameter2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  integerValue2 = parameter2 / 0x20 + 1;
  if (integerValue2 < 3) {
    pointerValue1 = (int32_t *)(parameter1 + integerValue2 * 4);
    do {
      if (*pointerValue1 != 0) {
        return 0;
      }
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 1;
    } while (integerValue2 < 3);
  }
  return 1;
}
