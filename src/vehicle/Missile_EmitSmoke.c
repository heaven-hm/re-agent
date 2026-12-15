/*
 * Project I.G.I. (2000) - decompiled function 00428630
 *
 * Name      : Missile_EmitSmoke
 * Module    : vehicle
 * Signature : void Missile_EmitSmoke(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_EmitSmoke(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  int16_t shortValue3;
  float floatValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  long double floatValue10;
  long double floatValue11;
  int32_t localValue_50;
  uint64_t localValue_48;
  float localValue_40;
  double localValue_3c;
  double localValue_34;
  double localValue_2c;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue5 = parameter1;
  integerValue7 = *(int32_t *)(parameter1 + 0x878) + 1;
  localValue_50 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x880));
  *(int32_t *)(parameter1 + 0x878) = integerValue7;
  if (localValue_50 <= integerValue7) {
    floatValue10 = (long double)Random_Float(&globalData_0057bc88);
    floatValue4 = *(float *)(parameter1 + 0xf8);
    shortValue3 = *(int16_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc) + 0x7c);
    *(uint32_t *)(parameter1 + 0x878) = 0;
    if (shortValue3 == 0) {
      unsignedPointer8 = (uint32_t *)(parameter1 + 0x20);
      doublePointer9 = &localValue_18;
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *(uint32_t *)doublePointer9 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      }
    }
    else {
      if (shortValue3 == 1) {
        Model_GetLocalPoint(&localValue_48,parameter1,0);
        floatValue11 = -(long double)igi_subpiece32((const void *)&(localValue_48), 4);
        floatValue1 = *(float *)(parameter1 + 0x78);
        floatValue2 = *(float *)(parameter1 + 0x70);
        unsignedPointer8 = (uint32_t *)(parameter1 + 0x20);
        doublePointer9 = &localValue_18;
        for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
          *(uint32_t *)doublePointer9 = *unsignedPointer8;
          unsignedPointer8 = unsignedPointer8 + 1;
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        }
        localValue_18 = (double)((float)(floatValue11 * (long double)*(float *)(parameter1 + 0x74) +
                                   (long double)(float)localValue_48 * (long double)floatValue2 +
                                   (long double)localValue_40 * (long double)floatValue1) + (float)localValue_18);
        localValue_10 = (double)((float)(floatValue11 * (long double)*(float *)(parameter1 + 0x80) +
                                   (long double)(float)localValue_48 * (long double)*(float *)(parameter1 + 0x7c) +
                                   (long double)localValue_40 * (long double)*(float *)(parameter1 + 0x84)) +
                           (float)localValue_10);
        floatValue11 = floatValue11 * (long double)*(float *)(parameter1 + 0x8c) +
                 (long double)(float)localValue_48 * (long double)*(float *)(parameter1 + 0x88) +
                 (long double)localValue_40 * (long double)*(float *)(parameter1 + 0x90) + (long double)localValue_8;
      }
      else {
        WeaponType_UpdateAnim(&localValue_18,parameter1,1);
        localValue_18 = localValue_18 + *(double *)(parameter1 + 0x20);
        localValue_10 = localValue_10 + *(double *)(parameter1 + 0x28);
        floatValue11 = (long double)localValue_8 + (long double)*(double *)(parameter1 + 0x30);
      }
      localValue_8 = (double)floatValue11;
    }
    localValue_24 = *(uint32_t *)(parameter1 + 0x114);
    localValue_20 = *(uint32_t *)(parameter1 + 0x118);
    localValue_1c = *(uint32_t *)(parameter1 + 0x11c);
    localValue_48 = (int64_t)ROUND(floatValue4 / *(float *)(parameter1 + 0x884));
    parameter1 = (int32_t)(float)localValue_48;
    if ((int32_t)(float)localValue_48 < 2) {
      parameter1 = 1;
    }
    floatValue4 = 1.0 / (float)parameter1;
    localValue_3c = (double)(floatValue4 * *(float *)(integerValue5 + 0x108));
    localValue_34 = (double)(floatValue4 * *(float *)(integerValue5 + 0x10c));
    localValue_2c = (double)(floatValue4 * *(float *)(integerValue5 + 0x110));
    if (0 < parameter1) {
      do {
        Random_Float(&globalData_0057bc88);
        Random_Float(&globalData_0057bc88);
        Random_Float(&globalData_0057bc88);
        localValue_48 = (int64_t)ROUND(*(float *)(integerValue5 + 0x88c) * 3.0);
        unsignedValue6 = (float)localValue_48;
        floatValue11 = (long double)Random_Float(&globalData_0057bc88);
        localValue_48 = (int64_t)
                   ROUND((floatValue11 * (long double)0.3 + (long double)0.6) * (long double)*(float *)(integerValue5 + 0x88c)
                         * (long double)30.0);
        floatValue11 = (long double)Random_Float(&globalData_0057bc88,0x3f800000,unsignedValue6,(float)localValue_48);
        floatValue11 = (long double)Random_Float(&globalData_0057bc88,(float)(floatValue11 * (long double)6.2831855));
        Particle2D_Add(*(uint32_t *)(integerValue5 + 0x868),&localValue_18,&localValue_24,
                       (float)(floatValue10 * (long double)0.3 + (long double)0.15),
                       (float)(((long double)0.5 - floatValue11) * (long double)0.037699115));
        localValue_18 = localValue_3c + localValue_18;
        parameter1 = parameter1 + -1;
        localValue_10 = localValue_34 + localValue_10;
        localValue_8 = localValue_2c + localValue_8;
      } while (parameter1 != 0);
    }
  }
  return;
}
