/*
 * Project I.G.I. (2000) - decompiled function 004F9770
 *
 * Name      : Graph_GetNodePos
 * Module    : graph
 * Signature : uint32_t Graph_GetNodePos(double *arg1, int32_t arg2)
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

uint32_t Graph_GetNodePos(double *arg1, int32_t arg2)
{
  double dVal1;
  int32_t iVal2;
  int32_t iVal3;
  double * dPtr4;
  uint32_t * uPtr5;
  double * dPtr6;
  double local_20;
  double local_18;
  double local_10;

  if (*(char *)(*(int32_t *)(arg2 + 0x134) + 100) == '\0') {
    uPtr5 = (uint32_t *)(arg2 + 8);
    dPtr4 = arg1;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *(uint32_t *)dPtr4 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    }
    *arg1 = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x20) + *arg1;
    arg1[1] = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x28) + arg1[1];
    arg1[2] = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x30) + arg1[2];
    return;
  }
  iVal3 = *(int32_t *)(*(int32_t *)(arg2 + 0x134) + 0x14);
  uPtr5 = (uint32_t *)(arg2 + 8);
  dPtr4 = arg1;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *(uint32_t *)dPtr4 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
  }
  *arg1 = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x20) + *arg1;
  arg1[1] = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x28) + arg1[1];
  dVal1 = *(double *)(*(int32_t *)(arg2 + 0x134) + 0x30) + arg1[2];
  arg1[2] = dVal1;
  local_20 = (double)*(float *)(iVal3 + 0x70) * *arg1 +
             (double)*(float *)(iVal3 + 0x74) * arg1[1] +
             (double)*(float *)(iVal3 + 0x78) * dVal1;
  local_18 = (double)*(float *)(iVal3 + 0x7c) * *arg1 +
             (double)*(float *)(iVal3 + 0x80) * arg1[1] +
             (double)*(float *)(iVal3 + 0x84) * dVal1;
  local_10 = (double)*(float *)(iVal3 + 0x88) * *arg1 +
             (double)*(float *)(iVal3 + 0x8c) * arg1[1] +
             (double)*(float *)(iVal3 + 0x90) * dVal1;
  dPtr4 = &local_20;
  dPtr6 = arg1;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *(uint32_t *)dPtr6 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  *arg1 = *(double *)(iVal3 + 0x20) + *arg1;
  arg1[1] = *(double *)(iVal3 + 0x28) + arg1[1];
  arg1[2] = *(double *)(iVal3 + 0x30) + arg1[2];
  return;
}
