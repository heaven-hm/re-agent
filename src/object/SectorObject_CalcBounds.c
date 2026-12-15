/*
 * Project I.G.I. (2000) - decompiled function 004DF500
 *
 * Name      : SectorObject_CalcBounds
 * Module    : object
 * Signature : uint32_t SectorObject_CalcBounds(double arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_CalcBounds(double arg1, float *arg2, float *arg3)
{
  float fVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  uint32_t * uPtr13;
  float * fPtr14;
  float * fPtr15;
  float * fPtr16;
  float * fPtr17;
  int32_t iVal18;
  int32_t * local_58;
  int32_t local_54;
  int32_t * local_50;
  int32_t local_4c;
  int32_t local_18;
  int32_t * local_14;
  int32_t local_10;
  int32_t local_8;
  int32_t local_4;

  if (((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x148)) == 0) ||
      (ptrVal2 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x148) + 8)), *ptrVal2 == 0)) ||
     (ptrVal2 == (int32_t *)0x0)) {
    if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c)) != (int32_t *)0x0) {
      iVal3 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(**(int32_t **)((int32_t)arg1 + 0x6c) + 0xc) + 0xc));
      *arg2 = *(float *)(iVal3 + 0x50);
      arg2[1] = *(float *)(iVal3 + 0x54);
      arg2[2] = *(float *)(iVal3 + 0x58);
      *arg3 = *(float *)(iVal3 + 0x5c);
      return;
    }
  }
  else {
    Pool_Init(&local_18,0x10,1000,0);
    if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x148)) != 0) &&
       (ptrVal2 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x148) + 8)), *ptrVal2 != 0)) {
      while (ptrVal2 != (int32_t *)0x0) {
        iVal3 = *(int32_t *)(*(int32_t *)(*(int32_t *)ptrVal2[0x1b] + 0xc) + 0xc);
        uPtr13 = (uint32_t *)(local_14[local_10] * local_8 + local_18);
        *(int32_t *)(local_4 + (int32_t)uPtr13) = local_10;
        local_10 = local_10 + 1;
        *uPtr13 = *(uint32_t *)(iVal3 + 0x50);
        uPtr13[1] = *(uint32_t *)(iVal3 + 0x54);
        uPtr13[2] = *(uint32_t *)(iVal3 + 0x58);
        uPtr13[3] = *(uint32_t *)(iVal3 + 0x5c);
        if (ptrVal2[0x3a] != 0) {
          SectorObject_AddChildSpheres(&local_18,ptrVal2[0x3a]);
        }
        ptrVal2 = (int32_t *)*ptrVal2;
        if ((ptrVal2 == (int32_t *)0x0) || (*ptrVal2 == 0)) break;
      }
    }
    if (1 < local_10) {
      fPtr14 = arg2;
      fPtr17 = arg2;
      do {
        arg1 = 3.4028235e+38;
        local_54 = 0;
        if (local_10 < 1) {
label_004df752:
          if (fPtr14[3] <= arg1 + fPtr17[3]) {
            if (fPtr17[3] <= arg1 + fPtr14[3]) {
              fVal1 = *fPtr17 - *fPtr14;
              fVal6 = fPtr17[1] - fPtr14[1];
              fVal7 = fPtr17[2] - fPtr14[2];
              fVal8 = SQRT(fVal7 * fVal7 + fVal6 * fVal6 + fVal1 * fVal1);
              fVal9 = fPtr14[3] / fVal8;
              fVal11 = -(fVal1 * fVal9) + *fPtr14;
              fVal12 = -(fVal6 * fVal9) + fPtr14[1];
              fVal10 = -(fVal9 * fVal7) + fPtr14[2];
              fVal8 = fPtr17[3] / fVal8;
              fVal9 = fVal1 * fVal8 + *fPtr17;
              fVal6 = fVal6 * fVal8 + fPtr17[1];
              fVal1 = fVal8 * fVal7 + fPtr17[2];
              fVal11 = (fVal9 - fVal11) * 0.5 + fVal11;
              *fPtr14 = fVal11;
              fVal12 = (fVal6 - fVal12) * 0.5 + fVal12;
              fPtr14[1] = fVal12;
              fVal10 = (fVal1 - fVal10) * 0.5 + fVal10;
              fVal1 = fVal1 - fVal10;
              fPtr14[2] = fVal10;
              fVal6 = fVal6 - fVal12;
              fVal9 = fVal9 - fVal11;
              fPtr14[3] = SQRT(fVal1 * fVal1 + fVal6 * fVal6 + fVal9 * fVal9);
              iVal3 = *(int32_t *)(uintptr_t)(int64_t)((local_4 + (int32_t)fPtr17));
              if (iVal3 != local_10 + -1) {
                iVal18 = local_14[local_10 + -1] * local_8 + local_18;
                iVal4 = local_14[iVal3];
                iVal5 = *(int32_t *)(iVal18 + local_4);
                local_14[iVal3] = local_14[iVal5];
                local_14[iVal5] = iVal4;
                *(int32_t *)(iVal18 + local_4) = iVal3;
              }
            }
            else {
              iVal3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr14 + local_4));
              if (iVal3 != local_10 + -1) {
                iVal18 = local_14[local_10 + -1] * local_8 + local_18;
                iVal4 = local_14[iVal3];
                iVal5 = *(int32_t *)(iVal18 + local_4);
                local_14[iVal3] = local_14[iVal5];
                local_14[iVal5] = iVal4;
                *(int32_t *)(iVal18 + local_4) = iVal3;
              }
            }
          }
          else {
            iVal3 = *(int32_t *)(uintptr_t)(int64_t)((local_4 + (int32_t)fPtr17));
            if (iVal3 != local_10 + -1) {
              iVal4 = local_14[iVal3];
              iVal18 = local_14[local_10 + -1] * local_8 + local_18;
              iVal5 = *(int32_t *)(iVal18 + local_4);
              local_14[iVal3] = local_14[iVal5];
              local_14[iVal5] = iVal4;
              *(int32_t *)(iVal18 + local_4) = iVal3;
            }
          }
        }
        else {
          local_50 = local_14;
          do {
            local_4c = 0;
            local_58 = local_14;
            do {
              if (local_54 != local_4c) {
                fPtr15 = (float *)(*local_50 * local_8 + local_18);
                fPtr16 = (float *)(*local_58 * local_8 + local_18);
                fVal1 = SQRT((fPtr16[2] - fPtr15[2]) * (fPtr16[2] - fPtr15[2]) +
                             (fPtr16[1] - fPtr15[1]) * (fPtr16[1] - fPtr15[1]) +
                             (*fPtr16 - *fPtr15) * (*fPtr16 - *fPtr15));
                if (fVal1 < arg1) {
                  fPtr14 = fPtr15;
                  fPtr17 = fPtr16;
                  arg1 = fVal1;
                }
              }
              local_4c = local_4c + 1;
              local_58 = local_58 + 1;
            } while (local_4c < local_10);
            local_54 = local_54 + 1;
            local_50 = local_50 + 1;
          } while (local_54 < local_10);
          if (arg1 != 0.0) goto label_004df752;
          if (fPtr14[3] <= fPtr17[3]) {
            fVal1 = fPtr17[3];
          }
          else {
            fVal1 = fPtr14[3];
          }
          fPtr14[3] = fVal1;
          iVal3 = *(int32_t *)(uintptr_t)(int64_t)((local_4 + (int32_t)fPtr17));
          if (iVal3 != local_10 + -1) {
            iVal18 = local_14[local_10 + -1] * local_8 + local_18;
            iVal4 = local_14[iVal3];
            iVal5 = *(int32_t *)(iVal18 + local_4);
            local_14[iVal3] = local_14[iVal5];
            local_14[iVal5] = iVal4;
            *(int32_t *)(iVal18 + local_4) = iVal3;
          }
        }
        local_10 = local_10 + -1;
      } while (1 < local_10);
    }
    fPtr14 = (float *)(*local_14 * local_8 + local_18);
    local_10 = local_10 + -1;
    *arg2 = *fPtr14;
    arg2[1] = fPtr14[1];
    arg2[2] = fPtr14[2];
    *arg3 = fPtr14[3];
    iVal3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fPtr14 + local_4));
    if (iVal3 != local_10) {
      local_18 = local_14[local_10] * local_8 + local_18;
      iVal4 = local_14[iVal3];
      iVal5 = *(int32_t *)(local_18 + local_4);
      local_14[iVal3] = local_14[iVal5];
      local_14[iVal5] = iVal4;
      *(int32_t *)(local_18 + local_4) = iVal3;
    }
    Pool_Free(&local_18);
  }
  return;
}
