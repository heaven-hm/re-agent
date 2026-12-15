/*
 * Project I.G.I. (2000) - decompiled function 0047C610
 *
 * Name      : GunShot_AddTrailPoly
 * Module    : weapon
 * Signature : uint32_t GunShot_AddTrailPoly(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, double *arg11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_AddTrailPoly(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, double *arg11)
{
  float fVal1;
  double * dPtr2;
  int32_t iVal3;
  int32_t iVal4;
  double * dPtr5;
  uint32_t * uPtr6;
  int32_t iVal7;
  float * fPtr8;
  float local_18;
  float local_14;
  float local_10;

  dPtr2 = *(double **)(arg1 + 0x900 + arg2 * 4);
  iVal3 = *(int32_t *)(arg1 + 0x914);
  if (*(int32_t *)(iVal3 + 0x9c) == 10) {
    return;
  }
  *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x44)) = (float)((long double)*dPtr2 - (long double)*(double *)(arg1 + 0x518))
  ;
  *(float *)(dPtr2 + 9) = (float)((long double)dPtr2[1] - (long double)*(double *)(arg1 + 0x520));
  fPtr8 = (float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x44));
  *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x4c)) =
       (float)((long double)dPtr2[2] - (long double)*(double *)(arg1 + 0x528));
  *(float *)(dPtr2 + 10) = (float)((long double)dPtr2[3] - (long double)*(double *)(arg1 + 0x518));
  *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x54)) =
       (float)((long double)dPtr2[4] - (long double)*(double *)(arg1 + 0x520));
  *(float *)(dPtr2 + 0xb) = (float)((long double)dPtr2[5] - (long double)*(double *)(arg1 + 0x528));
  local_18 = 0.0 - (*(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x54)) - *(float *)(dPtr2 + 9));
  local_14 = -(0.0 - (*(float *)(dPtr2 + 10) - *fPtr8));
  local_10 = 0.0;
  if (local_18 == 0.0) {
    if (local_14 == 0.0) {
      return;
    }
    if (local_14 == 0.0) goto label_0047c77c;
  }
  local_10 = 1.0 / SQRT(local_14 * local_14 + local_18 * local_18 + 0.0);
  local_18 = local_18 * local_10;
  local_14 = local_14 * local_10;
  local_10 = local_10 * 0.0;
label_0047c77c:
  if (arg11 == (double *)0x0) {
    *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x5c)) = local_18 * 286.72 + *fPtr8;
    *(float *)(dPtr2 + 0xc) = local_14 * 286.72 + *(float *)(dPtr2 + 9);
    fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x4c));
  }
  else {
    *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x5c)) = local_18 * 286.72 + *(float *)(dPtr2 + 10);
    *(float *)(dPtr2 + 0xc) = local_14 * 286.72 + *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x54));
    fVal1 = *(float *)(dPtr2 + 0xb);
  }
  *(uint32_t *)(dPtr2 + 0xd) = arg5;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x6c)) = arg6;
  *(float *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 100)) = local_10 * 286.72 + fVal1;
  *(uint32_t *)(dPtr2 + 0xe) = arg7;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x74)) = arg8;
  *(uint32_t *)(dPtr2 + 0xf) = arg9;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x7c)) = arg10;
  *(uint32_t *)(dPtr2 + 0x10) = arg8;
  uPtr6 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x9c));
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x84)) = arg9;
  iVal7 = 3;
  *(uint32_t *)(dPtr2 + 0x11) = arg10;
  iVal4 = 0;
  do {
    uPtr6[-1] = 0;
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 2;
    iVal7 = iVal7 + -1;
  } while (iVal7 != 0);
  *(uint32_t *)(dPtr2 + 0x12) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x94)) = 0x3f800000;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x8c)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0xbc)) = *(uint32_t *)(iVal3 + 0x9c);
  *(uint32_t *)(dPtr2 + 0x18) = 1;
  *(uint32_t *)(dPtr2 + 0x16) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0xb4)) = 0x3f000000;
  if (arg11 == (double *)0x0) {
    *(uint32_t *)(dPtr2 + 0x17) = 0;
  }
  else {
    *(uint32_t *)(dPtr2 + 0x17) = 0x3f000000;
  }
  dPtr5 = dPtr2 + 0x13;
  arg11 = dPtr2 + 0x16;
  do {
    *(float **)(arg1 + 0x924 + (iVal4 + *(int32_t *)(iVal3 + 0x9c) * 0x14) * 4) = fPtr8 + 9;
    *(float **)(arg1 + 0x918 + (iVal4 + *(int32_t *)(iVal3 + 0x9c) * 0x14) * 4) = fPtr8;
    fPtr8 = fPtr8 + 3;
    iVal7 = iVal4 + *(int32_t *)(iVal3 + 0x9c) * 10;
    *(uint32_t *)(arg1 + 0x930 + iVal7 * 8) = *(uint32_t *)dPtr5;
    *(uint32_t *)(arg1 + 0x934 + iVal7 * 8) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    iVal7 = iVal4 + *(int32_t *)(iVal3 + 0x9c) * 0x14;
    iVal4 = iVal4 + 1;
    *(uint32_t *)(arg1 + 0x948 + iVal7 * 4) = *(uint32_t *)arg11;
    arg11 = (double *)(uintptr_t)(int64_t)(((int32_t)arg11 + 4));
    dPtr5 = dPtr5 + 1;
  } while (iVal4 < 3);
  *(uint32_t *)(*(int32_t *)(iVal3 + 0x9c) * 0x50 + 0x964 + arg1) = 0;
  *(uint32_t *)((*(int32_t *)(iVal3 + 0x9c) + 0x1e) * 0x50 + arg1) = 0;
  uPtr6 = (uint32_t *)(*(int32_t *)(iVal3 + 0x9c) * 0x50 + 0x954 + arg1);
  *uPtr6 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x8c));
  uPtr6[1] = *(uint32_t *)(dPtr2 + 0x12);
  uPtr6[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0x94));
  *(int32_t *)(iVal3 + 0x9c) = *(int32_t *)(iVal3 + 0x9c) + 1;
  return;
}
