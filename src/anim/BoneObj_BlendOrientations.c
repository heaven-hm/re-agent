/*
 * Project I.G.I. (2000) - decompiled function 004D41C0
 *
 * Name      : BoneObj_BlendOrientations
 * Module    : anim
 * Signature : int32_t BoneObj_BlendOrientations(float *arg1, int32_t arg2, float *arg3, int32_t arg4, float *arg5, uint32_t arg6)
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

int32_t BoneObj_BlendOrientations(float *arg1, int32_t arg2, float *arg3, int32_t arg4, float *arg5, uint32_t arg6)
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
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  float fVal16;
  float fVal17;
  int32_t iVal18;

  if (arg2 == -1) {
    if (arg4 == -1) {
      return -1;
    }
    for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
      *arg1 = *arg5;
      arg5 = arg5 + 1;
      arg1 = arg1 + 1;
    }
    return arg4;
  }
  if (arg4 == -1) {
    for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
      *arg1 = *arg3;
      arg3 = arg3 + 1;
      arg1 = arg1 + 1;
    }
    return arg2;
  }
  if (arg2 == 0) {
    if (arg4 == 0) {
      BoneObj_Slerp(arg1,arg3,arg5,arg6);
      return 0;
    }
    fVal1 = arg3[1];
    fVal2 = arg3[2];
    fVal3 = arg5[2];
    fVal4 = arg5[1];
    fVal5 = arg5[3];
    fVal6 = *arg5;
    fVal7 = arg3[2];
    fVal8 = arg3[1];
    fVal9 = arg3[3];
    fVal10 = *arg3;
    fVal11 = arg5[1];
    fVal12 = arg5[2];
    fVal13 = (*arg5 + arg5[2]) * (*arg3 + arg3[1]);
    fVal17 = (arg5[3] + arg5[1]) * (arg3[3] - arg3[2]);
    fVal14 = (arg5[3] - arg5[1]) * (arg3[3] + arg3[2]);
    fVal15 = fVal14 + fVal17 + fVal13;
    fVal16 = ((arg5[2] - *arg5) * (*arg3 - arg3[1]) + fVal15) * 0.5;
    *arg1 = ((*arg3 + arg3[3]) * (arg5[3] + *arg5) + fVal16) - fVal15;
    fVal14 = (fVal16 + (fVal7 + fVal8) * (fVal5 - fVal6)) - fVal14;
    arg1[1] = fVal14;
    fVal17 = (fVal16 + (fVal11 + fVal12) * (fVal9 - fVal10)) - fVal17;
    arg1[2] = fVal17;
    fVal13 = ((fVal3 - fVal4) * (fVal1 - fVal2) + fVal16) - fVal13;
    arg1[3] = fVal13;
    fVal1 = (float)((int32_t)arg3[4] + 1 + (int32_t)arg5[4]);
    arg1[4] = fVal1;
    if ((int32_t)fVal1 < 0x3e9) {
      return 1;
    }
    arg1[4] = 0.0;
    fVal1 = 1.0 / SQRT(fVal14 * fVal14 + fVal17 * fVal17 + fVal13 * fVal13 + *arg1 * *arg1);
    *arg1 = *arg1 * fVal1;
    arg1[1] = fVal14 * fVal1;
    arg1[2] = fVal17 * fVal1;
    arg1[3] = fVal13 * fVal1;
    return 1;
  }
  if (arg4 == 1) {
    BoneObj_Slerp(arg1,arg3,arg5,arg6);
    return 1;
  }
  fVal1 = arg3[2];
  fVal2 = arg3[1];
  fVal3 = arg5[1];
  fVal4 = arg5[2];
  fVal5 = arg3[3];
  fVal6 = *arg3;
  fVal7 = arg5[1];
  fVal8 = arg5[2];
  fVal9 = arg5[3];
  fVal10 = *arg5;
  fVal11 = arg3[2];
  fVal12 = arg3[1];
  fVal13 = (*arg3 + arg3[2]) * (arg5[1] + *arg5);
  fVal17 = (arg3[3] + arg3[1]) * (arg5[3] - arg5[2]);
  fVal14 = (arg3[3] - arg3[1]) * (arg5[3] + arg5[2]);
  fVal15 = fVal14 + fVal17 + fVal13;
  fVal16 = ((arg3[2] - *arg3) * (*arg5 - arg5[1]) + fVal15) * 0.5;
  *arg1 = ((*arg3 + arg3[3]) * (arg5[3] + *arg5) + fVal16) - fVal15;
  fVal14 = (fVal16 + (fVal7 + fVal8) * (fVal5 - fVal6)) - fVal14;
  arg1[1] = fVal14;
  fVal17 = (fVal16 + (fVal11 + fVal12) * (fVal9 - fVal10)) - fVal17;
  arg1[2] = fVal17;
  fVal13 = ((fVal3 - fVal4) * (fVal1 - fVal2) + fVal16) - fVal13;
  arg1[3] = fVal13;
  fVal1 = (float)((int32_t)arg3[4] + 1 + (int32_t)arg5[4]);
  arg1[4] = fVal1;
  if ((int32_t)fVal1 < 0x3e9) {
    return 1;
  }
  arg1[4] = 0.0;
  fVal1 = 1.0 / SQRT(*arg1 * *arg1 + fVal14 * fVal14 + fVal17 * fVal17 + fVal13 * fVal13);
  *arg1 = *arg1 * fVal1;
  arg1[1] = fVal14 * fVal1;
  arg1[2] = fVal17 * fVal1;
  arg1[3] = fVal13 * fVal1;
  return 1;
}
