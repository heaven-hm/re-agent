/*
 * Project I.G.I. (2000) - decompiled function 00452930
 *
 * Name      : AI_AimThrow
 * Module    : ai
 * Signature : void AI_AimThrow(Matrix * matrix, float * floatPtr, ViewObj * obj, const double * doublePtr, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_AimThrow(Matrix * matrix, float * floatPtr, ViewObj * obj, const double * doublePtr, float floatValue)
{
  uint32_t * outMatrix = (uint32_t *)igi_ptr((uintptr_t)(matrix));
  float * outVec = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  double * from = (double *)igi_ptr((uintptr_t)(doublePtr));
  double scale = (double)(floatValue);
  int32_t intValue1;
  uint64_t * uintPtr2;
  double ** doublePtrPtr3;
  long double floatValue4;
  double * apdStack_8c [5];
  int32_t stackInt_78;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  uint64_t localVar_50;
  uint64_t localVar_48;
  uint64_t localVar_40;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  scale = scale * 30.0;
  apdStack_8c[4] = &localVar_68;
  stackInt_78 = object;
  apdStack_8c[3] = (double *)0x452956;
  HumanAI_GetTargetPos((Vec3d *)(uintptr_t)((Vec3d *)0), (HumanAI *)(uintptr_t)(obj));
  localVar_68 = localVar_68 - *from;
  localVar_60 = localVar_60 - from[1];
  localVar_58 = localVar_58 - from[2];
  localVar_50 = (double)*(float *)(object + 0x68) * localVar_58 +
             (double)*(float *)(object + 0x5c) * localVar_60 +
             (double)*(float *)(object + 0x50) * localVar_68;
  localVar_48 = (double)*(float *)(object + 0x54) * localVar_68 +
             (double)*(float *)(object + 0x6c) * localVar_58 +
             (double)*(float *)(object + 0x60) * localVar_60;
  localVar_40 = (double)*(float *)(object + 0x58) * localVar_68 +
             (double)*(float *)(object + 0x70) * localVar_58 +
             (double)*(float *)(object + 100) * localVar_60;
  uintPtr2 = &localVar_50;
  doublePtrPtr3 = apdStack_8c;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *doublePtrPtr3 = (double *)*(uint32_t *)uintPtr2;
    uintPtr2 = (uint64_t *)((int32_t)uintPtr2 + 4);
    doublePtrPtr3 = doublePtrPtr3 + 1;
  }
  floatValue4 = (long double)Vec3d_PitchAngle();
  Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_28), (float)((float)floatValue4));
  localVar_50 = (double)((uint64_t)(((uint64_t)(localVar_18 * *(float *)(object + 0x54) +
                              localVar_c * *(float *)(object + 0x58) +
                              localVar_24 * *(float *)(object + 0x50)) << 32) | ((uint64_t)(localVar_1c * *(float *)(object + 0x54) +
                              localVar_10 * *(float *)(object + 0x58) +
                              localVar_28 * *(float *)(object + 0x50)) & 0xFFFFFFFFULL)));
  localVar_2c = *(int32_t *)(object + 0x74) + 1 + localVar_4;
  localVar_48 = (double)((uint64_t)(((uint64_t)(localVar_28 * *(float *)(object + 0x5c) +
                              localVar_1c * *(float *)(object + 0x60) +
                              localVar_10 * *(float *)(object + 100)) << 32) | ((uint64_t)(localVar_14 * *(float *)(object + 0x54) +
                              localVar_8 * *(float *)(object + 0x58) +
                              localVar_20 * *(float *)(object + 0x50)) & 0xFFFFFFFFULL)));
  localVar_40 = (double)((uint64_t)(((uint64_t)(localVar_20 * *(float *)(object + 0x5c) +
                              localVar_14 * *(float *)(object + 0x60) +
                              localVar_8 * *(float *)(object + 100)) << 32) | ((uint64_t)(localVar_24 * *(float *)(object + 0x5c) +
                              localVar_18 * *(float *)(object + 0x60) +
                              localVar_c * *(float *)(object + 100)) & 0xFFFFFFFFULL)));
  localVar_38 = localVar_28 * *(float *)(object + 0x68) +
             localVar_1c * *(float *)(object + 0x6c) + localVar_10 * *(float *)(object + 0x70);
  localVar_34 = localVar_24 * *(float *)(object + 0x68) +
             localVar_18 * *(float *)(object + 0x6c) + localVar_c * *(float *)(object + 0x70);
  localVar_30 = localVar_20 * *(float *)(object + 0x68) +
             localVar_14 * *(float *)(object + 0x6c) + localVar_8 * *(float *)(object + 0x70);
  uintPtr2 = &localVar_50;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *outMatrix = *(uint32_t *)uintPtr2;
    uintPtr2 = (uint64_t *)((int32_t)uintPtr2 + 4);
    outMatrix = outMatrix + 1;
  }
  *outVec = (float)(((long double)localVar_68 * (long double)1.1) / (long double)scale);
  outVec[1] = (float)(localVar_60 * 1.1) / scale;
  outVec[2] = scale * 22.300444 + (float)(localVar_58 * 1.1) / scale;
  return;

}
