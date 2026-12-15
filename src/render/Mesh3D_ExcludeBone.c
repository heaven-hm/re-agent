/*
 * Project I.G.I. (2000) - decompiled function 004D06C0
 *
 * Name      : Mesh3D_ExcludeBone
 * Module    : render
 * Signature : uint32_t Mesh3D_ExcludeBone(int32_t object, uint32_t clip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh3D_ExcludeBone(int32_t object, uint32_t clip)
{
  long double floatValue1;
  long double floatValue2;
  long double floatValue3;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  floatValue1 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
  floatValue2 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
  floatValue3 = (long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18;
  localVar_c = (float)((long double)globalData_00bcaae0 * floatValue1 +
                   (long double)globalData_00bcaae4 * floatValue2 + (long double)_globalData_00bcaae8 * floatValue3);
  localVar_8 = (float)((long double)_globalData_00bcaaec * floatValue1 +
                   (long double)_globalData_00bcaaf0 * floatValue2 + (long double)_globalData_00bcaaf4 * floatValue3);
  localVar_4 = (float)((long double)globalData_00bcaaf8 * floatValue1 +
                   (long double)globalData_00bcaafc * floatValue2 + (long double)globalData_00bcab00 * floatValue3);
  Mesh3D_Exclude(&localVar_c,*(float *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(object + 0x74) + 0xc) + 0xc)
                                         + 0x3c) * 1.41,clip);
  return 0;
}
