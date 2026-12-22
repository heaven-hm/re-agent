/*
 * Project I.G.I. (2000) - decompiled function 004B4660
 *
 * Name      : Quat_SetAxisAngle
 * Module    : misc
 * Signature : void Quat_SetAxisAngle(Quat * quat2, const Vec3f * vec3F, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SetAxisAngle(Quat * quat2, const Vec3f * vec3F, float floatValue)
{
  float * quat = (float *)igi_ptr((uintptr_t)(quat2));
  float * axis = (float *)igi_ptr((uintptr_t)(vec3F));
  double angle = (double)(floatValue);
  float floatValue1;
  long double floatValue2;

  floatValue2 = (long double)fsin((long double)angle * (long double)0.5);
  *quat = (float)(floatValue2 * (long double)*axis);
  quat[1] = (float)(floatValue2 * (long double)axis[1]);
  floatValue1 = axis[2];
  quat[4] = 0.0;
  quat[2] = (float)(floatValue2 * (long double)floatValue1);
  floatValue2 = (long double)fcos((long double)angle * (long double)0.5);
  quat[3] = (float)floatValue2;
  return;

}
