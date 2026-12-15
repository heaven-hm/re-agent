/*
 * Project I.G.I. (2000) - decompiled function 004A8CA0
 *
 * Name      : Unresolved_004A8CA0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8CA0(int32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6)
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

uint32_t Unresolved_004A8CA0(int32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6)
{
  long double floatValue1;
  uint32_t uintValue2;
  long double floatValue3;

  floatValue1 = (long double)concatExtended(param3, ((uint64_t)(((uint64_t)(param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL))));
  while (!CARRY4(param2,param2)) {
    if (param1 == 0 && param2 == 0) {
      return 0;
    }
    if ((param3 & 0x7fff) != 0) {
      return param3 & 0x7fff;
    }
    uintValue2 = param6 & 0x7fff;
    if (uintValue2 == 0) {
      if (CARRY4(param5,param5)) {
        return param5 * 2;
      }
    }
    else if ((uintValue2 == 0x7fff) || (uintValue2 = param5 * 2, !CARRY4(param5,param5))) {
      return uintValue2;
    }
    floatValue3 = floatValue1 * (long double)_globalData_005443f8;
    param1 = igi_subpiece80((const void *)&(floatValue3), 0);
    param3 = (uint16_t)(igi_extended_shift((long double)floatValue3, 0x40));
    param2 = (uint32_t)(igi_extended_shift((long double)floatValue3, 0x20));
  }
  uintValue2 = param2 * 2 ^ 0xe000000;
  if ((uintValue2 & 0xe000000) != 0) {
    return uintValue2;
  }
  uintValue2 = (param2 & 0x7fffffff) >> 0x1b;
  if ((&globalData_005443e0)[uintValue2] == '\0') {
    return uintValue2;
  }
  if (((param3 & 0x7fff) == 0) || ((param3 & 0x7fff) == 0x7fff)) {
    return param3 & 0x7fff;
  }
  if ((param6 & 0x7fff) == 1) {
    return 1;
  }
  return param6 & 0x7fff;
}
