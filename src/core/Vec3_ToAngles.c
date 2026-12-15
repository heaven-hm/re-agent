/*
 * Project I.G.I. (2000) - decompiled function 004B2D00
 *
 * Name      : Vec3_ToAngles
 * Module    : core
 * Signature : uint32_t Vec3_ToAngles(float *arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Vec3_ToAngles(float *arg1, float *arg2, float *arg3)
{
  float fVal1;
  long double fVal2;

  if (*arg1 == 0.0) {
    *arg3 = 0.0;
  }
  else {
    fVal2 = (long double)fpatan((long double)arg1[1],(long double)*arg1);
    *arg3 = (float)fVal2;
  }
  fVal1 = SQRT(arg1[2] * arg1[2] + arg1[1] * arg1[1] + *arg1 * *arg1);
  if (fVal1 == 0.0) {
    *arg2 = 0.0;
    return;
  }
  fVal2 = (long double)Math_ASinF(arg1[2] / fVal1);
  *arg2 = (float)-fVal2;
  return;
}
