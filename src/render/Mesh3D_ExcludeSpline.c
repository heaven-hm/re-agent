/*
 * Project I.G.I. (2000) - decompiled function 004D0790
 *
 * Name      : Mesh3D_ExcludeSpline
 * Module    : render
 * Signature : uint32_t Mesh3D_ExcludeSpline(double arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh3D_ExcludeSpline(double arg1, uint32_t arg2)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  long double fVal5;
  long double fVal6;
  long double fVal7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  fPtr1 = *(float **)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5a0));
  fVal5 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20)) - (long double)_globalData_00bcab08;
  if (fPtr1 == (float *)0x0) {
    fVal6 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)) - (long double)_globalData_00bcab10;
    fVal7 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x30)) - (long double)_globalData_00bcab18;
    arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44));
    local_c = (float)((long double)globalData_00bcaae0 * fVal5 +
                     (long double)globalData_00bcaae4 * fVal6 + (long double)_globalData_00bcaae8 * fVal7);
    local_8 = (float)((long double)_globalData_00bcaaec * fVal5 +
                     (long double)_globalData_00bcaaf0 * fVal6 + (long double)_globalData_00bcaaf4 * fVal7);
    local_4 = (float)((long double)globalData_00bcaaf8 * fVal5 +
                     (long double)globalData_00bcaafc * fVal6 + (long double)globalData_00bcab00 * fVal7);
  }
  else {
    fVal2 = (float)fVal5 + *fPtr1;
    fVal3 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)) - (long double)_globalData_00bcab10) + fPtr1[1];
    fVal4 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x30)) - (long double)_globalData_00bcab18) + fPtr1[2];
    local_c = globalData_00bcaae0 * fVal2 + globalData_00bcaae4 * fVal3 + _globalData_00bcaae8 * fVal4;
    local_8 = _globalData_00bcaaec * fVal2 + _globalData_00bcaaf0 * fVal3 + _globalData_00bcaaf4 * fVal4;
    local_4 = globalData_00bcaaf8 * fVal2 + globalData_00bcaafc * fVal3 + globalData_00bcab00 * fVal4;
    arg1 = fPtr1[3];
  }
  local_18 = local_c;
  local_14 = local_8;
  local_10 = local_4;
  Mesh3D_Exclude(&local_18,arg1,arg2);
  return;
}
