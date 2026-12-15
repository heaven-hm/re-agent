/*
 * Project I.G.I. (2000) - decompiled function 004D4B60
 *
 * Name      : BoneObj_AnimEventsCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimEventsCB(int32_t arg1, uint32_t arg2, int32_t *arg3, double arg4)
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

uint32_t BoneObj_AnimEventsCB(int32_t arg1, uint32_t arg2, int32_t *arg3, double arg4)
{
  float * fPtr1;
  float fVal2;
  int32_t * ptrVal3;
  float * fPtr4;
  uint32_t uVal5;
  float fVal6;
  bool bVal7;
  int32_t iVal8;
  uint32_t uVal9;

  iVal8 = (int32_t)arg4;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x30)) != 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg4 + 0x30) + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
  }
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) & 0xfffffeff;
  arg3[1] = arg3[1] & 0xfffffeff;
  fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
  fVal6 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x28)) + *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
  *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)) = fVal6;
  if (((arg1 == 0) ||
      (ptrVal3 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg4 + 0xc) + 0x10)), ptrVal3 == (int32_t *)0x0)) ||
     (*ptrVal3 < 1)) {
    bVal7 = false;
  }
  else {
    bVal7 = true;
    if (((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) & 0x8000) != 0) && (fVal2 != fVal6)) {
      arg2 = BoneObj_AnimCollectEvents(arg1,arg2,arg3,arg4,fVal2,fVal2);
    }
    arg2 = BoneObj_AnimCollectEvents
                        (arg1,arg2,arg3,arg4,fVal2,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)))
    ;
  }
  if (((**(float **)(uintptr_t)(int64_t)(((int32_t)arg4 + 0xc)) <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c))) &&
      (uVal9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)), (uVal9 & 2) == 0)) ||
     ((*(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)) <= 0.0 &&
      (uVal9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)), (uVal9 & 2) != 0)))) {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) = uVal9 | 0x100;
    arg3[1] = arg3[1] | 0x100;
    uVal9 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8));
    if ((uVal9 & 1) == 0) {
      if ((uVal9 & 2) != 0) {
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 8)) & 0xffff7fff;
        return arg2;
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)) = **(uint32_t **)(uintptr_t)(int64_t)(((int32_t)arg4 + 0xc));
    }
    else {
      fPtr4 = *(float **)(uintptr_t)(int64_t)(((int32_t)arg4 + 0xc));
      if ((uVal9 & 2) == 0) {
        fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
        arg4 = -1.0;
        *(float *)(iVal8 + 0x2c) = *fPtr1 - *fPtr4;
      }
      else {
        *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c)) = *fPtr4 + *(float *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x2c));
        arg4 = *fPtr4 + 1.0;
      }
      if (bVal7) {
        arg2 = BoneObj_AnimCollectEvents
                            (arg1,arg2,arg3,iVal8,arg4,*(uint32_t *)(iVal8 + 0x2c));
      }
      if ((*arg3 == 0) && ((*(uint32_t *)(iVal8 + 8) & 0x8000) == 0)) {
        uVal5 = *(uint32_t *)(iVal8 + 0x2c);
        ptrVal3 = (int32_t *)(*(uint32_t **)(iVal8 + 0xc))[2];
        if ((*(uint32_t *)(iVal8 + 8) & 2) == 0) {
          *(uint32_t *)(iVal8 + 0x2c) = **(uint32_t **)(iVal8 + 0xc);
          BoneObj_AnimPositionCB(0,0,iVal8);
          *(float *)(iVal8 + 0x10) = *(float *)ptrVal3[1] - *(float *)(iVal8 + 0x1c);
          *(float *)(iVal8 + 0x14) = *(float *)(ptrVal3[1] + 4) - *(float *)(iVal8 + 0x20);
          fVal2 = *(float *)(ptrVal3[1] + 8);
          *(uint32_t *)(iVal8 + 0x2c) = uVal5;
          *(uint32_t *)(iVal8 + 8) = *(uint32_t *)(iVal8 + 8) & 0xffff7fff;
          *(float *)(iVal8 + 0x18) = fVal2 - *(float *)(iVal8 + 0x24);
          return arg2;
        }
        *(uint32_t *)(iVal8 + 0x2c) = 0;
        BoneObj_AnimPositionCB(0,0,iVal8);
        *(float *)(iVal8 + 0x10) =
             *(float *)(ptrVal3[1] + -0x28 + *ptrVal3 * 0x28) - *(float *)(iVal8 + 0x1c);
        *(float *)(iVal8 + 0x14) =
             *(float *)(ptrVal3[1] + -0x24 + *ptrVal3 * 0x28) - *(float *)(iVal8 + 0x20);
        fVal2 = *(float *)(ptrVal3[1] + -0x20 + *ptrVal3 * 0x28);
        *(uint32_t *)(iVal8 + 8) = *(uint32_t *)(iVal8 + 8) & 0xffff7fff;
        *(uint32_t *)(iVal8 + 0x2c) = uVal5;
        *(float *)(iVal8 + 0x18) = fVal2 - *(float *)(iVal8 + 0x24);
        return arg2;
      }
    }
  }
  *(uint32_t *)(iVal8 + 8) = *(uint32_t *)(iVal8 + 8) & 0xffff7fff;
  return arg2;
}
