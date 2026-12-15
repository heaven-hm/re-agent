/*
 * Project I.G.I. (2000) - decompiled function 00474F60
 *
 * Name      : StationaryGun_Update
 * Module    : world
 * Signature : void StationaryGun_Update(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Update(int32_t parameter1,int32_t *parameter2)
{
  double *doublePointer1;
  float floatValue2;
  float floatValue3;
  float *floatPointer4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint64_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  double *doublePointer11;
  uint32_t *unsignedPointer12;
  long double floatValue13;
  int32_t localValue_38;
  int32_t localValue_34;
  uint64_t localValue_30;
  uint64_t localValue_28;
  uint64_t localValue_20;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  floatPointer4 = (float *)parameter2[1];
  localValue_30 = (double)(*floatPointer4 * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer4[1] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer4[2] * (float)*(double *)(parameter1 + 0x140));
  localValue_28 = (double)(floatPointer4[3] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer4[4] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer4[5] * (float)*(double *)(parameter1 + 0x140));
  doublePointer1 = (double *)(parameter1 + 0xf0);
  localValue_20 = (double)(floatPointer4[6] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer4[7] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer4[8] * (float)*(double *)(parameter1 + 0x140));
  unsignedPointer8 = &localValue_30;
  doublePointer11 = doublePointer1;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer11 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  *doublePointer1 = *(double *)*parameter2 + *doublePointer1;
  *(double *)(parameter1 + 0xf8) = *(double *)(*parameter2 + 8) + *(double *)(parameter1 + 0xf8);
  *(double *)(parameter1 + 0x100) = *(double *)(*parameter2 + 0x10) + *(double *)(parameter1 + 0x100);
  floatPointer4 = (float *)parameter2[1];
  localValue_30 = (double)((uint64_t)(((uint64_t)(floatPointer4[1] * *(float *)(parameter1 + 0x158) +
                              floatPointer4[2] * *(float *)(parameter1 + 0x164) +
                              *floatPointer4 * *(float *)(parameter1 + 0x14c)) << 32) | ((uint64_t)(floatPointer4[1] * *(float *)(parameter1 + 0x154) +
                              floatPointer4[2] * *(float *)(parameter1 + 0x160) +
                              *floatPointer4 * *(float *)(parameter1 + 0x148)) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(floatPointer4[4] * *(float *)(parameter1 + 0x154) +
                              floatPointer4[3] * *(float *)(parameter1 + 0x148) +
                              floatPointer4[5] * *(float *)(parameter1 + 0x160)) << 32) | ((uint64_t)(floatPointer4[1] * *(float *)(parameter1 + 0x15c) +
                              floatPointer4[2] * *(float *)(parameter1 + 0x168) +
                              *floatPointer4 * *(float *)(parameter1 + 0x150)) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(floatPointer4[4] * *(float *)(parameter1 + 0x15c) +
                              floatPointer4[3] * *(float *)(parameter1 + 0x150) +
                              floatPointer4[5] * *(float *)(parameter1 + 0x168)) << 32) | ((uint64_t)(floatPointer4[4] * *(float *)(parameter1 + 0x158) +
                              floatPointer4[3] * *(float *)(parameter1 + 0x14c) +
                              floatPointer4[5] * *(float *)(parameter1 + 0x164)) & 0xFFFFFFFFULL)));
  localValue_18 = floatPointer4[7] * *(float *)(parameter1 + 0x154) +
             floatPointer4[6] * *(float *)(parameter1 + 0x148) + floatPointer4[8] * *(float *)(parameter1 + 0x160);
  localValue_14 = floatPointer4[7] * *(float *)(parameter1 + 0x158) +
             floatPointer4[6] * *(float *)(parameter1 + 0x14c) + floatPointer4[8] * *(float *)(parameter1 + 0x164);
  localValue_c = (int32_t)floatPointer4[9] + 1 + *(int32_t *)(parameter1 + 0x16c);
  localValue_10 = floatPointer4[7] * *(float *)(parameter1 + 0x15c) +
             floatPointer4[6] * *(float *)(parameter1 + 0x150) + floatPointer4[8] * *(float *)(parameter1 + 0x168);
  floatValue2 = *(float *)(parameter1 + 0x9c);
  floatValue3 = *(float *)(parameter1 + 0xa0);
  unsignedPointer8 = &localValue_30;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x108);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer9 = *(uint32_t *)unsignedPointer8;
    unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  if (floatValue2 <= floatValue3) {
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
  floatValue13 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,parameter1 + 0xf0,(float)(floatValue13 * (long double)floatValue2)
            );
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x108);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer12 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  StationaryGun_Aim(parameter1,(uint32_t *)(parameter1 + 0x70));
  localValue_38 = parameter1 + 0xf0;
  localValue_34 = parameter1 + 0x108;
  unsignedPointer10 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer10 != 0) && (unsignedPointer10 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer10;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue6 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer10[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer10[7]])
                  (unsignedPointer10,&localValue_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer10 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer10 != (uint32_t *)0x0);
  }
  return;
}
