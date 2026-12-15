/*
 * Project I.G.I. (2000) - decompiled function 004A871E
 *
 * Name      : Unresolved_004A871E
 * Module    : unknown
 * Signature : long double Unresolved_004A871E(uint32_t parameter1,uint32_t parameter2,int32_t *parameter3)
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

long double Unresolved_004A871E(uint32_t parameter1,uint32_t parameter2,int32_t *parameter3)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  bool byteValue3;
  int32_t integerValue4;
  long double floatValue5;
  double localValue_c;

  if ((double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))) ==
      0.0) {
    integerValue4 = 0;
    localValue_c = 0.0;
  }
  else if (((parameter2 & 0x7ff00000) == 0) && (((parameter2 & 0xfffff) != 0 || (parameter1 != 0)))) {
    integerValue4 = -0x3fd;
    if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL)))) {
      byteValue3 = false;
    }
    else {
      byteValue3 = true;
    }
    while ((igi_subpiece8((const void *)&(parameter2), 2) & 0x10) == 0) {
      integerValue2 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) << 16) | ((uint64_t)((uint16_t)parameter2) & 0xFFFFULL)))) & 0xFFFFFFULL))) << 1;
      igi_subpiece16((const void *)&(parameter2), 0) = (uint16_t)integerValue2;
      igi_subpiece8((const void *)&(parameter2), 2) = (uint8_t)((uint32_t)integerValue2 >> 0x10);
      igi_subpiece8((const void *)&(parameter2), 3) = (uint8_t)((uint32_t)integerValue2 >> 0x18);
      if ((parameter1 & 0x80000000) != 0) {
        igi_subpiece16((const void *)&(parameter2), 0) = (uint16_t)parameter2 | 1;
      }
      parameter1 = parameter1 << 1;
      integerValue4 = integerValue4 + -1;
    }
    unsignedValue1 = ((uint16_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 8) | ((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) & 0xFFULL))) & 0xffef;
    igi_subpiece8((const void *)&(parameter2), 2) = (uint8_t)unsignedValue1;
    igi_subpiece8((const void *)&(parameter2), 3) = (uint8_t)(unsignedValue1 >> 8);
    if (byteValue3) {
      igi_subpiece8((const void *)&(parameter2), 3) = igi_subpiece8((const void *)&(parameter2), 3) | 0x80;
    }
    floatValue5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    localValue_c = (double)floatValue5;
  }
  else {
    floatValue5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    localValue_c = (double)floatValue5;
    integerValue4 = (int16_t)((uint16_t)(parameter2 >> 0x14) & 0x7ff) + -0x3fe;
  }
  *parameter3 = integerValue4;
  return (long double)localValue_c;
}
