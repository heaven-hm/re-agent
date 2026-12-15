/*
 * Project I.G.I. (2000) - decompiled function 004B2C70
 *
 * Name      : Vec3_RayPlane
 * Module    : core
 * Signature : uint32_t Vec3_RayPlane(float *arg1, float *arg2, float *arg3, float *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Vec3_RayPlane(float *arg1, float *arg2, float *arg3, float *arg4)
{
  float fVal1;

  fVal1 = arg4[2] * arg3[2] + *arg3 * *arg4 + arg3[1] * arg4[1];
  if ((fVal1 <= 1e-05) && (-1e-05 <= fVal1)) {
    *arg1 = 0.0;
    arg1[1] = 0.0;
    arg1[2] = 0.0;
    return 0;
  }
  fVal1 = (arg2[1] * arg4[1] + *arg2 * *arg4 + arg2[2] * arg4[2]) / fVal1;
  *arg1 = *arg2 - fVal1 * *arg3;
  arg1[1] = arg2[1] - fVal1 * arg3[1];
  arg1[2] = arg2[2] - fVal1 * arg3[2];
  return 1;
}
