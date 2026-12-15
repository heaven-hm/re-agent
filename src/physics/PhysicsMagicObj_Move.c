/*
 * Project I.G.I. (2000) - decompiled function 00503F20
 *
 * Name      : PhysicsMagicObj_Move
 * Module    : physics
 * Signature : void PhysicsMagicObj_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsMagicObj_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float *floatPointer2;
  double *doublePointer3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint64_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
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
  stackUnsignedValue_40 = (double)(*floatPointer2 * (float)*(double *)(parameter1 + 0x720) +
                      floatPointer2[1] * (float)*(double *)(parameter1 + 0x728) +
                      floatPointer2[2] * (float)*(double *)(parameter1 + 0x730));
  stackUnsignedValue_38 = (double)(floatPointer2[3] * (float)*(double *)(parameter1 + 0x720) +
                      floatPointer2[4] * (float)*(double *)(parameter1 + 0x728) +
                      floatPointer2[5] * (float)*(double *)(parameter1 + 0x730));
  doublePointer3 = (double *)*parameter2;
  stackUnsignedValue_30 = (double)(floatPointer2[6] * (float)*(double *)(parameter1 + 0x720) +
                      floatPointer2[7] * (float)*(double *)(parameter1 + 0x728) +
                      floatPointer2[8] * (float)*(double *)(parameter1 + 0x730));
  unsignedPointer7 = &stackUnsignedValue_40;
  doublePointer9 = &stackDoubleValue_18;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer9 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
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
  floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,&stackDoubleValue_18,(float)(floatValue11 * (long double)floatValue1));
  floatPointer2 = (float *)parameter2[1];
  stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)(floatPointer2[2] * *(float *)(parameter1 + 0x754) +
                               *floatPointer2 * *(float *)(parameter1 + 0x73c) +
                               *(float *)(parameter1 + 0x748) * floatPointer2[1]) << 32) | ((uint64_t)(floatPointer2[2] * *(float *)(parameter1 + 0x750) +
                               *floatPointer2 * *(float *)(parameter1 + 0x738) +
                               *(float *)(parameter1 + 0x744) * floatPointer2[1]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_38 = (double)((uint64_t)(((uint64_t)(floatPointer2[3] * *(float *)(parameter1 + 0x738) +
                               floatPointer2[5] * *(float *)(parameter1 + 0x750) +
                               *(float *)(parameter1 + 0x744) * floatPointer2[4]) << 32) | ((uint64_t)(floatPointer2[2] * *(float *)(parameter1 + 0x758) +
                               *floatPointer2 * *(float *)(parameter1 + 0x740) +
                               *(float *)(parameter1 + 0x74c) * floatPointer2[1]) & 0xFFFFFFFFULL)));
  stackUnsignedValue_30 = (double)((uint64_t)(((uint64_t)(floatPointer2[3] * *(float *)(parameter1 + 0x740) +
                               floatPointer2[5] * *(float *)(parameter1 + 0x758) +
                               *(float *)(parameter1 + 0x74c) * floatPointer2[4]) << 32) | ((uint64_t)(floatPointer2[3] * *(float *)(parameter1 + 0x73c) +
                               floatPointer2[5] * *(float *)(parameter1 + 0x754) +
                               *(float *)(parameter1 + 0x748) * floatPointer2[4]) & 0xFFFFFFFFULL)));
  stackFloatValue_28 = floatPointer2[6] * *(float *)(parameter1 + 0x738) +
              floatPointer2[8] * *(float *)(parameter1 + 0x750) + *(float *)(parameter1 + 0x744) * floatPointer2[7];
  stackFloatValue_24 = floatPointer2[6] * *(float *)(parameter1 + 0x73c) +
              floatPointer2[8] * *(float *)(parameter1 + 0x754) + *(float *)(parameter1 + 0x748) * floatPointer2[7];
  stackFloatValue_20 = floatPointer2[6] * *(float *)(parameter1 + 0x740) +
              floatPointer2[8] * *(float *)(parameter1 + 0x758) + *(float *)(parameter1 + 0x74c) * floatPointer2[7];
  stackIntegerValue_1c = (int32_t)floatPointer2[9] + 1 + *(int32_t *)(parameter1 + 0x75c);
  unsignedPointer7 = &stackUnsignedValue_40;
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer10 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  unsignedPointer8 = *(uint32_t **)(parameter1 + 8);
  if ((((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) &&
      (stackUnsignedValue_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(parameter1 + 0x70)) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL))), *unsignedPointer8 != 0))
     && (unsignedPointer8 != (uint32_t *)0x0)) {
    do {
      pointerValue4 = (int32_t *)*unsignedPointer8;
      if (pointerValue4 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue5 = MagicObj_GetEventId();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                  (unsignedPointer8,&stackUnsignedValue_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  return;
}
