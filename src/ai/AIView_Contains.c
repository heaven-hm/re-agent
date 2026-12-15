/*
 * Project I.G.I. (2000) - decompiled function 00489960
 *
 * Name      : AIView_Contains
 * Module    : ai
 * Signature : uint32_t AIView_Contains(double *arg1, double *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIView_Contains(double *arg1, double *arg2)
{
  float fVal1;
  double dVal2;
  double dVal3;
  long double fVal4;
  float fVal5;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint32_t uVal6;
  uint32_t uVal7;
  uint16_t uVal8;
  int32_t iVal9;
  double * dPtr10;
  double * dPtr11;
  uint32_t * uPtr12;
  long double fVal13;
  uint32_t stackArr_68 [4];
  uint32_t stackU_58;
  double * stackDPtr_54;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  local_38 = *arg2 - *arg1;
  local_30 = arg2[1] - arg1[1];
  local_28 = arg2[2] - arg1[2];
  stackDPtr_54 = &local_38;
  local_20 = (double)*(float *)(arg1 + 3) * local_38 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x24)) * local_30 +
             (double)*(float *)(arg1 + 6) * local_28;
  local_18 = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1c)) * local_38 +
             (double)*(float *)(arg1 + 5) * local_30 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x34)) * local_28;
  local_10 = (double)*(float *)(arg1 + 4) * local_38 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c)) * local_30 +
             (double)*(float *)(arg1 + 7) * local_28;
  dPtr10 = &local_20;
  dPtr11 = &local_38;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr11 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  stackU_58 = 0x4899f2;
  fVal13 = (long double)Vec3d_Length();
  dVal2 = (double)fVal13;
  dPtr10 = &local_38;
  uPtr12 = stackArr_68;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr12 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    uPtr12 = uPtr12 + 1;
  }
  fVal13 = (long double)Vec3d_PitchAngle();
  if ((long double)0.0 <= fVal13) {
    dPtr10 = &local_38;
    uPtr12 = stackArr_68;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *(uint32_t *)dPtr10;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      uPtr12 = uPtr12 + 1;
    }
    fVal13 = (long double)Vec3d_PitchAngle();
  }
  else {
    dPtr10 = &local_38;
    uPtr12 = stackArr_68;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *(uint32_t *)dPtr10;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      uPtr12 = uPtr12 + 1;
    }
    fVal13 = (long double)Vec3d_PitchAngle();
    fVal13 = -fVal13;
  }
  fVal1 = (float)fVal13;
  dPtr10 = &local_38;
  uPtr12 = stackArr_68;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr12 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    uPtr12 = uPtr12 + 1;
  }
  fVal13 = (long double)Vec3d_YawAngle();
  if ((long double)0.0 <= fVal13) {
    dPtr10 = &local_38;
    uPtr12 = stackArr_68;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *(uint32_t *)dPtr10;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      uPtr12 = uPtr12 + 1;
    }
    fVal13 = (long double)Vec3d_YawAngle();
    uVal8 = extraOutVar00;
  }
  else {
    dPtr10 = &local_38;
    uPtr12 = stackArr_68;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr12 = *(uint32_t *)dPtr10;
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      uPtr12 = uPtr12 + 1;
    }
    fVal13 = (long double)Vec3d_YawAngle();
    fVal13 = -fVal13;
    uVal8 = extraOutVar;
  }
  dVal3 = arg1[10];
  uVal6 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(dVal2 < dVal3) << 8 | (uint16_t)(igi_nan_cmp(dVal2) || igi_nan_cmp(dVal3)) << 10 |
                         (uint16_t)(dVal2 == dVal3) << 0xe) & 0xFFFFULL)));
  if (dVal2 < dVal3 != 0 || (dVal2 == dVal3) != 0) {
    fVal5 = (float)arg1[8];
    uVal6 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(fVal1 < fVal5) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal5)) << 10 |
                           (uint16_t)(fVal1 == fVal5) << 0xe) & 0xFFFFULL)));
    if (fVal1 < fVal5 != 0) {
      fVal4 = (long double)arg1[9];
      uVal6 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(fVal13 < fVal4) << 8 |
                             (uint16_t)(igi_nan_cmp(fVal13) || igi_nan_cmp(fVal4)) << 10 |
                             (uint16_t)(fVal13 == fVal4) << 0xe) & 0xFFFFULL)));
      if (fVal13 < fVal4 != 0) {
        return ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
    }
  }
  uVal7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal6 >> 8)) << 8) | ((uint64_t)(*(char *)(arg1 + 0xe)) & 0xFFULL)));
  if (*(char *)(arg1 + 0xe) != '\0') {
    dVal3 = arg1[0xd];
    uVal8 = (uint16_t)((uint32_t)uVal6 >> 0x10);
    uVal7 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(dVal2 < dVal3) << 8 | (uint16_t)(igi_nan_cmp(dVal2) || igi_nan_cmp(dVal3)) << 10 |
                           (uint16_t)(dVal2 == dVal3) << 0xe) & 0xFFFFULL)));
    if (dVal2 < dVal3 || (dVal2 == dVal3) != 0) {
      fVal5 = (float)arg1[0xb];
      uVal7 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(fVal1 < fVal5) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal5)) << 10
                             | (uint16_t)(fVal1 == fVal5) << 0xe) & 0xFFFFULL)));
      if (fVal1 < fVal5) {
        fVal4 = (long double)arg1[0xc];
        uVal7 = ((uint32_t)(((uint64_t)(uVal8) << 16) | ((uint64_t)((uint16_t)(fVal13 < fVal4) << 8 |
                               (uint16_t)(igi_nan_cmp(fVal13) || igi_nan_cmp(fVal4)) << 10 |
                               (uint16_t)(fVal13 == fVal4) << 0xe) & 0xFFFFULL)));
        if (fVal13 < fVal4) {
          return ((uint32_t)(((uint64_t)((int3)(uVal7 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return uVal7 & 0xffffff00;
}
