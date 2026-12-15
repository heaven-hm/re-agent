/*
 * Project I.G.I. (2000) - decompiled function 00437AD0
 *
 * Name      : Smoke_Move
 * Module    : fx
 * Signature : uint32_t Smoke_Move(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Smoke_Move(int32_t arg1, int32_t *arg2)
{
  double * dPtr1;
  float * fPtr2;
  int32_t iVal3;
  double * dPtr4;
  double * dPtr5;
  double local_20;
  double local_18;
  double local_10;

  fPtr2 = (float *)arg2[1];
  dPtr1 = (double *)(arg1 + 0x40);
  local_20 = (double)(*fPtr2 * (float)*(double *)(arg1 + 0x130) +
                     fPtr2[1] * (float)*(double *)(arg1 + 0x138) +
                     fPtr2[2] * (float)*(double *)(arg1 + 0x140));
  local_18 = (double)(fPtr2[3] * (float)*(double *)(arg1 + 0x130) +
                     fPtr2[4] * (float)*(double *)(arg1 + 0x138) +
                     fPtr2[5] * (float)*(double *)(arg1 + 0x140));
  local_10 = (double)(fPtr2[6] * (float)*(double *)(arg1 + 0x130) +
                     fPtr2[7] * (float)*(double *)(arg1 + 0x138) +
                     fPtr2[8] * (float)*(double *)(arg1 + 0x140));
  dPtr4 = &local_20;
  dPtr5 = dPtr1;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr5 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
  }
  *dPtr1 = *(double *)*arg2 + *dPtr1;
  *(double *)(arg1 + 0x48) = *(double *)(*arg2 + 8) + *(double *)(arg1 + 0x48);
  *(double *)(arg1 + 0x50) = *(double *)(*arg2 + 0x10) + *(double *)(arg1 + 0x50);
  return;
}
