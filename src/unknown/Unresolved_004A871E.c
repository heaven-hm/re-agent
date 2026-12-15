/*
 * Project I.G.I. (2000) - decompiled function 004A871E
 *
 * Name      : Unresolved_004A871E
 * Module    : unknown
 * Signature : long double Unresolved_004A871E(uint32_t arg1, uint32_t arg2, int32_t *arg3)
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

long double Unresolved_004A871E(uint32_t arg1, uint32_t arg2, int32_t *arg3)
{
  uint16_t uVal1;
  int32_t iVal2;
  bool bVal3;
  int32_t iVal4;
  long double fVal5;
  double local_c;

  if ((double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))) ==
      0.0) {
    iVal4 = 0;
    local_c = 0.0;
  }
  else if (((arg2 & 0x7ff00000) == 0) && (((arg2 & 0xfffff) != 0 || (arg1 != 0)))) {
    iVal4 = -0x3fd;
    if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL)))) {
      bVal3 = false;
    }
    else {
      bVal3 = true;
    }
    while ((igi_subpiece8((const void *)&(arg2), 2) & 0x10) == 0) {
      iVal2 = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) << 16) | ((uint64_t)((uint16_t)arg2) & 0xFFFFULL)))) & 0xFFFFFFULL))) << 1;
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 0, (uint16_t)iVal2);
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 2, (uint8_t)((uint32_t)iVal2 >> 0x10));
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 3, (uint8_t)((uint32_t)iVal2 >> 0x18));
      if ((arg1 & 0x80000000) != 0) {
        igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 0, (uint16_t)arg2 | 1);
      }
      arg1 = arg1 << 1;
      iVal4 = iVal4 + -1;
    }
    uVal1 = ((uint16_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 8) | ((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) & 0xFFULL))) & 0xffef;
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 2, (uint8_t)uVal1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 3, (uint8_t)(uVal1 >> 8));
    if (bVal3) {
      igi_store_subpiece8((void *)&((__typeof__((const void *)&(arg2))){(const void *)&(arg2)}), 3, igi_subpiece8((const void *)&(arg2), 3) | 0x80);
    }
    fVal5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    local_c = (double)fVal5;
  }
  else {
    fVal5 = (long double)Unresolved_004A869B(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 3)) << 56) | ((uint64_t)(((uint64_t)(((uint64_t)(igi_subpiece8((const void *)&(arg2), 2)) << 48) | ((uint64_t)(((uint64_t)(((uint64_t)((uint16_t)arg2) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)))) & 0xFFFFFFFFFFFFULL)))) & 0xFFFFFFFFFFFFFFULL))),0);
    local_c = (double)fVal5;
    iVal4 = (int16_t)((uint16_t)(arg2 >> 0x14) & 0x7ff) + -0x3fe;
  }
  *arg3 = iVal4;
  return (long double)local_c;
}
