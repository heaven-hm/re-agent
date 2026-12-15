/*
 * Project I.G.I. (2000) - decompiled function 004B2B30
 *
 * Name      : Vec3_Angle
 * Module    : core
 * Signature : long double Vec3_Angle(float *arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3_Angle(float *arg1, float *arg2)
{
  float fVal1;
  long double fVal2;

  if (((*arg1 == 0.0) && (arg1[1] == 0.0)) && (arg1[2] == 0.0)) {
    return (long double)0.0;
  }
  if (((*arg2 == 0.0) && (arg2[1] == 0.0)) && (arg2[2] == 0.0)) {
    return (long double)0.0;
  }
  fVal1 = (*arg1 * *arg2 + arg1[1] * arg2[1] + arg1[2] * arg2[2]) /
          (SQRT(arg2[2] * arg2[2] + arg2[1] * arg2[1] + *arg2 * *arg2) *
          SQRT(arg1[2] * arg1[2] + arg1[1] * arg1[1] + *arg1 * *arg1));
  if (1.0 <= fVal1) {
    return (long double)0.0;
  }
  if (fVal1 <= -1.0) {
    return (long double)3.1415927;
  }
  fVal2 = (long double)crt_acos87();
  return fVal2;
}
