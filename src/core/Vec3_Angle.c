/*
 * Project I.G.I. (2000) - decompiled function 004B2B30
 *
 * Name      : Vec3_Angle
 * Module    : core
 * Signature : long double Vec3_Angle(float *parameter1,float *parameter2)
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

long double Vec3_Angle(float *parameter1,float *parameter2)
{
  float floatValue1;
  long double floatValue2;

  if (((*parameter1 == 0.0) && (parameter1[1] == 0.0)) && (parameter1[2] == 0.0)) {
    return (long double)0.0;
  }
  if (((*parameter2 == 0.0) && (parameter2[1] == 0.0)) && (parameter2[2] == 0.0)) {
    return (long double)0.0;
  }
  floatValue1 = (*parameter1 * *parameter2 + parameter1[1] * parameter2[1] + parameter1[2] * parameter2[2]) /
          (SQRT(parameter2[2] * parameter2[2] + parameter2[1] * parameter2[1] + *parameter2 * *parameter2) *
          SQRT(parameter1[2] * parameter1[2] + parameter1[1] * parameter1[1] + *parameter1 * *parameter1));
  if (1.0 <= floatValue1) {
    return (long double)0.0;
  }
  if (floatValue1 <= -1.0) {
    return (long double)3.1415927;
  }
  floatValue2 = (long double)crt_acos87();
  return floatValue2;
}
