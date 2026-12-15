/*
 * Project I.G.I. (2000) - decompiled function 0051A8C0
 *
 * Name      : SplinePath_UpdateLengths
 * Module    : anim
 * Signature : uint32_t SplinePath_UpdateLengths(int32_t arg1)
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

uint32_t SplinePath_UpdateLengths(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  int32_t * ptrVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  double * dPtr10;
  float local_9c;
  int32_t local_98;
  int32_t local_94;
  int32_t local_90;
  float local_8c;
  double local_78 [3];
  double local_60;
  double local_58;
  double local_50;
  uint8_t local_48 [24];
  uint8_t local_30 [24];
  uint8_t local_18 [24];

  iVal7 = *(int32_t *)(arg1 + 0x1f8);
  if (2 < iVal7) {
    iVal1 = *(int32_t *)(arg1 + 0x68);
    if (*(char *)(iVal1 + 0xc4) != '\0') {
      *(double *)(iVal1 + 0x78) =
           *(double *)(*(int32_t *)(arg1 + 0x6c) + 0x20) - *(double *)(iVal1 + 0x20);
      *(double *)(*(int32_t *)(arg1 + 0x68) + 0x80) =
           *(double *)(*(int32_t *)(arg1 + 0x6c) + 0x28) -
           *(double *)(*(int32_t *)(arg1 + 0x68) + 0x28);
      *(double *)(*(int32_t *)(arg1 + 0x68) + 0x88) =
           *(double *)(*(int32_t *)(arg1 + 0x6c) + 0x30) -
           *(double *)(*(int32_t *)(arg1 + 0x68) + 0x30);
    }
    iVal1 = *(int32_t *)(arg1 + 100 + iVal7 * 4);
    if (*(char *)(iVal1 + 0xc4) != '\0') {
      *(double *)(iVal1 + 0x78) =
           *(double *)(iVal1 + 0x20) - *(double *)(*(int32_t *)(arg1 + 0x60 + iVal7 * 4) + 0x20);
      iVal1 = *(int32_t *)(arg1 + 100 + iVal7 * 4);
      *(double *)(iVal1 + 0x80) =
           *(double *)(iVal1 + 0x28) - *(double *)(*(int32_t *)(arg1 + 0x60 + iVal7 * 4) + 0x28);
      iVal1 = *(int32_t *)(arg1 + 100 + iVal7 * 4);
      *(double *)(iVal1 + 0x88) =
           *(double *)(iVal1 + 0x30) - *(double *)(*(int32_t *)(arg1 + 0x60 + iVal7 * 4) + 0x30);
    }
    iVal1 = iVal7 + -1;
    if (1 < iVal1) {
      local_98 = iVal7 + -2;
      ptrVal3 = (int32_t *)(arg1 + 0x6c);
      do {
        if (*(char *)(*ptrVal3 + 0xc4) != '\0') {
          *(double *)(*ptrVal3 + 0x78) =
               *(double *)(ptrVal3[1] + 0x20) - *(double *)(ptrVal3[-1] + 0x20);
          *(double *)(*ptrVal3 + 0x80) =
               *(double *)(ptrVal3[1] + 0x28) - *(double *)(ptrVal3[-1] + 0x28);
          *(double *)(*ptrVal3 + 0x88) =
               *(double *)(ptrVal3[1] + 0x30) - *(double *)(ptrVal3[-1] + 0x30);
          *(double *)(*ptrVal3 + 0x78) = *(double *)(*ptrVal3 + 0x78) * 0.5;
          *(double *)(*ptrVal3 + 0x80) = *(double *)(*ptrVal3 + 0x80) * 0.5;
          *(double *)(*ptrVal3 + 0x88) = *(double *)(*ptrVal3 + 0x88) * 0.5;
        }
        ptrVal3 = ptrVal3 + 1;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
    ptrVal3 = (int32_t *)(arg1 + 0x68);
    *(uint32_t *)(*(int32_t *)(arg1 + 100 + iVal7 * 4) + 0x98) = 0;
    local_8c = 0.002;
    local_94 = 0;
    *(uint32_t *)(*ptrVal3 + 0x94) = 0;
    if (0 < iVal1) {
      do {
        uVal8 = 0;
        local_9c = 0.0;
        *(uint32_t *)(*ptrVal3 + 0x98) = 0;
        iVal7 = *ptrVal3;
        uPtr4 = (uint32_t *)(iVal7 + 0x20);
        dPtr10 = local_78;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *(uint32_t *)dPtr10 = *uPtr4;
          uPtr4 = uPtr4 + 1;
          dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        }
        uPtr4 = (uint32_t *)(iVal7 + 0x20);
        dPtr10 = &local_60;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *(uint32_t *)dPtr10 = *uPtr4;
          uPtr4 = uPtr4 + 1;
          dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        }
        do {
          local_9c = local_9c + local_8c;
          uPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos(local_18,arg1,local_94,local_9c));
          uVal6 = uVal8 & 1;
          iVal7 = *ptrVal3;
          uVal8 = uVal8 + 1;
          dPtr10 = local_78 + uVal6 * 3;
          for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
            *(uint32_t *)dPtr10 = *uPtr4;
            uPtr4 = uPtr4 + 1;
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
          }
          *(float *)(iVal7 + 0x98) =
               (float)(SQRT(((long double)local_78[2] - (long double)local_50) *
                            ((long double)local_78[2] - (long double)local_50) +
                            (long double)(float)((long double)local_78[1] - (long double)local_58) *
                            (long double)(float)((long double)local_78[1] - (long double)local_58) +
                            (long double)(float)((long double)local_78[0] - (long double)local_60) *
                            (long double)(float)((long double)local_78[0] - (long double)local_60)) +
                      (long double)*(float *)(iVal7 + 0x98));
        } while ((int32_t)uVal8 < 500);
        iVal7 = ptrVal3[1];
        iVal5 = *ptrVal3;
        fVal2 = (*(float *)(iVal7 + 0x90) + *(float *)(iVal5 + 0x90)) * 0.5 * 0.2777778;
        if (fVal2 <= 0.0) {
          *(uint32_t *)(iVal7 + 0x94) = 0;
        }
        else {
          *(float *)(iVal7 + 0x94) =
               (*(float *)(iVal5 + 0x98) * 0.00024414062) / fVal2 + *(float *)(iVal5 + 0x94);
        }
        local_8c = 0.001;
        local_98 = 0;
        local_90 = 0x9c;
        do {
          local_9c = (float)local_98 * 0.1;
          *(uint32_t *)(local_90 + *ptrVal3) = 0;
          uPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos(local_48,arg1,local_94,local_9c));
          uPtr9 = uPtr4;
          dPtr10 = local_78;
          for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
            *(uint32_t *)dPtr10 = *uPtr9;
            uPtr9 = uPtr9 + 1;
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
          }
          uVal8 = 0;
          dPtr10 = &local_60;
          for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
            *(uint32_t *)dPtr10 = *uPtr4;
            uPtr4 = uPtr4 + 1;
            dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
          }
          do {
            local_9c = local_9c + 0.001;
            uPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos(local_30,arg1,local_94,local_9c));
            uVal6 = uVal8 & 1;
            iVal7 = *ptrVal3;
            uVal8 = uVal8 + 1;
            dPtr10 = local_78 + uVal6 * 3;
            for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
              *(uint32_t *)dPtr10 = *uPtr4;
              uPtr4 = uPtr4 + 1;
              dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
            }
            *(float *)(local_90 + iVal7) =
                 (float)(SQRT(((long double)local_78[2] - (long double)local_50) *
                              ((long double)local_78[2] - (long double)local_50) +
                              (long double)(float)((long double)local_78[1] - (long double)local_58) *
                              (long double)(float)((long double)local_78[1] - (long double)local_58) +
                              (long double)(float)((long double)local_78[0] - (long double)local_60) *
                              (long double)(float)((long double)local_78[0] - (long double)local_60)) +
                        (long double)*(float *)(local_90 + iVal7));
          } while ((int32_t)uVal8 < 100);
          local_90 = local_90 + 4;
          local_98 = local_98 + 1;
        } while (local_90 < 0xc4);
        local_94 = local_94 + 1;
        ptrVal3 = ptrVal3 + 1;
      } while (local_94 < iVal1);
    }
  }
  return;
}
