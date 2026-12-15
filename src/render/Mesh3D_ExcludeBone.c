/*
 * Project I.G.I. (2000) - decompiled function 004D06C0
 *
 * Name      : Mesh3D_ExcludeBone
 * Module    : render
 * Signature : uint32_t Mesh3D_ExcludeBone(int32_t arg1, uint32_t arg2)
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

uint32_t Mesh3D_ExcludeBone(int32_t arg1, uint32_t arg2)
{
  long double fVal1;
  long double fVal2;
  long double fVal3;
  float local_c;
  float local_8;
  float local_4;

  fVal1 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
  fVal2 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
  fVal3 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
  local_c = (float)((long double)globalData_00bcaae0 * fVal1 +
                   (long double)globalData_00bcaae4 * fVal2 + (long double)_globalData_00bcaae8 * fVal3);
  local_8 = (float)((long double)_globalData_00bcaaec * fVal1 +
                   (long double)_globalData_00bcaaf0 * fVal2 + (long double)_globalData_00bcaaf4 * fVal3);
  local_4 = (float)((long double)globalData_00bcaaf8 * fVal1 +
                   (long double)globalData_00bcaafc * fVal2 + (long double)globalData_00bcab00 * fVal3);
  Mesh3D_Exclude(&local_c,*(float *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x74) + 0xc) + 0xc)
                                         + 0x3c) * 1.41,arg2);
  return;
}
