/*
 * Project I.G.I. (2000) - decompiled function 004A975E
 *
 * Name      : Unresolved_004A975E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A975E(uint32_t parameter1,uint32_t parameter2,uint16_t parameter3)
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

uint32_t Unresolved_004A975E(uint32_t parameter1,uint32_t parameter2,uint16_t parameter3)
{
  uint32_t inputRegister;
  int32_t integerValue1;
  long double floatValue2;
  long double floatValue3;
  uint32_t inputRegister;
  uint16_t uStack00000020;
  uint16_t uStack00000022;
  uint16_t inputRegister;

  if ((((((((uint32_t)(((uint64_t)(parameter3) << 16) | ((uint64_t)(igi_subpiece16((const void *)&(parameter2), 2)) & 0xFFFFULL))) ^ 0x700) & 0x700) == 0) &&
       ((&globalData_005443fc)[(igi_subpiece16((const void *)&(parameter2), 2) & 0x7800) >> 0xb] != '\0')) && ((parameter3 & 0x7fff) != 0x7fff)
      ) && ((((inputRegister & 0x7fff) != 0 && ((inputRegister & 0x7fff) != 0x7fff)) &&
            (((_uStack00000020 & 0x7fffffff) == 0 && ((parameter2 & 0x7fffffff) == 0)))))) {
    if ((uint16_t)((parameter3 & 0x7fff) + 0x3f) < (inputRegister & 0x7fff)) {
      integerValue1 = ((inputRegister & 0x7fff) - (parameter3 & 0x7fff) & 0x3f | 0x20) + 1;
      parameter3 = inputRegister & 0x7fff | parameter3 & 0x8000;
      floatValue3 = ABS((long double)concatExtended(parameter3, ((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))));
      floatValue2 = ABS((long double)concatExtended(inputRegister, ((uint64_t)(((uint64_t)(uStack00000022) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)(uStack00000020) << 32) | ((uint64_t)(inputRegister) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))));
      do {
        if (floatValue3 <= floatValue2) {
          floatValue2 = floatValue2 - floatValue3;
        }
        floatValue3 = floatValue3 * (long double)_globalData_0054442c;
        integerValue1 = integerValue1 + -1;
      } while (integerValue1 != 0);
    }
    else {
      while (-1 < (int32_t)((inputRegister & 0x7fff) - ((parameter3 & 0x7fff) + 10))) {
        floatValue2 = (long double)concatExtended(inputRegister, ((uint64_t)(((uint64_t)(uStack00000022) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)(uStack00000020) << 32) | ((uint64_t)(inputRegister) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))));
        floatValue3 = (long double)concatExtended((inputRegister & 0x7fff) -
                                  ((inputRegister & 0x7fff) - parameter3 & 7 | 4) |
                                  parameter3 & 0x8000, ((uint64_t)(((uint64_t)(igi_subpiece16((const void *)&(parameter2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)parameter2) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL))));
        floatValue2 = floatValue2 - (long double)(unkint10)(floatValue2 / floatValue3) * floatValue3;
        inputRegister = igi_subpiece80((const void *)&(floatValue2), 0);
        uStack00000020 = (uint16_t)((long double)floatValue2 >> 0x20);
        uStack00000022 = (uint16_t)((long double)floatValue2 >> 0x30);
        inputRegister = (uint16_t)((long double)floatValue2 >> 0x40);
      }
    }
  }
  return inputRegister;
}
