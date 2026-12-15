/*
 * Project I.G.I. (2000) - decompiled function 00497F20
 *
 * Name      : TransContext_Project
 * Module    : render
 * Signature : uint32_t TransContext_Project(float *arg1, float *arg2, double *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TransContext_Project(float *arg1, float *arg2, double *arg3)
{
  long double fVal1;
  long double fVal2;
  long double fVal3;
  long double fVal4;
  long double fVal5;
  long double fVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;
  long double fVal10;

  fVal1 = (long double)*arg3 - (long double)_globalData_00bcab08;
  fVal2 = (long double)arg3[1] - (long double)_globalData_00bcab10;
  fVal3 = (long double)arg3[2] - (long double)_globalData_00bcab18;
  fVal4 = (long double)_globalData_00bcaae8;
  fVal5 = (long double)globalData_00bcaae4;
  fVal6 = (long double)globalData_00bcaae0;
  fVal7 = (long double)_globalData_00bcaaf4;
  fVal8 = (long double)_globalData_00bcaaf0;
  fVal9 = (long double)_globalData_00bcaaec;
  fVal10 = (long double)globalData_00bcaaf8 * fVal1 +
           (long double)globalData_00bcaafc * fVal2 + (long double)globalData_00bcab00 * fVal3;
  *arg2 = (float)fVal10;
  if ((long double)0.0 < fVal10) {
    *arg1 = (float)((long double)globalData_00bcab28 *
                       (long double)(float)(fVal6 * fVal1 + fVal5 * fVal2 + fVal4 * fVal3) *
                       ((long double)1.0 / fVal10) + (long double)_globalData_00bcab30);
    arg1[1] = (float)((long double)globalData_00bcab2c *
                         (long double)(float)(fVal9 * fVal1 + fVal8 * fVal2 + fVal7 * fVal3) *
                         ((long double)1.0 / fVal10) + (long double)_globalData_00bcab34);
    return;
  }
  return;
}
