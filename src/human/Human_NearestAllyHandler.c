/*
 * Project I.G.I. (2000) - decompiled function 0045FE70
 *
 * Name      : Human_NearestAllyHandler
 * Module    : human
 * Signature : uint32_t Human_NearestAllyHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_NearestAllyHandler(int32_t arg1, int32_t *arg2)
{
  float * fPtr1;
  int32_t iVal2;
  double * dPtr3;
  double * dPtr4;
  int32_t * ptrVal5;
  long double fVal6;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  if ((*arg2 != arg1) && (arg2[0xc] == *(int32_t *)(arg1 + 0xfc))) {
    dPtr3 = (double *)arg2[1];
    local_38 = *(double *)(arg1 + 0x20) - *dPtr3;
    local_30 = *(double *)(arg1 + 0x28) - dPtr3[1];
    local_28 = *(double *)(arg1 + 0x30) - dPtr3[2];
    fPtr1 = (float *)arg2[2];
    local_20 = (double)*fPtr1 * local_38 +
               (double)fPtr1[3] * local_30 + (double)fPtr1[6] * local_28;
    local_18 = (double)fPtr1[1] * local_38 +
               (double)fPtr1[4] * local_30 + (double)fPtr1[7] * local_28;
    local_10 = (double)fPtr1[2] * local_38 +
               (double)fPtr1[5] * local_30 + (double)fPtr1[8] * local_28;
    dPtr3 = &local_20;
    dPtr4 = &local_38;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)dPtr4 = *(uint32_t *)dPtr3;
      dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
      dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    }
    local_30 = 0.0;
    fVal6 = (long double)Vec3d_Length(&local_38);
    if ((*(double *)(arg2 + 4) < 0.0) || (fVal6 < (long double)*(double *)(arg2 + 4))) {
      *(double *)(arg2 + 4) = (double)fVal6;
      local_30 = local_18;
      dPtr3 = &local_38;
      ptrVal5 = arg2 + 6;
      for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
        *ptrVal5 = *(int32_t *)dPtr3;
        dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
        ptrVal5 = ptrVal5 + 1;
      }
      return;
    }
  }
  return;
}
