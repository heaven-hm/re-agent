/*
 * Project I.G.I. (2000) - decompiled function 004D0180
 *
 * Name      : Mesh3D_GetSplineMeshLOD
 * Module    : render
 * Signature : int Mesh3D_GetSplineMeshLOD(SplineMeshObj * splineMeshObj)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int Mesh3D_GetSplineMeshLOD(SplineMeshObj * splineMeshObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(splineMeshObj));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t * ptrVal7;
  float * floatPtr8;
  uint8_t * uintPtr9;
  int32_t intValue10;
  int32_t * ptrVal11;
  int32_t intValue12;
  int32_t intValue13;
  long double floatValue14;
  long double floatValue15;
  uint8_t localVar_14 [4];
  float localVar_10 [4];

  ptrVal7 = *(int32_t **)(object + 0x6c);
  if (ptrVal7 == (int32_t *)0x0) {
    return (int)(0);
  }
  floatPtr8 = *(float **)(object + 0x5a0);
  floatValue14 = (long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08;
  floatValue15 = (long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10;
  if (floatPtr8 == (float *)0x0) {
    floatValue14 = (long double)globalData_00bcaaf8 * floatValue14 +
             (long double)globalData_00bcaafc * floatValue15 +
             (long double)globalData_00bcab00 * ((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18)
    ;
    floatValue2 = *(float *)(object + 0x44);
  }
  else {
    localVar_10[0] = (float)floatValue15;
    localVar_10[1] = (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18);
    floatValue14 = (long double)globalData_00bcaaf8 * (floatValue14 + (long double)*floatPtr8) +
             (long double)globalData_00bcaafc * ((long double)localVar_10[0] + (long double)floatPtr8[1]) +
             (long double)globalData_00bcab00 * ((long double)localVar_10[1] + (long double)floatPtr8[2]);
    floatValue2 = floatPtr8[3];
  }
  floatValue15 = (long double)floatValue2;
  intValue12 = (int32_t)(int16_t)ptrVal7[0xf];
  if (ptrVal7[9] != 0) {
    intValue13 = 0;
    floatValue2 = (float)((long double)globalData_00bcab20 * (floatValue14 - floatValue15));
    if ((float)ptrVal7[0xe] < floatValue2) {
      return (int)(-1);
    }
    if (((float)ptrVal7[10] == 0.0) && (intValue13 = intValue12 + -1, 1 < intValue13)) {
      intValue13 = 1;
    }
    ptrVal11 = ptrVal7 + intValue13 + 10;
    if ((float)ptrVal7[intValue13 + 10] < floatValue2) {
      do {
        if (intValue12 + -1 <= intValue13) {
          return (int)(intValue13);
        }
        floatPtr8 = (float *)(ptrVal11 + 1);
        ptrVal11 = ptrVal11 + 1;
        intValue13 = intValue13 + 1;
      } while (*floatPtr8 < floatValue2);
    }
    return (int)(intValue13);
  }
  intValue13 = 0;
  floatValue2 = (float)(((long double)1.0 - (long double)_globalData_0054835c) * ((long double)_globalData_00a4ee98 - floatValue15) +
                 floatValue15);
  floatValue3 = (float)(floatValue14 - (long double)floatValue2);
  if ((long double)0.0 < floatValue14 - (long double)floatValue2) {
    floatValue4 = 1.0 / floatValue3;
    floatValue6 = 1.0 / (_globalData_00a4ee88 * floatValue2);
    if (1 < intValue12) {
      intValue10 = intValue12 + -1;
      intValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal7 + 0xc) + 0xc) + 0x60);
      floatPtr8 = localVar_10;
      do {
        ptrVal7 = ptrVal7 + 1;
        intValue10 = intValue10 + -1;
        floatValue5 = (float)*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal7 + 0xc) + 0xc) + 0x60) / (float)intValue1;
        *floatPtr8 = floatValue5 * floatValue5 * floatValue6;
        floatPtr8 = floatPtr8 + 1;
      } while (intValue10 != 0);
    }
    if (floatValue4 < globalData_00bcab20 * floatValue6) {
      uintPtr9 = localVar_14;
      do {
        if (intValue12 + -1 <= intValue13) break;
        floatPtr8 = (float *)(uintPtr9 + 4);
        uintPtr9 = uintPtr9 + 4;
        intValue13 = intValue13 + 1;
      } while (floatValue4 < globalData_00bcab20 * *floatPtr8);
    }
    if ((intValue13 == intValue12 + -1) && (_globalData_00a4ee94 * floatValue2 < globalData_00bcab20 * floatValue3)) {
      return (int)(-1);
    }
  }
  return (int)(intValue13);

}
