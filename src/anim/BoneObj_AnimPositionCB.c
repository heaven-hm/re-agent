/*
 * Project I.G.I. (2000) - decompiled function 004D4840
 *
 * Name      : BoneObj_AnimPositionCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimPositionCB(uint32_t *arg1, uint32_t *arg2, double arg3)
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

uint32_t BoneObj_AnimPositionCB(uint32_t *arg1, uint32_t *arg2, double arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  int32_t iVal12;
  float * fPtr13;
  float local_4c;
  float local_48;
  float local_44;

  fVal11 = arg3;
  ptrVal1 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg3 + 0xc) + 8));
  iVal2 = *ptrVal1;
  uPtr3 = (uint32_t *)ptrVal1[1];
  if (iVal2 == 1) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x10)) = *uPtr3;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14)) = uPtr3[1];
    uVal4 = uPtr3[2];
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x1c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x20)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x18)) = uVal4;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x24)) = 0;
  }
  else {
    fVal5 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x2c));
    iVal12 = 0;
    if (0 < iVal2) {
      fPtr13 = (float *)(uPtr3 + 3);
      do {
        arg3 = *fPtr13;
        if (fVal5 <= arg3) break;
        iVal12 = iVal12 + 1;
        fPtr13 = fPtr13 + 10;
      } while (iVal12 < iVal2);
    }
    if (fVal5 == arg3) {
      local_4c = (float)uPtr3[iVal12 * 10];
      local_48 = (float)uPtr3[iVal12 * 10 + 1];
      local_44 = (float)uPtr3[iVal12 * 10 + 2];
    }
    else if (iVal12 == iVal2) {
      local_4c = (float)uPtr3[iVal2 * 10 + -10];
      local_48 = (float)uPtr3[iVal2 * 10 + -9];
      local_44 = (float)uPtr3[iVal2 * 10 + -8];
    }
    else {
      fPtr13 = (float *)(uPtr3 + iVal12 * 10);
      if (globalData_00a54678 == 0) {
        fVal5 = (arg3 - fVal5) / (arg3 - fPtr13[-7]);
        local_4c = (fPtr13[-10] - *fPtr13) * fVal5 + *fPtr13;
        local_48 = (fPtr13[-9] - fPtr13[1]) * fVal5 + fPtr13[1];
        local_44 = fVal5 * (fPtr13[-8] - fPtr13[2]) + fPtr13[2];
      }
      else {
        fVal6 = arg3 - fPtr13[-7];
        fVal5 = 1.0 - (arg3 - fVal5) / fVal6;
        fVal7 = fVal5 * fVal5;
        fVal8 = fVal7 * fVal5;
        fVal9 = (fVal8 + fVal8) - fVal7 * 3.0;
        fVal10 = fVal9 + 1.0;
        fVal9 = -fVal9;
        fVal5 = (fVal5 - (fVal7 + fVal7)) + fVal8;
        fVal7 = fVal7 - fVal8;
        local_4c = fPtr13[-6] * fVal6 * fVal5 +
                   fPtr13[-10] * fVal10 + fPtr13[7] * fVal6 * fVal7 + *fPtr13 * fVal9;
        local_48 = fPtr13[-5] * fVal6 * fVal5 +
                   fPtr13[8] * fVal6 * fVal7 + fPtr13[-9] * fVal10 + fPtr13[1] * fVal9;
        local_44 = fPtr13[-4] * fVal6 * fVal5 +
                   fVal6 * fPtr13[9] * fVal7 + fPtr13[-8] * fVal10 + fPtr13[2] * fVal9;
      }
    }
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x1c)) = local_4c - *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x10));
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x20)) = local_48 - *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x14));
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x24)) = local_44 - *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x18));
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x10)) = local_4c;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x14)) = local_48;
    *(float *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x18)) = local_44;
  }
  if (arg1 != (uint32_t *)0x0) {
    *arg1 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x10));
    arg1[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x14));
    arg1[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x18));
  }
  if (arg2 != (uint32_t *)0x0) {
    *arg2 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x1c));
    arg2[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x20));
    arg2[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal11 + 0x24));
  }
  return 1;
}
