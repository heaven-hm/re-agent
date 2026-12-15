/*
 * Project I.G.I. (2000) - decompiled function 004389E0
 *
 * Name      : PlaceExplosiveTBA_CheckAim
 * Module    : placeexplosivetba
 * Signature : uint32_t PlaceExplosiveTBA_CheckAim(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

uint32_t PlaceExplosiveTBA_CheckAim(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  double * dPtr3;
  double * dPtr4;
  double ** dPtrPtr5;
  long double fVal6;
  long double fVal7;
  double * apdStack_70 [4];
  int32_t stackI_60;
  uint32_t stackU_5c;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(char *)(arg1 + 0x240) != '\0') {
    stackU_5c = 1;
    apdStack_70[3] = &stackD_30;
    stackI_60 = arg1;
    apdStack_70[2] = (double *)0x438a06;
    Model_GetPoint();
    stackD_30 = stackD_30 + *(double *)(arg1 + 0x20);
    apdStack_70[2] = &stackD_48;
    stackD_28 = stackD_28 + *(double *)(arg1 + 0x28);
    stackD_20 = stackD_20 + *(double *)(arg1 + 0x30);
    stackD_48 = stackD_30 - *(double *)(arg2 + 8);
    stackD_40 = stackD_28 - *(double *)(arg2 + 0x10);
    stackD_38 = stackD_20 - *(double *)(arg2 + 0x18);
    apdStack_70[1] = (double *)0x438a56;
    fVal6 = (long double)Vec3d_Length();
    if ((fVal6 < (long double)*(float *)(arg1 + 0x2a8) * (long double)4096.0) &&
       (*(int32_t *)(arg2 + 0x80) == 0)) {
      stackD_18 = (double)(*(float *)(arg2 + 0x20) * (float)stackD_48 +
                          *(float *)(arg2 + 0x2c) * (float)stackD_40 +
                          *(float *)(arg2 + 0x38) * (float)stackD_38);
      fVal1 = *(float *)(arg2 + 0x24) * (float)stackD_48 +
              *(float *)(arg2 + 0x30) * (float)stackD_40 +
              *(float *)(arg2 + 0x3c) * (float)stackD_38;
      stackD_10 = (double)fVal1;
      stackD_8 = (double)(*(float *)(arg2 + 0x28) * (float)stackD_48 +
                         *(float *)(arg2 + 0x34) * (float)stackD_40 +
                         *(float *)(arg2 + 0x40) * (float)stackD_38);
      dPtr3 = &stackD_18;
      dPtr4 = &stackD_48;
      for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
        *(uint32_t *)dPtr4 = *(uint32_t *)dPtr3;
        dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
        dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
      }
      if (0.0 < fVal1) {
        dPtr3 = &stackD_18;
        dPtrPtr5 = apdStack_70;
        for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
          *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
          dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
          dPtrPtr5 = dPtrPtr5 + 1;
        }
        fVal6 = (long double)Vec3d_PitchAngle();
        if ((long double)0.0 <= fVal6) {
          dPtr3 = &stackD_48;
          dPtrPtr5 = apdStack_70;
          for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
            *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
            dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
            dPtrPtr5 = dPtrPtr5 + 1;
          }
          fVal6 = (long double)Vec3d_PitchAngle();
        }
        else {
          dPtr3 = &stackD_48;
          dPtrPtr5 = apdStack_70;
          for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
            *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
            dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
            dPtrPtr5 = dPtrPtr5 + 1;
          }
          fVal6 = (long double)Vec3d_PitchAngle();
          fVal6 = -fVal6;
        }
        dPtr3 = &stackD_48;
        dPtrPtr5 = apdStack_70;
        for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
          *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
          dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
          dPtrPtr5 = dPtrPtr5 + 1;
        }
        fVal7 = (long double)Vec3d_YawAngle();
        if ((long double)0.0 <= fVal7) {
          dPtr3 = &stackD_48;
          dPtrPtr5 = apdStack_70;
          for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
            *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
            dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
            dPtrPtr5 = dPtrPtr5 + 1;
          }
          fVal7 = (long double)Vec3d_YawAngle();
        }
        else {
          dPtr3 = &stackD_48;
          dPtrPtr5 = apdStack_70;
          for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
            *dPtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr3);
            dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
            dPtrPtr5 = dPtrPtr5 + 1;
          }
          fVal7 = (long double)Vec3d_YawAngle();
          fVal7 = -fVal7;
        }
        if (((float)fVal6 < *(float *)(arg2 + 0x70)) &&
           (fVal7 < (long double)*(float *)(arg2 + 0x74))) {
          *(int32_t *)(arg2 + 0x80) = arg1;
          *(float *)(arg2 + 0x74) = (float)fVal7;
          *(float *)(arg2 + 0x70) = (float)fVal6;
          return;
        }
      }
    }
  }
  return;
}
