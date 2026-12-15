/*
 * Project I.G.I. (2000) - decompiled function 004F93B0
 *
 * Name      : Graph_SetWorldPos
 * Module    : graph
 * Signature : uint32_t Graph_SetWorldPos(int32_t arg1, double *arg2)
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

uint32_t Graph_SetWorldPos(int32_t arg1, double *arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  int32_t iVal4;
  double * dPtr5;
  uint32_t * uPtr6;
  double local_18;
  double local_10;
  double local_8;

  if (*(char *)(arg1 + 100) == '\0') {
    uPtr6 = (uint32_t *)(arg1 + 0x20);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr6 = *(uint32_t *)arg2;
      arg2 = (double *)(uintptr_t)(int64_t)(((int32_t)arg2 + 4));
      uPtr6 = uPtr6 + 1;
    }
    return;
  }
  iVal4 = *(int32_t *)(arg1 + 0x14);
  dVal1 = *arg2 - *(double *)(iVal4 + 0x20);
  dVal3 = arg2[1] - *(double *)(iVal4 + 0x28);
  dVal2 = arg2[2] - *(double *)(iVal4 + 0x30);
  local_18 = (double)*(float *)(iVal4 + 0x70) * dVal1 +
             (double)*(float *)(iVal4 + 0x7c) * dVal3 + (double)*(float *)(iVal4 + 0x88) * dVal2;
  local_10 = (double)*(float *)(iVal4 + 0x74) * dVal1 +
             (double)*(float *)(iVal4 + 0x80) * dVal3 + (double)*(float *)(iVal4 + 0x8c) * dVal2;
  local_8 = (double)*(float *)(iVal4 + 0x78) * dVal1 +
            (double)*(float *)(iVal4 + 0x84) * dVal3 + (double)*(float *)(iVal4 + 0x90) * dVal2;
  dPtr5 = &local_18;
  uPtr6 = (uint32_t *)(arg1 + 0x20);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    uPtr6 = uPtr6 + 1;
  }
  return;
}
