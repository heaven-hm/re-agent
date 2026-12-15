/*
 * Project I.G.I. (2000) - decompiled function 004A8637
 *
 * Name      : Unresolved_004A8637
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8637(int32_t parameter1)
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

uint32_t Unresolved_004A8637(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  pointerValue1 = &globalData_00544290;
  do {
    if (*pointerValue1 == parameter1) {
      return *(uint32_t *)(integerValue2 * 8 + 0x544294);
    }
    pointerValue1 = pointerValue1 + 2;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)pointerValue1 < 0x544368);
  return 0;
}
