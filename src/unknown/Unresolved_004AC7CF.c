/*
 * Project I.G.I. (2000) - decompiled function 004AC7CF
 *
 * Name      : Unresolved_004AC7CF
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC7CF(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC7CF(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;

  uintPtr3 = (uint32_t *)(param1 + (param2 / 0x20) * 4);
  intValue1 = Unresolved_004ADA58(*uintPtr3,1 << (0x1fU - (char)(param2 % 0x20) & 0x1f),uintPtr3);
  intValue2 = param2 / 0x20 + -1;
  if (-1 < intValue2) {
    uintPtr3 = (uint32_t *)(param1 + intValue2 * 4);
    do {
      if (intValue1 == 0) {
        return 0;
      }
      intValue1 = Unresolved_004ADA58(*uintPtr3,1,uintPtr3);
      intValue2 = intValue2 + -1;
      uintPtr3 = uintPtr3 + -1;
    } while (-1 < intValue2);
  }
  return 0;
}
