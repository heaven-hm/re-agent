/*
 * Project I.G.I. (2000) - decompiled function 004AD140
 *
 * Name      : Unresolved_004AD140
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD140(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint64_t Unresolved_004AD140(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint64_t uVal1;
  int64_t lVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;

  if (arg4 == 0) {
    uVal4 = arg2 / arg3;
    iVal5 = (int32_t)(((uint64_t)arg2 % (uint64_t)arg3 << 0x20 | (uint64_t)arg1) /
                 (uint64_t)arg3);
  }
  else {
    uVal8 = arg1;
    uVal6 = arg4;
    uVal7 = arg2;
    uVal4 = arg3;
    do {
      uVal3 = uVal6 & 1;
      uVal6 = uVal6 >> 1;
      uVal4 = (uint32_t)(((uint64_t)(((uint64_t)(uVal3 != 0) << 32) | ((uint64_t)(uVal4) & 0xFFFFFFFFULL))) >> 1);
      uVal3 = uVal7 & 1;
      uVal7 = uVal7 >> 1;
      uVal8 = (uint32_t)(((uint64_t)(((uint64_t)(uVal3 != 0) << 32) | ((uint64_t)(uVal8) & 0xFFFFFFFFULL))) >> 1);
    } while (uVal6 != 0);
    uVal1 = ((uint64_t)(((uint64_t)(uVal7) << 32) | ((uint64_t)(uVal8) & 0xFFFFFFFFULL))) / (uint64_t)uVal4;
    iVal5 = (int32_t)uVal1;
    lVal2 = (uint64_t)arg3 * (uVal1 & 0xffffffff);
    uVal4 = (uint32_t)((uint64_t)lVal2 >> 0x20);
    uVal8 = uVal4 + iVal5 * arg4;
    if (((CARRY4(uVal4,iVal5 * arg4)) || (arg2 < uVal8)) ||
       ((arg2 <= uVal8 && (arg1 < (uint32_t)lVal2)))) {
      iVal5 = iVal5 + -1;
    }
    uVal4 = 0;
  }
  return ((uint64_t)(((uint64_t)(uVal4) << 32) | ((uint64_t)(iVal5) & 0xFFFFFFFFULL)));
}
