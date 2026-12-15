/*
 * Project I.G.I. (2000) - decompiled function 00528930
 *
 * Name      : AnimCam_Relative
 * Module    : anim
 * Signature : void AnimCam_Relative(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Relative(int32_t parameter1)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  float *floatPointer6;
  double *doublePointer7;
  float *floatPointer8;
  float localValue_118 [9];
  int32_t localValue_f4;
  float stackFloatValue_f0;
  float stackFloatValue_ec;
  uint64_t stackUnsignedValue_e8;
  uint64_t stackUnsignedValue_e0;
  float stackFloatValue_d8;
  float stackFloatValue_d4;
  float stackFloatValue_d0;
  int32_t stackIntegerValue_cc;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  float localValue_b0 [10];
  float afStack_88 [4];
  float stackFloatValue_78;
  float stackFloatValue_74;
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  int32_t stackIntegerValue_64;
  uint32_t localValue_60 [9];
  float afStack_3c [11];
  uint32_t localValue_10;

  localValue_118[0] = 1.0;
  localValue_118[1] = 0.0;
  localValue_118[2] = 0.0;
  localValue_118[3] = 0.0;
  localValue_118[4] = 1.0;
  localValue_118[5] = 0.0;
  localValue_118[6] = 0.0;
  localValue_118[7] = 0.0;
  localValue_118[8] = 1.0;
  localValue_f4 = 0;
  localValue_b0[0] = 1.0;
  localValue_b0[1] = 0.0;
  localValue_b0[2] = 0.0;
  localValue_b0[3] = 0.0;
  localValue_b0[4] = 1.0;
  localValue_b0[5] = 0.0;
  localValue_b0[6] = 0.0;
  localValue_b0[7] = 0.0;
  localValue_b0[8] = 1.0;
  localValue_c8 = 0.0;
  localValue_c0 = 0.0;
  localValue_b8 = 0.0;
  if (-1 < *(int32_t *)(parameter1 + 0x108)) {
    integerValue4 = Task_FindById(*(int32_t *)(parameter1 + 0x108));
    if (integerValue4 != 0) {
      localValue_10 = 0;
      if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c) * 4))(integerValue4,localValue_60);
        unsignedPointer5 = localValue_60;
        doublePointer7 = &localValue_c8;
        for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *(uint32_t *)doublePointer7 = *unsignedPointer5;
          unsignedPointer5 = unsignedPointer5 + 1;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
        }
        floatPointer6 = afStack_3c;
        floatPointer8 = localValue_b0;
        for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer8 = *floatPointer6;
          floatPointer6 = floatPointer6 + 1;
          floatPointer8 = floatPointer8 + 1;
        }
        floatPointer6 = afStack_3c;
        floatPointer8 = localValue_118;
        for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer8 = *floatPointer6;
          floatPointer6 = floatPointer6 + 1;
          floatPointer8 = floatPointer8 + 1;
        }
        Matrix_SetRotX(&stackFloatValue_f0,0xbfc90fdb);
        afStack_88[0] =
             stackFloatValue_f0 * localValue_118[0] + igi_subpiece32((const void *)&(stackUnsignedValue_e8), 4) * localValue_118[1] + stackFloatValue_d8 * localValue_118[2];
        afStack_88[1] =
             stackFloatValue_ec * localValue_118[0] + (float)stackUnsignedValue_e0 * localValue_118[1] + stackFloatValue_d4 * localValue_118[2];
        afStack_88[2] =
             (float)stackUnsignedValue_e8 * localValue_118[0] +
             igi_subpiece32((const void *)&(stackUnsignedValue_e0), 4) * localValue_118[1] + stackFloatValue_d0 * localValue_118[2];
        afStack_88[3] =
             stackFloatValue_f0 * localValue_118[3] + igi_subpiece32((const void *)&(stackUnsignedValue_e8), 4) * localValue_118[4] + stackFloatValue_d8 * localValue_118[5];
        stackFloatValue_78 = stackFloatValue_ec * localValue_118[3] +
                    (float)stackUnsignedValue_e0 * localValue_118[4] + stackFloatValue_d4 * localValue_118[5];
        stackFloatValue_74 = (float)stackUnsignedValue_e8 * localValue_118[3] +
                    igi_subpiece32((const void *)&(stackUnsignedValue_e0), 4) * localValue_118[4] + stackFloatValue_d0 * localValue_118[5];
        stackIntegerValue_64 = stackIntegerValue_cc + 1 + localValue_f4;
        stackFloatValue_70 = stackFloatValue_f0 * localValue_118[6] +
                    igi_subpiece32((const void *)&(stackUnsignedValue_e8), 4) * localValue_118[7] + stackFloatValue_d8 * localValue_118[8];
        stackFloatValue_6c = stackFloatValue_ec * localValue_118[6] +
                    (float)stackUnsignedValue_e0 * localValue_118[7] + stackFloatValue_d4 * localValue_118[8];
        stackFloatValue_68 = (float)stackUnsignedValue_e8 * localValue_118[6] +
                    igi_subpiece32((const void *)&(stackUnsignedValue_e0), 4) * localValue_118[7] + stackFloatValue_d0 * localValue_118[8];
        floatPointer6 = afStack_88;
        floatPointer8 = localValue_118;
        for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
          *floatPointer8 = *floatPointer6;
          floatPointer6 = floatPointer6 + 1;
          floatPointer8 = floatPointer8 + 1;
        }
      }
    }
  }
  doubleValue1 = *(double *)(parameter1 + 0x150);
  doubleValue2 = *(double *)(parameter1 + 0x148);
  *(uint32_t *)(parameter1 + 0xd0) = 0x3f800000;
  doubleValue3 = *(double *)(parameter1 + 0x158);
  floatPointer6 = localValue_118;
  floatPointer8 = (float *)(parameter1 + 0x8c);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer8 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  stackUnsignedValue_e8 = (double)(localValue_b0[5] * (float)*(double *)(parameter1 + 0x158) +
                      localValue_b0[3] * (float)*(double *)(parameter1 + 0x148) +
                      localValue_b0[4] * (float)*(double *)(parameter1 + 0x150));
  stackUnsignedValue_e0 = (double)(localValue_b0[8] * (float)*(double *)(parameter1 + 0x158) +
                      localValue_b0[6] * (float)*(double *)(parameter1 + 0x148) +
                      localValue_b0[7] * (float)*(double *)(parameter1 + 0x150));
  localValue_c8 = (double)(localValue_b0[2] * (float)doubleValue3 +
                      localValue_b0[0] * (float)doubleValue2 + localValue_b0[1] * (float)doubleValue1 + (float)localValue_c8);
  localValue_c0 = stackUnsignedValue_e8 + localValue_c0;
  localValue_b8 = stackUnsignedValue_e0 + localValue_b8;
  doubleValue1 = *(double *)(parameter1 + 0x160);
  doubleValue2 = *(double *)(parameter1 + 0x148);
  doublePointer7 = &localValue_c8;
  unsignedPointer5 = (uint32_t *)(parameter1 + 0xb8);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  *(double *)(parameter1 + 0x148) = doubleValue1 + doubleValue2;
  *(double *)(parameter1 + 0x150) = *(double *)(parameter1 + 0x168) + *(double *)(parameter1 + 0x150);
  *(double *)(parameter1 + 0x158) = *(double *)(parameter1 + 0x170) + *(double *)(parameter1 + 0x158);
  return;
}
