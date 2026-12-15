/*
 * Project I.G.I. (2000) - decompiled function 004A8CA0
 *
 * Name      : Unresolved_004A8CA0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8CA0(int32_t parameter1,uint32_t parameter2,uint16_t parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6)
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

uint32_t Unresolved_004A8CA0(int32_t parameter1,uint32_t parameter2,uint16_t parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6)
{
  long double floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;

  floatValue1 = (long double)concatExtended(parameter3, ((uint64_t)(((uint64_t)(parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL))));
  while (!CARRY4(parameter2,parameter2)) {
    if (parameter1 == 0 && parameter2 == 0) {
      return 0;
    }
    if ((parameter3 & 0x7fff) != 0) {
      return parameter3 & 0x7fff;
    }
    unsignedValue2 = parameter6 & 0x7fff;
    if (unsignedValue2 == 0) {
      if (CARRY4(parameter5,parameter5)) {
        return parameter5 * 2;
      }
    }
    else if ((unsignedValue2 == 0x7fff) || (unsignedValue2 = parameter5 * 2, !CARRY4(parameter5,parameter5))) {
      return unsignedValue2;
    }
    floatValue3 = floatValue1 * (long double)_globalData_005443f8;
    parameter1 = igi_subpiece80((const void *)&(floatValue3), 0);
    parameter3 = (uint16_t)((long double)floatValue3 >> 0x40);
    parameter2 = (uint32_t)((long double)floatValue3 >> 0x20);
  }
  unsignedValue2 = parameter2 * 2 ^ 0xe000000;
  if ((unsignedValue2 & 0xe000000) != 0) {
    return unsignedValue2;
  }
  unsignedValue2 = (parameter2 & 0x7fffffff) >> 0x1b;
  if ((&globalData_005443e0)[unsignedValue2] == '\0') {
    return unsignedValue2;
  }
  if (((parameter3 & 0x7fff) == 0) || ((parameter3 & 0x7fff) == 0x7fff)) {
    return parameter3 & 0x7fff;
  }
  if ((parameter6 & 0x7fff) == 1) {
    return 1;
  }
  return parameter6 & 0x7fff;
}
