/*
 * Project I.G.I. (2000) - decompiled function 00452930
 *
 * Name      : AI_AimThrow
 * Module    : ai
 * Signature : void AI_AimThrow(uint32_t *parameter1,float *parameter2,int32_t parameter3,double *parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_AimThrow(uint32_t *parameter1,float *parameter2,int32_t parameter3,double *parameter4,float parameter5)
{
  int32_t integerValue1;
  uint64_t *unsignedPointer2;
  double **doublePointerPointer3;
  long double floatValue4;
  double *apdStack_8c [5];
  int32_t stackIntegerValue_78;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  uint64_t localValue_50;
  uint64_t localValue_48;
  uint64_t localValue_40;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  parameter5 = parameter5 * 30.0;
  apdStack_8c[4] = &localValue_68;
  stackIntegerValue_78 = parameter3;
  apdStack_8c[3] = (double *)0x452956;
  HumanAI_GetTargetPos();
  localValue_68 = localValue_68 - *parameter4;
  localValue_60 = localValue_60 - parameter4[1];
  localValue_58 = localValue_58 - parameter4[2];
  localValue_50 = (double)*(float *)(parameter3 + 0x68) * localValue_58 +
             (double)*(float *)(parameter3 + 0x5c) * localValue_60 +
             (double)*(float *)(parameter3 + 0x50) * localValue_68;
  localValue_48 = (double)*(float *)(parameter3 + 0x54) * localValue_68 +
             (double)*(float *)(parameter3 + 0x6c) * localValue_58 +
             (double)*(float *)(parameter3 + 0x60) * localValue_60;
  localValue_40 = (double)*(float *)(parameter3 + 0x58) * localValue_68 +
             (double)*(float *)(parameter3 + 0x70) * localValue_58 +
             (double)*(float *)(parameter3 + 100) * localValue_60;
  unsignedPointer2 = &localValue_50;
  doublePointerPointer3 = apdStack_8c;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *doublePointerPointer3 = (double *)*(uint32_t *)unsignedPointer2;
    unsignedPointer2 = (uint64_t *)((int32_t)unsignedPointer2 + 4);
    doublePointerPointer3 = doublePointerPointer3 + 1;
  }
  floatValue4 = (long double)WeaponType_InitType();
  Mat33_RotateX(&localValue_28,(float)floatValue4);
  localValue_50 = (double)((uint64_t)(((uint64_t)(localValue_18 * *(float *)(parameter3 + 0x54) +
                              localValue_c * *(float *)(parameter3 + 0x58) +
                              localValue_24 * *(float *)(parameter3 + 0x50)) << 32) | ((uint64_t)(localValue_1c * *(float *)(parameter3 + 0x54) +
                              localValue_10 * *(float *)(parameter3 + 0x58) +
                              localValue_28 * *(float *)(parameter3 + 0x50)) & 0xFFFFFFFFULL)));
  localValue_2c = *(int32_t *)(parameter3 + 0x74) + 1 + localValue_4;
  localValue_48 = (double)((uint64_t)(((uint64_t)(localValue_28 * *(float *)(parameter3 + 0x5c) +
                              localValue_1c * *(float *)(parameter3 + 0x60) +
                              localValue_10 * *(float *)(parameter3 + 100)) << 32) | ((uint64_t)(localValue_14 * *(float *)(parameter3 + 0x54) +
                              localValue_8 * *(float *)(parameter3 + 0x58) +
                              localValue_20 * *(float *)(parameter3 + 0x50)) & 0xFFFFFFFFULL)));
  localValue_40 = (double)((uint64_t)(((uint64_t)(localValue_20 * *(float *)(parameter3 + 0x5c) +
                              localValue_14 * *(float *)(parameter3 + 0x60) +
                              localValue_8 * *(float *)(parameter3 + 100)) << 32) | ((uint64_t)(localValue_24 * *(float *)(parameter3 + 0x5c) +
                              localValue_18 * *(float *)(parameter3 + 0x60) +
                              localValue_c * *(float *)(parameter3 + 100)) & 0xFFFFFFFFULL)));
  localValue_38 = localValue_28 * *(float *)(parameter3 + 0x68) +
             localValue_1c * *(float *)(parameter3 + 0x6c) + localValue_10 * *(float *)(parameter3 + 0x70);
  localValue_34 = localValue_24 * *(float *)(parameter3 + 0x68) +
             localValue_18 * *(float *)(parameter3 + 0x6c) + localValue_c * *(float *)(parameter3 + 0x70);
  localValue_30 = localValue_20 * *(float *)(parameter3 + 0x68) +
             localValue_14 * *(float *)(parameter3 + 0x6c) + localValue_8 * *(float *)(parameter3 + 0x70);
  unsignedPointer2 = &localValue_50;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *(uint32_t *)unsignedPointer2;
    unsignedPointer2 = (uint64_t *)((int32_t)unsignedPointer2 + 4);
    parameter1 = parameter1 + 1;
  }
  *parameter2 = (float)(((long double)localValue_68 * (long double)1.1) / (long double)parameter5);
  parameter2[1] = (float)(localValue_60 * 1.1) / parameter5;
  parameter2[2] = parameter5 * 22.300444 + (float)(localValue_58 * 1.1) / parameter5;
  return;
}
