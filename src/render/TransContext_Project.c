/*
 * Project I.G.I. (2000) - decompiled function 00497F20
 *
 * Name      : TransContext_Project
 * Module    : render
 * Signature : void TransContext_Project(float * floatPtr, float * floatPtr2, const double * doublePtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Project(float * floatPtr, float * floatPtr2, const double * doublePtr)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * depth = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double * param = (double *)igi_ptr((uintptr_t)(doublePtr));
  long double floatValue1;
  long double floatValue2;
  long double floatValue3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;

  floatValue1 = (long double)*param - (long double)_globalData_00bcab08;
  floatValue2 = (long double)param[1] - (long double)_globalData_00bcab10;
  floatValue3 = (long double)param[2] - (long double)_globalData_00bcab18;
  floatValue4 = (long double)_globalData_00bcaae8;
  floatValue5 = (long double)globalData_00bcaae4;
  floatValue6 = (long double)globalData_00bcaae0;
  floatValue7 = (long double)_globalData_00bcaaf4;
  floatValue8 = (long double)_globalData_00bcaaf0;
  floatValue9 = (long double)_globalData_00bcaaec;
  floatValue10 = (long double)globalData_00bcaaf8 * floatValue1 +
           (long double)globalData_00bcaafc * floatValue2 + (long double)globalData_00bcab00 * floatValue3;
  *depth = (float)floatValue10;
  if ((long double)0.0 < floatValue10) {
    *out = (float)((long double)globalData_00bcab28 *
                       (long double)(float)(floatValue6 * floatValue1 + floatValue5 * floatValue2 + floatValue4 * floatValue3) *
                       ((long double)1.0 / floatValue10) + (long double)_globalData_00bcab30);
    out[1] = (float)((long double)globalData_00bcab2c *
                         (long double)(float)(floatValue9 * floatValue1 + floatValue8 * floatValue2 + floatValue7 * floatValue3) *
                         ((long double)1.0 / floatValue10) + (long double)_globalData_00bcab34);
    return;
  }
  return;

}
