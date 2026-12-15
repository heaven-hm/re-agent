/*
 * Project I.G.I. (2000) - decompiled function 0052DAE0
 *
 * Name      : WaterMesh_GetVertex
 * Module    : fx
 * Signature : uint32_t WaterMesh_GetVertex(int32_t arg1, int32_t arg2, double *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_GetVertex(int32_t arg1, int32_t arg2, double *arg3)
{
  uint32_t uVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  long double fVal5;
  long double fVal6;
  long double fVal7;
  int32_t local_8;

  local_8 = (int32_t)(int64_t)ROUND(ABS(*arg3) / (double)*(float *)(arg1 + 0x4a88));
  iVal4 = local_8 % 5;
  local_8 = (int32_t)(int64_t)ROUND(ABS(arg3[1]) / (double)*(float *)(arg1 + 0x4a88));
  iVal4 = local_8 % 5 + iVal4 * 4 + iVal4;
  fVal5 = (((((long double)*arg3 + (long double)*(double *)(iVal4 * 0x10 + 0x48b8 + arg1)) *
             (long double)*(double *)(arg1 + 0x48a8) +
            ((long double)arg3[1] + (long double)*(double *)((iVal4 + 0x48c) * 0x10 + arg1)) *
            (long double)*(double *)(arg1 + 0x48b0)) - (long double)*(float *)(arg1 + 0x4a8c)) /
          (long double)*(float *)(arg1 + 0x4a84)) * (long double)6.2831855;
  fVal6 = (long double)fsin(fVal5);
  fVal7 = (fVal6 + (long double)1.0) * (long double)*(float *)(arg1 + 0x4a80) +
          (long double)*(float *)(arg1 + 0x4a94);
  *(uint32_t *)(arg2 + 8) = *(uint32_t *)arg3;
  *(uint32_t *)(arg2 + 0xc) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
  *(uint32_t *)(arg2 + 0x10) = *(uint32_t *)(arg3 + 1);
  uVal1 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
  *(double *)(arg2 + 0x18) = (double)fVal7;
  *(uint32_t *)(arg2 + 0x14) = uVal1;
  *(double *)(arg2 + 0x60) = (double)((long double)arg3[2] - fVal7);
  fVal5 = (long double)fcos(fVal5);
  fVal2 = 1.0 - (float)ABS(fVal6);
  fVal3 = (float)*(double *)(arg1 + 0x4888) * fVal2 * *(float *)(arg1 + 0x4a98);
  if (fVal5 <= (long double)0.0) {
    *(float *)(arg2 + 0x38) = fVal3;
    fVal2 = (float)*(double *)(arg1 + 0x4890) * fVal2 * *(float *)(arg1 + 0x4a98);
  }
  else {
    *(float *)(arg2 + 0x38) = -fVal3;
    fVal2 = -((float)*(double *)(arg1 + 0x4890) * fVal2 * *(float *)(arg1 + 0x4a98));
  }
  *(float *)(arg2 + 0x3c) = fVal2;
  fVal2 = ((float)ABS(fVal6) + 1.0) * 0.5;
  *(float *)(arg2 + 0x40) = fVal2;
  if (((*(float *)(arg2 + 0x38) != 0.0) || (*(float *)(arg2 + 0x3c) != 0.0)) || (fVal2 != 0.0)
     ) {
    fVal3 = 1.0 / SQRT(*(float *)(arg2 + 0x3c) * *(float *)(arg2 + 0x3c) +
                       *(float *)(arg2 + 0x38) * *(float *)(arg2 + 0x38) + fVal2 * fVal2);
    *(float *)(arg2 + 0x38) = *(float *)(arg2 + 0x38) * fVal3;
    *(float *)(arg2 + 0x3c) = *(float *)(arg2 + 0x3c) * fVal3;
    *(float *)(arg2 + 0x40) = fVal2 * fVal3;
  }
  *(uint32_t *)(arg2 + 0x4c) = *(uint32_t *)(globalData_00a44344 + 0xd64);
  uVal1 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
  *(uint32_t *)(arg2 + 0x58) = 1;
  *(uint32_t *)(arg2 + 0x50) = uVal1;
  return;
}
