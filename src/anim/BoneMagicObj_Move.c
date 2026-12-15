/*
 * Project I.G.I. (2000) - decompiled function 005319B0
 *
 * Name      : BoneMagicObj_Move
 * Module    : anim
 * Signature : void BoneMagicObj_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneMagicObj_Move(int32_t parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  double *doublePointer2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint64_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  double *doublePointer8;
  uint32_t *unsignedPointer9;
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

  floatPointer1 = (float *)parameter2[1];
  stackUnsignedValue_40 = (double)(*floatPointer1 * (float)*(double *)(parameter1 + 0xd8) +
                      floatPointer1[1] * (float)*(double *)(parameter1 + 0xe0) +
                      floatPointer1[2] * (float)*(double *)(parameter1 + 0xe8));
  stackUnsignedValue_38 = (double)(floatPointer1[3] * (float)*(double *)(parameter1 + 0xd8) +
                      floatPointer1[4] * (float)*(double *)(parameter1 + 0xe0) +
                      floatPointer1[5] * (float)*(double *)(parameter1 + 0xe8));
  doublePointer2 = (double *)*parameter2;
  stackUnsignedValue_30 = (double)(floatPointer1[6] * (float)*(double *)(parameter1 + 0xd8) +
                      floatPointer1[7] * (float)*(double *)(parameter1 + 0xe0) +
                      floatPointer1[8] * (float)*(double *)(parameter1 + 0xe8));
  unsignedPointer6 = &stackUnsignedValue_40;
  doublePointer8 = &stackDoubleValue_18;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer8 = *(uint32_t *)unsignedPointer6;
    unsignedPointer6 = (uint64_t *)((int32_t)unsignedPointer6 + 4);
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  stackDoubleValue_18 = (double)*(float *)(parameter1 + 0x120) + stackUnsignedValue_40 + *doublePointer2;
  stackDoubleValue_10 = (double)(*(float *)(parameter1 + 0x124) + (float)(stackDoubleValue_10 + doublePointer2[1]));
  stackDoubleValue_8 = (double)*(float *)(parameter1 + 0x128) + stackDoubleValue_8 + doublePointer2[2];
  WorldObject_CommitTransform(globalData_00a44344,parameter1,&stackDoubleValue_18,*(uint32_t *)(parameter1 + 0xa0));
  floatPointer1 = (float *)parameter2[1];
  stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x100) * floatPointer1[1] +
                               *(float *)(parameter1 + 0xf4) * *floatPointer1 +
                               *(float *)(parameter1 + 0x10c) * floatPointer1[2]) << 32) | ((uint64_t)(*(float *)(parameter1 + 0xfc) * floatPointer1[1] +
                               *(float *)(parameter1 + 0xf0) * *floatPointer1 +
                               *(float *)(parameter1 + 0x108) * floatPointer1[2]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_38 = (double)((uint64_t)(((uint64_t)(floatPointer1[3] * *(float *)(parameter1 + 0xf0) +
                               floatPointer1[5] * *(float *)(parameter1 + 0x108) +
                               *(float *)(parameter1 + 0xfc) * floatPointer1[4]) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x104) * floatPointer1[1] +
                               *(float *)(parameter1 + 0xf8) * *floatPointer1 +
                               *(float *)(parameter1 + 0x110) * floatPointer1[2]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_30 = (double)((uint64_t)(((uint64_t)(floatPointer1[3] * *(float *)(parameter1 + 0xf8) +
                               floatPointer1[5] * *(float *)(parameter1 + 0x110) +
                               *(float *)(parameter1 + 0x104) * floatPointer1[4]) << 32) | ((uint64_t)(floatPointer1[3] * *(float *)(parameter1 + 0xf4) +
                               floatPointer1[5] * *(float *)(parameter1 + 0x10c) +
                               *(float *)(parameter1 + 0x100) * floatPointer1[4]) & 0xFFFFFFFFULL)));
  stackFloatValue_28 = floatPointer1[6] * *(float *)(parameter1 + 0xf0) +
              floatPointer1[8] * *(float *)(parameter1 + 0x108) + *(float *)(parameter1 + 0xfc) * floatPointer1[7];
  stackFloatValue_24 = floatPointer1[6] * *(float *)(parameter1 + 0xf4) +
              floatPointer1[8] * *(float *)(parameter1 + 0x10c) + *(float *)(parameter1 + 0x100) * floatPointer1[7];
  stackIntegerValue_1c = (int32_t)floatPointer1[9] + 1 + *(int32_t *)(parameter1 + 0x114);
  stackFloatValue_20 = floatPointer1[6] * *(float *)(parameter1 + 0xf8) +
              floatPointer1[8] * *(float *)(parameter1 + 0x110) + *(float *)(parameter1 + 0x104) * floatPointer1[7];
  unsignedPointer6 = &stackUnsignedValue_40;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x78);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer9 = *(uint32_t *)unsignedPointer6;
    unsignedPointer6 = (uint64_t *)((int32_t)unsignedPointer6 + 4);
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) &&
      (stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(parameter1 + 0x78)) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL))), *unsignedPointer7 != 0))
     && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer7;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = MagicObj_GetEventId();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                  (unsignedPointer7,&stackUnsignedValue_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
