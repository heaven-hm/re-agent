/*
 * Project I.G.I. (2000) - decompiled function 004AD1B0
 *
 * Name      : Unresolved_004AD1B0
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD1B0(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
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

uint64_t Unresolved_004AD1B0(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
  uint64_t uintValue1;
  int64_t longValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t uintValue9;
  bool byteValue10;

  if (param4 == 0) {
    intValue7 = (int32_t)(((uint64_t)param2 % (uint64_t)param3 << 0x20 | (uint64_t)param1) %
                 (uint64_t)param3);
    intValue8 = 0;
  }
  else {
    uintValue5 = param1;
    uintValue6 = param4;
    uintValue9 = param2;
    uintValue4 = param3;
    do {
      uintValue3 = uintValue6 & 1;
      uintValue6 = uintValue6 >> 1;
      uintValue4 = (uint32_t)(((uint64_t)(((uint64_t)(uintValue3 != 0) << 32) | ((uint64_t)(uintValue4) & 0xFFFFFFFFULL))) >> 1);
      uintValue3 = uintValue9 & 1;
      uintValue9 = uintValue9 >> 1;
      uintValue5 = (uint32_t)(((uint64_t)(((uint64_t)(uintValue3 != 0) << 32) | ((uint64_t)(uintValue5) & 0xFFFFFFFFULL))) >> 1);
    } while (uintValue6 != 0);
    uintValue1 = ((uint64_t)(((uint64_t)(uintValue9) << 32) | ((uint64_t)(uintValue5) & 0xFFFFFFFFULL))) / (uint64_t)uintValue4;
    uintValue4 = (int32_t)uintValue1 * param4;
    longValue2 = (uintValue1 & 0xffffffff) * (uint64_t)param3;
    uintValue6 = (uint32_t)((uint64_t)longValue2 >> 0x20);
    uintValue5 = (uint32_t)longValue2;
    uintValue9 = uintValue6 + uintValue4;
    if (((CARRY4(uintValue6,uintValue4)) || (param2 < uintValue9)) || ((param2 <= uintValue9 && (param1 < uintValue5)))) {
      byteValue10 = uintValue5 < param3;
      uintValue5 = uintValue5 - param3;
      uintValue9 = (uintValue9 - param4) - (uint32_t)byteValue10;
    }
    intValue7 = -(uintValue5 - param1);
    intValue8 = -(uint32_t)(uintValue5 - param1 != 0) - ((uintValue9 - param2) - (uint32_t)(uintValue5 < param1));
  }
  return ((uint64_t)(((uint64_t)(intValue8) << 32) | ((uint64_t)(intValue7) & 0xFFFFFFFFULL)));
}
