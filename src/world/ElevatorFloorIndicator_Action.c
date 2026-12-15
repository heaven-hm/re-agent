/*
 * Project I.G.I. (2000) - decompiled function 0043C390
 *
 * Name      : ElevatorFloorIndicator_Action
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Action(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Action(int32_t parameter1,int32_t *parameter2)
{
  double *doublePointer1;
  float floatValue2;
  float *floatPointer3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint64_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  uint32_t *unsignedPointer10;
  long double floatValue11;
  int32_t localValue_38;
  uint32_t *localValue_34;
  uint64_t localValue_30;
  uint64_t localValue_28;
  uint64_t localValue_20;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  floatPointer3 = (float *)parameter2[1];
  localValue_30 = (double)(*floatPointer3 * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer3[1] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer3[2] * (float)*(double *)(parameter1 + 0x140));
  localValue_28 = (double)(floatPointer3[3] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer3[4] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer3[5] * (float)*(double *)(parameter1 + 0x140));
  doublePointer1 = (double *)(parameter1 + 0xf0);
  localValue_20 = (double)(floatPointer3[6] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer3[7] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer3[8] * (float)*(double *)(parameter1 + 0x140));
  unsignedPointer7 = &localValue_30;
  doublePointer9 = doublePointer1;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer9 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
  }
  *doublePointer1 = *(double *)*parameter2 + *doublePointer1;
  *(double *)(parameter1 + 0xf8) = *(double *)(*parameter2 + 8) + *(double *)(parameter1 + 0xf8);
  *(double *)(parameter1 + 0x100) = *(double *)(*parameter2 + 0x10) + *(double *)(parameter1 + 0x100);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue2 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue2) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue2 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(parameter1 + 0x98);
  }
  floatValue11 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue11 * (long double)floatValue2)
            );
  floatPointer3 = (float *)parameter2[1];
  localValue_30 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x158) * floatPointer3[1] +
                              *(float *)(parameter1 + 0x14c) * *floatPointer3 +
                              *(float *)(parameter1 + 0x164) * floatPointer3[2]) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x154) * floatPointer3[1] +
                              *(float *)(parameter1 + 0x148) * *floatPointer3 +
                              *(float *)(parameter1 + 0x160) * floatPointer3[2]) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x148) +
                              floatPointer3[5] * *(float *)(parameter1 + 0x160) +
                              *(float *)(parameter1 + 0x154) * floatPointer3[4]) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x15c) * floatPointer3[1] +
                              *(float *)(parameter1 + 0x150) * *floatPointer3 +
                              *(float *)(parameter1 + 0x168) * floatPointer3[2]) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x150) +
                              floatPointer3[5] * *(float *)(parameter1 + 0x168) +
                              *(float *)(parameter1 + 0x15c) * floatPointer3[4]) << 32) | ((uint64_t)(floatPointer3[3] * *(float *)(parameter1 + 0x14c) +
                              floatPointer3[5] * *(float *)(parameter1 + 0x164) +
                              *(float *)(parameter1 + 0x158) * floatPointer3[4]) & 0xFFFFFFFFULL)));
  localValue_18 = floatPointer3[6] * *(float *)(parameter1 + 0x148) +
             floatPointer3[8] * *(float *)(parameter1 + 0x160) + *(float *)(parameter1 + 0x154) * floatPointer3[7];
  localValue_14 = floatPointer3[6] * *(float *)(parameter1 + 0x14c) +
             floatPointer3[8] * *(float *)(parameter1 + 0x164) + *(float *)(parameter1 + 0x158) * floatPointer3[7];
  localValue_34 = (uint32_t *)(parameter1 + 0x108);
  localValue_c = (int32_t)floatPointer3[9] + 1 + *(int32_t *)(parameter1 + 0x16c);
  localValue_10 = floatPointer3[6] * *(float *)(parameter1 + 0x150) +
             floatPointer3[8] * *(float *)(parameter1 + 0x168) + *(float *)(parameter1 + 0x15c) * floatPointer3[7];
  unsignedPointer7 = &localValue_30;
  unsignedPointer10 = localValue_34;
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer10 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  unsignedPointer7 = &localValue_30;
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer10 = *(uint32_t *)unsignedPointer7;
    unsignedPointer7 = (uint64_t *)((int32_t)unsignedPointer7 + 4);
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  localValue_38 = parameter1 + 0xf0;
  unsignedPointer8 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer8 != 0) && (unsignedPointer8 != (uint32_t *)0x0)) {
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
      unsignedValue5 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer8[7]])
                  (unsignedPointer8,&localValue_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer8 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer8 != (uint32_t *)0x0);
  }
  return;
}
