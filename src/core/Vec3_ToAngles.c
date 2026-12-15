/*
 * Project I.G.I. (2000) - decompiled function 004B2D00
 *
 * Name      : Vec3_ToAngles
 * Module    : core
 * Signature : void Vec3_ToAngles(float *parameter1,float *parameter2,float *parameter3)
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

void Vec3_ToAngles(float *parameter1,float *parameter2,float *parameter3)
{
  float floatValue1;
  long double floatValue2;

  if (*parameter1 == 0.0) {
    *parameter3 = 0.0;
  }
  else {
    floatValue2 = (long double)fpatan((long double)parameter1[1],(long double)*parameter1);
    *parameter3 = (float)floatValue2;
  }
  floatValue1 = SQRT(parameter1[2] * parameter1[2] + parameter1[1] * parameter1[1] + *parameter1 * *parameter1);
  if (floatValue1 == 0.0) {
    *parameter2 = 0.0;
    return;
  }
  floatValue2 = (long double)Math_ASinF(parameter1[2] / floatValue1);
  *parameter2 = (float)-floatValue2;
  return;
}
