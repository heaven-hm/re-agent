/*
 * Project I.G.I. (2000) - decompiled function 00430640
 *
 * Name      : Wheel_Move
 * Module    : vehicle
 * Signature : void Wheel_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float *floatPointer2;
  int16_t shortValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  uint64_t *unsignedPointer8;
  double *doublePointer9;
  double *doublePointer10;
  long double floatValue11;
  float stackFloatValue_80;
  float stackFloatValue_7c;
  float stackFloatValue_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  int32_t stackIntegerValue_5c;
  uint64_t stackUnsignedValue_58;
  uint64_t stackUnsignedValue_50;
  uint64_t stackUnsignedValue_48;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  int32_t stackIntegerValue_34;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  unsignedPointer6 = (uint32_t *)(parameter1 + 0xf0);
  doublePointer9 = &stackDoubleValue_30;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer9 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
  }
  integerValue5 = *(int32_t *)(parameter1 + 0x130);
  shortValue3 = Car_GetType();
  if (*(int16_t *)(integerValue5 + 0x1c) == shortValue3) {
    integerValue5 = *(int32_t *)(*(int32_t *)(integerValue5 + 0x1b4) + 0x2d4);
    integerValue7 = *(int32_t *)(integerValue5 + 0x124 + *(int32_t *)(parameter1 + 0x148) * 0x14);
    if (integerValue7 < 0) {
      integerValue7 = -10 - integerValue7;
    }
    floatValue1 = (*(float *)(parameter2[2] + 0x1f0 + integerValue7 * 0x38) + (float)stackDoubleValue_20) -
            *(float *)(integerValue5 + 0x25c);
  }
  else {
    floatValue1 = (float)stackDoubleValue_20;
  }
  floatPointer2 = (float *)parameter2[1];
  stackUnsignedValue_58 = (double)(*floatPointer2 * (float)stackDoubleValue_30 + floatPointer2[2] * floatValue1 + floatPointer2[1] * (float)stackDoubleValue_28
                      );
  stackUnsignedValue_50 = (double)(floatPointer2[5] * floatValue1 +
                      floatPointer2[3] * (float)stackDoubleValue_30 + floatPointer2[4] * (float)stackDoubleValue_28);
  doublePointer9 = (double *)*parameter2;
  stackUnsignedValue_48 = (double)(floatPointer2[8] * floatValue1 +
                      floatPointer2[6] * (float)stackDoubleValue_30 + floatPointer2[7] * (float)stackDoubleValue_28);
  unsignedPointer8 = &stackUnsignedValue_58;
  doublePointer10 = &stackDoubleValue_18;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer10 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  stackDoubleValue_18 = stackUnsignedValue_58 + *doublePointer9;
  stackDoubleValue_10 = stackDoubleValue_10 + doublePointer9[1];
  stackDoubleValue_8 = stackDoubleValue_8 + doublePointer9[2];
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
  floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue4 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue11 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue4);
  Matrix_RotateEuler(&stackFloatValue_80,parameter1 + 0x108,*(uint32_t *)(parameter1 + 0x140),0,
                     *(uint32_t *)(parameter1 + 0x144));
  floatPointer2 = (float *)parameter2[1];
  stackUnsignedValue_58 = (double)((uint64_t)(((uint64_t)(stackFloatValue_7c * *floatPointer2 + stackFloatValue_64 * floatPointer2[2] + stackFloatValue_70 * floatPointer2[1]) << 32) | ((uint64_t)(stackFloatValue_80 * *floatPointer2 + stackFloatValue_68 * floatPointer2[2] + stackFloatValue_74 * floatPointer2[1]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_50 = (double)((uint64_t)(((uint64_t)(stackFloatValue_74 * floatPointer2[4] + stackFloatValue_68 * floatPointer2[5] + stackFloatValue_80 * floatPointer2[3]) << 32) | ((uint64_t)(stackFloatValue_78 * *floatPointer2 + stackFloatValue_60 * floatPointer2[2] + stackFloatValue_6c * floatPointer2[1]) & 0xFFFFFFFFULL)))
  ;
  stackUnsignedValue_48 = (double)((uint64_t)(((uint64_t)(stackFloatValue_6c * floatPointer2[4] + stackFloatValue_60 * floatPointer2[5] + stackFloatValue_78 * floatPointer2[3]) << 32) | ((uint64_t)(stackFloatValue_70 * floatPointer2[4] +
                                stackFloatValue_64 * floatPointer2[5] + stackFloatValue_7c * floatPointer2[3]) & 0xFFFFFFFFULL)));
  stackFloatValue_40 = stackFloatValue_74 * floatPointer2[7] + stackFloatValue_68 * floatPointer2[8] + stackFloatValue_80 * floatPointer2[6];
  stackFloatValue_3c = stackFloatValue_70 * floatPointer2[7] + stackFloatValue_64 * floatPointer2[8] + stackFloatValue_7c * floatPointer2[6];
  stackIntegerValue_34 = (int32_t)floatPointer2[9] + 1 + stackIntegerValue_5c;
  stackFloatValue_38 = stackFloatValue_6c * floatPointer2[7] + stackFloatValue_60 * floatPointer2[8] + stackFloatValue_78 * floatPointer2[6];
  unsignedPointer8 = &stackUnsignedValue_58;
  unsignedPointer6 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer6 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  return;
}
