/*
 * Project I.G.I. (2000) - decompiled function 0049B2D0
 *
 * Name      : Fog_SetRange
 * Module    : misc
 * Signature : void Fog_SetRange(const Vec3d * pos, float floatValue)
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

void Fog_SetRange(const Vec3d * pos, float floatValue)
{
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double radius = (double)(floatValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  long double floatValue5;
  long double floatValue6;

  doubleValue4 = position[1];
  floatValue5 = (long double)globalData_00bcaaf8 * ((long double)*position - (long double)_globalData_00bcab08) +
          (long double)globalData_00bcaafc * ((long double)(float)doubleValue4 - (long double)_globalData_00bcab10) +
          (long double)globalData_00bcab00 * ((long double)(float)position[2] - (long double)_globalData_00bcab18);
  floatValue1 = (float)(floatValue5 - (long double)radius);
  floatValue2 = (float)(floatValue5 + (long double)radius);
  floatValue6 = (long double)1.4426950408889634 *
          (long double)globalData_00bcabec * (long double)floatValue1 * (long double)globalData_00b46d04;
  floatValue5 = ROUND(floatValue6);
  floatValue6 = (long double)f2xm1(floatValue6 - floatValue5);
  floatValue5 = (long double)fscale((long double)1 + floatValue6,floatValue5);
  floatValue3 = (float)((long double)1.0 / floatValue5);
  floatValue6 = (long double)1.4426950408889634 *
          (long double)globalData_00bcabec * (long double)floatValue2 * (long double)globalData_00b46d04;
  floatValue5 = ROUND(floatValue6);
  floatValue6 = (long double)f2xm1(floatValue6 - floatValue5);
  floatValue5 = (long double)fscale((long double)1 + floatValue6,floatValue5);
  floatValue6 = (long double)1.0 / floatValue5 - (long double)floatValue3;
  if ((floatValue6 == (long double)0.0) || (floatValue3 == 0.0)) {
    radius = 0.0;
  }
  else {
    floatValue2 = ((float)((long double)1.0 / floatValue5) * floatValue1 - floatValue3 * floatValue2) / (float)floatValue6;
    radius = (floatValue2 - (floatValue2 - floatValue1) / floatValue3) * globalData_00bcabec;
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x24,radius);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x25,(float)doubleValue4);
  return;

}
