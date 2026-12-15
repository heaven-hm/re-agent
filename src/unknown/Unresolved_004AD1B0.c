/*
 * Project I.G.I. (2000) - decompiled function 004AD1B0
 *
 * Name      : Unresolved_004AD1B0
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD1B0(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint64_t Unresolved_004AD1B0(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint64_t unsignedValue1;
  int64_t longValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  bool byteValue10;

  if (parameter4 == 0) {
    integerValue7 = (int32_t)(((uint64_t)parameter2 % (uint64_t)parameter3 << 0x20 | (uint64_t)parameter1) %
                 (uint64_t)parameter3);
    integerValue8 = 0;
  }
  else {
    unsignedValue5 = parameter1;
    unsignedValue6 = parameter4;
    unsignedValue9 = parameter2;
    unsignedValue4 = parameter3;
    do {
      unsignedValue3 = unsignedValue6 & 1;
      unsignedValue6 = unsignedValue6 >> 1;
      unsignedValue4 = (uint32_t)(((uint64_t)(((uint64_t)(unsignedValue3 != 0) << 32) | ((uint64_t)(unsignedValue4) & 0xFFFFFFFFULL))) >> 1);
      unsignedValue3 = unsignedValue9 & 1;
      unsignedValue9 = unsignedValue9 >> 1;
      unsignedValue5 = (uint32_t)(((uint64_t)(((uint64_t)(unsignedValue3 != 0) << 32) | ((uint64_t)(unsignedValue5) & 0xFFFFFFFFULL))) >> 1);
    } while (unsignedValue6 != 0);
    unsignedValue1 = ((uint64_t)(((uint64_t)(unsignedValue9) << 32) | ((uint64_t)(unsignedValue5) & 0xFFFFFFFFULL))) / (uint64_t)unsignedValue4;
    unsignedValue4 = (int32_t)unsignedValue1 * parameter4;
    longValue2 = (unsignedValue1 & 0xffffffff) * (uint64_t)parameter3;
    unsignedValue6 = (uint32_t)((uint64_t)longValue2 >> 0x20);
    unsignedValue5 = (uint32_t)longValue2;
    unsignedValue9 = unsignedValue6 + unsignedValue4;
    if (((CARRY4(unsignedValue6,unsignedValue4)) || (parameter2 < unsignedValue9)) || ((parameter2 <= unsignedValue9 && (parameter1 < unsignedValue5)))) {
      byteValue10 = unsignedValue5 < parameter3;
      unsignedValue5 = unsignedValue5 - parameter3;
      unsignedValue9 = (unsignedValue9 - parameter4) - (uint32_t)byteValue10;
    }
    integerValue7 = -(unsignedValue5 - parameter1);
    integerValue8 = -(uint32_t)(unsignedValue5 - parameter1 != 0) - ((unsignedValue9 - parameter2) - (uint32_t)(unsignedValue5 < parameter1));
  }
  return ((uint64_t)(((uint64_t)(integerValue8) << 32) | ((uint64_t)(integerValue7) & 0xFFFFFFFFULL)));
}
