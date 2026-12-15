/*
 * Project I.G.I. (2000) - decompiled function 004B3190
 *
 * Name      : Vec3d_Cross
 * Module    : core
 * Signature : uint32_t Vec3d_Cross(uint32_t *arg1, double *arg2, double *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Vec3d_Cross(uint32_t *arg1, double *arg2, double *arg3)
{
  int32_t iVal1;
  double * dPtr2;
  double local_18;
  double local_10;
  double local_8;

  local_18 = arg3[2] * arg2[1] - arg2[2] * arg3[1];
  local_10 = -(arg3[2] * *arg2 - arg2[2] * *arg3);
  local_8 = *arg2 * arg3[1] - *arg3 * arg2[1];
  dPtr2 = &local_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *(uint32_t *)dPtr2;
    dPtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 4));
    arg1 = arg1 + 1;
  }
  return;
}
