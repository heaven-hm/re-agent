/*
 * Project I.G.I. (2000) - decompiled function 004D3F50
 *
 * Name      : BoneObj_GetNodeOrientation
 * Module    : anim
 * Signature : int32_t BoneObj_GetNodeOrientation(float *arg1, int32_t arg2, CodePointer *arg3)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneObj_GetNodeOrientation(float *arg1, int32_t arg2, CodePointer *arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float * fPtr11;
  uint32_t uVal12;
  uint32_t uVal13;
  int32_t iVal14;
  float fVal15;
  float fVal16;
  long double fVal17;
  float stackF_34;
  float stackF_30;
  uint8_t local_28 [20];
  uint8_t local_14 [20];

  iVal14 = (int32_t)arg3;
  uVal12 = BoneObj_GetBlendBranch(arg3,0);
  iVal5 = arg2;
  uVal12 = BoneObj_GetBranchOrientation(local_14,arg2,uVal12);
  uVal13 = BoneObj_GetBlendBranch(iVal14,1);
  uVal13 = BoneObj_GetBranchOrientation(local_28,iVal5,uVal13);
  arg3 = *(CodePointer **)(iVal14 + 0xc);
  if (arg3 == (CodePointer *)0x0) {
    arg3 = (CodePointer *)0x0;
  }
  else {
    fVal17 = (long double)(*arg3)(*(uint32_t *)(iVal14 + 0x18));
    arg3 = (CodePointer *)(uintptr_t)(int64_t)((float)fVal17);
  }
  fPtr11 = arg1;
  if (*(CodePointer **)(iVal14 + 8) == (CodePointer *)0x0) {
    iVal14 = BoneObj_BlendOrientations(arg1,uVal12,local_14,uVal13,local_28,arg3);
  }
  else {
    iVal14 = (**(CodePointer **)(iVal14 + 8))(arg1,uVal12,local_14,uVal13,local_28,arg3);
  }
  if (iVal14 == 1) {
    iVal5 = *(int32_t *)(iVal5 + 0x74);
    if (iVal5 == 0) {
      BoneObj_GetRoot(0,&arg1);
      fVal16 = *arg1;
      fVal1 = arg1[1];
      stackF_30 = arg1[3];
      stackF_34 = arg1[2];
      fVal15 = arg1[4];
    }
    else {
      fVal16 = *(float *)(iVal5 + 0x4c);
      fVal1 = *(float *)(iVal5 + 0x50);
      stackF_30 = *(float *)(iVal5 + 0x58);
      stackF_34 = *(float *)(iVal5 + 0x54);
      fVal15 = *(float *)(iVal5 + 0x5c);
    }
    stackF_34 = -stackF_34;
    fVal1 = -fVal1;
    fVal16 = -fVal16;
    fVal2 = fPtr11[1];
    fVal3 = fPtr11[2];
    fVal4 = *fPtr11;
    fVal10 = (stackF_34 + fVal16) * (fPtr11[1] + *fPtr11);
    fVal9 = (stackF_30 + fVal1) * (fPtr11[3] - fPtr11[2]);
    fVal8 = (stackF_30 - fVal1) * (fPtr11[3] + fPtr11[2]);
    fVal6 = fVal8 + fVal9 + fVal10;
    fVal7 = ((stackF_34 - fVal16) * (*fPtr11 - fPtr11[1]) + fVal6) * 0.5;
    *fPtr11 = ((stackF_30 + fVal16) * (fPtr11[3] + *fPtr11) + fVal7) - fVal6;
    fPtr11[1] = ((stackF_30 - fVal16) * (fPtr11[1] + fPtr11[2]) + fVal7) - fVal8;
    fVal16 = (float)((int32_t)fPtr11[4] + (int32_t)fVal15 + 1);
    fVal9 = (fVal7 + (stackF_34 + fVal1) * (fPtr11[3] - fVal4)) - fVal9;
    fPtr11[4] = fVal16;
    fPtr11[2] = fVal9;
    fVal10 = (fVal7 + (stackF_34 - fVal1) * (fVal2 - fVal3)) - fVal10;
    fPtr11[3] = fVal10;
    if (1000 < (int32_t)fVal16) {
      fPtr11[4] = 0.0;
      fVal16 = 1.0 / SQRT(fPtr11[1] * fPtr11[1] +
                          *fPtr11 * *fPtr11 + fVal9 * fVal9 + fVal10 * fVal10);
      *fPtr11 = *fPtr11 * fVal16;
      fPtr11[1] = fPtr11[1] * fVal16;
      fPtr11[2] = fVal9 * fVal16;
      fPtr11[3] = fVal10 * fVal16;
      return 0;
    }
    iVal14 = 0;
  }
  return iVal14;
}
