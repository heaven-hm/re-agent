/*
 * Project I.G.I. (2000) - decompiled function 00416AD0
 *
 * Name      : UseQuery_Consider
 * Module    : misc
 * Signature : uint32_t UseQuery_Consider(int32_t arg1, uint32_t arg2, double *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t UseQuery_Consider(int32_t arg1, uint32_t arg2, double *arg3)
{
  float fVal1;
  float fVal2;
  uint16_t extraOutVar;
  uint32_t uVal3;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t uVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  uint32_t * uPtr8;
  long double fVal9;
  long double fVal10;
  uint32_t stackArr_54 [4];
  uint32_t stackU_44;
  double * stackDPtr_40;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  local_30 = *arg3 - *(double *)(arg1 + 8);
  local_28 = arg3[1] - *(double *)(arg1 + 0x10);
  local_20 = arg3[2] - *(double *)(arg1 + 0x18);
  stackDPtr_40 = &local_30;
  stackU_44 = 0x416b05;
  fVal9 = (long double)Vec3d_Length();
  fVal10 = (long double)*(double *)(arg1 + 0x78);
  uVal3 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(fVal9 < fVal10) << 8 | (uint16_t)(igi_nan_cmp(fVal9) || igi_nan_cmp(fVal10)) << 10 |
                   (uint16_t)(fVal9 == fVal10) << 0xe) & 0xFFFFULL)));
  if (fVal9 < fVal10) {
    local_18 = (double)(*(float *)(arg1 + 0x20) * (float)local_30 +
                       *(float *)(arg1 + 0x2c) * (float)local_28 +
                       *(float *)(arg1 + 0x38) * (float)local_20);
    fVal1 = *(float *)(arg1 + 0x24) * (float)local_30 +
            *(float *)(arg1 + 0x30) * (float)local_28 +
            *(float *)(arg1 + 0x3c) * (float)local_20;
    local_10 = (double)fVal1;
    local_8 = (double)(*(float *)(arg1 + 0x28) * (float)local_30 +
                      *(float *)(arg1 + 0x34) * (float)local_28 +
                      *(float *)(arg1 + 0x40) * (float)local_20);
    dPtr6 = &local_18;
    dPtr7 = &local_30;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *(uint32_t *)dPtr7 = *(uint32_t *)dPtr6;
      dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    }
    uVal3 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(fVal1 < 0.0) << 8 | (uint16_t)igi_nan_cmp(fVal1) << 10 |
                     (uint16_t)(fVal1 == 0.0) << 0xe) & 0xFFFFULL)));
    if (fVal1 >= 0.0 && (fVal1 == 0.0) == 0) {
      dPtr6 = &local_18;
      uPtr8 = stackArr_54;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr8 = *(uint32_t *)dPtr6;
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
        uPtr8 = uPtr8 + 1;
      }
      fVal10 = (long double)Vec3d_PitchAngle();
      if ((long double)0.0 <= fVal10) {
        dPtr6 = &local_30;
        uPtr8 = stackArr_54;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr8 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          uPtr8 = uPtr8 + 1;
        }
        fVal10 = (long double)Vec3d_PitchAngle();
      }
      else {
        dPtr6 = &local_30;
        uPtr8 = stackArr_54;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr8 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          uPtr8 = uPtr8 + 1;
        }
        fVal10 = (long double)Vec3d_PitchAngle();
        fVal10 = -fVal10;
      }
      fVal1 = (float)fVal10;
      dPtr6 = &local_30;
      uPtr8 = stackArr_54;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr8 = *(uint32_t *)dPtr6;
        dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
        uPtr8 = uPtr8 + 1;
      }
      fVal10 = (long double)Vec3d_YawAngle();
      if ((long double)0.0 <= fVal10) {
        dPtr6 = &local_30;
        uPtr8 = stackArr_54;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr8 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          uPtr8 = uPtr8 + 1;
        }
        fVal10 = (long double)Vec3d_YawAngle();
        uVal4 = extraOutVar01;
      }
      else {
        dPtr6 = &local_30;
        uPtr8 = stackArr_54;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *uPtr8 = *(uint32_t *)dPtr6;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
          uPtr8 = uPtr8 + 1;
        }
        fVal10 = (long double)Vec3d_YawAngle();
        fVal10 = -fVal10;
        uVal4 = extraOutVar00;
      }
      fVal2 = *(float *)(arg1 + 0x70);
      uVal3 = ((uint32_t)(((uint64_t)(uVal4) << 16) | ((uint64_t)((uint16_t)(fVal1 < fVal2) << 8 | (uint16_t)(igi_nan_cmp(fVal1) || igi_nan_cmp(fVal2)) << 10
                             | (uint16_t)(fVal1 == fVal2) << 0xe) & 0xFFFFULL)));
      if (fVal1 < fVal2) {
        fVal9 = (long double)*(float *)(arg1 + 0x74);
        uVal3 = ((uint32_t)(((uint64_t)(uVal4) << 16) | ((uint64_t)((uint16_t)(fVal10 < fVal9) << 8 |
                               (uint16_t)(igi_nan_cmp(fVal10) || igi_nan_cmp(fVal9)) << 10 |
                               (uint16_t)(fVal10 == fVal9) << 0xe) & 0xFFFFULL)));
        if (fVal10 < fVal9) {
          *(float *)(arg1 + 0x74) = (float)fVal10;
          *(float *)(arg1 + 0x70) = fVal1;
          *(uint32_t *)(arg1 + 0x80) = arg2;
          return ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return uVal3;
}
