/*
 * Project I.G.I. (2000) - decompiled function 004D4500
 *
 * Name      : BoneObj_Slerp
 * Module    : anim
 * Signature : uint32_t BoneObj_Slerp(float *arg1, float *arg2, float *arg3, double arg4)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_Slerp(float *arg1, float *arg2, float *arg3, double arg4)
{
  int32_t iVal1;
  float * fPtr2;
  float * fPtr3;
  float * fPtr4;
  long double fVal5;
  long double fVal6;
  int32_t local_18;
  float local_14 [4];
  float local_4;

  fPtr2 = arg3;
  fPtr3 = arg2;
  if (arg4 <= 0.001) {
    for (iVal1 = 5; iVal1 != 0; iVal1 = iVal1 + -1) {
      *arg1 = *arg3;
      arg3 = arg3 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  if (arg4 < 0.999) {
    local_18 = 0;
    Quat_SlerpPrepare(&local_18,&arg3,&arg2,arg2,arg3);
    if (local_18 == 0) {
      fPtr4 = local_14;
      for (iVal1 = 5; iVal1 != 0; iVal1 = iVal1 + -1) {
        *fPtr4 = *fPtr2;
        fPtr2 = fPtr2 + 1;
        fPtr4 = fPtr4 + 1;
      }
    }
    else {
      local_14[0] = -*fPtr2;
      local_14[1] = -fPtr2[1];
      local_14[2] = -fPtr2[2];
      local_4 = fPtr2[4];
      local_14[3] = -fPtr2[3];
    }
    arg4 = 1.0 - arg4;
    if (igi_pointer_float(arg3) == 0.0) {
      for (iVal1 = 5; iVal1 != 0; iVal1 = iVal1 + -1) {
        *arg1 = *fPtr3;
        fPtr3 = fPtr3 + 1;
        arg1 = arg1 + 1;
      }
      return;
    }
    if (0.01 <= igi_pointer_float(arg3)) {
      fVal5 = (long double)fsin((long double)igi_pointer_float(arg3) - (long double)(arg4 * igi_pointer_float(arg3)));
      fVal5 = fVal5 * (long double)igi_pointer_float(arg2);
      fVal6 = (long double)fsin((long double)(arg4 * igi_pointer_float(arg3)));
      fVal6 = fVal6 * (long double)igi_pointer_float(arg2);
    }
    else {
      fVal5 = (long double)1.0 - (long double)arg4;
      fVal6 = (long double)arg4;
    }
    *arg1 = (float)(fVal6 * (long double)local_14[0] + fVal5 * (long double)*fPtr3);
    arg1[1] = (float)(fVal6 * (long double)local_14[1] + fVal5 * (long double)fPtr3[1]);
    arg1[2] = (float)(fVal6 * (long double)local_14[2] + fVal5 * (long double)fPtr3[2]);
    arg1[3] = (float)(fVal6 * (long double)local_14[3] + fVal5 * (long double)fPtr3[3]);
    arg1[4] = (float)((int32_t)fPtr3[4] + 1 + (int32_t)local_4);
    return;
  }
  for (iVal1 = 5; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *arg2;
    arg2 = arg2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
