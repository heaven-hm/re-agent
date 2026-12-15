/*
 * Project I.G.I. (2000) - decompiled function 00501D70
 *
 * Name      : SplineObjWaypoint_UpdateAttach
 * Module    : anim
 * Signature : void SplineObjWaypoint_UpdateAttach(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_UpdateAttach(int32_t parameter1)
{
  double doubleValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint64_t *unsignedPointer5;
  float *floatPointer6;
  double *doublePointer7;
  float *floatPointer8;
  float *floatPointer9;
  uint64_t localValue_30;
  uint64_t localValue_28;
  uint64_t localValue_20;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  unsignedValue2 = RigidDynCubeObj_GetType();
  integerValue3 = Task_FindAncestor(*(uint32_t *)(parameter1 + 0x14),unsignedValue2);
  if (integerValue3 == 0) {
    *(uint32_t *)(parameter1 + 0x138) = 0;
    *(uint32_t *)(parameter1 + 0x140) = 0;
    *(uint32_t *)(parameter1 + 0x148) = 0;
    *(uint32_t *)(parameter1 + 0x13c) = 0;
    *(uint32_t *)(parameter1 + 0x144) = 0;
    *(uint32_t *)(parameter1 + 0x14c) = 0;
    *(uint32_t *)(parameter1 + 0x150) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x154) = 0;
    *(uint32_t *)(parameter1 + 0x158) = 0;
    *(uint32_t *)(parameter1 + 0x15c) = 0;
    *(uint32_t *)(parameter1 + 0x160) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x164) = 0;
    *(uint32_t *)(parameter1 + 0x168) = 0;
    *(uint32_t *)(parameter1 + 0x16c) = 0;
    *(uint32_t *)(parameter1 + 0x170) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x174) = 0;
    return;
  }
  doublePointer7 = (double *)(parameter1 + 0x138);
  *doublePointer7 = *(double *)(parameter1 + 0xf8) - *(double *)(integerValue3 + 0x20);
  *(double *)(parameter1 + 0x140) = *(double *)(parameter1 + 0x100) - *(double *)(integerValue3 + 0x28);
  doubleValue1 = *(double *)(parameter1 + 0x108) - *(double *)(integerValue3 + 0x30);
  *(double *)(parameter1 + 0x148) = doubleValue1;
  localValue_30 = (double)*(float *)(integerValue3 + 0x7c) * *(double *)(parameter1 + 0x140) +
             (double)*(float *)(integerValue3 + 0x70) * *doublePointer7 + (double)*(float *)(integerValue3 + 0x88) * doubleValue1;
  localValue_28 = (double)*(float *)(integerValue3 + 0x8c) * doubleValue1 +
             (double)*(float *)(integerValue3 + 0x80) * *(double *)(parameter1 + 0x140) +
             (double)*(float *)(integerValue3 + 0x74) * *doublePointer7;
  localValue_20 = (double)*(float *)(integerValue3 + 0x90) * doubleValue1 +
             (double)*(float *)(integerValue3 + 0x84) * *(double *)(parameter1 + 0x140) +
             (double)*(float *)(integerValue3 + 0x78) * *doublePointer7;
  unsignedPointer5 = &localValue_30;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)unsignedPointer5;
    unsignedPointer5 = (uint64_t *)((int32_t)unsignedPointer5 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  localValue_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue3 + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue3 + 0x70)) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue3 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue3 + 0x88)) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue3 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue3 + 0x80)) & 0xFFFFFFFFULL)));
  localValue_18 = (float)*(uint32_t *)(integerValue3 + 0x78);
  localValue_14 = (float)*(uint32_t *)(integerValue3 + 0x84);
  floatPointer9 = (float *)(parameter1 + 0x150);
  localValue_10 = (float)*(uint32_t *)(integerValue3 + 0x90);
  localValue_c = *(uint32_t *)(integerValue3 + 0x94);
  floatPointer6 = (float *)&localValue_30;
  floatPointer8 = floatPointer9;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer8 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  localValue_c = *(int32_t *)(parameter1 + 0x174) + 1 + *(int32_t *)(parameter1 + 0x134);
  localValue_30 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x16c) * *(float *)(parameter1 + 0x118) +
                              *(float *)(parameter1 + 0x154) * *(float *)(parameter1 + 0x110) +
                              *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x160)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x110) * *floatPointer9 +
                              *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x15c) +
                              *(float *)(parameter1 + 0x168) * *(float *)(parameter1 + 0x118)) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x15c) * *(float *)(parameter1 + 0x120) +
                              *floatPointer9 * *(float *)(parameter1 + 0x11c) +
                              *(float *)(parameter1 + 0x168) * *(float *)(parameter1 + 0x124)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x164) +
                              *(float *)(parameter1 + 0x170) * *(float *)(parameter1 + 0x118) +
                              *(float *)(parameter1 + 0x158) * *(float *)(parameter1 + 0x110)) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x158) * *(float *)(parameter1 + 0x11c) +
                              *(float *)(parameter1 + 0x164) * *(float *)(parameter1 + 0x120) +
                              *(float *)(parameter1 + 0x170) * *(float *)(parameter1 + 0x124)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x154) * *(float *)(parameter1 + 0x11c) +
                              *(float *)(parameter1 + 0x160) * *(float *)(parameter1 + 0x120) +
                              *(float *)(parameter1 + 0x16c) * *(float *)(parameter1 + 0x124)) & 0xFFFFFFFFULL)));
  localValue_18 = *floatPointer9 * *(float *)(parameter1 + 0x128) +
             *(float *)(parameter1 + 0x168) * *(float *)(parameter1 + 0x130) +
             *(float *)(parameter1 + 300) * *(float *)(parameter1 + 0x15c);
  localValue_14 = *(float *)(parameter1 + 0x154) * *(float *)(parameter1 + 0x128) +
             *(float *)(parameter1 + 300) * *(float *)(parameter1 + 0x160) +
             *(float *)(parameter1 + 0x130) * *(float *)(parameter1 + 0x16c);
  localValue_10 = *(float *)(parameter1 + 300) * *(float *)(parameter1 + 0x164) +
             *(float *)(parameter1 + 0x130) * *(float *)(parameter1 + 0x170) +
             *(float *)(parameter1 + 0x158) * *(float *)(parameter1 + 0x128);
  floatPointer6 = (float *)&localValue_30;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer9 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer9 = floatPointer9 + 1;
  }
  return;
}
