/*
 * Project I.G.I. (2000) - decompiled function 00519BD0
 *
 * Name      : SplinePathNode_UpdateMatrix
 * Module    : anim
 * Signature : void SplinePathNode_UpdateMatrix(SplinePathNode * splinePathNode)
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

void SplinePathNode_UpdateMatrix(SplinePathNode * splinePathNode)
{
  double num = (double)igi_guest_addr((const void *)(splinePathNode));
  float floatValue1;
  int32_t intValue2;
  char zero;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;
  float localVar_3c;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_14;
  float localVar_10;

  intValue2 = (int32_t)num;
  zero = Vec3d_IsZero((double *)(uintptr_t)(int64_t)(((int32_t)num + 0x78)));
  if (zero != '\0') {
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x38)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x3c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x40)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x44)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x48)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x4c)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x50)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x54)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x58)) = 0x3f800000;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x5c)) = 0;
    return;
  }
  floatValue4 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)num + 0x78));
  floatValue5 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)num + 0x80));
  localVar_14 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)num + 0x80));
  floatValue6 = (long double)*(double *)(uintptr_t)(int64_t)(((int32_t)num + 0x88));
  localVar_10 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)num + 0x88));
  localVar_24 = (float)(floatValue5 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x58)) -
                    floatValue6 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x4c)));
  localVar_20 = (float)-(floatValue4 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x58)) -
                     floatValue6 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x40)));
  localVar_1c = (float)(floatValue4 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x4c)) -
                    floatValue5 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)num + 0x40)));
  if (((localVar_24 == 0.0) && (localVar_20 == 0.0)) && (localVar_1c == 0.0)) {
    floatValue6 = (long double)localVar_14;
    floatValue7 = (long double)localVar_10;
    floatValue8 = (long double)0.0;
    floatValue9 = (long double)0.0;
    floatValue10 = floatValue9 + floatValue8 + floatValue4;
    floatValue5 = floatValue10;
    if (floatValue10 < (long double)0.0) {
      floatValue5 = -floatValue10;
    }
    num = (float)floatValue5;
    floatValue5 = floatValue10;
    if (floatValue10 < (long double)0.0) {
      floatValue5 = -floatValue10;
    }
    localVar_3c = (float)floatValue5;
    if (floatValue10 < (long double)0.0) {
      floatValue10 = -floatValue10;
    }
    if (localVar_3c <= num) {
      if (floatValue10 <= (long double)localVar_3c) {
        localVar_30 = (float)(floatValue8 - floatValue9);
        localVar_2c = (float)-(floatValue7 - (long double)0.0);
        localVar_28 = (float)(floatValue6 - (long double)0.0);
      }
      else {
        localVar_30 = (float)(floatValue8 - floatValue9);
        localVar_2c = (float)-(floatValue7 - (long double)0.0);
        localVar_28 = (float)(floatValue6 - (long double)0.0);
      }
    }
    else if (floatValue10 <= (long double)num) {
      localVar_30 = (float)(floatValue8 - floatValue9);
      localVar_2c = (float)-(floatValue7 - (long double)0.0);
      localVar_28 = (float)(floatValue6 - (long double)0.0);
    }
    else {
      localVar_30 = (float)(floatValue8 - floatValue9);
      localVar_2c = (float)-(floatValue7 - (long double)0.0);
      localVar_28 = (float)(floatValue6 - (long double)0.0);
    }
    localVar_24 = (float)(floatValue6 * (long double)localVar_28 - floatValue7 * (long double)localVar_2c);
    localVar_20 = (float)-(floatValue4 * (long double)localVar_28 - floatValue7 * (long double)localVar_30);
    localVar_1c = (float)(floatValue4 * (long double)localVar_2c - floatValue6 * (long double)localVar_30);
  }
  else {
    localVar_30 = (float)((long double)localVar_20 * floatValue6 - (long double)localVar_1c * floatValue5);
    localVar_2c = (float)-((long double)localVar_24 * floatValue6 - (long double)localVar_1c * floatValue4);
    localVar_28 = (float)((long double)localVar_24 * floatValue5 - (long double)localVar_20 * floatValue4);
  }
  if (((localVar_30 != 0.0) || (localVar_2c != 0.0)) || (localVar_28 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localVar_28 * localVar_28 + localVar_2c * localVar_2c + localVar_30 * localVar_30);
    localVar_30 = localVar_30 * floatValue1;
    localVar_2c = localVar_2c * floatValue1;
    localVar_28 = localVar_28 * floatValue1;
  }
  if (((localVar_24 != 0.0) || (localVar_20 != 0.0)) || (localVar_1c != 0.0)) {
    floatValue1 = 1.0 / SQRT(localVar_1c * localVar_1c + localVar_20 * localVar_20 + localVar_24 * localVar_24);
    localVar_24 = localVar_24 * floatValue1;
    localVar_20 = localVar_20 * floatValue1;
    localVar_1c = localVar_1c * floatValue1;
  }
  if (((floatValue4 != (long double)0.0) || (localVar_14 != 0.0)) || (localVar_10 != 0.0)) {
    floatValue5 = (long double)1.0 /
            SQRT((long double)localVar_10 * (long double)localVar_10 +
                 (long double)localVar_14 * (long double)localVar_14 + floatValue4 * floatValue4);
    floatValue4 = floatValue4 * floatValue5;
    localVar_14 = (float)((long double)localVar_14 * floatValue5);
    localVar_10 = (float)((long double)localVar_10 * floatValue5);
  }
  *(float *)(intValue2 + 0x38) = localVar_24;
  *(float *)(intValue2 + 0x44) = localVar_20;
  *(float *)(intValue2 + 0x50) = localVar_1c;
  *(float *)(intValue2 + 0x48) = localVar_14;
  *(float *)(intValue2 + 0x54) = localVar_10;
  *(float *)(intValue2 + 0x40) = localVar_30;
  *(float *)(intValue2 + 0x3c) = (float)floatValue4;
  *(float *)(intValue2 + 0x4c) = localVar_2c;
  *(float *)(intValue2 + 0x58) = localVar_28;
  return;

}
