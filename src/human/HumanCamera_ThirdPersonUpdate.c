/*
 * Project I.G.I. (2000) - decompiled function 00482D70
 *
 * Name      : HumanCamera_ThirdPersonUpdate
 * Module    : human
 * Signature : void HumanCamera_ThirdPersonUpdate(HumanCamera * humanCamera)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_ThirdPersonUpdate(HumanCamera * humanCamera)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanCamera));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t intValue7;
  float * floatPtr8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  uint64_t * uintPtr11;
  float * floatPtr12;
  uint32_t * uintPtr13;
  long double floatValue14;
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  float localVar_b4;
  float localVar_b0;
  float localVar_ac;
  float localVar_a8;
  float localVar_a4;
  int32_t localVar_a0;
  float localVar_9c [4];
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  int32_t localVar_78;
  float localVar_74;
  uint64_t localVar_70;
  uint64_t localVar_68;
  double localVar_60;
  uint32_t localVar_58 [4];
  double localVar_48;
  uint64_t localVar_40;
  uint64_t localVar_38;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  int32_t localVar_1c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  if (*(float *)(param1 + 0x110) == 0.0) {
    uintPtr9 = (uint32_t *)(param1 + 0x70);
    doublePtr10 = &localVar_18;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr10 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
    floatPtr8 = (float *)(param1 + 0x88);
    floatPtr12 = localVar_9c;
    for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
      *floatPtr12 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
    localVar_74 = *(float *)(param1 + 0xb0);
    uintPtr9 = (uint32_t *)(param1 + 0x70);
    uintPtr13 = (uint32_t *)(param1 + 0xf0);
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr13 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      uintPtr13 = uintPtr13 + 1;
    }
  }
  else {
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(&localVar_c4), (float)(*(uint32_t *)(param1 + 0x108)), (float)(0), (float)(*(uint32_t *)(param1 + 0x10c)));
    floatValue4 = -*(float *)(param1 + 0x110);
    floatValue5 = localVar_c0 * floatValue4;
    localVar_70 = (double)floatValue5;
    floatValue6 = localVar_b4 * floatValue4;
    localVar_68 = (double)floatValue6;
    floatValue4 = floatValue4 * localVar_a8;
    localVar_40 = (double)(*(float *)(param1 + 0xb4) * floatValue5 +
                       *(float *)(param1 + 0xb8) * floatValue6 + *(float *)(param1 + 0xbc) * floatValue4);
    localVar_38 = (double)(*(float *)(param1 + 0xc0) * floatValue5 +
                       *(float *)(param1 + 0xc4) * floatValue6 + *(float *)(param1 + 200) * floatValue4);
    floatValue1 = *(float *)(param1 + 0xd4);
    floatValue2 = *(float *)(param1 + 0xd0);
    floatValue3 = *(float *)(param1 + 0xcc);
    uintPtr9 = (uint32_t *)(param1 + 0x70);
    uintPtr11 = &localVar_70;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)uintPtr11 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      uintPtr11 = (uint64_t *)((int32_t)uintPtr11 + 4);
    }
    uintPtr9 = (uint32_t *)(param1 + 0xf0);
    uintPtr13 = localVar_58;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr13 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      uintPtr13 = uintPtr13 + 1;
    }
    localVar_48 = localVar_48 * 0.95 + localVar_60 * 0.05;
    localVar_58[0] = (uint32_t)localVar_70;
    localVar_18 = localVar_70 + localVar_40;
    localVar_58[1] = igi_subpiece32((const void *)&(localVar_70), 4);
    localVar_58[2] = (uint32_t)localVar_68;
    localVar_58[3] = igi_subpiece32((const void *)&(localVar_68), 4);
    localVar_10 = localVar_68 + localVar_38;
    uintPtr9 = localVar_58;
    uintPtr13 = (uint32_t *)(param1 + 0xf0);
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *uintPtr13 = *uintPtr9;
      uintPtr9 = uintPtr9 + 1;
      uintPtr13 = uintPtr13 + 1;
    }
    localVar_8 = (double)((float)localVar_48 + floatValue3 * floatValue5 + floatValue2 * floatValue6 + floatValue4 * floatValue1);
    HumanCamera_LookAt((Matrix *)(uintptr_t)(localVar_9c), (const Vec3d *)(uintptr_t)(&localVar_18), (const Vec3d *)(uintptr_t)(localVar_58));
    floatValue14 = (long double)fptan((long double)0.7853981852531433);
    localVar_74 = (float)floatValue14;
  }
  Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_c4), (float)(0xbfc90fdb));
  localVar_40 = (double)((uint64_t)(((uint64_t)(localVar_9c[0] * localVar_c0 +
                              localVar_9c[1] * localVar_b4 + localVar_9c[2] * localVar_a8) << 32) | ((uint64_t)(localVar_9c[0] * localVar_c4 +
                              localVar_9c[1] * localVar_b8 + localVar_9c[2] * localVar_ac) & 0xFFFFFFFFULL)));
  localVar_38 = (double)((uint64_t)(((uint64_t)(localVar_9c[3] * localVar_c4 + localVar_8c * localVar_b8 + localVar_88 * localVar_ac) << 32) | ((uint64_t)(localVar_9c[0] * localVar_bc +
                              localVar_9c[1] * localVar_b0 + localVar_9c[2] * localVar_a4) & 0xFFFFFFFFULL)));
  localVar_30 = localVar_9c[3] * localVar_c0 + localVar_8c * localVar_b4 + localVar_88 * localVar_a8;
  localVar_2c = localVar_9c[3] * localVar_bc + localVar_8c * localVar_b0 + localVar_88 * localVar_a4;
  localVar_28 = localVar_84 * localVar_c4 + localVar_80 * localVar_b8 + localVar_7c * localVar_ac;
  localVar_1c = localVar_a0 + 1 + localVar_78;
  localVar_24 = localVar_84 * localVar_c0 + localVar_80 * localVar_b4 + localVar_7c * localVar_a8;
  doublePtr10 = &localVar_18;
  uintPtr9 = (uint32_t *)(param1 + 0x20);
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr9 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    uintPtr9 = uintPtr9 + 1;
  }
  localVar_20 = localVar_84 * localVar_bc + localVar_80 * localVar_b0 + localVar_7c * localVar_a4;
  *(float *)(param1 + 0x60) = localVar_74;
  uintPtr11 = &localVar_40;
  uintPtr9 = (uint32_t *)(param1 + 0x38);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr9 = *(uint32_t *)uintPtr11;
    uintPtr11 = (uint64_t *)((int32_t)uintPtr11 + 4);
    uintPtr9 = uintPtr9 + 1;
  }
  return;

}
