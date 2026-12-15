/*
 * Project I.G.I. (2000) - decompiled function 004AC825
 *
 * Name      : Unresolved_004AC825
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC825(int32_t arg1, int32_t arg2)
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

uint32_t Unresolved_004AC825(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint8_t bVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  uint32_t local_8;

  local_8 = 0;
  uPtr1 = (uint32_t *)(arg1 + (arg2 / 0x20) * 4);
  bVal3 = 0x1f - (char)(arg2 % 0x20);
  if (((*uPtr1 & 1 << (bVal3 & 0x1f)) != 0) &&
     (iVal2 = Unresolved_004AC786(arg1,arg2 + 1), iVal2 == 0)) {
    local_8 = Unresolved_004AC7CF(arg1,arg2 + -1);
  }
  *uPtr1 = *uPtr1 & -1 << (bVal3 & 0x1f);
  iVal2 = arg2 / 0x20 + 1;
  if (iVal2 < 3) {
    uPtr5 = (uint32_t *)(arg1 + iVal2 * 4);
    for (iVal4 = 3 - iVal2; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr5 = 0;
      uPtr5 = uPtr5 + 1;
    }
  }
  return local_8;
}
