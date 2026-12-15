/*
 * Project I.G.I. (2000) - decompiled function 004AC7CF
 *
 * Name      : Unresolved_004AC7CF
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC7CF(int32_t arg1, int32_t arg2)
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

uint32_t Unresolved_004AC7CF(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  uPtr3 = (uint32_t *)(arg1 + (arg2 / 0x20) * 4);
  iVal1 = Unresolved_004ADA58(*uPtr3,1 << (0x1fU - (char)(arg2 % 0x20) & 0x1f),uPtr3);
  iVal2 = arg2 / 0x20 + -1;
  if (-1 < iVal2) {
    uPtr3 = (uint32_t *)(arg1 + iVal2 * 4);
    do {
      if (iVal1 == 0) {
        return;
      }
      iVal1 = Unresolved_004ADA58(*uPtr3,1,uPtr3);
      iVal2 = iVal2 + -1;
      uPtr3 = uPtr3 + -1;
    } while (-1 < iVal2);
  }
  return;
}
