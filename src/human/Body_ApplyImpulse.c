/*
 * Project I.G.I. (2000) - decompiled function 004FC8E0
 *
 * Name      : Body_ApplyImpulse
 * Module    : human
 * Signature : uint32_t Body_ApplyImpulse(int32_t arg1, float *arg2, float *arg3, float *arg4, double arg5, uint32_t arg6, double arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_ApplyImpulse(int32_t arg1, float *arg2, float *arg3, float *arg4, double arg5, uint32_t arg6, double arg7)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;

  fVal10 = *(float *)(arg1 + 4);
  Matrix_SetScale(&local_28,*(uint32_t *)(arg1 + 0xc),*(uint32_t *)(arg1 + 0x10),
              *(uint32_t *)(arg1 + 0x14));
  fVal2 = arg4[1] * arg3[2] - arg3[1] * arg4[2];
  fVal5 = -(*arg4 * arg3[2] - *arg3 * arg4[2]);
  fVal6 = arg3[1] * *arg4 - *arg3 * arg4[1];
  fVal4 = fVal5 * arg2[3] + fVal6 * arg2[6] + fVal2 * *arg2;
  fVal3 = fVal5 * arg2[4] + fVal6 * arg2[7] + fVal2 * arg2[1];
  fVal2 = fVal5 * arg2[5] + fVal6 * arg2[8] + fVal2 * arg2[2];
  fVal6 = local_28 * fVal4 + local_24 * fVal3 + local_20 * fVal2;
  fVal5 = local_1c * fVal4 + local_18 * fVal3 + local_14 * fVal2;
  fVal2 = local_10 * fVal4 + local_c * fVal3 + fVal2 * local_8;
  fVal4 = fVal2 * arg2[2] + fVal6 * *arg2 + fVal5 * arg2[1];
  fVal3 = fVal2 * arg2[5] + fVal6 * arg2[3] + fVal5 * arg2[4];
  fVal2 = fVal2 * arg2[8] + fVal6 * arg2[6] + fVal5 * arg2[7];
  fVal11 = -((arg7 + 1.0) * arg5) /
           ((fVal4 * arg4[1] - fVal3 * *arg4) * arg3[2] +
            (fVal3 * arg4[2] - fVal2 * arg4[1]) * *arg3 +
            -(fVal4 * arg4[2] - fVal2 * *arg4) * arg3[1] + fVal10);
  fVal12 = *arg3 * fVal11;
  fVal13 = arg3[1] * fVal11;
  fVal11 = arg3[2] * fVal11;
  fVal7 = fVal11 * arg4[1] - fVal13 * arg4[2];
  fVal8 = -(fVal11 * *arg4 - fVal12 * arg4[2]);
  fVal9 = fVal13 * *arg4 - fVal12 * arg4[1];
  fVal10 = arg2[7];
  fVal2 = arg2[4];
  fVal3 = arg2[1];
  fVal4 = arg2[2];
  fVal5 = arg2[8];
  fVal6 = arg2[5];
  fVal14 = fVal7 * *arg2 + fVal8 * arg2[3] + fVal9 * arg2[6] + *(float *)(arg1 + 0x30);
  *(float *)(arg1 + 0x30) = fVal14;
  fVal2 = fVal7 * fVal3 + fVal8 * fVal2 + fVal9 * fVal10 + *(float *)(arg1 + 0x34);
  *(float *)(arg1 + 0x34) = fVal2;
  fVal10 = fVal8 * fVal6 + fVal9 * fVal5 + fVal7 * fVal4 + *(float *)(arg1 + 0x38);
  *(float *)(arg1 + 0x38) = fVal10;
  fPtr1 = (float *)(arg1 + 0x48);
  *fPtr1 = fVal14 * local_28 + fVal2 * local_24 + fVal10 * local_20;
  *(float *)(arg1 + 0x4c) = fVal14 * local_1c + fVal2 * local_18 + fVal10 * local_14;
  *(float *)(arg1 + 0x50) = fVal14 * local_10 + fVal2 * local_c + fVal10 * local_8;
  fVal10 = arg2[4];
  fVal2 = arg2[5];
  fVal3 = *fPtr1;
  fVal4 = arg2[3];
  fVal5 = arg2[7];
  fVal6 = *(float *)(arg1 + 0x4c);
  fVal7 = arg2[8];
  fVal8 = *fPtr1;
  fVal9 = arg2[6];
  *fPtr1 = arg2[2] * *(float *)(arg1 + 0x50) +
            *arg2 * *fPtr1 + arg2[1] * *(float *)(arg1 + 0x4c);
  *(float *)(arg1 + 0x4c) =
       fVal3 * fVal4 + *(float *)(arg1 + 0x50) * fVal2 + fVal10 * *(float *)(arg1 + 0x4c);
  *(float *)(arg1 + 0x50) = fVal8 * fVal9 + *(float *)(arg1 + 0x50) * fVal7 + fVal5 * fVal6;
  *(float *)(arg1 + 0x18) = *(float *)(arg1 + 0x18) + fVal12 * *(float *)(arg1 + 4);
  *(float *)(arg1 + 0x1c) = *(float *)(arg1 + 0x1c) + fVal13 * *(float *)(arg1 + 4);
  *(float *)(arg1 + 0x20) = *(float *)(arg1 + 0x20) + fVal11 * *(float *)(arg1 + 4);
  Body_Update(arg1);
  return;
}
