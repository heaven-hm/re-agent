/*
 * Project I.G.I. (2000) - decompiled function 004EC6A0
 *
 * Name      : Body_Integrate
 * Module    : human
 * Signature : uint32_t Body_Integrate(int32_t arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_Integrate(int32_t arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  uint32_t uVal10;
  float * fPtr11;
  float * fPtr12;
  int32_t iVal13;
  uint32_t uVal14;
  float local_88 [5];
  float local_74;
  float local_70;
  float local_6c [5];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  local_70 = 0.0;
  fVal5 = arg2[4] + *arg2 + arg2[8];
  if (fVal5 <= 0.0) {
    local_6c[0] = 1.4013e-45;
    local_6c[1] = 2.8026e-45;
    local_6c[2] = 0.0;
    uVal10 = (uint32_t)(*arg2 < arg2[4]);
    if (arg2[uVal10 * 4] < arg2[8]) {
      uVal10 = 2;
    }
    fVal5 = local_6c[uVal10];
    fVal1 = local_6c[(int32_t)fVal5];
    fVal2 = SQRT(((arg2[uVal10 * 4] - arg2[(int32_t)fVal5 * 4]) - arg2[(int32_t)fVal1 * 4]) + 1.0);
    local_88[uVal10] = fVal2 * 0.5;
    if (fVal2 != 0.0) {
      fVal2 = 0.5 / fVal2;
    }
    local_88[(int32_t)fVal5] =
         (arg2[(int32_t)fVal5 * 3 + uVal10] + arg2[uVal10 * 3 + (int32_t)fVal5]) * fVal2;
    local_88[(int32_t)fVal1] =
         (arg2[uVal10 + (int32_t)fVal1 * 3] + arg2[uVal10 * 3 + (int32_t)fVal1]) * fVal2;
    local_88[3] = -((arg2[(int32_t)fVal5 * 3 + (int32_t)fVal1] - arg2[(int32_t)fVal1 * 3 + (int32_t)fVal5]) *
                   fVal2);
  }
  else {
    fVal5 = SQRT(fVal5 + 1.0);
    local_88[3] = fVal5 * 0.5;
    fVal5 = 0.5 / fVal5;
    local_88[0] = -((arg2[5] - arg2[7]) * fVal5);
    local_88[1] = -((arg2[6] - arg2[2]) * fVal5);
    local_88[2] = -((arg2[1] - arg2[3]) * fVal5);
  }
  uVal14 = 0;
  iVal13 = *(int32_t *)(arg1 + 0x5c);
  *(int32_t *)(arg1 + 0x60) = iVal13;
  if (0 < iVal13) {
    fPtr12 = *(float **)(arg1 + 0x54);
    local_50 = 0.0;
    local_38 = 0.0;
    fVal5 = 0.0;
    local_6c[1] = 0.0;
    local_6c[2] = 0.0;
    local_34 = 0.0;
    fPtr11 = fPtr12 + 4;
    do {
      local_38 = local_38 + *fPtr12;
      local_34 = local_34 + fPtr11[-3];
      local_50 = local_50 + fPtr11[-2];
      if ((((fPtr11[-1] != 0.0) || (*fPtr11 != 0.0)) || (fPtr11[1] != 0.0)) &&
         (((*fPtr12 != 0.0 || (fPtr11[-3] != 0.0)) || (fPtr11[-2] != 0.0)))) {
        local_30 = fPtr11[-3] * fPtr11[-1] - *fPtr12 * *fPtr11;
        fVal5 = (fPtr11[-2] * *fPtr11 - fPtr11[1] * fPtr11[-3]) + fVal5;
        local_6c[1] = -(fPtr11[-2] * fPtr11[-1] - *fPtr12 * fPtr11[1]) + local_6c[1];
        local_6c[2] = local_30 + local_6c[2];
      }
      fPtr12 = fPtr12 + 6;
      fPtr11 = fPtr11 + 6;
      iVal13 = iVal13 + -1;
    } while (iVal13 != 0);
    *(float *)(arg1 + 0x3c) = local_38;
    fVal1 = *(float *)(arg1 + 4);
    local_38 = fVal1 * local_38;
    *(float *)(arg1 + 0x40) = local_34;
    *(float *)(arg1 + 0x44) = local_50;
    local_34 = fVal1 * local_34;
    fVal1 = fVal1 * local_50;
    local_58 = local_38 * *arg2 + local_34 * arg2[1] + fVal1 * arg2[2];
    local_54 = local_34 * arg2[4] + local_38 * arg2[3] + fVal1 * arg2[5];
    fVal2 = arg2[7];
    fVal3 = arg2[6];
    fVal4 = arg2[8];
    *(uint32_t *)(arg1 + 0x5c) = 0;
    *(float *)(arg1 + 0x18) = local_58 + *(float *)(arg1 + 0x18);
    *(float *)(arg1 + 0x1c) = local_54 + *(float *)(arg1 + 0x1c);
    *(float *)(arg1 + 0x20) =
         fVal1 * fVal4 + local_38 * fVal3 + local_34 * fVal2 + *(float *)(arg1 + 0x20);
    *(float *)(arg1 + 0x30) = fVal5 + *(float *)(arg1 + 0x30);
    *(float *)(arg1 + 0x34) = local_6c[1] + *(float *)(arg1 + 0x34);
    *(float *)(arg1 + 0x38) = local_6c[2] + *(float *)(arg1 + 0x38);
  }
  if (((*(float *)(arg1 + 0x30) != 0.0) || (*(float *)(arg1 + 0x34) != 0.0)) ||
     (*(float *)(arg1 + 0x38) != 0.0)) {
    Matrix_SetScale(&local_28,*(uint32_t *)(arg1 + 0xc),*(uint32_t *)(arg1 + 0x10),
                *(uint32_t *)(arg1 + 0x14));
    fPtr11 = (float *)(arg1 + 0x48);
    *fPtr11 = local_28 * *(float *)(arg1 + 0x30) +
               local_24 * *(float *)(arg1 + 0x34) + local_20 * *(float *)(arg1 + 0x38);
    *(float *)(arg1 + 0x4c) =
         local_1c * *(float *)(arg1 + 0x30) +
         local_18 * *(float *)(arg1 + 0x34) + local_14 * *(float *)(arg1 + 0x38);
    *(float *)(arg1 + 0x50) =
         local_10 * *(float *)(arg1 + 0x30) +
         local_c * *(float *)(arg1 + 0x34) + local_8 * *(float *)(arg1 + 0x38);
    local_6c[0] = *(float *)(arg1 + 0x50) * arg2[2] +
                  *arg2 * *fPtr11 + *(float *)(arg1 + 0x4c) * arg2[1];
    fVal5 = arg2[3];
    fVal1 = *fPtr11;
    fVal2 = arg2[5];
    fVal3 = arg2[4];
    fVal4 = arg2[7];
    fVal6 = *(float *)(arg1 + 0x4c);
    fVal7 = arg2[8];
    fVal8 = *fPtr11;
    fVal9 = arg2[6];
    *fPtr11 = local_6c[0];
    *(float *)(arg1 + 0x4c) =
         *(float *)(arg1 + 0x4c) * fVal3 + *(float *)(arg1 + 0x50) * fVal2 + fVal5 * fVal1;
    *(float *)(arg1 + 0x50) = fVal8 * fVal9 + *(float *)(arg1 + 0x50) * fVal7 + fVal4 * fVal6;
    fVal5 = *fPtr11 * 0.5;
    fVal4 = *(float *)(arg1 + 0x4c) * 0.5;
    fVal3 = *(float *)(arg1 + 0x50) * 0.5;
    local_6c[3] = (local_88[1] + local_88[0]) * (fVal3 + fVal5);
    local_6c[2] = fVal4 * (local_88[3] - local_88[2]);
    local_6c[1] = -fVal4 * (local_88[2] + local_88[3]);
    fVal2 = local_6c[1] + local_6c[2] + local_6c[3];
    fVal1 = ((local_88[0] - local_88[1]) * (fVal3 - fVal5) + fVal2) * 0.5;
    local_6c[1] = (fVal1 + -fVal5 * (local_88[2] + local_88[1])) - local_6c[1];
    local_6c[2] = (fVal1 + (local_88[3] - local_88[0]) * (fVal3 + fVal4)) - local_6c[2];
    local_6c[3] = (fVal1 + (local_88[1] - local_88[2]) * (fVal3 - fVal4)) - local_6c[3];
    local_88[0] = ((fVal5 * (local_88[0] + local_88[3]) + fVal1) - fVal2) + local_88[0];
    local_88[1] = local_6c[1] + local_88[1];
    local_88[2] = local_6c[2] + local_88[2];
    fVal5 = local_6c[3] + local_88[3];
    fVal1 = 1.0 / SQRT(fVal5 * fVal5 +
                       local_88[0] * local_88[0] +
                       local_88[1] * local_88[1] + local_88[2] * local_88[2]);
    local_88[0] = local_88[0] * fVal1;
    local_88[1] = local_88[1] * fVal1;
    local_88[2] = local_88[2] * fVal1;
    fVal5 = fVal5 * fVal1;
    fVal1 = 1.0 / SQRT(fVal5 * fVal5 +
                       local_88[0] * local_88[0] +
                       local_88[1] * local_88[1] + local_88[2] * local_88[2]);
    local_88[0] = local_88[0] * fVal1;
    local_88[1] = local_88[1] * fVal1;
    local_88[2] = local_88[2] * fVal1;
    fVal5 = fVal5 * fVal1;
    local_2c = local_88[0] * local_88[0] + local_88[0] * local_88[0];
    arg2[9] = 0.0;
    uVal14 = 1;
    local_44 = local_88[1] * local_88[0] + local_88[1] * local_88[0];
    local_4c = local_88[2] * local_88[0] + local_88[2] * local_88[0];
    local_3c = local_88[0] * fVal5 + local_88[0] * fVal5;
    local_70 = local_88[1] * local_88[1] + local_88[1] * local_88[1];
    local_40 = local_88[2] * local_88[1] + local_88[2] * local_88[1];
    local_74 = local_88[1] * fVal5 + local_88[1] * fVal5;
    local_48 = local_88[2] * local_88[2] + local_88[2] * local_88[2];
    fVal5 = fVal5 * local_88[2] + fVal5 * local_88[2];
    *arg2 = (1.0 - local_70) - local_48;
    arg2[1] = local_44 - fVal5;
    arg2[2] = local_74 + local_4c;
    arg2[3] = fVal5 + local_44;
    arg2[4] = (1.0 - local_2c) - local_48;
    arg2[5] = local_40 - local_3c;
    arg2[6] = local_4c - local_74;
    arg2[7] = local_40 + local_3c;
    arg2[8] = (1.0 - local_2c) - local_70;
  }
  Body_Update(arg1);
  return uVal14;
}
