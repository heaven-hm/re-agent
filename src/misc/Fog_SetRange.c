/*
 * Project I.G.I. (2000) - decompiled function 0049B2D0
 *
 * Name      : Fog_SetRange
 * Module    : misc
 * Signature : uint32_t Fog_SetRange(double *arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Fog_SetRange(double *arg1, double arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double dVal4;
  long double fVal5;
  long double fVal6;

  dVal4 = arg1[1];
  fVal5 = (long double)globalData_00bcaaf8 * ((long double)*arg1 - (long double)_globalData_00bcab08) +
          (long double)globalData_00bcaafc * ((long double)(float)dVal4 - (long double)_globalData_00bcab10) +
          (long double)globalData_00bcab00 * ((long double)(float)arg1[2] - (long double)_globalData_00bcab18);
  fVal1 = (float)(fVal5 - (long double)arg2);
  fVal2 = (float)(fVal5 + (long double)arg2);
  fVal6 = (long double)1.4426950408889634 *
          (long double)globalData_00bcabec * (long double)fVal1 * (long double)globalData_00b46d04;
  fVal5 = ROUND(fVal6);
  fVal6 = (long double)f2xm1(fVal6 - fVal5);
  fVal5 = (long double)fscale((long double)1 + fVal6,fVal5);
  fVal3 = (float)((long double)1.0 / fVal5);
  fVal6 = (long double)1.4426950408889634 *
          (long double)globalData_00bcabec * (long double)fVal2 * (long double)globalData_00b46d04;
  fVal5 = ROUND(fVal6);
  fVal6 = (long double)f2xm1(fVal6 - fVal5);
  fVal5 = (long double)fscale((long double)1 + fVal6,fVal5);
  fVal6 = (long double)1.0 / fVal5 - (long double)fVal3;
  if ((fVal6 == (long double)0.0) || (fVal3 == 0.0)) {
    arg2 = 0.0;
  }
  else {
    fVal2 = ((float)((long double)1.0 / fVal5) * fVal1 - fVal3 * fVal2) / (float)fVal6;
    arg2 = (fVal2 - (fVal2 - fVal1) / fVal3) * globalData_00bcabec;
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x24,arg2);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x25,(float)dVal4);
  return;
}
