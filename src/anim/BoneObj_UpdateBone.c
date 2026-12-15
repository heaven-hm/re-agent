/*
 * Project I.G.I. (2000) - decompiled function 004D3A90
 *
 * Name      : BoneObj_UpdateBone
 * Module    : anim
 * Signature : uint32_t BoneObj_UpdateBone(float *arg1, float *arg2, float *arg3, int32_t arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_UpdateBone(float *arg1, float *arg2, float *arg3, int32_t arg4, int32_t arg5)
{
  float fVal1;
  uint32_t uVal2;
  float fVal3;
  uint32_t uVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  int32_t iVal11;
  float * fPtr12;
  float * fPtr13;
  int32_t local_38;
  float local_28 [4];
  int32_t local_18;
  float local_10;
  float local_c;

  local_38 = *(int32_t *)(arg4 + 0x80);
  *(uint32_t *)(arg4 + 4) = *(uint32_t *)(arg4 + 4) & 0xfff9ffff;
  if (local_38 == 0) {
    local_38 = arg5;
  }
  local_28[1] = arg1[4] * *(float *)(arg4 + 0xc) +
                arg1[3] * *(float *)(arg4 + 8) + arg1[5] * *(float *)(arg4 + 0x10);
  local_28[2] = arg1[7] * *(float *)(arg4 + 0xc) +
                arg1[6] * *(float *)(arg4 + 8) + arg1[8] * *(float *)(arg4 + 0x10);
  *(float *)(arg4 + 0x18) =
       *(float *)(arg4 + 8) * *arg1 +
       arg1[1] * *(float *)(arg4 + 0xc) + arg1[2] * *(float *)(arg4 + 0x10) + *arg3;
  *(float *)(arg4 + 0x1c) = local_28[1] + arg3[1];
  *(float *)(arg4 + 0x20) = local_28[2] + arg3[2];
  iVal11 = BoneObj_GetNodeOrientation(local_28,arg4,local_38);
  if (iVal11 == -1) {
    uVal2 = *(uint32_t *)(arg4 + 4);
    iVal11 = BoneObj_GetNodeOrientation(local_28,arg4,arg5);
    *(uint32_t *)(arg4 + 4) = uVal2;
  }
  if (iVal11 == 0) {
    fPtr12 = local_28;
    fPtr13 = (float *)(arg4 + 0x60);
    for (iVal11 = 5; iVal11 != 0; iVal11 = iVal11 + -1) {
      *fPtr13 = *fPtr12;
      fPtr12 = fPtr12 + 1;
      fPtr13 = fPtr13 + 1;
    }
    fVal1 = local_28[1] - local_28[2];
    fVal8 = local_28[3] - local_28[0];
    fVal9 = (local_28[0] + local_28[1]) * (arg2[2] + *arg2);
    fVal7 = (local_28[3] - local_28[2]) * (arg2[3] + arg2[1]);
    fVal6 = (local_28[3] + local_28[2]) * (arg2[3] - arg2[1]);
    fVal3 = fVal6 + fVal7 + fVal9;
    fVal5 = ((local_28[0] - local_28[1]) * (arg2[2] - *arg2) + fVal3) * 0.5;
    local_28[0] = ((local_28[0] + local_28[3]) * (arg2[3] + *arg2) + fVal5) - fVal3;
    local_28[1] = ((local_28[2] + local_28[1]) * (arg2[3] - *arg2) + fVal5) - fVal6;
    local_28[2] = (fVal5 + fVal8 * (arg2[2] + arg2[1])) - fVal7;
    local_18 = local_18 + 1 + (int32_t)arg2[4];
    local_28[3] = (fVal5 + fVal1 * (arg2[2] - arg2[1])) - fVal9;
    if (1000 < local_18) {
      local_18 = 0;
      fVal1 = 1.0 / SQRT(local_28[1] * local_28[1] +
                         local_28[2] * local_28[2] +
                         local_28[3] * local_28[3] + local_28[0] * local_28[0]);
      local_28[0] = local_28[0] * fVal1;
      local_28[1] = local_28[1] * fVal1;
      local_28[2] = local_28[2] * fVal1;
      local_28[3] = local_28[3] * fVal1;
    }
  }
  else {
    fVal5 = -*arg2;
    local_10 = -arg2[1];
    local_c = -arg2[2];
    fVal1 = arg2[3];
    fVal3 = arg2[4];
    fVal7 = (local_28[0] + local_28[1]) * (local_c + fVal5);
    fVal10 = (local_28[3] - local_28[2]) * (fVal1 + local_10);
    fVal6 = (local_28[3] + local_28[2]) * (fVal1 - local_10);
    fVal8 = fVal6 + fVal10 + fVal7;
    fVal9 = ((local_28[0] - local_28[1]) * (local_c - fVal5) + fVal8) * 0.5;
    fVal8 = ((local_28[0] + local_28[3]) * (fVal1 + fVal5) + fVal9) - fVal8;
    *(float *)(arg4 + 0x60) = fVal8;
    fVal6 = ((local_28[2] + local_28[1]) * (fVal1 - fVal5) + fVal9) - fVal6;
    *(float *)(arg4 + 100) = fVal6;
    fVal10 = ((local_28[3] - local_28[0]) * (local_c + local_10) + fVal9) - fVal10;
    *(float *)(arg4 + 0x68) = fVal10;
    iVal11 = (int32_t)fVal3 + 1 + local_18;
    *(int32_t *)(arg4 + 0x70) = iVal11;
    fVal7 = ((local_28[1] - local_28[2]) * (local_c - local_10) + fVal9) - fVal7;
    *(float *)(arg4 + 0x6c) = fVal7;
    if (1000 < iVal11) {
      *(uint32_t *)(arg4 + 0x70) = 0;
      fVal1 = 1.0 / SQRT(fVal8 * fVal8 + fVal6 * fVal6 + fVal10 * fVal10 + fVal7 * fVal7);
      *(float *)(arg4 + 0x60) = fVal8 * fVal1;
      *(float *)(arg4 + 100) = fVal6 * fVal1;
      *(float *)(arg4 + 0x68) = fVal10 * fVal1;
      *(float *)(arg4 + 0x6c) = fVal7 * fVal1;
    }
  }
  uVal4 = *(uint32_t *)(arg4 + 4);
  *(int32_t *)(arg4 + 0x48) = local_18;
  fPtr12 = local_28;
  fPtr13 = (float *)(arg4 + 0x4c);
  for (iVal11 = 5; iVal11 != 0; iVal11 = iVal11 + -1) {
    *fPtr13 = *fPtr12;
    fPtr12 = fPtr12 + 1;
    fPtr13 = fPtr13 + 1;
  }
  fVal1 = local_28[0] * local_28[1] + local_28[0] * local_28[1];
  fVal5 = local_28[0] * local_28[2] + local_28[0] * local_28[2];
  fVal6 = local_28[0] * local_28[3] + local_28[0] * local_28[3];
  fVal7 = local_28[1] * local_28[1] + local_28[1] * local_28[1];
  fVal8 = local_28[2] * local_28[1] + local_28[2] * local_28[1];
  fVal9 = local_28[3] * local_28[1] + local_28[3] * local_28[1];
  fVal10 = local_28[2] * local_28[2] + local_28[2] * local_28[2];
  fVal3 = local_28[3] * local_28[2] + local_28[3] * local_28[2];
  *(float *)(arg4 + 0x24) = (1.0 - fVal7) - fVal10;
  *(float *)(arg4 + 0x28) = fVal1 - fVal3;
  *(float *)(arg4 + 0x2c) = fVal9 + fVal5;
  *(float *)(arg4 + 0x30) = fVal3 + fVal1;
  fVal1 = 1.0 - (local_28[0] * local_28[0] + local_28[0] * local_28[0]);
  *(float *)(arg4 + 0x34) = fVal1 - fVal10;
  *(float *)(arg4 + 0x38) = fVal8 - fVal6;
  *(float *)(arg4 + 0x3c) = fVal5 - fVal9;
  *(float *)(arg4 + 0x40) = fVal8 + fVal6;
  *(float *)(arg4 + 0x44) = fVal1 - fVal7;
  if ((uVal4 & 0x20000) != 0) {
    arg5 = local_38;
  }
  for (iVal11 = *(int32_t *)(arg4 + 0x78); iVal11 != 0; iVal11 = *(int32_t *)(iVal11 + 0x7c)) {
    ((uint32_t (*)())BoneObj_UpdateBone)((float *)(arg4 + 0x24),local_28,(float *)(arg4 + 0x18),iVal11,arg5);
  }
  return;
}
