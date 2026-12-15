/*
 * Project I.G.I. (2000) - decompiled function 005045F0
 *
 * Name      : AreaActivate_Changed
 * Module    : world
 * Signature : uint32_t AreaActivate_Changed(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AreaActivate_Changed(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  double dVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint32_t uVal11;
  double * dPtr12;
  uint32_t * uPtr13;
  uint32_t local_68 [2];
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  uint64_t local_40;
  double local_38;
  uint64_t local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  local_28 = -1.7976931348623157e+308;
  local_50 = 1.7976931348623157e+308;
  local_48 = 1.7976931348623157e+308;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_40))){(const void *)&(local_40)}), 0, 0xffffffff);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_40))){(const void *)&(local_40)}), 4, 0x7fefffff);
  local_38 = -1.7976931348623157e+308;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_30))){(const void *)&(local_30)}), 0, 0xffffffff);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_30))){(const void *)&(local_30)}), 4, 0xffefffff);
  *(uint32_t *)(arg1 + 0xac) = 0;
  dVal3 = -1.7976931348623157e+308;
  if (*(int32_t *)(arg1 + 0xb0) != 0) {
    uVal9 = Script_EvalExpr(*(int32_t *)(arg1 + 0xb0));
    *(uint32_t *)(arg1 + 0xac) = uVal9;
    dVal3 = local_28;
  }
  fPtr1 = (float *)(arg1 + 0x90);
  *fPtr1 = *(float *)(arg1 + 0x9c);
  *(uint32_t *)(arg1 + 0x94) = *(uint32_t *)(arg1 + 0xa0);
  *(uint32_t *)(arg1 + 0x98) = *(uint32_t *)(arg1 + 0xa4);
  fVal2 = *fPtr1;
  fVal4 = *(float *)(arg1 + 0x94) * 0.5;
  *fPtr1 = fVal2 * 0.5;
  uVal11 = 0;
  fVal5 = *(float *)(arg1 + 0x98) * 0.5;
  *(float *)(arg1 + 0x94) = fVal4;
  *(float *)(arg1 + 0x98) = fVal5;
  do {
    fVal6 = (float)(int32_t)((uVal11 & 1) * -2 + 1) * fVal2 * 0.5;
    fVal7 = (float)(int32_t)(1 - (uVal11 & 2)) * fVal4;
    local_60 = (double)fVal7;
    fVal8 = (float)(int32_t)(1 - ((int32_t)uVal11 >> 1 & 2U)) * fVal5;
    local_58 = (double)fVal8;
    local_20 = (double)(*(float *)(arg1 + 0x68) * fVal6 +
                       *(float *)(arg1 + 0x70) * fVal8 + *(float *)(arg1 + 0x6c) * fVal7);
    local_18 = (double)(*(float *)(arg1 + 0x74) * fVal6 +
                       *(float *)(arg1 + 0x7c) * fVal8 + *(float *)(arg1 + 0x78) * fVal7);
    local_10 = (double)(*(float *)(arg1 + 0x80) * fVal6 +
                       *(float *)(arg1 + 0x88) * fVal8 + *(float *)(arg1 + 0x84) * fVal7);
    dPtr12 = &local_20;
    uPtr13 = local_68;
    for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
      *uPtr13 = *(uint32_t *)dPtr12;
      dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
      uPtr13 = uPtr13 + 1;
    }
    local_20 = local_20 + *(double *)(arg1 + 0x50);
    local_60 = local_60 + *(double *)(arg1 + 0x58);
    local_58 = local_58 + *(double *)(arg1 + 0x60);
    if (local_20 <= local_50) {
      local_50 = local_20;
    }
    if (local_60 <= local_48) {
      local_48 = local_60;
    }
    if (local_58 <= local_40) {
      local_40 = local_58;
    }
    if (local_38 <= local_20) {
      local_38 = local_20;
    }
    if (local_30 <= local_60) {
      local_30 = local_60;
    }
    if (dVal3 <= local_58) {
      dVal3 = local_58;
    }
    uVal11 = uVal11 + 1;
  } while ((int32_t)uVal11 < 8);
  local_28 = dVal3;
  dPtr12 = &local_50;
  uPtr13 = (uint32_t *)(arg1 + 0x20);
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr13 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    uPtr13 = uPtr13 + 1;
  }
  dPtr12 = &local_38;
  uPtr13 = (uint32_t *)(arg1 + 0x38);
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr13 = *(uint32_t *)dPtr12;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
    uPtr13 = uPtr13 + 1;
  }
  return;
}
