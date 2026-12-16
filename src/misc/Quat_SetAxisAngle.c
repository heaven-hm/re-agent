/*
 * Project I.G.I. (2000) - decompiled function 004B4660
 *
 * Name      : Quat_SetAxisAngle
 * Module    : misc
 * Signature : void Quat_SetAxisAngle(Quat * q, const Vec3f * arg2, float arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SetAxisAngle(Quat * q, const Vec3f * arg2, float arg3)
{
  float * quat = (float *)igi_ptr((uintptr_t)(q));
  float * axis = (float *)igi_ptr((uintptr_t)(arg2));
  double angle = (double)(arg3);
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
