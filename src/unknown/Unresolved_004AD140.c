/*
 * Project I.G.I. (2000) - decompiled function 004AD140
 *
 * Name      : Unresolved_004AD140
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD140(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint64_t Unresolved_004AD140(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
  uint64_t uintValue1;
  int64_t longValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;

  if (param4 == 0) {
    uintValue4 = param2 / param3;
    intValue5 = (int32_t)(((uint64_t)param2 % (uint64_t)param3 << 0x20 | (uint64_t)param1) /
                 (uint64_t)param3);
  }
  else {
    uintValue8 = param1;
    uintValue6 = param4;
    uintValue7 = param2;
    uintValue4 = param3;
    do {
      uintValue3 = uintValue6 & 1;
      uintValue6 = uintValue6 >> 1;
      uintValue4 = (uint32_t)(((uint64_t)(((uint64_t)(uintValue3 != 0) << 32) | ((uint64_t)(uintValue4) & 0xFFFFFFFFULL))) >> 1);
      uintValue3 = uintValue7 & 1;
      uintValue7 = uintValue7 >> 1;
      uintValue8 = (uint32_t)(((uint64_t)(((uint64_t)(uintValue3 != 0) << 32) | ((uint64_t)(uintValue8) & 0xFFFFFFFFULL))) >> 1);
    } while (uintValue6 != 0);
    uintValue1 = ((uint64_t)(((uint64_t)(uintValue7) << 32) | ((uint64_t)(uintValue8) & 0xFFFFFFFFULL))) / (uint64_t)uintValue4;
    intValue5 = (int32_t)uintValue1;
    longValue2 = (uint64_t)param3 * (uintValue1 & 0xffffffff);
    uintValue4 = (uint32_t)((uint64_t)longValue2 >> 0x20);
    uintValue8 = uintValue4 + intValue5 * param4;
    if (((CARRY4(uintValue4,intValue5 * param4)) || (param2 < uintValue8)) ||
       ((param2 <= uintValue8 && (param1 < (uint32_t)longValue2)))) {
      intValue5 = intValue5 + -1;
    }
    uintValue4 = 0;
  }
  return ((uint64_t)(((uint64_t)(uintValue4) << 32) | ((uint64_t)(intValue5) & 0xFFFFFFFFULL)));
}
