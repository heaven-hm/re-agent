/*
 * Project I.G.I. (2000) - decompiled function 004502F0
 *
 * Name      : AIView_CanSee
 * Module    : ai
 * Signature : uint32_t AIView_CanSee(int32_t arg1, double *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIView_CanSee(int32_t arg1, double *arg2, int32_t arg3)
{
  float fVal1;
  double dVal2;
  double dVal3;
  long double fVal4;
  float fVal5;
  int32_t iVal6;
  double * dPtr7;
  double * dPtr8;
  uint32_t * uPtr9;
  uint16_t uVal10;
  long double fVal11;
  uint32_t stackArr_70 [4];
  uint32_t stackU_60;
  double * stackDPtr_5c;
  uint32_t local_48;
  uint32_t stackU_44;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  local_38 = *arg2 - *(double *)(arg1 + 0x18);
  local_30 = arg2[1] - *(double *)(arg1 + 0x20);
  local_28 = arg2[2] - *(double *)(arg1 + 0x28);
  local_20 = (double)*(float *)(arg1 + 0x58) * local_38 +
             (double)*(float *)(arg1 + 100) * local_30 +
             (double)*(float *)(arg1 + 0x70) * local_28;
  local_18 = (double)*(float *)(arg1 + 0x5c) * local_38 +
             (double)*(float *)(arg1 + 0x68) * local_30 +
             (double)*(float *)(arg1 + 0x74) * local_28;
  local_10 = (double)*(float *)(arg1 + 0x60) * local_38 +
             (double)*(float *)(arg1 + 0x6c) * local_30 +
             (double)*(float *)(arg1 + 0x78) * local_28;
  dPtr7 = &local_20;
  dPtr8 = &local_38;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr8 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  uVal10 = (uint16_t)(local_18 < 0.0) << 8 | (uint16_t)igi_nan_cmp(local_18) << 10 |
           (uint16_t)(local_18 == 0.0) << 0xe;
  if (local_18 >= 0.0) {
    stackDPtr_5c = &local_38;
    stackU_60 = 0x450398;
    fVal11 = (long double)Vec3d_Length();
    dVal2 = (double)fVal11;
    if (arg3 == '\0') {
      local_48 = *(uint32_t *)(arg1 + 0x90);
      stackU_44 = *(uint32_t *)(arg1 + 0x94);
    }
    else {
      local_48 = *(uint32_t *)(arg1 + 0x98);
      stackU_44 = *(uint32_t *)(arg1 + 0x9c);
    }
    dPtr7 = &local_38;
    uPtr9 = stackArr_70;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr9 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      uPtr9 = uPtr9 + 1;
    }
    fVal11 = (long double)Vec3d_PitchAngle();
    if ((long double)0.0 <= fVal11) {
      dPtr7 = &local_38;
      uPtr9 = stackArr_70;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr9 = *(uint32_t *)dPtr7;
        dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        uPtr9 = uPtr9 + 1;
      }
      fVal11 = (long double)Vec3d_PitchAngle();
    }
    else {
      dPtr7 = &local_38;
      uPtr9 = stackArr_70;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr9 = *(uint32_t *)dPtr7;
        dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        uPtr9 = uPtr9 + 1;
      }
      fVal11 = (long double)Vec3d_PitchAngle();
      fVal11 = -fVal11;
    }
    fVal1 = (float)fVal11;
    dPtr7 = &local_38;
    uPtr9 = stackArr_70;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr9 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      uPtr9 = uPtr9 + 1;
    }
    fVal11 = (long double)Vec3d_YawAngle();
    if ((long double)0.0 <= fVal11) {
      dPtr7 = &local_38;
      uPtr9 = stackArr_70;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr9 = *(uint32_t *)dPtr7;
        dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        uPtr9 = uPtr9 + 1;
      }
      fVal11 = (long double)Vec3d_YawAngle();
    }
    else {
      dPtr7 = &local_38;
      uPtr9 = stackArr_70;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr9 = *(uint32_t *)dPtr7;
        dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
        uPtr9 = uPtr9 + 1;
      }
      fVal11 = (long double)Vec3d_YawAngle();
      fVal11 = -fVal11;
    }
    if (((dVal2 <= (double)((uint64_t)(((uint64_t)(stackU_44) << 32) | ((uint64_t)(local_48) & 0xFFFFFFFFULL)))) &&
        (fVal1 < (float)*(double *)(arg1 + 0x80))) &&
       (fVal11 < (long double)*(double *)(arg1 + 0x88))) {
      return 0x101;
    }
    if (arg3 == '\0') {
      dVal3 = *(double *)(arg1 + 0xb0);
    }
    else {
      dVal3 = *(double *)(arg1 + 0xb8);
    }
    uVal10 = (uint16_t)(dVal2 < dVal3) << 8 | (uint16_t)(igi_nan_cmp(dVal2) || igi_nan_cmp(dVal3)) << 10 |
             (uint16_t)(dVal2 == dVal3) << 0xe;
    if (dVal2 < dVal3 || (dVal2 == dVal3) != 0) {
      fVal5 = (float)*(double *)(arg1 + 0xa0);
      uVal10 = (uint16_t)(fVal1 < fVal5) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal5)) << 10 |
               (uint16_t)(fVal1 == fVal5) << 0xe;
      if (fVal1 < fVal5) {
        fVal4 = (long double)*(double *)(arg1 + 0xa8);
        uVal10 = (uint16_t)(fVal11 < fVal4) << 8 | (uint16_t)(igi_nan_cmp(fVal11) || igi_nan_cmp(fVal4)) << 10 |
                 (uint16_t)(fVal11 == fVal4) << 0xe;
        if (fVal11 < fVal4) {
          return ((uint32_t)(((uint64_t)((uint3)(uint8_t)(uVal10 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
        return (uint32_t)uVal10;
      }
    }
  }
  return (uint32_t)uVal10;
}
