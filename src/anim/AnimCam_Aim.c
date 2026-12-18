/*
 * Project I.G.I. (2000) - decompiled function 00529010
 *
 * Name      : AnimCam_Aim
 * Module    : anim
 * Signature : void AnimCam_Aim(AnimCam * animCam)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Aim(AnimCam * animCam)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(animCam));
  double doubleValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t byId;
  uint32_t * uintPtr7;
  uint64_t * uintPtr8;
  float * floatPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  float * floatPtr12;
  float stackFloat_160;
  float stackFloat_158;
  uint64_t stackUint_154;
  double stackDouble_14c;
  double stackDouble_144;
  float localVar_13c [7];
  float stackFloat_120;
  float stackFloat_11c;
  int32_t stackInt_118;
  float stackFloat_114;
  float stackFloat_110;
  float stackFloat_10c;
  float stackFloat_108;
  float stackFloat_104;
  float stackFloat_100;
  float stackFloat_fc;
  float stackFloat_f8;
  float stackFloat_f4;
  float stackFloat_ec;
  float stackFloat_e8;
  float stackFloat_e4;
  float stackFloat_e0;
  float stackFloat_dc;
  float stackFloat_d8;
  float stackFloat_d4;
  float stackFloat_d0;
  float stackFloat_cc;
  float stackFloat_c8;
  float stackFloat_c4;
  float stackFloat_c0;
  int32_t stackInt_bc;
  float localVar_b8 [6];
  double localVar_a0;
  double localVar_98;
  double localVar_90;
  float stackFloat_88;
  float stackFloat_84;
  float stackFloat_80;
  float localVar_60 [20];
  uint32_t localVar_10;

  byteValue5 = false;
  localVar_a0 = 0.0;
  localVar_98 = 0.0;
  localVar_90 = 0.0;
  localVar_b8[0] = 0.0;
  localVar_b8[1] = 0.0;
  localVar_b8[2] = 0.0;
  localVar_b8[3] = 0.0;
  localVar_b8[4] = 0.0;
  localVar_b8[5] = 0.0;
  localVar_13c[0] = 0.0;
  localVar_13c[1] = 0.0;
  localVar_13c[2] = 0.0;
  localVar_13c[3] = 0.0;
  localVar_13c[4] = 0.0;
  localVar_13c[5] = 0.0;
  if (*(int32_t *)(param1 + 0x108) < 0) {
    byteValue5 = true;
    uintPtr7 = (uint32_t *)(param1 + 0x148);
    uintPtr11 = localVar_b8;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *uintPtr11 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
  }
  else {
    byId = Task_FindById((int)(*(int32_t *)(param1 + 0x108)));
    if (byId != 0) {
      localVar_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,localVar_60);
        floatPtr9 = localVar_60;
        floatPtr12 = localVar_b8;
        for (byId = 6; byId != 0; byId = byId + -1) {
          *floatPtr12 = *floatPtr9;
          floatPtr9 = floatPtr9 + 1;
          floatPtr12 = floatPtr12 + 1;
        }
      }
    }
  }
  if ((*(char *)(param1 + 0x140) == '\0') || (*(char *)(param1 + 0x19c) == '\0')) {
    *(uint8_t *)(param1 + 0x140) = 1;
    uintPtr7 = localVar_b8;
    uintPtr11 = (uint32_t *)(param1 + 0x110);
    for (byId = 6; byId != 0; byId = byId + -1) {
      *uintPtr11 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
  }
  else {
    uintPtr7 = (uint32_t *)(param1 + 0x110);
    uintPtr11 = localVar_b8;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *uintPtr11 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr11 = uintPtr11 + 1;
    }
  }
  if ((-1 < *(int32_t *)(param1 + 0x10c)) &&
     (byId = Task_FindById((int)(*(int32_t *)(param1 + 0x10c))), byId != 0)) {
    localVar_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,localVar_60);
      floatPtr9 = localVar_60;
      floatPtr12 = localVar_13c;
      for (byId = 6; byId != 0; byId = byId + -1) {
        *floatPtr12 = *floatPtr9;
        floatPtr9 = floatPtr9 + 1;
        floatPtr12 = floatPtr12 + 1;
      }
    }
  }
  if ((*(char *)(param1 + 0x141) == '\0') || (*(char *)(param1 + 0x19d) == '\0')) {
    *(uint8_t *)(param1 + 0x141) = 1;
    floatPtr9 = localVar_13c;
    floatPtr12 = (float *)(param1 + 0x128);
    for (byId = 6; byId != 0; byId = byId + -1) {
      *floatPtr12 = *floatPtr9;
      floatPtr9 = floatPtr9 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
  }
  else {
    floatPtr9 = (float *)(param1 + 0x128);
    floatPtr12 = localVar_13c;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *floatPtr12 = *floatPtr9;
      floatPtr9 = floatPtr9 + 1;
      floatPtr12 = floatPtr12 + 1;
    }
  }
  stackFloat_160 = (float)((long double)(double)((uint64_t)(((uint64_t)(localVar_13c[1]) << 32) | ((uint64_t)(localVar_13c[0]) & 0xFFFFFFFFULL))) -
                      (long double)(double)((uint64_t)(((uint64_t)(localVar_b8[1]) << 32) | ((uint64_t)(localVar_b8[0]) & 0xFFFFFFFFULL))));
  floatValue3 = (float)(double)((uint64_t)(((uint64_t)(localVar_13c[3]) << 32) | ((uint64_t)(localVar_13c[2]) & 0xFFFFFFFFULL))) -
          (float)(double)((uint64_t)(((uint64_t)(localVar_b8[3]) << 32) | ((uint64_t)(localVar_b8[2]) & 0xFFFFFFFFULL)));
  stackFloat_158 = (float)(double)((uint64_t)(((uint64_t)(localVar_13c[5]) << 32) | ((uint64_t)(localVar_13c[4]) & 0xFFFFFFFFULL))) -
               (float)(double)((uint64_t)(((uint64_t)(localVar_b8[5]) << 32) | ((uint64_t)(localVar_b8[4]) & 0xFFFFFFFFULL)));
  if (stackFloat_160 == 0.0) {
    if ((floatValue3 == 0.0) && (stackFloat_158 == 0.0)) {
      stackFloat_160 = 1.0;
    }
    else if ((floatValue3 != 0.0) || (stackFloat_158 != 0.0)) goto label_005292c9;
  }
  else {
label_005292c9:
    floatValue4 = 1.0 / SQRT(stackFloat_158 * stackFloat_158 + floatValue3 * floatValue3 + stackFloat_160 * stackFloat_160);
    stackFloat_160 = stackFloat_160 * floatValue4;
    floatValue3 = floatValue3 * floatValue4;
    stackFloat_158 = stackFloat_158 * floatValue4;
  }
  stackFloat_88 = floatValue3 - 0.0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackDouble_14c))){(const void *)&(stackDouble_14c)}), 0, 0.0);
  floatValue4 = -(stackFloat_160 - 0.0);
  stackFloat_ec = floatValue4 * stackFloat_158 - floatValue3 * 0.0;
  localVar_13c[1] = -(stackFloat_88 * stackFloat_158 - stackFloat_160 * 0.0);
  stackFloat_e4 = stackFloat_88 * floatValue3 - floatValue4 * stackFloat_160;
  if ((stackFloat_88 != 0.0) || (floatValue4 != 0.0)) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackDouble_14c))){(const void *)&(stackDouble_14c)}), 0, 1.0 / SQRT(stackFloat_88 * stackFloat_88 + floatValue4 * floatValue4 + 0.0));
    stackFloat_88 = stackFloat_88 * igi_subpiece32((const void *)&(stackDouble_14c), 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackDouble_14c))){(const void *)&(stackDouble_14c)}), 0, igi_subpiece32((const void *)&(stackDouble_14c), 0) * 0.0);
  }
  stackUint_154 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(stackFloat_88) & 0xFFFFFFFFULL)));
  if ((stackFloat_ec == 0.0) && (localVar_13c[1] == 0.0)) {
    localVar_13c[0] = stackFloat_ec;
    localVar_13c[2] = stackFloat_e4;
    if (stackFloat_e4 == 0.0) goto label_005294b0;
  }
  localVar_13c[2] = 1.0 / SQRT(stackFloat_e4 * stackFloat_e4 +
                            localVar_13c[1] * localVar_13c[1] + stackFloat_ec * stackFloat_ec);
  localVar_13c[0] = stackFloat_ec * localVar_13c[2];
  localVar_13c[2] = stackFloat_e4 * localVar_13c[2];
label_005294b0:
  stackFloat_84 = stackFloat_160;
  stackFloat_80 = localVar_13c[0];
  stackFloat_e8 = localVar_13c[1];
  Matrix_SetRotX((Matrix *)(uintptr_t)(&stackFloat_e0), (float)(0xbfc90fdb));
  stackFloat_10c = stackFloat_80;
  stackFloat_114 = stackFloat_88;
  stackFloat_110 = stackFloat_84;
  if ((((float)stackUint_154 != 0.0) || (stackFloat_160 != 0.0)) || (localVar_13c[0] != 0.0)) {
    floatValue3 = 1.0 / SQRT(localVar_13c[0] * localVar_13c[0] +
                       stackFloat_160 * stackFloat_160 + (float)stackUint_154 * (float)stackUint_154);
    stackFloat_114 = stackFloat_88 * floatValue3;
    stackFloat_110 = stackFloat_84 * floatValue3;
    stackFloat_80 = floatValue3 * stackFloat_80;
  }
  stackFloat_108 = localVar_13c[0] * stackFloat_158 - localVar_13c[2] * stackFloat_160;
  stackFloat_104 = -(igi_subpiece32((const void *)&(stackDouble_14c), 0) * localVar_13c[0] - (float)stackUint_154 * localVar_13c[2]);
  stackFloat_100 = igi_subpiece32((const void *)&(stackDouble_14c), 0) * stackFloat_160 - (float)stackUint_154 * stackFloat_158;
  stackFloat_fc = stackFloat_100 * stackFloat_110 - stackFloat_104 * stackFloat_80;
  stackFloat_f8 = -(stackFloat_100 * stackFloat_114 - stackFloat_108 * stackFloat_80);
  stackUint_154 = (double)((uint64_t)(((uint64_t)(stackFloat_f8) << 32) | ((uint64_t)(stackFloat_fc) & 0xFFFFFFFFULL)));
  stackFloat_f4 = stackFloat_104 * stackFloat_114 - stackFloat_108 * stackFloat_110;
  stackDouble_14c = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_14c), 4)) << 32) | ((uint64_t)(stackFloat_f4) & 0xFFFFFFFFULL)));
  if (((stackFloat_108 != 0.0) || (stackFloat_104 != 0.0)) || (stackFloat_100 != 0.0)) {
    floatValue3 = 1.0 / SQRT(stackFloat_108 * stackFloat_108 + stackFloat_104 * stackFloat_104 + stackFloat_100 * stackFloat_100);
    stackFloat_108 = stackFloat_108 * floatValue3;
    stackFloat_104 = stackFloat_104 * floatValue3;
    stackFloat_100 = floatValue3 * stackFloat_100;
  }
  if (((stackFloat_fc != 0.0) || (stackFloat_f8 != 0.0)) || (stackFloat_f4 != 0.0)) {
    floatValue3 = 1.0 / SQRT(stackFloat_f4 * stackFloat_f4 + stackFloat_f8 * stackFloat_f8 + stackFloat_fc * stackFloat_fc);
    stackFloat_fc = stackFloat_fc * floatValue3;
    stackFloat_f8 = stackFloat_f8 * floatValue3;
    stackFloat_f4 = floatValue3 * stackFloat_f4;
  }
  localVar_13c[0] = stackFloat_e0 * stackFloat_114 + stackFloat_d4 * stackFloat_110 + stackFloat_c8 * stackFloat_80;
  localVar_13c[1] = stackFloat_dc * stackFloat_114 + stackFloat_d0 * stackFloat_110 + stackFloat_c4 * stackFloat_80;
  localVar_13c[2] = stackFloat_d8 * stackFloat_114 + stackFloat_cc * stackFloat_110 + stackFloat_c0 * stackFloat_80;
  localVar_13c[3] = stackFloat_c8 * stackFloat_100 + stackFloat_d4 * stackFloat_104 + stackFloat_e0 * stackFloat_108;
  localVar_13c[4] = stackFloat_c4 * stackFloat_100 + stackFloat_d0 * stackFloat_104 + stackFloat_dc * stackFloat_108;
  localVar_13c[5] = stackFloat_c0 * stackFloat_100 + stackFloat_cc * stackFloat_104 + stackFloat_d8 * stackFloat_108;
  localVar_13c[6] = stackFloat_e0 * stackFloat_fc + stackFloat_d4 * stackFloat_f8 + stackFloat_c8 * stackFloat_f4;
  stackFloat_120 = stackFloat_dc * stackFloat_fc + stackFloat_d0 * stackFloat_f8 + stackFloat_c4 * stackFloat_f4;
  stackInt_118 = stackInt_bc + 1;
  stackFloat_11c = stackFloat_d8 * stackFloat_fc + stackFloat_cc * stackFloat_f8 + stackFloat_c0 * stackFloat_f4;
  if (!byteValue5) {
    stackUint_154 = (double)(localVar_13c[0] * (float)*(double *)(param1 + 0x148) +
                         localVar_13c[2] * (float)*(double *)(param1 + 0x158) +
                         localVar_13c[1] * (float)*(double *)(param1 + 0x150));
    stackDouble_14c = (double)(localVar_13c[3] * (float)*(double *)(param1 + 0x148) +
                         localVar_13c[5] * (float)*(double *)(param1 + 0x158) +
                         localVar_13c[4] * (float)*(double *)(param1 + 0x150));
    stackDouble_144 = (double)(localVar_13c[6] * (float)*(double *)(param1 + 0x148) +
                         stackFloat_11c * (float)*(double *)(param1 + 0x158) +
                         stackFloat_120 * (float)*(double *)(param1 + 0x150));
    uintPtr8 = &stackUint_154;
    doublePtr10 = &localVar_a0;
    for (byId = 6; byId != 0; byId = byId + -1) {
      *(uint32_t *)doublePtr10 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
  }
  *(uint32_t *)(param1 + 0xd0) = 0x3f800000;
  floatPtr9 = localVar_13c;
  floatPtr12 = (float *)(param1 + 0x8c);
  for (byId = 10; byId != 0; byId = byId + -1) {
    *floatPtr12 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr12 = floatPtr12 + 1;
  }
  localVar_a0 = (double)((uint64_t)(((uint64_t)(localVar_b8[1]) << 32) | ((uint64_t)(localVar_b8[0]) & 0xFFFFFFFFULL))) + localVar_a0;
  localVar_98 = (double)((uint64_t)(((uint64_t)(localVar_b8[3]) << 32) | ((uint64_t)(localVar_b8[2]) & 0xFFFFFFFFULL))) + localVar_98;
  localVar_90 = (double)((uint64_t)(((uint64_t)(localVar_b8[5]) << 32) | ((uint64_t)(localVar_b8[4]) & 0xFFFFFFFFULL))) + localVar_90;
  doubleValue1 = *(double *)(param1 + 0x160);
  doubleValue2 = *(double *)(param1 + 0x148);
  doublePtr10 = &localVar_a0;
  uintPtr7 = (uint32_t *)(param1 + 0xb8);
  for (byId = 6; byId != 0; byId = byId + -1) {
    *uintPtr7 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    uintPtr7 = uintPtr7 + 1;
  }
  *(double *)(param1 + 0x148) = doubleValue1 + doubleValue2;
  *(double *)(param1 + 0x150) = *(double *)(param1 + 0x168) + *(double *)(param1 + 0x150);
  *(double *)(param1 + 0x158) = *(double *)(param1 + 0x170) + *(double *)(param1 + 0x158);
  return;

}
