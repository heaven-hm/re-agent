/*
 * Project I.G.I. (2000) - decompiled function 00530F20
 *
 * Name      : ParticleSystem_IsVisible
 * Module    : fx
 * Signature : int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
{
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  double radius = (double)(floatValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;

  floatValue4 = (long double)*param - (long double)_globalData_00bcab08;
  floatValue5 = (long double)(param[1] - _globalData_00bcab10);
  floatValue6 = (long double)(param[2] - _globalData_00bcab18);
  floatValue1 = (float)((long double)globalData_00bcaae0 * floatValue4 +
                 (long double)globalData_00bcaae4 * floatValue5 + (long double)_globalData_00bcaae8 * floatValue6);
  floatValue2 = (float)((long double)_globalData_00bcaaec * floatValue4 +
                 (long double)_globalData_00bcaaf0 * floatValue5 + (long double)_globalData_00bcaaf4 * floatValue6);
  if (floatValue1 < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue2 < 0.0) {
    floatValue2 = -floatValue2;
  }
  floatValue3 = (float)((long double)globalData_00bcaaf8 * floatValue4 +
                 (long double)globalData_00bcaafc * floatValue5 + (long double)globalData_00bcab00 * floatValue6) + radius;
  if (floatValue3 < 0.0) {
    return (int)(0);
  }
  if ((0.0 <= floatValue1 - radius) && (globalData_00bcab20 * floatValue3 < floatValue1 - radius)) {
    return (int)(0);
  }
  if ((0.0 <= floatValue2 - radius) && (globalData_00bcab24 * floatValue3 < floatValue2 - radius)) {
    return (int)(0);
  }
  return (int)(1);

}
