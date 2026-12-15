/*
 * Project I.G.I. (2000) - decompiled function 00519BD0
 *
 * Name      : SplinePathNode_UpdateMatrix
 * Module    : anim
 * Signature : uint32_t SplinePathNode_UpdateMatrix(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePathNode_UpdateMatrix(double arg1)
{
  float fVal1;
  int32_t iVal2;
  char cVal3;
  long double fVal4;
  long double fVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;
  long double fVal10;
  float local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;

  iVal2 = (int32_t)arg1;
  cVal3 = Vec3d_IsZero((double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78)));
  if (cVal3 != '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x38)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x3c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x40)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x48)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x50)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x54)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x58)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c)) = 0;
    return;
  }
  fVal4 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x78));
  fVal5 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80));
  local_14 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x80));
  fVal6 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88));
  local_10 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88));
  local_24 = (float)(fVal5 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x58)) -
                    fVal6 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4c)));
  local_20 = (float)-(fVal4 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x58)) -
                     fVal6 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x40)));
  local_1c = (float)(fVal4 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4c)) -
                    fVal5 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x40)));
  if (((local_24 == 0.0) && (local_20 == 0.0)) && (local_1c == 0.0)) {
    fVal6 = (long double)local_14;
    fVal7 = (long double)local_10;
    fVal8 = (long double)0.0;
    fVal9 = (long double)0.0;
    fVal10 = fVal9 + fVal8 + fVal4;
    fVal5 = fVal10;
    if (fVal10 < (long double)0.0) {
      fVal5 = -fVal10;
    }
    arg1 = (float)fVal5;
    fVal5 = fVal10;
    if (fVal10 < (long double)0.0) {
      fVal5 = -fVal10;
    }
    local_3c = (float)fVal5;
    if (fVal10 < (long double)0.0) {
      fVal10 = -fVal10;
    }
    if (local_3c <= arg1) {
      if (fVal10 <= (long double)local_3c) {
        local_30 = (float)(fVal8 - fVal9);
        local_2c = (float)-(fVal7 - (long double)0.0);
        local_28 = (float)(fVal6 - (long double)0.0);
      }
      else {
        local_30 = (float)(fVal8 - fVal9);
        local_2c = (float)-(fVal7 - (long double)0.0);
        local_28 = (float)(fVal6 - (long double)0.0);
      }
    }
    else if (fVal10 <= (long double)arg1) {
      local_30 = (float)(fVal8 - fVal9);
      local_2c = (float)-(fVal7 - (long double)0.0);
      local_28 = (float)(fVal6 - (long double)0.0);
    }
    else {
      local_30 = (float)(fVal8 - fVal9);
      local_2c = (float)-(fVal7 - (long double)0.0);
      local_28 = (float)(fVal6 - (long double)0.0);
    }
    local_24 = (float)(fVal6 * (long double)local_28 - fVal7 * (long double)local_2c);
    local_20 = (float)-(fVal4 * (long double)local_28 - fVal7 * (long double)local_30);
    local_1c = (float)(fVal4 * (long double)local_2c - fVal6 * (long double)local_30);
  }
  else {
    local_30 = (float)((long double)local_20 * fVal6 - (long double)local_1c * fVal5);
    local_2c = (float)-((long double)local_24 * fVal6 - (long double)local_1c * fVal4);
    local_28 = (float)((long double)local_24 * fVal5 - (long double)local_20 * fVal4);
  }
  if (((local_30 != 0.0) || (local_2c != 0.0)) || (local_28 != 0.0)) {
    fVal1 = 1.0 / SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30);
    local_30 = local_30 * fVal1;
    local_2c = local_2c * fVal1;
    local_28 = local_28 * fVal1;
  }
  if (((local_24 != 0.0) || (local_20 != 0.0)) || (local_1c != 0.0)) {
    fVal1 = 1.0 / SQRT(local_1c * local_1c + local_20 * local_20 + local_24 * local_24);
    local_24 = local_24 * fVal1;
    local_20 = local_20 * fVal1;
    local_1c = local_1c * fVal1;
  }
  if (((fVal4 != (long double)0.0) || (local_14 != 0.0)) || (local_10 != 0.0)) {
    fVal5 = (long double)1.0 /
            SQRT((long double)local_10 * (long double)local_10 +
                 (long double)local_14 * (long double)local_14 + fVal4 * fVal4);
    fVal4 = fVal4 * fVal5;
    local_14 = (float)((long double)local_14 * fVal5);
    local_10 = (float)((long double)local_10 * fVal5);
  }
  *(float *)(iVal2 + 0x38) = local_24;
  *(float *)(iVal2 + 0x44) = local_20;
  *(float *)(iVal2 + 0x50) = local_1c;
  *(float *)(iVal2 + 0x48) = local_14;
  *(float *)(iVal2 + 0x54) = local_10;
  *(float *)(iVal2 + 0x40) = local_30;
  *(float *)(iVal2 + 0x3c) = (float)fVal4;
  *(float *)(iVal2 + 0x4c) = local_2c;
  *(float *)(iVal2 + 0x58) = local_28;
  return;
}
