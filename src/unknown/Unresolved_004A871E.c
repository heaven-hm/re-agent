/*
 * Project I.G.I. (2000) - decompiled function 004A871E
 *
 * Name      : Unresolved_004A871E
 * Module    : unknown
 * Signature : long double Unresolved_004A871E(uint32_t param1, uint32_t param2, int32_t * param3)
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

long double Unresolved_004A871E(uint32_t param1, uint32_t param2, int32_t * param3)
{
  uint16_t uintValue1;
  int32_t intValue2;
  bool byteValue3;
  int32_t intValue4;
  long double floatValue5;
  double localVar_c;

  if ((double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))) ==
      0.0) {
    intValue4 = 0;
    localVar_c = 0.0;
  }
  else if (((param2 & 0x7ff00000) == 0) && (((param2 & 0xfffff) != 0 || (param1 != 0)))) {
    intValue4 = -0x3fd;
    if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL)))) {
      byteValue3 = false;
    }
    else {
      byteValue3 = true;
    }
    while ((igi_subpiece8((const void *)&(param2), 2) & 0x10) == 0) {
      intValue2 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) << 16) | ((uint64_t)((uint16_t)param2) & 0xFFFFULL)))) & 0xFFFFFFULL))) << 1;
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 0, (uint16_t)intValue2);
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 2, (uint8_t)((uint32_t)intValue2 >> 0x10));
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 3, (uint8_t)((uint32_t)intValue2 >> 0x18));
      if ((param1 & 0x80000000) != 0) {
        igi_store_subpiece16((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 0, (uint16_t)param2 | 1);
      }
      param1 = param1 << 1;
      intValue4 = intValue4 + -1;
    }
    uintValue1 = ((uint16_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 8) | ((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) & 0xFFULL))) & 0xffef;
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 2, (uint8_t)uintValue1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 3, (uint8_t)(uintValue1 >> 8));
    if (byteValue3) {
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(param2))){(const void *)&(param2)}), 3, igi_subpiece8((const void *)&(param2), 3) | 0x80);
    }
    floatValue5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    localVar_c = (double)floatValue5;
  }
  else {
    floatValue5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(param2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)param2) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    localVar_c = (double)floatValue5;
    intValue4 = (int16_t)((uint16_t)(param2 >> 0x14) & 0x7ff) + -0x3fe;
  }
  *param3 = intValue4;
  return (long double)localVar_c;
}
