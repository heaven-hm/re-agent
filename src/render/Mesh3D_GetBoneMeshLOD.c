/*
 * Project I.G.I. (2000) - decompiled function 004CFF70
 *
 * Name      : Mesh3D_GetBoneMeshLOD
 * Module    : render
 * Signature : int32_t Mesh3D_GetBoneMeshLOD(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Mesh3D_GetBoneMeshLOD(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  uint8_t *unsignedPointer9;
  int32_t *pointerValue10;
  float *floatPointer11;
  int32_t integerValue12;
  int32_t integerValue13;
  long double floatValue14;
  long double floatValue15;
  uint8_t localValue_14 [4];
  float localValue_10 [4];

  pointerValue7 = *(int32_t **)(parameter1 + 0x74);
  if (pointerValue7 == (int32_t *)0x0) {
    return 0;
  }
  localValue_10[0] = (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
  localValue_10[1] = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
  integerValue8 = *(int32_t *)(*(int32_t *)(*pointerValue7 + 0xc) + 0xc);
  integerValue12 = (int32_t)(int16_t)pointerValue7[0xf];
  floatValue15 = (long double)globalData_00bcaaf8 *
           (((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08) +
           (long double)*(float *)(integerValue8 + 0x30)) +
           (long double)globalData_00bcaafc * ((long double)localValue_10[0] + (long double)*(float *)(integerValue8 + 0x34)) +
           (long double)globalData_00bcab00 * ((long double)localValue_10[1] + (long double)*(float *)(integerValue8 + 0x38));
  floatValue14 = (long double)*(float *)(parameter1 + 0xa0);
  if (pointerValue7[9] != 0) {
    integerValue8 = 0;
    floatValue2 = (float)((long double)globalData_00bcab20 * (floatValue15 - floatValue14));
    if ((float)pointerValue7[0xe] < floatValue2) {
      return -1;
    }
    if (((float)pointerValue7[10] == 0.0) && (integerValue8 = integerValue12 + -1, 1 < integerValue8)) {
      integerValue8 = 1;
    }
    pointerValue10 = pointerValue7 + integerValue8 + 10;
    if ((float)pointerValue7[integerValue8 + 10] < floatValue2) {
      do {
        if (integerValue12 + -1 <= integerValue8) {
          return integerValue8;
        }
        floatPointer11 = (float *)(pointerValue10 + 1);
        pointerValue10 = pointerValue10 + 1;
        integerValue8 = integerValue8 + 1;
      } while (*floatPointer11 < floatValue2);
    }
    return integerValue8;
  }
  integerValue13 = 0;
  floatValue2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - floatValue14) +
                 floatValue14);
  floatValue15 = floatValue15 - (long double)floatValue2;
  floatValue3 = (float)floatValue15;
  if ((long double)0.0 < floatValue15) {
    floatValue4 = 1.0 / floatValue3;
    floatValue6 = 1.0 / (_globalData_00a4ee84 * floatValue2);
    if (1 < integerValue12) {
      integerValue1 = *(int32_t *)(integerValue8 + 0x60);
      integerValue8 = integerValue12 + -1;
      floatPointer11 = localValue_10;
      do {
        pointerValue7 = pointerValue7 + 1;
        integerValue8 = integerValue8 + -1;
        floatValue5 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue7 + 0xc) + 0xc) + 0x60) / (float)integerValue1;
        *floatPointer11 = floatValue5 * floatValue5 * floatValue6;
        floatPointer11 = floatPointer11 + 1;
      } while (integerValue8 != 0);
    }
    if (floatValue4 < globalData_00bcab20 * floatValue6) {
      unsignedPointer9 = localValue_14;
      do {
        if (integerValue12 + -1 <= integerValue13) break;
        floatPointer11 = (float *)(unsignedPointer9 + 4);
        unsignedPointer9 = unsignedPointer9 + 4;
        integerValue13 = integerValue13 + 1;
      } while (floatValue4 < globalData_00bcab20 * *floatPointer11);
    }
    if ((integerValue13 == integerValue12 + -1) && (_globalData_00a4ee90 * floatValue2 < globalData_00bcab20 * floatValue3)) {
      return -1;
    }
  }
  return integerValue13;
}
