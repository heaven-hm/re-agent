/*
 * Project I.G.I. (2000) - decompiled function 004A8372
 *
 * Name      : Unresolved_004A8372
 * Module    : unknown
 * Signature : bool Unresolved_004A8372(uint32_t parameter1,double *parameter2,uint32_t parameter3)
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

bool Unresolved_004A8372(uint32_t parameter1,double *parameter2,uint32_t parameter3)
{
  double doubleValue1;
  bool byteValue2;
  uint32_t unsignedValue3;
  bool byteValue4;
  long double floatValue5;
  uint64_t localValue_10;
  int32_t localValue_8;

  unsignedValue3 = parameter1 & 0x1f;
  byteValue2 = true;
  if (((parameter1 & 8) != 0) && ((parameter3 & 1) != 0)) {
    Unresolved_004A881F(1);
    unsignedValue3 = parameter1 & 0x17;
    goto label_004a8567;
  }
  if (((parameter1 & 4) != 0) && ((parameter3 & 4) != 0)) {
    Unresolved_004A881F(4);
    unsignedValue3 = parameter1 & 0x1b;
    goto label_004a8567;
  }
  if (((parameter1 & 1) == 0) || ((parameter3 & 8) == 0)) {
    if (((parameter1 & 2) != 0) && ((parameter3 & 0x10) != 0)) {
      byteValue4 = (parameter1 & 0x10) != 0;
      if (*parameter2 != 0.0) {
        floatValue5 = (long double)Unresolved_004A871E(*parameter2,&localValue_8);
        localValue_8 = localValue_8 + -0x600;
        if (localValue_8 < -0x432) {
          localValue_10 = 0.0;
          byteValue4 = byteValue2;
        }
        else {
          localValue_10 = (double)(uint64_t)
                             (igi_subpiece64((const void *)&((double)floatValue5), 0) & 0xfffffffffffff | 0x10000000000000);
          if (localValue_8 < -0x3fd) {
            localValue_8 = -0x3fd - localValue_8;
            do {
              if ((((uint64_t)localValue_10 & 1) != 0) && (!byteValue4)) {
                byteValue4 = byteValue2;
              }
              unsignedValue3 = (uint32_t)localValue_10 >> 1;
              if (((uint64_t)localValue_10 & 0x100000000) != 0) {
                igi_subpiece8((const void *)&(localValue_10), 3) = (uint8_t)((uint64_t)localValue_10 >> 0x18) >> 1;
                igi_subpiece32((const void *)&(localValue_10), 0) = (uint32_t)unsignedValue3;
                igi_subpiece32((const void *)&(localValue_10), 0) = ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(localValue_10), 3)) << 24) | ((uint64_t)((uint32_t)localValue_10) & 0xFFFFFFULL))) | 0x80000000;
                unsignedValue3 = (uint32_t)localValue_10;
              }
              igi_subpiece32((const void *)&(localValue_10), 0) = unsignedValue3;
              localValue_10 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_10), 4) >> 1) << 32) | ((uint64_t)((uint32_t)localValue_10) & 0xFFFFFFFFULL)));
              localValue_8 = localValue_8 + -1;
            } while (localValue_8 != 0);
          }
          if ((double)floatValue5 < 0.0) {
            localValue_10 = -localValue_10;
          }
        }
        *parameter2 = localValue_10;
        byteValue2 = byteValue4;
      }
      if (byteValue2) {
        Unresolved_004A881F(0x10);
      }
      unsignedValue3 = parameter1 & 0x1d;
    }
    goto label_004a8567;
  }
  Unresolved_004A881F(8);
  unsignedValue3 = parameter3 & 0xc00;
  doubleValue1 = _globalData_00544368;
  if (unsignedValue3 == 0) {
    if (*parameter2 <= 0.0) {
      doubleValue1 = -_globalData_00544368;
    }
label_004a8487:
    *parameter2 = doubleValue1;
  }
  else {
    if (unsignedValue3 == 0x400) {
      if (*parameter2 <= 0.0) {
        doubleValue1 = -_globalData_00544368;
      }
      else {
        doubleValue1 = _globalData_00544378;
      }
      goto label_004a8487;
    }
    if (unsignedValue3 == 0x800) {
      if (*parameter2 <= 0.0) {
        doubleValue1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
    if (unsignedValue3 == 0xc00) {
      doubleValue1 = _globalData_00544378;
      if (*parameter2 <= 0.0) {
        doubleValue1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
  }
  unsignedValue3 = parameter1 & 0x1e;
label_004a8567:
  if (((parameter1 & 0x10) != 0) && ((parameter3 & 0x20) != 0)) {
    Unresolved_004A881F(0x20);
    unsignedValue3 = unsignedValue3 & 0xffffffef;
  }
  return unsignedValue3 == 0;
}
