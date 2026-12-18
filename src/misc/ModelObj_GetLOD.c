/*
 * Project I.G.I. (2000) - decompiled function 004CFCB0
 *
 * Name      : ModelObj_GetLOD
 * Module    : misc
 * Signature : int ModelObj_GetLOD(RigidMeshObj * rigidMeshObj)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int ModelObj_GetLOD(RigidMeshObj * rigidMeshObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidMeshObj));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  int32_t * ptrVal4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t intValue8;
  float * floatPtr9;
  int32_t intValue10;
  int32_t * ptrVal11;
  int32_t intValue12;
  int32_t intValue13;
  long double floatValue14;
  long double floatValue15;
  float localVar_14 [5];

  ptrVal4 = *(int32_t **)(object + 0x6c);
  if (ptrVal4 == (int32_t *)0x0) {
    return (int)(0);
  }
  intValue10 = *ptrVal4;
  localVar_14[1] = (float)((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10);
  localVar_14[2] = (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18);
  intValue8 = *(int32_t *)(*(int32_t *)(intValue10 + 0xc) + 0xc);
  floatValue15 = (long double)globalData_00bcaaf8 *
           (((long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08) +
           (long double)*(float *)(intValue8 + 0x30)) +
           (long double)globalData_00bcaafc * ((long double)localVar_14[1] + (long double)*(float *)(intValue8 + 0x34)) +
           (long double)globalData_00bcab00 * ((long double)localVar_14[2] + (long double)*(float *)(intValue8 + 0x38));
  if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
    floatValue2 = *(float *)(object + 0x9c);
  }
  else {
    floatValue2 = *(float *)(object + 0x98);
  }
  if (floatValue2 <= *(float *)(object + 0xa0)) {
    floatValue14 = (long double)*(float *)(object + 0xa0);
  }
  else if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
    floatValue14 = (long double)*(float *)(object + 0x9c);
  }
  else {
    floatValue14 = (long double)*(float *)(object + 0x98);
  }
  intValue12 = (int32_t)(int16_t)ptrVal4[0xf];
  floatValue14 = floatValue14 * (long double)*(float *)(intValue8 + 0x3c);
  if (ptrVal4[9] != 0) {
    intValue10 = 0;
    floatValue2 = (float)((long double)globalData_00bcab20 * (floatValue15 - floatValue14) * (long double)_globalData_00548370);
    if ((float)ptrVal4[0xe] < floatValue2) {
      return (int)(-1);
    }
    if (((float)ptrVal4[10] == 0.0) && (intValue10 = intValue12 + -1, 1 < intValue10)) {
      intValue10 = 1;
    }
    ptrVal11 = ptrVal4 + intValue10 + 10;
    if ((float)ptrVal4[intValue10 + 10] < floatValue2) {
      do {
        if (intValue12 + -1 <= intValue10) {
          return (int)(intValue10);
        }
        floatPtr9 = (float *)(ptrVal11 + 1);
        ptrVal11 = ptrVal11 + 1;
        intValue10 = intValue10 + 1;
      } while (*floatPtr9 < floatValue2);
    }
    return (int)(intValue10);
  }
  intValue13 = 0;
  floatValue2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - floatValue14) +
                 floatValue14);
  floatValue15 = (floatValue15 - (long double)floatValue2) * (long double)_globalData_00548370;
  floatValue3 = (float)floatValue15;
  if ((long double)0.0 < floatValue15) {
    floatValue5 = 1.0 / floatValue3;
    intValue13 = 1;
    floatValue7 = 1.0 / (_globalData_00a4ee80 * floatValue2);
    localVar_14[0] = floatValue7;
    if (1 < intValue12) {
      ptrVal11 = ptrVal4 + 1;
      do {
        if (*(int32_t *)(intValue8 + 0x60) < *(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal11 + 0xc) + 0xc) + 0x60)) {
          Warning_Show((const char *)(uintptr_t)(string_Detail_level_d_is_more_complex_00548373 + 1), intValue13, *(uint32_t *)(intValue10 + 8));
        }
        intValue10 = *ptrVal4;
        intValue13 = intValue13 + 1;
        intValue8 = *(int32_t *)(*(int32_t *)(intValue10 + 0xc) + 0xc);
        floatValue6 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal11 + 0xc) + 0xc) + 0x60) /
                (float)*(int32_t *)(intValue8 + 0x60);
        *(float *)(uintptr_t)(int64_t)(((int32_t)localVar_14 + (-4 - (int32_t)ptrVal4) + (int32_t)(ptrVal11 + 1))) = floatValue6 * floatValue6 * floatValue7;
        ptrVal11 = ptrVal11 + 1;
      } while (intValue13 < intValue12);
    }
    intValue13 = 0;
    if (floatValue5 < globalData_00bcab20 * localVar_14[0]) {
      floatPtr9 = localVar_14;
      do {
        if (intValue12 + -1 <= intValue13) break;
        floatPtr1 = floatPtr9 + 1;
        floatPtr9 = floatPtr9 + 1;
        intValue13 = intValue13 + 1;
      } while (floatValue5 < globalData_00bcab20 * *floatPtr1);
    }
    if ((intValue13 == intValue12 + -1) && (_globalData_00a4ee8c * floatValue2 < globalData_00bcab20 * floatValue3)) {
      return (int)(-1);
    }
  }
  return (int)(intValue13);

}
