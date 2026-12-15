/*
 * Project I.G.I. (2000) - decompiled function 004B31F0
 *
 * Name      : Vec3d_Angle
 * Module    : core
 * Signature : long double Vec3d_Angle(double *arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3d_Angle(double *arg1, double *arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  char cVal7;
  long double fVal8;
  long double fVal9;

  cVal7 = Vec3d_IsZero(arg1);
  if (cVal7 != '\0') {
    return (long double)0.0;
  }
  cVal7 = Vec3d_IsZero(arg2);
  if (cVal7 != '\0') {
    return (long double)0.0;
  }
  dVal1 = arg1[2];
  dVal2 = arg2[2];
  dVal3 = arg1[1];
  dVal4 = arg2[1];
  dVal5 = *arg1;
  dVal6 = *arg2;
  fVal8 = (long double)Vec3d_Length(arg1);
  fVal9 = (long double)Vec3d_Length(arg2);
  fVal8 = (long double)(dVal5 * dVal6 + dVal3 * dVal4 + dVal1 * dVal2) /
          (fVal9 * (long double)(double)fVal8);
  if ((long double)1.0 <= fVal8) {
    return (long double)0.0;
  }
  if (fVal8 <= (long double)-1.0) {
    return (long double)3.1415926535897944;
  }
  fVal8 = (long double)crt_acos87();
  return fVal8;
}
