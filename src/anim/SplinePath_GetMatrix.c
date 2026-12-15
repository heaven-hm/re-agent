/*
 * Project I.G.I. (2000) - decompiled function 0051A4A0
 *
 * Name      : SplinePath_GetMatrix
 * Module    : anim
 * Signature : uint32_t SplinePath_GetMatrix(int32_t arg1, float *arg2, int32_t arg3, double arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplinePath_GetMatrix(int32_t arg1, float *arg2, int32_t arg3, double arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float * fPtr5;
  int32_t iVal6;
  float * fPtr7;
  long double fVal8;
  long double fVal9;
  char local_75;
  float local_74;
  float local_70;
  float local_6c [2];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [5];
  float local_3c [7];
  float local_20;
  float local_14;
  float local_8;

  Quat_SlerpPrepare(&local_75,&local_74,local_6c,*(int32_t *)(arg1 + 0x68 + arg3 * 4) + 0x60,
                    *(int32_t *)(arg1 + 0x6c + arg3 * 4) + 0x60);
  if (local_75 == '\0') {
    fPtr5 = (float *)(*(int32_t *)(arg1 + 0x6c + arg3 * 4) + 0x60);
    fPtr7 = local_50;
    for (iVal6 = 5; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr7 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr7 = fPtr7 + 1;
    }
  }
  else {
    iVal6 = *(int32_t *)(arg1 + 0x6c + arg3 * 4);
    local_50[0] = -*(float *)(iVal6 + 0x60);
    local_50[1] = -*(float *)(iVal6 + 100);
    local_50[2] = -*(float *)(iVal6 + 0x68);
    local_50[3] = -*(float *)(iVal6 + 0x6c);
  }
  if (local_74 == 0.0) {
    fPtr5 = (float *)(*(int32_t *)(arg1 + 0x68 + arg3 * 4) + 0x60);
    fPtr7 = local_3c;
    for (iVal6 = 5; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr7 = *fPtr5;
      fPtr5 = fPtr5 + 1;
      fPtr7 = fPtr7 + 1;
    }
    fVal8 = (long double)local_3c[3];
  }
  else {
    if (0.01 <= local_74) {
      local_70 = local_74 * arg4;
      fVal8 = (long double)fsin((long double)local_74 - (long double)local_70);
      fVal8 = fVal8 * (long double)local_6c[0];
      fVal9 = (long double)fsin((long double)local_70);
      fVal9 = fVal9 * (long double)local_6c[0];
    }
    else {
      fVal8 = (long double)1.0 - (long double)arg4;
      fVal9 = (long double)arg4;
    }
    iVal6 = *(int32_t *)(arg1 + 0x68 + arg3 * 4);
    local_3c[0] = (float)(fVal9 * (long double)local_50[0] + fVal8 * (long double)*(float *)(iVal6 + 0x60));
    local_3c[1] = (float)(fVal9 * (long double)local_50[1] + fVal8 * (long double)*(float *)(iVal6 + 100));
    local_3c[2] = (float)(fVal9 * (long double)local_50[2] + fVal8 * (long double)*(float *)(iVal6 + 0x68));
    fVal8 = fVal9 * (long double)local_50[3] + fVal8 * (long double)*(float *)(iVal6 + 0x6c);
  }
  local_20 = (float)((long double)local_3c[2] * (long double)local_3c[0] +
                     (long double)local_3c[2] * (long double)local_3c[0] +
                    fVal8 * (long double)local_3c[1] + fVal8 * (long double)local_3c[1]);
  local_14 = (float)(((long double)local_3c[2] * (long double)local_3c[1] +
                     (long double)local_3c[2] * (long double)local_3c[1]) -
                    (fVal8 * (long double)local_3c[0] + fVal8 * (long double)local_3c[0]));
  local_8 = (1.0 - (local_3c[0] * local_3c[0] + local_3c[0] * local_3c[0])) -
            (local_3c[1] * local_3c[1] + local_3c[1] * local_3c[1]);
  fPtr5 = (float *)(uintptr_t)(int64_t)(SplinePath_GetTangent(local_3c,arg1,arg3,arg4));
  fVal1 = *fPtr5;
  local_64 = fPtr5[1];
  local_60 = fPtr5[2];
  if (((fVal1 != 0.0) || (local_64 != 0.0)) || (local_60 != 0.0)) {
    fVal3 = 1.0 / SQRT(local_60 * local_60 + local_64 * local_64 + fVal1 * fVal1);
    fVal1 = fVal1 * fVal3;
    local_64 = local_64 * fVal3;
    local_60 = local_60 * fVal3;
  }
  local_5c = local_64 * local_8 - local_60 * local_14;
  local_58 = -(fVal1 * local_8 - local_60 * local_20);
  fVal3 = fVal1 * local_14 - local_64 * local_20;
  if (((local_5c != 0.0) || (local_58 != 0.0)) || (fVal3 != 0.0)) {
    fVal2 = 1.0 / SQRT(fVal3 * fVal3 + local_58 * local_58 + local_5c * local_5c);
    local_5c = local_5c * fVal2;
    local_58 = local_58 * fVal2;
    fVal3 = fVal2 * fVal3;
  }
  local_3c[0] = local_58 * local_60 - fVal3 * local_64;
  local_3c[1] = -(local_5c * local_60 - fVal3 * fVal1);
  fVal2 = local_5c * local_64 - local_58 * fVal1;
  if (((local_3c[0] != 0.0) || (local_3c[1] != 0.0)) || (fVal2 != 0.0)) {
    fVal4 = 1.0 / SQRT(fVal2 * fVal2 + local_3c[1] * local_3c[1] + local_3c[0] * local_3c[0]);
    local_3c[0] = local_3c[0] * fVal4;
    local_3c[1] = local_3c[1] * fVal4;
    fVal2 = fVal4 * fVal2;
  }
  *arg2 = local_5c;
  arg2[6] = fVal3;
  arg2[3] = local_58;
  arg2[1] = fVal1;
  arg2[4] = local_64;
  arg2[8] = fVal2;
  arg2[7] = local_60;
  arg2[2] = local_3c[0];
  arg2[5] = local_3c[1];
  return;
}
