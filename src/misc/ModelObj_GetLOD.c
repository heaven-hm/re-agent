/*
 * Project I.G.I. (2000) - decompiled function 004CFCB0
 *
 * Name      : ModelObj_GetLOD
 * Module    : misc
 * Signature : int32_t ModelObj_GetLOD(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t ModelObj_GetLOD(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  int32_t *pointerValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  float *floatPointer9;
  int32_t integerValue10;
  int32_t *pointerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  long double floatValue14;
  long double floatValue15;
  float localValue_14 [5];

  pointerValue4 = *(int32_t **)(parameter1 + 0x6c);
  if (pointerValue4 == (int32_t *)0x0) {
    return 0;
  }
  integerValue10 = *pointerValue4;
  localValue_14[1] = (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
  localValue_14[2] = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
  integerValue8 = *(int32_t *)(*(int32_t *)(integerValue10 + 0xc) + 0xc);
  floatValue15 = (long double)globalData_00bcaaf8 *
           (((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08) +
           (long double)*(float *)(integerValue8 + 0x30)) +
           (long double)globalData_00bcaafc * ((long double)localValue_14[1] + (long double)*(float *)(integerValue8 + 0x34)) +
           (long double)globalData_00bcab00 * ((long double)localValue_14[2] + (long double)*(float *)(integerValue8 + 0x38));
  if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
    floatValue2 = *(float *)(parameter1 + 0x9c);
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x98);
  }
  if (floatValue2 <= *(float *)(parameter1 + 0xa0)) {
    floatValue14 = (long double)*(float *)(parameter1 + 0xa0);
  }
  else if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
    floatValue14 = (long double)*(float *)(parameter1 + 0x9c);
  }
  else {
    floatValue14 = (long double)*(float *)(parameter1 + 0x98);
  }
  integerValue12 = (int32_t)(int16_t)pointerValue4[0xf];
  floatValue14 = floatValue14 * (long double)*(float *)(integerValue8 + 0x3c);
  if (pointerValue4[9] != 0) {
    integerValue10 = 0;
    floatValue2 = (float)((long double)globalData_00bcab20 * (floatValue15 - floatValue14) * (long double)_globalData_00548370);
    if ((float)pointerValue4[0xe] < floatValue2) {
      return -1;
    }
    if (((float)pointerValue4[10] == 0.0) && (integerValue10 = integerValue12 + -1, 1 < integerValue10)) {
      integerValue10 = 1;
    }
    pointerValue11 = pointerValue4 + integerValue10 + 10;
    if ((float)pointerValue4[integerValue10 + 10] < floatValue2) {
      do {
        if (integerValue12 + -1 <= integerValue10) {
          return integerValue10;
        }
        floatPointer9 = (float *)(pointerValue11 + 1);
        pointerValue11 = pointerValue11 + 1;
        integerValue10 = integerValue10 + 1;
      } while (*floatPointer9 < floatValue2);
    }
    return integerValue10;
  }
  integerValue13 = 0;
  floatValue2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - floatValue14) +
                 floatValue14);
  floatValue15 = (floatValue15 - (long double)floatValue2) * (long double)_globalData_00548370;
  floatValue3 = (float)floatValue15;
  if ((long double)0.0 < floatValue15) {
    floatValue5 = 1.0 / floatValue3;
    integerValue13 = 1;
    floatValue7 = 1.0 / (_globalData_00a4ee80 * floatValue2);
    localValue_14[0] = floatValue7;
    if (1 < integerValue12) {
      pointerValue11 = pointerValue4 + 1;
      do {
        if (*(int32_t *)(integerValue8 + 0x60) < *(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue11 + 0xc) + 0xc) + 0x60)) {
          Warning_Show(string_Detail_level_d_is_more_complex_00548373 + 1,integerValue13,
                       *(uint32_t *)(integerValue10 + 8));
        }
        integerValue10 = *pointerValue4;
        integerValue13 = integerValue13 + 1;
        integerValue8 = *(int32_t *)(*(int32_t *)(integerValue10 + 0xc) + 0xc);
        floatValue6 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue11 + 0xc) + 0xc) + 0x60) /
                (float)*(int32_t *)(integerValue8 + 0x60);
        *(float *)((int32_t)localValue_14 + (-4 - (int32_t)pointerValue4) + (int32_t)(pointerValue11 + 1)) = floatValue6 * floatValue6 * floatValue7;
        pointerValue11 = pointerValue11 + 1;
      } while (integerValue13 < integerValue12);
    }
    integerValue13 = 0;
    if (floatValue5 < globalData_00bcab20 * localValue_14[0]) {
      floatPointer9 = localValue_14;
      do {
        if (integerValue12 + -1 <= integerValue13) break;
        floatPointer1 = floatPointer9 + 1;
        floatPointer9 = floatPointer9 + 1;
        integerValue13 = integerValue13 + 1;
      } while (floatValue5 < globalData_00bcab20 * *floatPointer1);
    }
    if ((integerValue13 == integerValue12 + -1) && (_globalData_00a4ee8c * floatValue2 < globalData_00bcab20 * floatValue3)) {
      return -1;
    }
  }
  return integerValue13;
}
