/*
 * Project I.G.I. (2000) - decompiled function 0042D680
 *
 * Name      : Rotor_Update
 * Module    : vehicle
 * Signature : void Rotor_Update(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Update(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float *floatPointer2;
  double *doublePointer3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint64_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  long double floatValue12;
  uint64_t stackUnsignedValue_40;
  uint64_t stackUnsignedValue_38;
  uint64_t stackUnsignedValue_30;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  int32_t stackIntegerValue_1c;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  floatPointer2 = (float *)parameter2[1];
  stackUnsignedValue_40 = (double)(*floatPointer2 * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer2[1] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer2[2] * (float)*(double *)(parameter1 + 0x100));
  stackUnsignedValue_38 = (double)(floatPointer2[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer2[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer2[5] * (float)*(double *)(parameter1 + 0x100));
  doublePointer3 = (double *)*parameter2;
  stackUnsignedValue_30 = (double)(floatPointer2[6] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer2[7] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer2[8] * (float)*(double *)(parameter1 + 0x100));
  unsignedPointer8 = &stackUnsignedValue_40;
  doublePointer10 = &stackDoubleValue_18;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer10 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  stackDoubleValue_18 = stackUnsignedValue_40 + *doublePointer3;
  stackDoubleValue_10 = stackDoubleValue_10 + doublePointer3[1];
  stackDoubleValue_8 = stackDoubleValue_8 + doublePointer3[2];
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue12 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue5 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue12 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue5);
  floatPointer2 = (float *)parameter2[1];
  stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)(floatPointer2[1] * *(float *)(parameter1 + 0x118) +
                               *(float *)(parameter1 + 0x10c) * *floatPointer2 +
                               *(float *)(parameter1 + 0x124) * floatPointer2[2]) << 32) | ((uint64_t)(floatPointer2[1] * *(float *)(parameter1 + 0x114) +
                               *(float *)(parameter1 + 0x108) * *floatPointer2 +
                               *(float *)(parameter1 + 0x120) * floatPointer2[2]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_38 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x108) * floatPointer2[3] +
                               *(float *)(parameter1 + 0x120) * floatPointer2[5] +
                               floatPointer2[4] * *(float *)(parameter1 + 0x114)) << 32) | ((uint64_t)(floatPointer2[1] * *(float *)(parameter1 + 0x11c) +
                               *(float *)(parameter1 + 0x110) * *floatPointer2 +
                               *(float *)(parameter1 + 0x128) * floatPointer2[2]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_30 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x110) * floatPointer2[3] +
                               *(float *)(parameter1 + 0x128) * floatPointer2[5] +
                               floatPointer2[4] * *(float *)(parameter1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x10c) * floatPointer2[3] +
                               *(float *)(parameter1 + 0x124) * floatPointer2[5] +
                               floatPointer2[4] * *(float *)(parameter1 + 0x118)) & 0xFFFFFFFFULL)));
  stackFloatValue_28 = *(float *)(parameter1 + 0x108) * floatPointer2[6] +
              *(float *)(parameter1 + 0x120) * floatPointer2[8] + floatPointer2[7] * *(float *)(parameter1 + 0x114);
  stackFloatValue_24 = *(float *)(parameter1 + 0x10c) * floatPointer2[6] +
              *(float *)(parameter1 + 0x124) * floatPointer2[8] + floatPointer2[7] * *(float *)(parameter1 + 0x118);
  stackIntegerValue_1c = (int32_t)floatPointer2[9] + 1 + *(int32_t *)(parameter1 + 300);
  stackFloatValue_20 = *(float *)(parameter1 + 0x110) * floatPointer2[6] +
              *(float *)(parameter1 + 0x128) * floatPointer2[8] + floatPointer2[7] * *(float *)(parameter1 + 0x11c);
  unsignedPointer8 = &stackUnsignedValue_40;
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer11 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  unsignedPointer9 = *(uint32_t **)(parameter1 + 8);
  if ((((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) &&
      (stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(parameter1 + 0x70)) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL))), *unsignedPointer9 != 0))
     && (unsignedPointer9 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer9;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue6 = MagicObj_GetEventId();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])
                  (unsignedPointer9,&stackUnsignedValue_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  return;
}
