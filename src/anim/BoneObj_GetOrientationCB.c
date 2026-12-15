/*
 * Project I.G.I. (2000) - decompiled function 004D5820
 *
 * Name      : BoneObj_GetOrientationCB
 * Module    : anim
 * Signature : uint32_t BoneObj_GetOrientationCB(float *arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetOrientationCB(float *arg1, float *arg2, float *arg3)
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
  float * fPtr17;
  int32_t iVal18;
  float fVal19;
  float * fPtr20;
  float * fPtr21;
  float * fPtr22;
  float afStack_14 [4];
  float stackF_4;

  fPtr17 = arg3;
  if (*arg2 != *arg3) {
    return 0xffffffff;
  }
  fVal19 = arg2[0x1d];
  arg2[1] = (float)((uint32_t)arg2[1] | 0x40000);
  fPtr20 = arg3 + 2;
  BoneObj_GetRoot(0,&arg3);
  switch(igi_float_bits(fPtr17[1])) {
  case 0u:
    if (fVal19 == 0.0) {
      fVal2 = *arg3;
      fVal1 = arg3[1];
      afStack_14[3] = arg3[3];
      fVal19 = arg3[4];
      afStack_14[2] = arg3[2];
    }
    else {
      fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x4c));
      fVal1 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x50));
      afStack_14[3] = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x58));
      afStack_14[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x54));
      fVal19 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x5c));
    }
    afStack_14[2] = -afStack_14[2];
    fVal1 = -fVal1;
    fVal2 = -fVal2;
    fVal3 = fPtr17[3];
    fVal4 = fPtr17[4];
    fVal5 = fPtr17[4];
    fVal6 = fPtr17[3];
    fVal7 = fPtr17[5];
    fVal8 = *fPtr20;
    fVal11 = (afStack_14[2] + fVal2) * (*fPtr20 + fPtr17[3]);
    fVal13 = (afStack_14[3] + fVal1) * (fPtr17[5] - fPtr17[4]);
    fVal12 = (fPtr17[4] + fPtr17[5]) * (afStack_14[3] - fVal1);
    fVal10 = fVal12 + fVal13 + fVal11;
    fVal9 = ((afStack_14[2] - fVal2) * (*fPtr20 - fPtr17[3]) + fVal10) * 0.5;
    *arg1 = ((afStack_14[3] + fVal2) * (*fPtr20 + fPtr17[5]) + fVal9) - fVal10;
    fVal12 = (fVal9 + (fVal5 + fVal6) * (afStack_14[3] - fVal2)) - fVal12;
    arg1[1] = fVal12;
    fVal13 = (fVal9 + (afStack_14[2] + fVal1) * (fVal7 - fVal8)) - fVal13;
    arg1[2] = fVal13;
    fVal11 = (fVal9 + (afStack_14[2] - fVal1) * (fVal3 - fVal4)) - fVal11;
    arg1[3] = fVal11;
    fVal19 = (float)((int32_t)fPtr17[6] + 1 + (int32_t)fVal19);
    arg1[4] = fVal19;
    if (1000 < (int32_t)fVal19) {
      arg1[4] = 0.0;
      fVal19 = 1.0 / SQRT(fVal12 * fVal12 + fVal13 * fVal13 + fVal11 * fVal11 + *arg1 * *arg1)
      ;
      *arg1 = *arg1 * fVal19;
      arg1[1] = fVal12 * fVal19;
      arg1[2] = fVal13 * fVal19;
      arg1[3] = fVal11 * fVal19;
      return 0;
    }
    break;
  case 1u:
    for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
      *arg1 = *fPtr20;
      fPtr20 = fPtr20 + 1;
      arg1 = arg1 + 1;
    }
    return 0;
  case 2u:
    if (fVal19 == 0.0) {
      for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
        *arg1 = *fPtr20;
        fPtr20 = fPtr20 + 1;
        arg1 = arg1 + 1;
      }
      return 0;
    }
    fVal7 = -*(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x4c));
    fVal11 = -*(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x50));
    fVal14 = -*(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x54));
    fVal1 = fPtr17[3];
    fVal2 = fPtr17[4];
    fVal6 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x58));
    iVal18 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x5c));
    fVal19 = fPtr17[4];
    fVal3 = fPtr17[3];
    fVal4 = fPtr17[5];
    fVal5 = *fPtr20;
    fVal10 = (fVal14 + fVal7) * (*fPtr20 + fPtr17[3]);
    fVal13 = (fVal6 + fVal11) * (fPtr17[5] - fPtr17[4]);
    fVal12 = (fPtr17[4] + fPtr17[5]) * (fVal6 - fVal11);
    fVal9 = fVal12 + fVal13 + fVal10;
    fVal8 = ((fVal14 - fVal7) * (*fPtr20 - fPtr17[3]) + fVal9) * 0.5;
    *arg1 = ((fVal6 + fVal7) * (*fPtr20 + fPtr17[5]) + fVal8) - fVal9;
    fVal12 = (fVal8 + (fVal19 + fVal3) * (fVal6 - fVal7)) - fVal12;
    arg1[1] = fVal12;
    fVal13 = (fVal8 + (fVal14 + fVal11) * (fVal4 - fVal5)) - fVal13;
    arg1[2] = fVal13;
    fVal10 = (fVal8 + (fVal14 - fVal11) * (fVal1 - fVal2)) - fVal10;
    arg1[3] = fVal10;
    fVal19 = (float)((int32_t)fPtr17[6] + 1 + iVal18);
    arg1[4] = fVal19;
    if (1000 < (int32_t)fVal19) {
      arg1[4] = 0.0;
      fVal19 = 1.0 / SQRT(*arg1 * *arg1 + fVal12 * fVal12 + fVal13 * fVal13 + fVal10 * fVal10)
      ;
      *arg1 = *arg1 * fVal19;
      arg1[1] = fVal12 * fVal19;
      arg1[2] = fVal13 * fVal19;
      arg1[3] = fVal10 * fVal19;
      return 0;
    }
    break;
  case 3u:
    for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
      *arg1 = *fPtr20;
      fPtr20 = fPtr20 + 1;
      arg1 = arg1 + 1;
    }
    return 1;
  case 4u:
    if (fVal19 == 0.0) {
      afStack_14[0] = -*arg3;
      afStack_14[3] = arg3[3];
      afStack_14[1] = -arg3[1];
      afStack_14[2] = -arg3[2];
      stackF_4 = arg3[4];
    }
    else {
      fPtr21 = (float *)(uintptr_t)(int64_t)(((int32_t)fVal19 + 0x4c));
      fPtr22 = afStack_14;
      for (iVal18 = 5; iVal18 != 0; iVal18 = iVal18 + -1) {
        *fPtr22 = *fPtr21;
        fPtr21 = fPtr21 + 1;
        fPtr22 = fPtr22 + 1;
      }
    }
    fVal19 = fPtr17[3];
    fVal1 = fPtr17[4];
    fVal2 = fPtr17[4];
    fVal3 = fPtr17[3];
    fVal4 = fPtr17[5];
    fVal5 = *fPtr20;
    fVal6 = (*fPtr20 + fPtr17[3]) * (afStack_14[2] + afStack_14[0]);
    fVal10 = (fPtr17[5] - fPtr17[4]) * (afStack_14[3] + afStack_14[1]);
    fVal7 = (fPtr17[4] + fPtr17[5]) * (afStack_14[3] - afStack_14[1]);
    fVal8 = fVal7 + fVal10 + fVal6;
    fVal9 = ((*fPtr20 - fPtr17[3]) * (afStack_14[2] - afStack_14[0]) + fVal8) * 0.5;
    *arg1 = ((*fPtr20 + fPtr17[5]) * (afStack_14[3] + afStack_14[0]) + fVal9) - fVal8;
    fVal7 = (fVal9 + (fVal2 + fVal3) * (afStack_14[3] - afStack_14[0])) - fVal7;
    arg1[1] = fVal7;
    fVal10 = (fVal9 + (afStack_14[2] + afStack_14[1]) * (fVal4 - fVal5)) - fVal10;
    arg1[2] = fVal10;
    fVal6 = ((fVal19 - fVal1) * (afStack_14[2] - afStack_14[1]) + fVal9) - fVal6;
    arg1[3] = fVal6;
    stackF_4 = (float)((int32_t)fPtr17[6] + 1 + (int32_t)stackF_4);
    arg1[4] = stackF_4;
    if ((int32_t)stackF_4 < 0x3e9) {
      return 1;
    }
    arg1[4] = 0.0;
    fVal19 = 1.0 / SQRT(*arg1 * *arg1 + fVal7 * fVal7 + fVal10 * fVal10 + fVal6 * fVal6);
    *arg1 = *arg1 * fVal19;
    arg1[1] = fVal7 * fVal19;
    arg1[2] = fVal10 * fVal19;
    arg1[3] = fVal6 * fVal19;
    return 1;
  case 5u:
    fVal19 = arg3[2];
    fVal1 = arg3[1];
    fVal2 = fPtr17[3];
    fVal3 = fPtr17[4];
    fVal4 = arg3[3];
    fVal5 = *arg3;
    fVal6 = fPtr17[4];
    fVal7 = fPtr17[3];
    fVal8 = fPtr17[5];
    fVal9 = *fPtr20;
    fVal10 = arg3[2];
    fVal11 = arg3[1];
    fVal12 = (*fPtr20 + fPtr17[3]) * (arg3[2] + *arg3);
    fVal16 = (arg3[3] + arg3[1]) * (fPtr17[5] - fPtr17[4]);
    fVal13 = (fPtr17[4] + fPtr17[5]) * (arg3[3] - arg3[1]);
    fVal14 = fVal13 + fVal16 + fVal12;
    fVal15 = ((*fPtr20 - fPtr17[3]) * (arg3[2] - *arg3) + fVal14) * 0.5;
    *arg1 = ((*fPtr20 + fPtr17[5]) * (arg3[3] + *arg3) + fVal15) - fVal14;
    fVal13 = (fVal15 + (fVal6 + fVal7) * (fVal4 - fVal5)) - fVal13;
    arg1[1] = fVal13;
    fVal16 = (fVal15 + (fVal10 + fVal11) * (fVal8 - fVal9)) - fVal16;
    arg1[2] = fVal16;
    fVal12 = ((fVal2 - fVal3) * (fVal19 - fVal1) + fVal15) - fVal12;
    arg1[3] = fVal12;
    fVal19 = (float)((int32_t)arg3[4] + 1 + (int32_t)fPtr17[6]);
    arg1[4] = fVal19;
    if ((int32_t)fVal19 < 0x3e9) {
      return 1;
    }
    arg1[4] = 0.0;
    fVal19 = 1.0 / SQRT(*arg1 * *arg1 + fVal13 * fVal13 + fVal16 * fVal16 + fVal12 * fVal12);
    *arg1 = *arg1 * fVal19;
    arg1[1] = fVal13 * fVal19;
    arg1[2] = fVal16 * fVal19;
    arg1[3] = fVal12 * fVal19;
    return 1;
  default:
    Error_Show(string_BoneObj_GetOrientationCB_Illega_005485a4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  return 0;
}
