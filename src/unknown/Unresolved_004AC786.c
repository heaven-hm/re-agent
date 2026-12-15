/*
 * Project I.G.I. (2000) - decompiled function 004AC786
 *
 * Name      : Unresolved_004AC786
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC786(int32_t arg1, int32_t arg2)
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

uint32_t Unresolved_004AC786(int32_t arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;

  if ((*(uint32_t *)(arg1 + (arg2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(arg2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  iVal2 = arg2 / 0x20 + 1;
  if (iVal2 < 3) {
    ptrVal1 = (int32_t *)(arg1 + iVal2 * 4);
    do {
      if (*ptrVal1 != 0) {
        return 0;
      }
      iVal2 = iVal2 + 1;
      ptrVal1 = ptrVal1 + 1;
    } while (iVal2 < 3);
  }
  return 1;
}
