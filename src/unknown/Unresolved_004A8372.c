/*
 * Project I.G.I. (2000) - decompiled function 004A8372
 *
 * Name      : Unresolved_004A8372
 * Module    : unknown
 * Signature : bool Unresolved_004A8372(uint32_t arg1, double *arg2, uint32_t arg3)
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

bool Unresolved_004A8372(uint32_t arg1, double *arg2, uint32_t arg3)
{
  double dVal1;
  bool bVal2;
  uint32_t uVal3;
  bool bVal4;
  long double fVal5;
  uint64_t local_10;
  int32_t local_8;

  uVal3 = arg1 & 0x1f;
  bVal2 = true;
  if (((arg1 & 8) != 0) && ((arg3 & 1) != 0)) {
    Unresolved_004A881F(1);
    uVal3 = arg1 & 0x17;
    goto label_004a8567;
  }
  if (((arg1 & 4) != 0) && ((arg3 & 4) != 0)) {
    Unresolved_004A881F(4);
    uVal3 = arg1 & 0x1b;
    goto label_004a8567;
  }
  if (((arg1 & 1) == 0) || ((arg3 & 8) == 0)) {
    if (((arg1 & 2) != 0) && ((arg3 & 0x10) != 0)) {
      bVal4 = (arg1 & 0x10) != 0;
      if (*arg2 != 0.0) {
        fVal5 = (long double)Unresolved_004A871E(*arg2,&local_8);
        local_8 = local_8 + -0x600;
        if (local_8 < -0x432) {
          local_10 = 0.0;
          bVal4 = bVal2;
        }
        else {
          local_10 = (double)(uint64_t)
                             (igi_subpiece64((const void *)&((__typeof__((double)fVal5)){(double)fVal5}), 0) & 0xfffffffffffff | 0x10000000000000);
          if (local_8 < -0x3fd) {
            local_8 = -0x3fd - local_8;
            do {
              if ((((uint64_t)local_10 & 1) != 0) && (!bVal4)) {
                bVal4 = bVal2;
              }
              uVal3 = (uint32_t)local_10 >> 1;
              if (((uint64_t)local_10 & 0x100000000) != 0) {
                igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 3, (uint8_t)((uint64_t)local_10 >> 0x18) >> 1);
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, (uint32_t)uVal3);
                igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, ((uint32_t)(((uint64_t)(igi_subpiece8((const void *)&(local_10), 3)) << 24) | ((uint64_t)((uint32_t)local_10) & 0xFFFFFFULL))) | 0x80000000);
                uVal3 = (uint32_t)local_10;
              }
              igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_10))){(const void *)&(local_10)}), 0, uVal3);
              local_10 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_10), 4) >> 1) << 32) | ((uint64_t)((uint32_t)local_10) & 0xFFFFFFFFULL)));
              local_8 = local_8 + -1;
            } while (local_8 != 0);
          }
          if ((double)fVal5 < 0.0) {
            local_10 = -local_10;
          }
        }
        *arg2 = local_10;
        bVal2 = bVal4;
      }
      if (bVal2) {
        Unresolved_004A881F(0x10);
      }
      uVal3 = arg1 & 0x1d;
    }
    goto label_004a8567;
  }
  Unresolved_004A881F(8);
  uVal3 = arg3 & 0xc00;
  dVal1 = _globalData_00544368;
  if (uVal3 == 0) {
    if (*arg2 <= 0.0) {
      dVal1 = -_globalData_00544368;
    }
label_004a8487:
    *arg2 = dVal1;
  }
  else {
    if (uVal3 == 0x400) {
      if (*arg2 <= 0.0) {
        dVal1 = -_globalData_00544368;
      }
      else {
        dVal1 = _globalData_00544378;
      }
      goto label_004a8487;
    }
    if (uVal3 == 0x800) {
      if (*arg2 <= 0.0) {
        dVal1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
    if (uVal3 == 0xc00) {
      dVal1 = _globalData_00544378;
      if (*arg2 <= 0.0) {
        dVal1 = -_globalData_00544378;
      }
      goto label_004a8487;
    }
  }
  uVal3 = arg1 & 0x1e;
label_004a8567:
  if (((arg1 & 0x10) != 0) && ((arg3 & 0x20) != 0)) {
    Unresolved_004A881F(0x20);
    uVal3 = uVal3 & 0xffffffef;
  }
  return uVal3 == 0;
}
