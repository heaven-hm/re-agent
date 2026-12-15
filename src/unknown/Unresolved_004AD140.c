/*
 * Project I.G.I. (2000) - decompiled function 004AD140
 *
 * Name      : Unresolved_004AD140
 * Module    : unknown
 * Signature : uint64_t Unresolved_004AD140(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

uint64_t Unresolved_004AD140(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint64_t unsignedValue1;
  int64_t longValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;

  if (parameter4 == 0) {
    unsignedValue4 = parameter2 / parameter3;
    integerValue5 = (int32_t)(((uint64_t)parameter2 % (uint64_t)parameter3 << 0x20 | (uint64_t)parameter1) /
                 (uint64_t)parameter3);
  }
  else {
    unsignedValue8 = parameter1;
    unsignedValue6 = parameter4;
    unsignedValue7 = parameter2;
    unsignedValue4 = parameter3;
    do {
      unsignedValue3 = unsignedValue6 & 1;
      unsignedValue6 = unsignedValue6 >> 1;
      unsignedValue4 = (uint32_t)(((uint64_t)(((uint64_t)(unsignedValue3 != 0) << 32) | ((uint64_t)(unsignedValue4) & 0xFFFFFFFFULL))) >> 1);
      unsignedValue3 = unsignedValue7 & 1;
      unsignedValue7 = unsignedValue7 >> 1;
      unsignedValue8 = (uint32_t)(((uint64_t)(((uint64_t)(unsignedValue3 != 0) << 32) | ((uint64_t)(unsignedValue8) & 0xFFFFFFFFULL))) >> 1);
    } while (unsignedValue6 != 0);
    unsignedValue1 = ((uint64_t)(((uint64_t)(unsignedValue7) << 32) | ((uint64_t)(unsignedValue8) & 0xFFFFFFFFULL))) / (uint64_t)unsignedValue4;
    integerValue5 = (int32_t)unsignedValue1;
    longValue2 = (uint64_t)parameter3 * (unsignedValue1 & 0xffffffff);
    unsignedValue4 = (uint32_t)((uint64_t)longValue2 >> 0x20);
    unsignedValue8 = unsignedValue4 + integerValue5 * parameter4;
    if (((CARRY4(unsignedValue4,integerValue5 * parameter4)) || (parameter2 < unsignedValue8)) ||
       ((parameter2 <= unsignedValue8 && (parameter1 < (uint32_t)longValue2)))) {
      integerValue5 = integerValue5 + -1;
    }
    unsignedValue4 = 0;
  }
  return ((uint64_t)(((uint64_t)(unsignedValue4) << 32) | ((uint64_t)(integerValue5) & 0xFFFFFFFFULL)));
}
