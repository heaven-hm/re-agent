/*
 * Project I.G.I. (2000) - decompiled function 00428630
 *
 * Name      : Missile_EmitSmoke
 * Module    : vehicle
 * Signature : void Missile_EmitSmoke(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_EmitSmoke(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  float floatValue1;
  float floatValue2;
  int16_t shortValue3;
  float floatValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  double * doublePtr9;
  long double floatValue10;
  long double floatValue11;
  int32_t localVar_50;
  uint64_t localVar_48;
  float localVar_40;
  double localVar_3c;
  double localVar_34;
  double localVar_2c;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  intValue5 = matrix;
  intValue7 = *(int32_t *)(matrix + 0x878) + 1;
  localVar_50 = (int32_t)(int64_t)ROUND(*(float *)(matrix + 0x880));
  *(int32_t *)(matrix + 0x878) = intValue7;
  if (localVar_50 <= intValue7) {
    floatValue10 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
    floatValue4 = *(float *)(matrix + 0xf8);
    shortValue3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(matrix + 0x6c) + 0xc) + 0xc) + 0x7c);
    *(uint32_t *)(matrix + 0x878) = 0;
    if (shortValue3 == 0) {
      uintPtr8 = (uint32_t *)(matrix + 0x20);
      doublePtr9 = &localVar_18;
      for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
        *(uint32_t *)doublePtr9 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      }
    }
    else {
      if (shortValue3 == 1) {
        Model_GetLocalPoint((int *)(uintptr_t)(&localVar_48), (ModelTask *)(uintptr_t)(matrix), (int)(0));
        floatValue11 = -(long double)igi_subpiece32((const void *)&(localVar_48), 4);
        floatValue1 = *(float *)(matrix + 0x78);
        floatValue2 = *(float *)(matrix + 0x70);
        uintPtr8 = (uint32_t *)(matrix + 0x20);
        doublePtr9 = &localVar_18;
        for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
          *(uint32_t *)doublePtr9 = *uintPtr8;
          uintPtr8 = uintPtr8 + 1;
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        localVar_18 = (double)((float)(floatValue11 * (long double)*(float *)(matrix + 0x74) +
                                   (long double)(float)localVar_48 * (long double)floatValue2 +
                                   (long double)localVar_40 * (long double)floatValue1) + (float)localVar_18);
        localVar_10 = (double)((float)(floatValue11 * (long double)*(float *)(matrix + 0x80) +
                                   (long double)(float)localVar_48 * (long double)*(float *)(matrix + 0x7c) +
                                   (long double)localVar_40 * (long double)*(float *)(matrix + 0x84)) +
                           (float)localVar_10);
        floatValue11 = floatValue11 * (long double)*(float *)(matrix + 0x8c) +
                 (long double)(float)localVar_48 * (long double)*(float *)(matrix + 0x88) +
                 (long double)localVar_40 * (long double)*(float *)(matrix + 0x90) + (long double)localVar_8;
      }
      else {
        Model_GetPoint((int *)(uintptr_t)(&localVar_18), (ModelTask *)(uintptr_t)(matrix), (int)(1));
        localVar_18 = localVar_18 + *(double *)(matrix + 0x20);
        localVar_10 = localVar_10 + *(double *)(matrix + 0x28);
        floatValue11 = (long double)localVar_8 + (long double)*(double *)(matrix + 0x30);
      }
      localVar_8 = (double)floatValue11;
    }
    localVar_24 = *(uint32_t *)(matrix + 0x114);
    localVar_20 = *(uint32_t *)(matrix + 0x118);
    localVar_1c = *(uint32_t *)(matrix + 0x11c);
    localVar_48 = (int64_t)ROUND(floatValue4 / *(float *)(matrix + 0x884));
    matrix = (int32_t)(float)localVar_48;
    if ((int32_t)(float)localVar_48 < 2) {
      matrix = 1;
    }
    floatValue4 = 1.0 / (float)matrix;
    localVar_3c = (double)(floatValue4 * *(float *)(intValue5 + 0x108));
    localVar_34 = (double)(floatValue4 * *(float *)(intValue5 + 0x10c));
    localVar_2c = (double)(floatValue4 * *(float *)(intValue5 + 0x110));
    if (0 < matrix) {
      do {
        Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
        Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
        Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
        localVar_48 = (int64_t)ROUND(*(float *)(intValue5 + 0x88c) * 3.0);
        uintValue6 = (float)localVar_48;
        floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bc88));
        localVar_48 = (int64_t)
                   ROUND((floatValue11 * (long double)0.3 + (long double)0.6) * (long double)*(float *)(intValue5 + 0x88c)
                         * (long double)30.0);
        floatValue11 = (long double)Random_Float((Random *)(uintptr_t)((Random *)(&globalData_0057bc88)));
        floatValue11 = (long double)Random_Float((Random *)(uintptr_t)((Random *)(&globalData_0057bc88)));
        Particle2D_Add((Particle2DTask *)(uintptr_t)((Particle2DTask *)(*(uint32_t *)(intValue5 + 0x868))), (const Vec3d *)(uintptr_t)((const Vec3d *)(&localVar_18)), (const float *)(uintptr_t)((const float *)(&localVar_24)), (float)((float)((float)(floatValue10 * (long double)0.3 + (long double)0.15))), (float)((float)((float)(((long double)0.5 - floatValue11) * (long double)0.037699115))), (float)((float)0), (float)((float)0), (int)((int)0), (int)((int)0));
        localVar_18 = localVar_3c + localVar_18;
        matrix = matrix + -1;
        localVar_10 = localVar_34 + localVar_10;
        localVar_8 = localVar_2c + localVar_8;
      } while (matrix != 0);
    }
  }
  return;

}
