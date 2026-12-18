/*
 * Project I.G.I. (2000) - decompiled function 004B2C70
 *
 * Name      : Vec3_RayPlane
 * Module    : core
 * Signature : int Vec3_RayPlane(float * floatPtr, const float * floatPtr2, const float * dir, const float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Vec3_RayPlane(float * floatPtr, const float * floatPtr2, const float * dir, const float * floatPtr3)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * param = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * direction = (float *)igi_ptr((uintptr_t)(dir));
  float * normal = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float floatValue1;

  floatValue1 = normal[2] * direction[2] + *direction * *normal + direction[1] * normal[1];
  if ((floatValue1 <= 1e-05) && (-1e-05 <= floatValue1)) {
    *out = 0.0;
    out[1] = 0.0;
    out[2] = 0.0;
    return (int)(0);
  }
  floatValue1 = (param[1] * normal[1] + *param * *normal + param[2] * normal[2]) / floatValue1;
  *out = *param - floatValue1 * *direction;
  out[1] = param[1] - floatValue1 * direction[1];
  out[2] = param[2] - floatValue1 * direction[2];
  return (int)(1);

}
