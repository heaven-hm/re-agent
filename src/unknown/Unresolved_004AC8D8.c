/*
 * Project I.G.I. (2000) - decompiled function 004AC8D8
 *
 * Name      : Unresolved_004AC8D8
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC8D8(int32_t *parameter1)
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

uint32_t Unresolved_004AC8D8(int32_t *parameter1)
{
  int32_t integerValue1;

  integerValue1 = 0;
  do {
    if (*parameter1 != 0) {
      return 0;
    }
    integerValue1 = integerValue1 + 1;
    parameter1 = parameter1 + 1;
  } while (integerValue1 < 3);
  return 1;
}
