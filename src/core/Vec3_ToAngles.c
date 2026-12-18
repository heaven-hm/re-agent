/*
 * Project I.G.I. (2000) - decompiled function 004B2D00
 *
 * Name      : Vec3_ToAngles
 * Module    : core
 * Signature : void Vec3_ToAngles(const float * floatPtr, float * floatPtr2, float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Vec3_ToAngles(const float * floatPtr, float * floatPtr2, float * floatPtr3)
{
  float * vector = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * pitch = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * yaw = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float floatValue1;
  long double floatValue2;

  if (*vector == 0.0) {
    *yaw = 0.0;
  }
  else {
    floatValue2 = (long double)fpatan((long double)vector[1],(long double)*vector);
    *yaw = (float)floatValue2;
  }
  floatValue1 = SQRT(vector[2] * vector[2] + vector[1] * vector[1] + *vector * *vector);
  if (floatValue1 == 0.0) {
    *pitch = 0.0;
    return;
  }
  floatValue2 = (long double)Math_ASinF(vector[2] / floatValue1);
  *pitch = (float)-floatValue2;
  return;

}
