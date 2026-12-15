/*
 * Project I.G.I. (2000) - decompiled function 004B2B30
 *
 * Name      : Vec3_Angle
 * Module    : core
 * Signature : long double Vec3_Angle(float * valueA, float * valueB)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3_Angle(float * valueA, float * valueB)
{
  float floatValue1;
  long double floatValue2;

  if (((*valueA == 0.0) && (valueA[1] == 0.0)) && (valueA[2] == 0.0)) {
    return (long double)0.0;
  }
  if (((*valueB == 0.0) && (valueB[1] == 0.0)) && (valueB[2] == 0.0)) {
    return (long double)0.0;
  }
  floatValue1 = (*valueA * *valueB + valueA[1] * valueB[1] + valueA[2] * valueB[2]) /
          (SQRT(valueB[2] * valueB[2] + valueB[1] * valueB[1] + *valueB * *valueB) *
          SQRT(valueA[2] * valueA[2] + valueA[1] * valueA[1] + *valueA * *valueA));
  if (1.0 <= floatValue1) {
    return (long double)0.0;
  }
  if (floatValue1 <= -1.0) {
    return (long double)3.1415927;
  }
  floatValue2 = (long double)crt_acos87();
  return floatValue2;
}
