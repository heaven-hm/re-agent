/*
 * Project I.G.I. (2000) - decompiled function 004F92E0
 *
 * Name      : Graph_GetWorldPos
 * Module    : graph
 * Signature : uint32_t Graph_GetWorldPos(double *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_GetWorldPos(double *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  double * dPtr3;
  uint32_t * uPtr4;
  double * dPtr5;
  double local_20;
  double local_18;
  double local_10;

  if (*(char *)(arg2 + 100) == '\0') {
    uPtr4 = (uint32_t *)(arg2 + 0x20);
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)arg1 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      arg1 = (double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 4));
    }
    return;
  }
  iVal2 = *(int32_t *)(arg2 + 0x14);
  uPtr4 = (uint32_t *)(arg2 + 0x20);
  dPtr3 = arg1;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *(uint32_t *)dPtr3 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  local_20 = (double)(*(float *)(iVal2 + 0x70) * (float)*arg1 +
                     *(float *)(iVal2 + 0x74) * (float)arg1[1] +
                     *(float *)(iVal2 + 0x78) * (float)arg1[2]);
  local_18 = (double)(*(float *)(iVal2 + 0x7c) * (float)*arg1 +
                     *(float *)(iVal2 + 0x80) * (float)arg1[1] +
                     *(float *)(iVal2 + 0x84) * (float)arg1[2]);
  local_10 = (double)(*(float *)(iVal2 + 0x88) * (float)*arg1 +
                     *(float *)(iVal2 + 0x8c) * (float)arg1[1] +
                     *(float *)(iVal2 + 0x90) * (float)arg1[2]);
  dPtr3 = &local_20;
  dPtr5 = arg1;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *(uint32_t *)dPtr5 = *(uint32_t *)dPtr3;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
  }
  *arg1 = *(double *)(iVal2 + 0x20) + *arg1;
  arg1[1] = *(double *)(iVal2 + 0x28) + arg1[1];
  arg1[2] = *(double *)(iVal2 + 0x30) + arg1[2];
  return;
}
