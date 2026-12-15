/*
 * Project I.G.I. (2000) - decompiled function 004A975E
 *
 * Name      : Unresolved_004A975E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A975E(uint32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t Unresolved_004A975E(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t _uStack00000020;
  uint32_t inEAX;
  int32_t iVal1;
  long double fVal2;
  long double fVal3;
  uint32_t inStack0000001c;
  uint16_t uStack00000020;
  uint16_t uStack00000022;
  uint16_t inStack00000024;

  if ((((((((uint32_t)(((uint64_t)(arg3) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(arg2), 2)) & 0xFFFFULL))) ^ 0x700) & 0x700) == 0) &&
       ((&globalData_005443fc)[(igi_subpiece16((const void *)&(arg2), 2) & 0x7800) >> 0xb] != '\0')) && ((arg3 & 0x7fff) != 0x7fff)
      ) && ((((inStack00000024 & 0x7fff) != 0 && ((inStack00000024 & 0x7fff) != 0x7fff)) &&
            (((_uStack00000020 & 0x7fffffff) == 0 && ((arg2 & 0x7fffffff) == 0)))))) {
    if ((uint16_t)((arg3 & 0x7fff) + 0x3f) < (inStack00000024 & 0x7fff)) {
      iVal1 = ((inStack00000024 & 0x7fff) - (arg3 & 0x7fff) & 0x3f | 0x20) + 1;
      arg3 = inStack00000024 & 0x7fff | arg3 & 0x8000;
      fVal3 = ABS((long double)concatExtended(arg3, ((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))));
      fVal2 = ABS((long double)concatExtended(inStack00000024, ((uint64_t)(((uint64_t)(uStack00000022) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)(uStack00000020) << 32) | ((uint64_t)(inStack0000001c) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))));
      do {
        if (fVal3 <= fVal2) {
          fVal2 = fVal2 - fVal3;
        }
        fVal3 = fVal3 * (long double)_globalData_0054442c;
        iVal1 = iVal1 + -1;
      } while (iVal1 != 0);
    }
    else {
      while (-1 < (int32_t)((inStack00000024 & 0x7fff) - ((arg3 & 0x7fff) + 10))) {
        fVal2 = (long double)concatExtended(inStack00000024, ((uint64_t)(((uint64_t)(uStack00000022) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)(uStack00000020) << 32) | ((uint64_t)(inStack0000001c) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))));
        fVal3 = (long double)concatExtended((inStack00000024 & 0x7fff) -
                                  ((inStack00000024 & 0x7fff) - arg3 & 7 | 4) |
                                  arg3 & 0x8000, ((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))));
        fVal2 = fVal2 - (long double)(unkint10)(fVal2 / fVal3) * fVal3;
        inStack0000001c = igi_subpiece80((const void *)&(fVal2), 0);
        uStack00000020 = (uint16_t)(igi_extended_shift((long double)fVal2, 0x20));
        uStack00000022 = (uint16_t)(igi_extended_shift((long double)fVal2, 0x30));
        inStack00000024 = (uint16_t)(igi_extended_shift((long double)fVal2, 0x40));
      }
    }
  }
  return inEAX;
}
