/*
 * Project I.G.I. (2000) - decompiled function 005125C0
 *
 * Name      : BoneDynCubeObj_NearZHandler
 * Module    : anim
 * Signature : void BoneDynCubeObj_NearZHandler(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_NearZHandler(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  floatValue6 = globalData_00bcadc0;
  if ((*(int32_t *)(parameter1 + 0xd4) == 1) && (pointerValue2 = *(int32_t **)(parameter1 + 0x74), pointerValue2 != (int32_t *)0x0))
  {
    integerValue3 = *(int32_t *)(*(int32_t *)(*pointerValue2 + 0xc) + 0xc);
    integerValue7 = *(int32_t *)(*(int32_t *)(*pointerValue2 + 0xc) + 0xc);
    floatValue1 = *(float *)(parameter1 + 0x78) * *(float *)(integerValue7 + 0x30) +
            *(float *)(parameter1 + 0x7c) * *(float *)(integerValue7 + 0x34) +
            *(float *)(parameter1 + 0x80) * *(float *)(integerValue7 + 0x38) +
            (float)((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08);
    floatValue5 = *(float *)(parameter1 + 0x84) * *(float *)(integerValue7 + 0x30) +
            *(float *)(parameter1 + 0x88) * *(float *)(integerValue7 + 0x34) +
            *(float *)(parameter1 + 0x8c) * *(float *)(integerValue7 + 0x38) +
            (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
    floatValue4 = *(float *)(parameter1 + 0x90) * *(float *)(integerValue7 + 0x30) +
            *(float *)(parameter1 + 0x94) * *(float *)(integerValue7 + 0x34) +
            *(float *)(parameter1 + 0x98) * *(float *)(integerValue7 + 0x38) +
            (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
    stackFloatValue_18 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue5 + _globalData_00bcaae8 * floatValue4;
    stackFloatValue_14 = _globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue5 + _globalData_00bcaaf4 * floatValue4;
    stackFloatValue_10 = globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue5 + globalData_00bcab00 * floatValue4;
    if (*(float *)(parameter1 + 0xa4) <= *(float *)(parameter1 + 0xa8)) {
      floatValue1 = *(float *)(parameter1 + 0xa8);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0xa4);
    }
    if (floatValue1 <= *(float *)(parameter1 + 0xac)) {
      floatValue1 = *(float *)(parameter1 + 0xac);
    }
    else if (*(float *)(parameter1 + 0xa4) <= *(float *)(parameter1 + 0xa8)) {
      floatValue1 = *(float *)(parameter1 + 0xa8);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0xa4);
    }
    stackFloatValue_c = stackFloatValue_18;
    stackFloatValue_8 = stackFloatValue_14;
    stackFloatValue_4 = stackFloatValue_10;
    integerValue7 = Render_DrawBoneMesh(&stackFloatValue_18,
                                floatValue1 * *(float *)(*(int32_t *)(*(int32_t *)(*pointerValue2 + 0xc) + 0xc) + 0x3c),0
                               );
    if ((integerValue7 == 0) &&
       (stackFloatValue_10 = stackFloatValue_10 - *(float *)(integerValue3 + 0x3c), stackFloatValue_10 <= *(float *)(parameter2 + 8))) {
      if (stackFloatValue_10 < floatValue6) {
        stackFloatValue_10 = floatValue6;
      }
      *(float *)(parameter2 + 8) = stackFloatValue_10;
      return;
    }
  }
  return;
}
