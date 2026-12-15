/*
 * Project I.G.I. (2000) - decompiled function 004D0180
 *
 * Name      : Render_DrawRigidMesh
 * Module    : render
 * Signature : int32_t Render_DrawRigidMesh(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Render_DrawRigidMesh(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t *pointerValue7;
  float *floatPointer8;
  uint8_t *unsignedPointer9;
  int32_t integerValue10;
  int32_t *pointerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  long double floatValue14;
  long double floatValue15;
  uint8_t localValue_14 [4];
  float localValue_10 [4];

  pointerValue7 = *(int32_t **)(parameter1 + 0x6c);
  if (pointerValue7 == (int32_t *)0x0) {
    return 0;
  }
  floatPointer8 = *(float **)(parameter1 + 0x5a0);
  floatValue14 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
  floatValue15 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
  if (floatPointer8 == (float *)0x0) {
    floatValue14 = (long double)globalData_00bcaaf8 * floatValue14 +
             (long double)globalData_00bcaafc * floatValue15 +
             (long double)globalData_00bcab00 * ((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18)
    ;
    floatValue2 = *(float *)(parameter1 + 0x44);
  }
  else {
    localValue_10[0] = (float)floatValue15;
    localValue_10[1] = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
    floatValue14 = (long double)globalData_00bcaaf8 * (floatValue14 + (long double)*floatPointer8) +
             (long double)globalData_00bcaafc * ((long double)localValue_10[0] + (long double)floatPointer8[1]) +
             (long double)globalData_00bcab00 * ((long double)localValue_10[1] + (long double)floatPointer8[2]);
    floatValue2 = floatPointer8[3];
  }
  floatValue15 = (long double)floatValue2;
  integerValue12 = (int32_t)(int16_t)pointerValue7[0xf];
  if (pointerValue7[9] != 0) {
    integerValue13 = 0;
    floatValue2 = (float)((long double)globalData_00bcab20 * (floatValue14 - floatValue15));
    if ((float)pointerValue7[0xe] < floatValue2) {
      return -1;
    }
    if (((float)pointerValue7[10] == 0.0) && (integerValue13 = integerValue12 + -1, 1 < integerValue13)) {
      integerValue13 = 1;
    }
    pointerValue11 = pointerValue7 + integerValue13 + 10;
    if ((float)pointerValue7[integerValue13 + 10] < floatValue2) {
      do {
        if (integerValue12 + -1 <= integerValue13) {
          return integerValue13;
        }
        floatPointer8 = (float *)(pointerValue11 + 1);
        pointerValue11 = pointerValue11 + 1;
        integerValue13 = integerValue13 + 1;
      } while (*floatPointer8 < floatValue2);
    }
    return integerValue13;
  }
  integerValue13 = 0;
  floatValue2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - floatValue15) +
                 floatValue15);
  floatValue3 = (float)(floatValue14 - (long double)floatValue2);
  if ((long double)0.0 < floatValue14 - (long double)floatValue2) {
    floatValue4 = 1.0 / floatValue3;
    floatValue6 = 1.0 / (_globalData_00a4ee88 * floatValue2);
    if (1 < integerValue12) {
      integerValue10 = integerValue12 + -1;
      integerValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue7 + 0xc) + 0xc) + 0x60);
      floatPointer8 = localValue_10;
      do {
        pointerValue7 = pointerValue7 + 1;
        integerValue10 = integerValue10 + -1;
        floatValue5 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue7 + 0xc) + 0xc) + 0x60) / (float)integerValue1;
        *floatPointer8 = floatValue5 * floatValue5 * floatValue6;
        floatPointer8 = floatPointer8 + 1;
      } while (integerValue10 != 0);
    }
    if (floatValue4 < globalData_00bcab20 * floatValue6) {
      unsignedPointer9 = localValue_14;
      do {
        if (integerValue12 + -1 <= integerValue13) break;
        floatPointer8 = (float *)(unsignedPointer9 + 4);
        unsignedPointer9 = unsignedPointer9 + 4;
        integerValue13 = integerValue13 + 1;
      } while (floatValue4 < globalData_00bcab20 * *floatPointer8);
    }
    if ((integerValue13 == integerValue12 + -1) && (_globalData_00a4ee94 * floatValue2 < globalData_00bcab20 * floatValue3)) {
      return -1;
    }
  }
  return integerValue13;
}
