/*
 * Project I.G.I. (2000) - decompiled function 00482D70
 *
 * Name      : HumanCamera_ThirdPersonUpdate
 * Module    : human
 * Signature : void HumanCamera_ThirdPersonUpdate(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_ThirdPersonUpdate(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  float *floatPointer8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  uint64_t *unsignedPointer11;
  float *floatPointer12;
  uint32_t *unsignedPointer13;
  long double floatValue14;
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  float localValue_b4;
  float localValue_b0;
  float localValue_ac;
  float localValue_a8;
  float localValue_a4;
  int32_t localValue_a0;
  float localValue_9c [4];
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  int32_t localValue_78;
  float localValue_74;
  uint64_t localValue_70;
  uint64_t localValue_68;
  double localValue_60;
  uint32_t localValue_58 [4];
  double localValue_48;
  uint64_t localValue_40;
  uint64_t localValue_38;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  int32_t localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  if (*(float *)(parameter1 + 0x110) == 0.0) {
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
    doublePointer10 = &localValue_18;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer10 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
    floatPointer8 = (float *)(parameter1 + 0x88);
    floatPointer12 = localValue_9c;
    for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *floatPointer12 = *floatPointer8;
      floatPointer8 = floatPointer8 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
    localValue_74 = *(float *)(parameter1 + 0xb0);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
    unsignedPointer13 = (uint32_t *)(parameter1 + 0xf0);
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer13 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer13 = unsignedPointer13 + 1;
    }
  }
  else {
    Mat33_FromEulerAngles
              (&localValue_c4,*(uint32_t *)(parameter1 + 0x108),0,*(uint32_t *)(parameter1 + 0x10c));
    floatValue4 = -*(float *)(parameter1 + 0x110);
    floatValue5 = localValue_c0 * floatValue4;
    localValue_70 = (double)floatValue5;
    floatValue6 = localValue_b4 * floatValue4;
    localValue_68 = (double)floatValue6;
    floatValue4 = floatValue4 * localValue_a8;
    localValue_40 = (double)(*(float *)(parameter1 + 0xb4) * floatValue5 +
                       *(float *)(parameter1 + 0xb8) * floatValue6 + *(float *)(parameter1 + 0xbc) * floatValue4);
    localValue_38 = (double)(*(float *)(parameter1 + 0xc0) * floatValue5 +
                       *(float *)(parameter1 + 0xc4) * floatValue6 + *(float *)(parameter1 + 200) * floatValue4);
    floatValue1 = *(float *)(parameter1 + 0xd4);
    floatValue2 = *(float *)(parameter1 + 0xd0);
    floatValue3 = *(float *)(parameter1 + 0xcc);
    unsignedPointer9 = (uint32_t *)(parameter1 + 0x70);
    unsignedPointer11 = &localValue_70;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)unsignedPointer11 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer11 = (uint64_t *)((int32_t)unsignedPointer11 + 4);
    }
    unsignedPointer9 = (uint32_t *)(parameter1 + 0xf0);
    unsignedPointer13 = localValue_58;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer13 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer13 = unsignedPointer13 + 1;
    }
    localValue_48 = localValue_48 * 0.95 + localValue_60 * 0.05;
    localValue_58[0] = (uint32_t)localValue_70;
    localValue_18 = localValue_70 + localValue_40;
    localValue_58[1] = igi_subpiece32((const void *)&(localValue_70), 4);
    localValue_58[2] = (uint32_t)localValue_68;
    localValue_58[3] = igi_subpiece32((const void *)&(localValue_68), 4);
    localValue_10 = localValue_68 + localValue_38;
    unsignedPointer9 = localValue_58;
    unsignedPointer13 = (uint32_t *)(parameter1 + 0xf0);
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer13 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer13 = unsignedPointer13 + 1;
    }
    localValue_8 = (double)((float)localValue_48 + floatValue3 * floatValue5 + floatValue2 * floatValue6 + floatValue4 * floatValue1);
    HumanCamera_LookAt(localValue_9c,&localValue_18,localValue_58);
    floatValue14 = (long double)fptan((long double)0.7853981852531433);
    localValue_74 = (float)floatValue14;
  }
  Mat33_RotateX(&localValue_c4,0xbfc90fdb);
  localValue_40 = (double)((uint64_t)(((uint64_t)(localValue_9c[0] * localValue_c0 +
                              localValue_9c[1] * localValue_b4 + localValue_9c[2] * localValue_a8) << 32) | ((uint64_t)(localValue_9c[0] * localValue_c4 +
                              localValue_9c[1] * localValue_b8 + localValue_9c[2] * localValue_ac) & 0xFFFFFFFFULL)));
  localValue_38 = (double)((uint64_t)(((uint64_t)(localValue_9c[3] * localValue_c4 + localValue_8c * localValue_b8 + localValue_88 * localValue_ac) << 32) | ((uint64_t)(localValue_9c[0] * localValue_bc +
                              localValue_9c[1] * localValue_b0 + localValue_9c[2] * localValue_a4) & 0xFFFFFFFFULL)));
  localValue_30 = localValue_9c[3] * localValue_c0 + localValue_8c * localValue_b4 + localValue_88 * localValue_a8;
  localValue_2c = localValue_9c[3] * localValue_bc + localValue_8c * localValue_b0 + localValue_88 * localValue_a4;
  localValue_28 = localValue_84 * localValue_c4 + localValue_80 * localValue_b8 + localValue_7c * localValue_ac;
  localValue_1c = localValue_a0 + 1 + localValue_78;
  localValue_24 = localValue_84 * localValue_c0 + localValue_80 * localValue_b4 + localValue_7c * localValue_a8;
  doublePointer10 = &localValue_18;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer9 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  localValue_20 = localValue_84 * localValue_bc + localValue_80 * localValue_b0 + localValue_7c * localValue_a4;
  *(float *)(parameter1 + 0x60) = localValue_74;
  unsignedPointer11 = &localValue_40;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x38);
  for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer9 = *(uint32_t *)unsignedPointer11;
    unsignedPointer11 = (uint64_t *)((int32_t)unsignedPointer11 + 4);
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  return;
}
