/*
 * Project I.G.I. (2000) - decompiled function 004B31F0
 *
 * Name      : Vec3d_Angle
 * Module    : core
 * Signature : long double Vec3d_Angle(const Vec3d * vec3D, const Vec3d * vec3D2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3d_Angle(const Vec3d * vec3D, const Vec3d * vec3D2)
{
  double * valueA = (double *)igi_ptr((uintptr_t)(vec3D));
  double * valueB = (double *)igi_ptr((uintptr_t)(vec3D2));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  char zero;
  long double floatValue8;
  long double floatValue9;

  zero = Vec3d_IsZero(valueA);
  if (zero != '\0') {
    return (long double)((long double)0.0);
  }
  zero = Vec3d_IsZero(valueB);
  if (zero != '\0') {
    return (long double)((long double)0.0);
  }
  doubleValue1 = valueA[2];
  doubleValue2 = valueB[2];
  doubleValue3 = valueA[1];
  doubleValue4 = valueB[1];
  doubleValue5 = *valueA;
  doubleValue6 = *valueB;
  floatValue8 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(valueA));
  floatValue9 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(valueB));
  floatValue8 = (long double)(doubleValue5 * doubleValue6 + doubleValue3 * doubleValue4 + doubleValue1 * doubleValue2) /
          (floatValue9 * (long double)(double)floatValue8);
  if ((long double)1.0 <= floatValue8) {
    return (long double)((long double)0.0);
  }
  if (floatValue8 <= (long double)-1.0) {
    return (long double)((long double)3.1415926535897944);
  }
  floatValue8 = (long double)crt_acos87();
  return (long double)(floatValue8);

}
