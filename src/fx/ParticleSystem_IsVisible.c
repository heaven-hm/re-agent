/*
 * Project I.G.I. (2000) - decompiled function 00530F20
 *
 * Name      : ParticleSystem_IsVisible
 * Module    : fx
 * Signature : uint32_t ParticleSystem_IsVisible(double *arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ParticleSystem_IsVisible(double *arg1, double arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  long double fVal4;
  long double fVal5;
  long double fVal6;

  fVal4 = (long double)*arg1 - (long double)_globalData_00bcab08;
  fVal5 = (long double)(arg1[1] - _globalData_00bcab10);
  fVal6 = (long double)(arg1[2] - _globalData_00bcab18);
  fVal1 = (float)((long double)globalData_00bcaae0 * fVal4 +
                 (long double)globalData_00bcaae4 * fVal5 + (long double)_globalData_00bcaae8 * fVal6);
  fVal2 = (float)((long double)_globalData_00bcaaec * fVal4 +
                 (long double)_globalData_00bcaaf0 * fVal5 + (long double)_globalData_00bcaaf4 * fVal6);
  if (fVal1 < 0.0) {
    fVal1 = -fVal1;
  }
  if (fVal2 < 0.0) {
    fVal2 = -fVal2;
  }
  fVal3 = (float)((long double)globalData_00bcaaf8 * fVal4 +
                 (long double)globalData_00bcaafc * fVal5 + (long double)globalData_00bcab00 * fVal6) + arg2;
  if (fVal3 < 0.0) {
    return 0;
  }
  if ((0.0 <= fVal1 - arg2) && (globalData_00bcab20 * fVal3 < fVal1 - arg2)) {
    return 0;
  }
  if ((0.0 <= fVal2 - arg2) && (globalData_00bcab24 * fVal3 < fVal2 - arg2)) {
    return 0;
  }
  return 1;
}
