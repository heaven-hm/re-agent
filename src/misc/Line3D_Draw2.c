/*
 * Project I.G.I. (2000) - decompiled function 004E1130
 *
 * Name      : Line3D_Draw2
 * Module    : misc
 * Signature : void Line3D_Draw2(const Vec3d * vec3D, const Vec3d * vec3D2, const float * floatPtr, float floatValue, const float * floatPtr2, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Line3D_Draw2(const Vec3d * vec3D, const Vec3d * vec3D2, const float * floatPtr, float floatValue, const float * floatPtr2, float floatValue2)
{
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(vec3D2));
  uint32_t * camera = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  double angleAlpha = (double)(floatValue);
  uint32_t * callback = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  double angleBeta = (double)(floatValue2);
  double doubleValue1;
  int32_t intValue2;
  double * doublePtr3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  float localVar_a4;
  float localVar_a0;
  double localVar_9c;
  double localVar_94;
  double localVar_8c;
  double localVar_84;
  double localVar_7c;
  double localVar_74;
  uint32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  uint32_t * localVar_4c;
  uint32_t localVar_48;
  uint32_t localVar_44;
  float localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  float localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  float localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  float localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  if ((angleAlpha != 0.0) || (angleBeta != 0.0)) {
    doublePtr3 = &localVar_84;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)doublePtr3 = *valueA;
      valueA = valueA + 1;
      doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
    }
    floatValue4 = (long double)localVar_84;
    floatValue5 = (long double)localVar_7c;
    floatValue6 = (long double)localVar_74;
    doublePtr3 = &localVar_9c;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)doublePtr3 = *valueB;
      valueB = valueB + 1;
      doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
    }
    localVar_a0 = (float)((long double)globalData_00bcaaf8 * (floatValue4 - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * (floatValue5 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * (floatValue6 - (long double)_globalData_00bcab18));
    localVar_a4 = (float)((long double)globalData_00bcaaf8 * ((long double)localVar_9c - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * ((long double)localVar_94 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * ((long double)localVar_8c - (long double)_globalData_00bcab18));
    if (409.6 < localVar_a0) {
      if (localVar_a4 <= 409.6) {
        doubleValue1 = (409.6000061035156 - (double)localVar_a4) / ((double)localVar_a0 - (double)localVar_a4);
        localVar_9c = doubleValue1 * (localVar_84 - localVar_9c) + localVar_9c;
        localVar_94 = doubleValue1 * (localVar_7c - localVar_94) + localVar_94;
        localVar_8c = doubleValue1 * (localVar_74 - localVar_8c) + localVar_8c;
      }
    }
    else {
      if (localVar_a4 <= 409.6) {
        return;
      }
      doubleValue1 = (409.6000061035156 - (double)localVar_a0) / ((double)localVar_a4 - (double)localVar_a0);
      localVar_84 = doubleValue1 * (localVar_9c - localVar_84) + localVar_84;
      localVar_7c = doubleValue1 * (localVar_94 - localVar_7c) + localVar_7c;
      localVar_74 = doubleValue1 * (localVar_8c - localVar_74) + localVar_74;
    }
    TransContext_Project((float *)(uintptr_t)(&localVar_64), (float *)(uintptr_t)(&localVar_a0), (const double *)(uintptr_t)(&localVar_84));
    TransContext_Project((float *)(uintptr_t)(&localVar_6c), (float *)(uintptr_t)(&localVar_a4), (const double *)(uintptr_t)(&localVar_9c));
    localVar_30 = *camera;
    localVar_2c = camera[1];
    localVar_28 = camera[2];
    localVar_48 = localVar_64;
    localVar_34 = angleAlpha;
    localVar_40 = localVar_a0;
    localVar_c = *callback;
    localVar_44 = localVar_60;
    localVar_8 = callback[1];
    localVar_4 = callback[2];
    localVar_10 = angleBeta;
    localVar_20 = localVar_68;
    localVar_3c = 0;
    localVar_38 = 0;
    localVar_18 = 0;
    localVar_14 = 0;
    localVar_1c = localVar_a4;
    localVar_24 = localVar_6c;
    if ((angleAlpha != 1.0) || (localVar_58 = 0x40060000, angleBeta != 1.0)) {
      localVar_58 = 0xc0000;
    }
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    localVar_4c = &localVar_48;
    localVar_5c = 1;
    localVar_54 = 0xffffffff;
    localVar_50 = 2;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
  }
  return;

}
