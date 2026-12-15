/*
 * Project I.G.I. (2000) - decompiled function 004A8372
 *
 * Name      : Unresolved_004A8372
 * Module    : unknown
 * Signature : bool Unresolved_004A8372(uint32_t param1, double * param2, uint32_t param3)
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

bool Unresolved_004A8372(uint32_t param1, double * param2, uint32_t param3)
{
  double doubleValue1;
  bool byteValue2;
  uint32_t uintValue3;
  bool byteValue4;
  long double floatValue5;
  uint64_t localVar_10;
  int32_t localVar_8;

  uintValue3 = param1 & 0x1f;
  byteValue2 = true;
  if (((param1 & 8) != 0) && ((param3 & 1) != 0)) {
    Unresolved_004A881F(1);
    uintValue3 = param1 & 0x17;
    goto label_004a8567;
  }
  if (((param1 & 4) != 0) && ((param3 & 4) != 0)) {
    Unresolved_004A881F(4);
    uintValue3 = param1 & 0x1b;
    goto label_004a8567;
  }
  if (((param1 & 1) == 0) || ((param3 & 8) == 0)) {
    if (((param1 & 2) != 0) && ((param3 & 0x10) != 0)) {
      byteValue4 = (param1 & 0x10) != 0;
      if (*param2 != 0.0) {
        floatValue5 = (long double)Unresolved_004A871E(*param2,&localVar_8);
        localVar_8 = localVar_8 + -0x600;
        if (localVar_8 < -0x432) {
          localVar_10 = 0.0;
          byteValue4 = byteValue2;
        }
        else {
          localVar_10 = (double)(uint64_t)
                             (igi_subpiece64((const void *)&((__typeof__((double)floatValue5)){(double)floatValue5}), 0) & 0xfffffffffffff | 0x10000000000000);
          if (localVar_8 < -0x3fd) {
            localVar_8 = -0x3fd - localVar_8;
            do {
              if ((((uint64_t)localVar_10 & 1) != 0) && (!byteValue4)) {
                byteValue4 = byteValue2;
              }
              uintValue3 = (uint32_t)localVar_10 >> 1;
              if (((uint64_t)localVar_10 & 0x100000000) != 0) {
                igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 3, (uint8_t)((uint64_t)localVar_10 >> 0x18) >> 1);
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (uint32_t)uintValue3);
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(localVar_10), 3)) << 24) | ((uint64_t)((uint32_t)localVar_10) & 0xFFFFFFULL))) | 0x80000000);
                uintValue3 = (uint32_t)localVar_10;
              }
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, uintValue3);
              localVar_10 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_10), 4) >> 1) << 32) | ((uint64_t)((uint32_t)localVar_10) & 0xFFFFFFFFULL)));
              localVar_8 = localVar_8 + -1;
            } while (localVar_8 != 0);
          }
          if ((double)floatValue5 < 0.0) {
            localVar_10 = -localVar_10;
          }
        }
        *param2 = localVar_10;
        byteValue2 = byteValue4;
      }
      if (byteValue2) {
        Unresolved_004A881F(0x10);
      }
      uintValue3 = param1 & 0x1d;
    }
    goto label_004a8567;
  }
  Unresolved_004A881F(8);
  uintValue3 = param3 & 0xc00;
  doubleValue1 = _globalData_00544368;
  if (uintValue3 == 0) {
    if (*param2 <= 0.0) {
      doubleValue1 = -_globalData_00544368;
    }
label_004a8487:
    *param2 = doubleValue1;
  }
  else {
    if (uintValue3 == 0x400) {
      if (*param2 <= 0.0) {
        doubleValue1 = -_globalData_00544368;
      }
      else {
        doubleValue1 = _globalData_00544378;
      }
      goto label_004a8487;
    }
    if (uintValue3 == 0x800) {
      if (*param2 <= 0.0) {
        doubleValue1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
    if (uintValue3 == 0xc00) {
      doubleValue1 = _globalData_00544378;
      if (*param2 <= 0.0) {
        doubleValue1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
  }
  uintValue3 = param1 & 0x1e;
label_004a8567:
  if (((param1 & 0x10) != 0) && ((param3 & 0x20) != 0)) {
    Unresolved_004A881F(0x20);
    uintValue3 = uintValue3 & 0xffffffef;
  }
  return uintValue3 == 0;
}
