/*
 * Project I.G.I. (2000) - decompiled function 004520C0
 *
 * Name      : Graph_EdgePoint
 * Module    : graph
 * Signature : uint32_t Graph_EdgePoint(double *arg1, int32_t arg2, double *arg3, double *arg4, int32_t arg5)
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

uint32_t Graph_EdgePoint(double *arg1, int32_t arg2, double *arg3, double *arg4, int32_t arg5)
{
  double dVal1;
  double dVal2;
  double dVal3;
  char cVal4;
  int32_t iVal5;

  dVal1 = (double)(*(float *)(arg2 + 0x24) * 4096.0);
  cVal4 = Vec3d_IsZero(arg4);
  if (cVal4 == '\0') {
    if ((dVal1 < *arg4) || (*arg4 < -dVal1)) {
      dVal2 = dVal1 / *arg4;
      if (dVal2 < 0.0) {
        dVal2 = -dVal2;
      }
      dVal2 = dVal2 * arg4[1];
      dVal3 = dVal2;
      if (dVal2 < 0.0) {
        dVal3 = -dVal2;
      }
      if (dVal3 <= dVal1) {
        if (*arg4 < 0.0) {
          dVal1 = -dVal1;
        }
        *arg1 = dVal1;
        *(uint32_t *)(arg1 + 2) = 0;
        arg1[1] = dVal2;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = 0;
        if (arg5 == '\0') {
          *arg1 = *arg3 - dVal1;
          arg1[1] = arg3[1] - dVal2;
          *(uint32_t *)(arg1 + 2) = *(uint32_t *)(arg3 + 2);
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
          return;
        }
        *arg1 = dVal1 + *arg3;
        arg1[1] = dVal2 + arg3[1];
        *(uint32_t *)(arg1 + 2) = *(uint32_t *)(arg3 + 2);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
        return;
      }
    }
    if ((dVal1 < arg4[1]) || (arg4[1] < -dVal1)) {
      dVal2 = dVal1 / arg4[1];
      if (dVal2 < 0.0) {
        dVal2 = -dVal2;
      }
      dVal2 = dVal2 * *arg4;
      dVal3 = dVal2;
      if (dVal2 < 0.0) {
        dVal3 = -dVal2;
      }
      if (dVal3 <= dVal1) {
        *arg1 = dVal2;
        if (arg4[1] < 0.0) {
          dVal1 = -dVal1;
        }
        arg1[1] = dVal1;
        *(uint32_t *)(arg1 + 2) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = 0;
        if (arg5 == '\0') {
          *arg1 = *arg3 - dVal2;
          arg1[1] = arg3[1] - dVal1;
          *(uint32_t *)(arg1 + 2) = *(uint32_t *)(arg3 + 2);
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
          return;
        }
        *arg1 = dVal2 + *arg3;
        arg1[1] = dVal1 + arg3[1];
        *(uint32_t *)(arg1 + 2) = *(uint32_t *)(arg3 + 2);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
        return;
      }
    }
  }
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)arg1 = *(uint32_t *)arg3;
    arg3 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
    arg1 = (double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 4));
  }
  return;
}
