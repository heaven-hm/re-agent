/*
 * Project I.G.I. (2000) - decompiled function 004B31F0
 *
 * Name      : Vec3d_Angle
 * Module    : core
 * Signature : long double Vec3d_Angle(double *parameter1,double *parameter2)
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

long double Vec3d_Angle(double *parameter1,double *parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  char characterValue7;
  long double floatValue8;
  long double floatValue9;

  characterValue7 = Vec3d_IsZero(parameter1);
  if (characterValue7 != '\0') {
    return (long double)0.0;
  }
  characterValue7 = Vec3d_IsZero(parameter2);
  if (characterValue7 != '\0') {
    return (long double)0.0;
  }
  doubleValue1 = parameter1[2];
  doubleValue2 = parameter2[2];
  doubleValue3 = parameter1[1];
  doubleValue4 = parameter2[1];
  doubleValue5 = *parameter1;
  doubleValue6 = *parameter2;
  floatValue8 = (long double)Vec3d_Length(parameter1);
  floatValue9 = (long double)Vec3d_Length(parameter2);
  floatValue8 = (long double)(doubleValue5 * doubleValue6 + doubleValue3 * doubleValue4 + doubleValue1 * doubleValue2) /
          (floatValue9 * (long double)(double)floatValue8);
  if ((long double)1.0 <= floatValue8) {
    return (long double)0.0;
  }
  if (floatValue8 <= (long double)-1.0) {
    return (long double)3.1415926535897944;
  }
  floatValue8 = (long double)crt_acos87();
  return floatValue8;
}
