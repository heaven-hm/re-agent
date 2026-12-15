/*
 * Project I.G.I. (2000) - decompiled function 004A9F5C
 *
 * Name      : Unresolved_004A9F5C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9F5C(double param1)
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

uint32_t Unresolved_004A9F5C(double param1)
{
  uint32_t uintValue1;
  long double floatValue2;
  uint32_t uintValue3;
  uint64_t extraOutVar;

  uintValue1 = Unresolved_004AD441(param1);
  if ((uintValue1 & 0x90) == 0) {
    floatValue2 = (long double)Unresolved_004A8689(param1,extraOutVar);
    if ((double)floatValue2 == param1) {
      floatValue2 = (long double)Unresolved_004A8689();
      if (floatValue2 == (long double)(param1 / 2.0)) {
        uintValue3 = 2;
      }
      else {
        uintValue3 = 1;
      }
      return uintValue3;
    }
  }
  return 0;
}
