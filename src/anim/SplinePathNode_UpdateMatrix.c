/*
 * Project I.G.I. (2000) - decompiled function 00519BD0
 *
 * Name      : SplinePathNode_UpdateMatrix
 * Module    : anim
 * Signature : void SplinePathNode_UpdateMatrix(float parameter1)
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

void SplinePathNode_UpdateMatrix(float parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  char characterValue3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;
  float localValue_3c;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_14;
  float localValue_10;

  integerValue2 = (int32_t)parameter1;
  characterValue3 = Vec3d_IsZero((double *)((int32_t)parameter1 + 0x78));
  if (characterValue3 != '\0') {
    *(uint32_t *)((int32_t)parameter1 + 0x38) = 0x3f800000;
    *(uint32_t *)((int32_t)parameter1 + 0x3c) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x40) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x44) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x48) = 0x3f800000;
    *(uint32_t *)((int32_t)parameter1 + 0x4c) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x50) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x54) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x58) = 0x3f800000;
    *(uint32_t *)((int32_t)parameter1 + 0x5c) = 0;
    return;
  }
  floatValue4 = (long double)*(double *)((int32_t)parameter1 + 0x78);
  floatValue5 = (long double)*(double *)((int32_t)parameter1 + 0x80);
  localValue_14 = (float)*(double *)((int32_t)parameter1 + 0x80);
  floatValue6 = (long double)*(double *)((int32_t)parameter1 + 0x88);
  localValue_10 = (float)*(double *)((int32_t)parameter1 + 0x88);
  localValue_24 = (float)(floatValue5 * (long double)*(float *)((int32_t)parameter1 + 0x58) -
                    floatValue6 * (long double)*(float *)((int32_t)parameter1 + 0x4c));
  localValue_20 = (float)-(floatValue4 * (long double)*(float *)((int32_t)parameter1 + 0x58) -
                     floatValue6 * (long double)*(float *)((int32_t)parameter1 + 0x40));
  localValue_1c = (float)(floatValue4 * (long double)*(float *)((int32_t)parameter1 + 0x4c) -
                    floatValue5 * (long double)*(float *)((int32_t)parameter1 + 0x40));
  if (((localValue_24 == 0.0) && (localValue_20 == 0.0)) && (localValue_1c == 0.0)) {
    floatValue6 = (long double)localValue_14;
    floatValue7 = (long double)localValue_10;
    floatValue8 = (long double)0.0;
    floatValue9 = (long double)0.0;
    floatValue10 = floatValue9 + floatValue8 + floatValue4;
    floatValue5 = floatValue10;
    if (floatValue10 < (long double)0.0) {
      floatValue5 = -floatValue10;
    }
    parameter1 = (float)floatValue5;
    floatValue5 = floatValue10;
    if (floatValue10 < (long double)0.0) {
      floatValue5 = -floatValue10;
    }
    localValue_3c = (float)floatValue5;
    if (floatValue10 < (long double)0.0) {
      floatValue10 = -floatValue10;
    }
    if (localValue_3c <= parameter1) {
      if (floatValue10 <= (long double)localValue_3c) {
        localValue_30 = (float)(floatValue8 - floatValue9);
        localValue_2c = (float)-(floatValue7 - (long double)0.0);
        localValue_28 = (float)(floatValue6 - (long double)0.0);
      }
      else {
        localValue_30 = (float)(floatValue8 - floatValue9);
        localValue_2c = (float)-(floatValue7 - (long double)0.0);
        localValue_28 = (float)(floatValue6 - (long double)0.0);
      }
    }
    else if (floatValue10 <= (long double)parameter1) {
      localValue_30 = (float)(floatValue8 - floatValue9);
      localValue_2c = (float)-(floatValue7 - (long double)0.0);
      localValue_28 = (float)(floatValue6 - (long double)0.0);
    }
    else {
      localValue_30 = (float)(floatValue8 - floatValue9);
      localValue_2c = (float)-(floatValue7 - (long double)0.0);
      localValue_28 = (float)(floatValue6 - (long double)0.0);
    }
    localValue_24 = (float)(floatValue6 * (long double)localValue_28 - floatValue7 * (long double)localValue_2c);
    localValue_20 = (float)-(floatValue4 * (long double)localValue_28 - floatValue7 * (long double)localValue_30);
    localValue_1c = (float)(floatValue4 * (long double)localValue_2c - floatValue6 * (long double)localValue_30);
  }
  else {
    localValue_30 = (float)((long double)localValue_20 * floatValue6 - (long double)localValue_1c * floatValue5);
    localValue_2c = (float)-((long double)localValue_24 * floatValue6 - (long double)localValue_1c * floatValue4);
    localValue_28 = (float)((long double)localValue_24 * floatValue5 - (long double)localValue_20 * floatValue4);
  }
  if (((localValue_30 != 0.0) || (localValue_2c != 0.0)) || (localValue_28 != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_28 * localValue_28 + localValue_2c * localValue_2c + localValue_30 * localValue_30);
    localValue_30 = localValue_30 * floatValue1;
    localValue_2c = localValue_2c * floatValue1;
    localValue_28 = localValue_28 * floatValue1;
  }
  if (((localValue_24 != 0.0) || (localValue_20 != 0.0)) || (localValue_1c != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_1c * localValue_1c + localValue_20 * localValue_20 + localValue_24 * localValue_24);
    localValue_24 = localValue_24 * floatValue1;
    localValue_20 = localValue_20 * floatValue1;
    localValue_1c = localValue_1c * floatValue1;
  }
  if (((floatValue4 != (long double)0.0) || (localValue_14 != 0.0)) || (localValue_10 != 0.0)) {
    floatValue5 = (long double)1.0 /
            SQRT((long double)localValue_10 * (long double)localValue_10 +
                 (long double)localValue_14 * (long double)localValue_14 + floatValue4 * floatValue4);
    floatValue4 = floatValue4 * floatValue5;
    localValue_14 = (float)((long double)localValue_14 * floatValue5);
    localValue_10 = (float)((long double)localValue_10 * floatValue5);
  }
  *(float *)(integerValue2 + 0x38) = localValue_24;
  *(float *)(integerValue2 + 0x44) = localValue_20;
  *(float *)(integerValue2 + 0x50) = localValue_1c;
  *(float *)(integerValue2 + 0x48) = localValue_14;
  *(float *)(integerValue2 + 0x54) = localValue_10;
  *(float *)(integerValue2 + 0x40) = localValue_30;
  *(float *)(integerValue2 + 0x3c) = (float)floatValue4;
  *(float *)(integerValue2 + 0x4c) = localValue_2c;
  *(float *)(integerValue2 + 0x58) = localValue_28;
  return;
}
