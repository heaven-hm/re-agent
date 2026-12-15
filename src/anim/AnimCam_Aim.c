/*
 * Project I.G.I. (2000) - decompiled function 00529010
 *
 * Name      : AnimCam_Aim
 * Module    : anim
 * Signature : void AnimCam_Aim(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Aim(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint64_t *unsignedPointer8;
  float *floatPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  float *floatPointer12;
  float stackFloatValue_160;
  float stackFloatValue_158;
  uint64_t stackUnsignedValue_154;
  double stackDoubleValue_14c;
  double stackDoubleValue_144;
  float localValue_13c [7];
  float stackFloatValue_120;
  float stackFloatValue_11c;
  int32_t stackIntegerValue_118;
  float stackFloatValue_114;
  float stackFloatValue_110;
  float stackFloatValue_10c;
  float stackFloatValue_108;
  float stackFloatValue_104;
  float stackFloatValue_100;
  float stackFloatValue_fc;
  float stackFloatValue_f8;
  float stackFloatValue_f4;
  float stackFloatValue_ec;
  float stackFloatValue_e8;
  float stackFloatValue_e4;
  float stackFloatValue_e0;
  float stackFloatValue_dc;
  float stackFloatValue_d8;
  float stackFloatValue_d4;
  float stackFloatValue_d0;
  float stackFloatValue_cc;
  float stackFloatValue_c8;
  float stackFloatValue_c4;
  float stackFloatValue_c0;
  int32_t stackIntegerValue_bc;
  float localValue_b8 [6];
  double localValue_a0;
  double localValue_98;
  double localValue_90;
  float stackFloatValue_88;
  float stackFloatValue_84;
  float stackFloatValue_80;
  float localValue_60 [20];
  uint32_t localValue_10;

  byteValue5 = false;
  localValue_a0 = 0.0;
  localValue_98 = 0.0;
  localValue_90 = 0.0;
  localValue_b8[0] = 0.0;
  localValue_b8[1] = 0.0;
  localValue_b8[2] = 0.0;
  localValue_b8[3] = 0.0;
  localValue_b8[4] = 0.0;
  localValue_b8[5] = 0.0;
  localValue_13c[0] = 0.0;
  localValue_13c[1] = 0.0;
  localValue_13c[2] = 0.0;
  localValue_13c[3] = 0.0;
  localValue_13c[4] = 0.0;
  localValue_13c[5] = 0.0;
  if (*(int32_t *)(parameter1 + 0x108) < 0) {
    byteValue5 = true;
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x148);
    unsignedPointer11 = localValue_b8;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer11 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
  }
  else {
    integerValue6 = Task_FindById(*(int32_t *)(parameter1 + 0x108));
    if (integerValue6 != 0) {
      localValue_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4))(integerValue6,localValue_60);
        floatPointer9 = localValue_60;
        floatPointer12 = localValue_b8;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *floatPointer12 = *floatPointer9;
          floatPointer9 = floatPointer9 + 1;
          floatPointer12 = floatPointer12 + 1;
        }
      }
    }
  }
  if ((*(char *)(parameter1 + 0x140) == '\0') || (*(char *)(parameter1 + 0x19c) == '\0')) {
    *(uint8_t *)(parameter1 + 0x140) = 1;
    unsignedPointer7 = localValue_b8;
    unsignedPointer11 = (uint32_t *)(parameter1 + 0x110);
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer11 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
  }
  else {
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x110);
    unsignedPointer11 = localValue_b8;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer11 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      unsignedPointer11 = unsignedPointer11 + 1;
    }
  }
  if ((-1 < *(int32_t *)(parameter1 + 0x10c)) &&
     (integerValue6 = Task_FindById(*(int32_t *)(parameter1 + 0x10c)), integerValue6 != 0)) {
    localValue_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4))(integerValue6,localValue_60);
      floatPointer9 = localValue_60;
      floatPointer12 = localValue_13c;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *floatPointer12 = *floatPointer9;
        floatPointer9 = floatPointer9 + 1;
        floatPointer12 = floatPointer12 + 1;
      }
    }
  }
  if ((*(char *)(parameter1 + 0x141) == '\0') || (*(char *)(parameter1 + 0x19d) == '\0')) {
    *(uint8_t *)(parameter1 + 0x141) = 1;
    floatPointer9 = localValue_13c;
    floatPointer12 = (float *)(parameter1 + 0x128);
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer12 = *floatPointer9;
      floatPointer9 = floatPointer9 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
  }
  else {
    floatPointer9 = (float *)(parameter1 + 0x128);
    floatPointer12 = localValue_13c;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer12 = *floatPointer9;
      floatPointer9 = floatPointer9 + 1;
      floatPointer12 = floatPointer12 + 1;
    }
  }
  stackFloatValue_160 = (float)((long double)(double)((uint64_t)(((uint64_t)(localValue_13c[1]) << 32) | ((uint64_t)(localValue_13c[0]) & 0xFFFFFFFFULL))) -
                      (long double)(double)((uint64_t)(((uint64_t)(localValue_b8[1]) << 32) | ((uint64_t)(localValue_b8[0]) & 0xFFFFFFFFULL))));
  floatValue3 = (float)(double)((uint64_t)(((uint64_t)(localValue_13c[3]) << 32) | ((uint64_t)(localValue_13c[2]) & 0xFFFFFFFFULL))) -
          (float)(double)((uint64_t)(((uint64_t)(localValue_b8[3]) << 32) | ((uint64_t)(localValue_b8[2]) & 0xFFFFFFFFULL)));
  stackFloatValue_158 = (float)(double)((uint64_t)(((uint64_t)(localValue_13c[5]) << 32) | ((uint64_t)(localValue_13c[4]) & 0xFFFFFFFFULL))) -
               (float)(double)((uint64_t)(((uint64_t)(localValue_b8[5]) << 32) | ((uint64_t)(localValue_b8[4]) & 0xFFFFFFFFULL)));
  if (stackFloatValue_160 == 0.0) {
    if ((floatValue3 == 0.0) && (stackFloatValue_158 == 0.0)) {
      stackFloatValue_160 = 1.0;
    }
    else if ((floatValue3 != 0.0) || (stackFloatValue_158 != 0.0)) goto label_005292c9;
  }
  else {
label_005292c9:
    floatValue4 = 1.0 / SQRT(stackFloatValue_158 * stackFloatValue_158 + floatValue3 * floatValue3 + stackFloatValue_160 * stackFloatValue_160);
    stackFloatValue_160 = stackFloatValue_160 * floatValue4;
    floatValue3 = floatValue3 * floatValue4;
    stackFloatValue_158 = stackFloatValue_158 * floatValue4;
  }
  stackFloatValue_88 = floatValue3 - 0.0;
  igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) = 0.0;
  floatValue4 = -(stackFloatValue_160 - 0.0);
  stackFloatValue_ec = floatValue4 * stackFloatValue_158 - floatValue3 * 0.0;
  localValue_13c[1] = -(stackFloatValue_88 * stackFloatValue_158 - stackFloatValue_160 * 0.0);
  stackFloatValue_e4 = stackFloatValue_88 * floatValue3 - floatValue4 * stackFloatValue_160;
  if ((stackFloatValue_88 != 0.0) || (floatValue4 != 0.0)) {
    igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) = 1.0 / SQRT(stackFloatValue_88 * stackFloatValue_88 + floatValue4 * floatValue4 + 0.0);
    stackFloatValue_88 = stackFloatValue_88 * igi_subpiece32((const void *)&(stackDoubleValue_14c), 0);
    igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) = igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) * 0.0;
  }
  stackUnsignedValue_154 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(stackFloatValue_88) & 0xFFFFFFFFULL)));
  if ((stackFloatValue_ec == 0.0) && (localValue_13c[1] == 0.0)) {
    localValue_13c[0] = stackFloatValue_ec;
    localValue_13c[2] = stackFloatValue_e4;
    if (stackFloatValue_e4 == 0.0) goto label_005294b0;
  }
  localValue_13c[2] = 1.0 / SQRT(stackFloatValue_e4 * stackFloatValue_e4 +
                            localValue_13c[1] * localValue_13c[1] + stackFloatValue_ec * stackFloatValue_ec);
  localValue_13c[0] = stackFloatValue_ec * localValue_13c[2];
  localValue_13c[2] = stackFloatValue_e4 * localValue_13c[2];
label_005294b0:
  stackFloatValue_84 = stackFloatValue_160;
  stackFloatValue_80 = localValue_13c[0];
  stackFloatValue_e8 = localValue_13c[1];
  Matrix_SetRotX(&stackFloatValue_e0,0xbfc90fdb);
  stackFloatValue_10c = stackFloatValue_80;
  stackFloatValue_114 = stackFloatValue_88;
  stackFloatValue_110 = stackFloatValue_84;
  if ((((float)stackUnsignedValue_154 != 0.0) || (stackFloatValue_160 != 0.0)) || (localValue_13c[0] != 0.0)) {
    floatValue3 = 1.0 / SQRT(localValue_13c[0] * localValue_13c[0] +
                       stackFloatValue_160 * stackFloatValue_160 + (float)stackUnsignedValue_154 * (float)stackUnsignedValue_154);
    stackFloatValue_114 = stackFloatValue_88 * floatValue3;
    stackFloatValue_110 = stackFloatValue_84 * floatValue3;
    stackFloatValue_80 = floatValue3 * stackFloatValue_80;
  }
  stackFloatValue_108 = localValue_13c[0] * stackFloatValue_158 - localValue_13c[2] * stackFloatValue_160;
  stackFloatValue_104 = -(igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) * localValue_13c[0] - (float)stackUnsignedValue_154 * localValue_13c[2]);
  stackFloatValue_100 = igi_subpiece32((const void *)&(stackDoubleValue_14c), 0) * stackFloatValue_160 - (float)stackUnsignedValue_154 * stackFloatValue_158;
  stackFloatValue_fc = stackFloatValue_100 * stackFloatValue_110 - stackFloatValue_104 * stackFloatValue_80;
  stackFloatValue_f8 = -(stackFloatValue_100 * stackFloatValue_114 - stackFloatValue_108 * stackFloatValue_80);
  stackUnsignedValue_154 = (double)((uint64_t)(((uint64_t)(stackFloatValue_f8) << 32) | ((uint64_t)(stackFloatValue_fc) & 0xFFFFFFFFULL)));
  stackFloatValue_f4 = stackFloatValue_104 * stackFloatValue_114 - stackFloatValue_108 * stackFloatValue_110;
  stackDoubleValue_14c = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDoubleValue_14c), 4)) << 32) | ((uint64_t)(stackFloatValue_f4) & 0xFFFFFFFFULL)));
  if (((stackFloatValue_108 != 0.0) || (stackFloatValue_104 != 0.0)) || (stackFloatValue_100 != 0.0)) {
    floatValue3 = 1.0 / SQRT(stackFloatValue_108 * stackFloatValue_108 + stackFloatValue_104 * stackFloatValue_104 + stackFloatValue_100 * stackFloatValue_100);
    stackFloatValue_108 = stackFloatValue_108 * floatValue3;
    stackFloatValue_104 = stackFloatValue_104 * floatValue3;
    stackFloatValue_100 = floatValue3 * stackFloatValue_100;
  }
  if (((stackFloatValue_fc != 0.0) || (stackFloatValue_f8 != 0.0)) || (stackFloatValue_f4 != 0.0)) {
    floatValue3 = 1.0 / SQRT(stackFloatValue_f4 * stackFloatValue_f4 + stackFloatValue_f8 * stackFloatValue_f8 + stackFloatValue_fc * stackFloatValue_fc);
    stackFloatValue_fc = stackFloatValue_fc * floatValue3;
    stackFloatValue_f8 = stackFloatValue_f8 * floatValue3;
    stackFloatValue_f4 = floatValue3 * stackFloatValue_f4;
  }
  localValue_13c[0] = stackFloatValue_e0 * stackFloatValue_114 + stackFloatValue_d4 * stackFloatValue_110 + stackFloatValue_c8 * stackFloatValue_80;
  localValue_13c[1] = stackFloatValue_dc * stackFloatValue_114 + stackFloatValue_d0 * stackFloatValue_110 + stackFloatValue_c4 * stackFloatValue_80;
  localValue_13c[2] = stackFloatValue_d8 * stackFloatValue_114 + stackFloatValue_cc * stackFloatValue_110 + stackFloatValue_c0 * stackFloatValue_80;
  localValue_13c[3] = stackFloatValue_c8 * stackFloatValue_100 + stackFloatValue_d4 * stackFloatValue_104 + stackFloatValue_e0 * stackFloatValue_108;
  localValue_13c[4] = stackFloatValue_c4 * stackFloatValue_100 + stackFloatValue_d0 * stackFloatValue_104 + stackFloatValue_dc * stackFloatValue_108;
  localValue_13c[5] = stackFloatValue_c0 * stackFloatValue_100 + stackFloatValue_cc * stackFloatValue_104 + stackFloatValue_d8 * stackFloatValue_108;
  localValue_13c[6] = stackFloatValue_e0 * stackFloatValue_fc + stackFloatValue_d4 * stackFloatValue_f8 + stackFloatValue_c8 * stackFloatValue_f4;
  stackFloatValue_120 = stackFloatValue_dc * stackFloatValue_fc + stackFloatValue_d0 * stackFloatValue_f8 + stackFloatValue_c4 * stackFloatValue_f4;
  stackIntegerValue_118 = stackIntegerValue_bc + 1;
  stackFloatValue_11c = stackFloatValue_d8 * stackFloatValue_fc + stackFloatValue_cc * stackFloatValue_f8 + stackFloatValue_c0 * stackFloatValue_f4;
  if (!byteValue5) {
    stackUnsignedValue_154 = (double)(localValue_13c[0] * (float)*(double *)(parameter1 + 0x148) +
                         localValue_13c[2] * (float)*(double *)(parameter1 + 0x158) +
                         localValue_13c[1] * (float)*(double *)(parameter1 + 0x150));
    stackDoubleValue_14c = (double)(localValue_13c[3] * (float)*(double *)(parameter1 + 0x148) +
                         localValue_13c[5] * (float)*(double *)(parameter1 + 0x158) +
                         localValue_13c[4] * (float)*(double *)(parameter1 + 0x150));
    stackDoubleValue_144 = (double)(localValue_13c[6] * (float)*(double *)(parameter1 + 0x148) +
                         stackFloatValue_11c * (float)*(double *)(parameter1 + 0x158) +
                         stackFloatValue_120 * (float)*(double *)(parameter1 + 0x150));
    unsignedPointer8 = &stackUnsignedValue_154;
    doublePointer10 = &localValue_a0;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer10 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
  }
  *(uint32_t *)(parameter1 + 0xd0) = 0x3f800000;
  floatPointer9 = localValue_13c;
  floatPointer12 = (float *)(parameter1 + 0x8c);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer12 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer12 = floatPointer12 + 1;
  }
  localValue_a0 = (double)((uint64_t)(((uint64_t)(localValue_b8[1]) << 32) | ((uint64_t)(localValue_b8[0]) & 0xFFFFFFFFULL))) + localValue_a0;
  localValue_98 = (double)((uint64_t)(((uint64_t)(localValue_b8[3]) << 32) | ((uint64_t)(localValue_b8[2]) & 0xFFFFFFFFULL))) + localValue_98;
  localValue_90 = (double)((uint64_t)(((uint64_t)(localValue_b8[5]) << 32) | ((uint64_t)(localValue_b8[4]) & 0xFFFFFFFFULL))) + localValue_90;
  doubleValue1 = *(double *)(parameter1 + 0x160);
  doubleValue2 = *(double *)(parameter1 + 0x148);
  doublePointer10 = &localValue_a0;
  unsignedPointer7 = (uint32_t *)(parameter1 + 0xb8);
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer7 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(double *)(parameter1 + 0x148) = doubleValue1 + doubleValue2;
  *(double *)(parameter1 + 0x150) = *(double *)(parameter1 + 0x168) + *(double *)(parameter1 + 0x150);
  *(double *)(parameter1 + 0x158) = *(double *)(parameter1 + 0x170) + *(double *)(parameter1 + 0x158);
  return;
}
