/*
 * Project I.G.I. (2000) - decompiled function 004AD722
 *
 * Name      : Unresolved_004AD722
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AD722(uint32_t parameter1)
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

uint32_t Unresolved_004AD722(uint32_t parameter1)
{
  int32_t integerValue1;

  if (globalData_00936254 != (CodePointer *)0x0) {
    integerValue1 = (*globalData_00936254)(parameter1);
    if (integerValue1 != 0) {
      return 1;
    }
  }
  return 0;
}
