/*
 * Project I.G.I. (2000) - decompiled function 004AD1B0
 *
 * Name      : Unresolved_004AD1B0
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD1B0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint64_t Unresolved_004AD1B0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint64_t uVal1;
  int64_t lVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t uVal9;
  bool bVal10;

  if (arg4 == 0) {
    iVal7 = (int32_t)(((uint64_t)arg2 % (uint64_t)arg3 << 0x20 | (uint64_t)arg1) %
                 (uint64_t)arg3);
    iVal8 = 0;
  }
  else {
    uVal5 = arg1;
    uVal6 = arg4;
    uVal9 = arg2;
    uVal4 = arg3;
    do {
      uVal3 = uVal6 & 1;
      uVal6 = uVal6 >> 1;
      uVal4 = (uint32_t)(((uint64_t)(((uint64_t)(uVal3 != 0) << 32) | ((uint64_t)(uVal4) & 0xFFFFFFFFULL))) >> 1);
      uVal3 = uVal9 & 1;
      uVal9 = uVal9 >> 1;
      uVal5 = (uint32_t)(((uint64_t)(((uint64_t)(uVal3 != 0) << 32) | ((uint64_t)(uVal5) & 0xFFFFFFFFULL))) >> 1);
    } while (uVal6 != 0);
    uVal1 = ((uint64_t)(((uint64_t)(uVal9) << 32) | ((uint64_t)(uVal5) & 0xFFFFFFFFULL))) / (uint64_t)uVal4;
    uVal4 = (int32_t)uVal1 * arg4;
    lVal2 = (uVal1 & 0xffffffff) * (uint64_t)arg3;
    uVal6 = (uint32_t)((uint64_t)lVal2 >> 0x20);
    uVal5 = (uint32_t)lVal2;
    uVal9 = uVal6 + uVal4;
    if (((CARRY4(uVal6,uVal4)) || (arg2 < uVal9)) || ((arg2 <= uVal9 && (arg1 < uVal5)))) {
      bVal10 = uVal5 < arg3;
      uVal5 = uVal5 - arg3;
      uVal9 = (uVal9 - arg4) - (uint32_t)bVal10;
    }
    iVal7 = -(uVal5 - arg1);
    iVal8 = -(uint32_t)(uVal5 - arg1 != 0) - ((uVal9 - arg2) - (uint32_t)(uVal5 < arg1));
  }
  return ((uint64_t)(((uint64_t)(iVal8) << 32) | ((uint64_t)(iVal7) & 0xFFFFFFFFULL)));
}
