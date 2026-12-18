/*
 * Project I.G.I. (2000) - decompiled function 005125C0
 *
 * Name      : BoneDynCubeObj_NearZHandler
 * Module    : anim
 * Signature : void BoneDynCubeObj_NearZHandler(BoneDynCubeObj * obj, NearZArg * nearZArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_NearZHandler(BoneDynCubeObj * obj, NearZArg * nearZArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(nearZArg));
  float floatValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t intValue7;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  floatValue6 = globalData_00bcadc0;
  if ((*(int32_t *)(object + 0xd4) == 1) && (ptrVal2 = *(int32_t **)(object + 0x74), ptrVal2 != (int32_t *)0x0))
  {
    intValue3 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    intValue7 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    floatValue1 = *(float *)(object + 0x78) * *(float *)(intValue7 + 0x30) +
            *(float *)(object + 0x7c) * *(float *)(intValue7 + 0x34) +
            *(float *)(object + 0x80) * *(float *)(intValue7 + 0x38) +
            (float)((long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08);
    floatValue5 = *(float *)(object + 0x84) * *(float *)(intValue7 + 0x30) +
            *(float *)(object + 0x88) * *(float *)(intValue7 + 0x34) +
            *(float *)(object + 0x8c) * *(float *)(intValue7 + 0x38) +
            (float)((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10);
    floatValue4 = *(float *)(object + 0x90) * *(float *)(intValue7 + 0x30) +
            *(float *)(object + 0x94) * *(float *)(intValue7 + 0x34) +
            *(float *)(object + 0x98) * *(float *)(intValue7 + 0x38) +
            (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18);
    stackFloat_18 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue5 + _globalData_00bcaae8 * floatValue4;
    stackFloat_14 = _globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue5 + _globalData_00bcaaf4 * floatValue4;
    stackFloat_10 = globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue5 + globalData_00bcab00 * floatValue4;
    if (*(float *)(object + 0xa4) <= *(float *)(object + 0xa8)) {
      floatValue1 = *(float *)(object + 0xa8);
    }
    else {
      floatValue1 = *(float *)(object + 0xa4);
    }
    if (floatValue1 <= *(float *)(object + 0xac)) {
      floatValue1 = *(float *)(object + 0xac);
    }
    else if (*(float *)(object + 0xa4) <= *(float *)(object + 0xa8)) {
      floatValue1 = *(float *)(object + 0xa8);
    }
    else {
      floatValue1 = *(float *)(object + 0xa4);
    }
    stackFloat_c = stackFloat_18;
    stackFloat_8 = stackFloat_14;
    stackFloat_4 = stackFloat_10;
    intValue7 = Mesh3D_Exclude((float *)(uintptr_t)(&stackFloat_18), (float)(floatValue1 * *(float *)(*(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc) + 0x3c)), (void *)(uintptr_t)(0));
    if ((intValue7 == 0) &&
       (stackFloat_10 = stackFloat_10 - *(float *)(intValue3 + 0x3c), stackFloat_10 <= *(float *)(arg + 8))) {
      if (stackFloat_10 < floatValue6) {
        stackFloat_10 = floatValue6;
      }
      *(float *)(arg + 8) = stackFloat_10;
      return;
    }
  }
  return;

}
