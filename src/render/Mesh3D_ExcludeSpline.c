/*
 * Project I.G.I. (2000) - decompiled function 004D0790
 *
 * Name      : Mesh3D_ExcludeSpline
 * Module    : render
 * Signature : void Mesh3D_ExcludeSpline(float parameter1,uint32_t parameter2)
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

void Mesh3D_ExcludeSpline(float parameter1,uint32_t parameter2)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  floatPointer1 = *(float **)((int32_t)parameter1 + 0x5a0);
  floatValue5 = (long double)*(double *)((int32_t)parameter1 + 0x20) - (long double)_globalData_00bcab08;
  if (floatPointer1 == (float *)0x0) {
    floatValue6 = (long double)*(double *)((int32_t)parameter1 + 0x28) - (long double)_globalData_00bcab10;
    floatValue7 = (long double)*(double *)((int32_t)parameter1 + 0x30) - (long double)_globalData_00bcab18;
    parameter1 = *(float *)((int32_t)parameter1 + 0x44);
    localValue_c = (float)((long double)globalData_00bcaae0 * floatValue5 +
                     (long double)globalData_00bcaae4 * floatValue6 + (long double)_globalData_00bcaae8 * floatValue7);
    localValue_8 = (float)((long double)_globalData_00bcaaec * floatValue5 +
                     (long double)_globalData_00bcaaf0 * floatValue6 + (long double)_globalData_00bcaaf4 * floatValue7);
    localValue_4 = (float)((long double)globalData_00bcaaf8 * floatValue5 +
                     (long double)globalData_00bcaafc * floatValue6 + (long double)globalData_00bcab00 * floatValue7);
  }
  else {
    floatValue2 = (float)floatValue5 + *floatPointer1;
    floatValue3 = (float)((long double)*(double *)((int32_t)parameter1 + 0x28) - (long double)_globalData_00bcab10) + floatPointer1[1];
    floatValue4 = (float)((long double)*(double *)((int32_t)parameter1 + 0x30) - (long double)_globalData_00bcab18) + floatPointer1[2];
    localValue_c = globalData_00bcaae0 * floatValue2 + globalData_00bcaae4 * floatValue3 + _globalData_00bcaae8 * floatValue4;
    localValue_8 = _globalData_00bcaaec * floatValue2 + _globalData_00bcaaf0 * floatValue3 + _globalData_00bcaaf4 * floatValue4;
    localValue_4 = globalData_00bcaaf8 * floatValue2 + globalData_00bcaafc * floatValue3 + globalData_00bcab00 * floatValue4;
    parameter1 = floatPointer1[3];
  }
  localValue_18 = localValue_c;
  localValue_14 = localValue_8;
  localValue_10 = localValue_4;
  Render_DrawBoneMesh(&localValue_18,parameter1,parameter2);
  return;
}
