/*
 * Project I.G.I. (2000) - decompiled function 004D0790
 *
 * Name      : Mesh3D_ExcludeSpline
 * Module    : render
 * Signature : int Mesh3D_ExcludeSpline(SplineMeshObj * splineMeshObj, void * dataPtr)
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

int Mesh3D_ExcludeSpline(SplineMeshObj * splineMeshObj, void * dataPtr)
{
  double object = (double)igi_guest_addr((const void *)(splineMeshObj));
  uint32_t clip = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  floatPtr1 = *(float **)(uintptr_t)(int64_t)(((int32_t)object + 0x5a0));
  floatValue5 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)object + 0x20)) - (long double)_globalData_00bcab08;
  if (floatPtr1 == (float *)0x0) {
    floatValue6 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)object + 0x28)) - (long double)_globalData_00bcab10;
    floatValue7 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)object + 0x30)) - (long double)_globalData_00bcab18;
    object = *(float *)(uintptr_t)(int64_t)(((int32_t)object + 0x44));
    localVar_c = (float)((long double)globalData_00bcaae0 * floatValue5 +
                     (long double)globalData_00bcaae4 * floatValue6 + (long double)_globalData_00bcaae8 * floatValue7);
    localVar_8 = (float)((long double)_globalData_00bcaaec * floatValue5 +
                     (long double)_globalData_00bcaaf0 * floatValue6 + (long double)_globalData_00bcaaf4 * floatValue7);
    localVar_4 = (float)((long double)globalData_00bcaaf8 * floatValue5 +
                     (long double)globalData_00bcaafc * floatValue6 + (long double)globalData_00bcab00 * floatValue7);
  }
  else {
    floatValue2 = (float)floatValue5 + *floatPtr1;
    floatValue3 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)object + 0x28)) - (long double)_globalData_00bcab10) + floatPtr1[1];
    floatValue4 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)object + 0x30)) - (long double)_globalData_00bcab18) + floatPtr1[2];
    localVar_c = globalData_00bcaae0 * floatValue2 + globalData_00bcaae4 * floatValue3 + _globalData_00bcaae8 * floatValue4;
    localVar_8 = _globalData_00bcaaec * floatValue2 + _globalData_00bcaaf0 * floatValue3 + _globalData_00bcaaf4 * floatValue4;
    localVar_4 = globalData_00bcaaf8 * floatValue2 + globalData_00bcaafc * floatValue3 + globalData_00bcab00 * floatValue4;
    object = floatPtr1[3];
  }
  localVar_18 = localVar_c;
  localVar_14 = localVar_8;
  localVar_10 = localVar_4;
  Mesh3D_Exclude((float *)(uintptr_t)(&localVar_18), (float)(object), (void *)(uintptr_t)(clip));
  return (int)(0);

}
