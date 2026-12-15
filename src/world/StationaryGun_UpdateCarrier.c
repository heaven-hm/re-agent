/*
 * Project I.G.I. (2000) - decompiled function 00474AE0
 *
 * Name      : StationaryGun_UpdateCarrier
 * Module    : world
 * Signature : void StationaryGun_UpdateCarrier(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_UpdateCarrier(int32_t parameter1)
{
  float floatValue1;
  double doubleValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint64_t *unsignedPointer6;
  float *floatPointer7;
  double *doublePointer8;
  float *floatPointer9;
  float *floatPointer10;
  uint64_t localValue_30;
  uint64_t localValue_28;
  uint64_t localValue_20;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  int32_t localValue_c;

  unsignedValue3 = RigidDynCubeObj_GetType();
  integerValue4 = Task_FindAncestor(parameter1,unsignedValue3);
  if (integerValue4 == 0) {
    *(uint32_t *)(parameter1 + 0x130) = 0;
    *(uint32_t *)(parameter1 + 0x138) = 0;
    *(uint32_t *)(parameter1 + 0x140) = 0;
    *(uint32_t *)(parameter1 + 0x134) = 0;
    *(uint32_t *)(parameter1 + 0x13c) = 0;
    *(uint32_t *)(parameter1 + 0x144) = 0;
    *(uint32_t *)(parameter1 + 0x148) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x14c) = 0;
    *(uint32_t *)(parameter1 + 0x150) = 0;
    *(uint32_t *)(parameter1 + 0x154) = 0;
    *(uint32_t *)(parameter1 + 0x158) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x15c) = 0;
    *(uint32_t *)(parameter1 + 0x160) = 0;
    *(uint32_t *)(parameter1 + 0x164) = 0;
    *(uint32_t *)(parameter1 + 0x168) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x16c) = 0;
    return;
  }
  doublePointer8 = (double *)(parameter1 + 0x130);
  *doublePointer8 = *(double *)(parameter1 + 0xf0) - *(double *)(integerValue4 + 0x20);
  *(double *)(parameter1 + 0x138) = *(double *)(parameter1 + 0xf8) - *(double *)(integerValue4 + 0x28);
  doubleValue2 = *(double *)(parameter1 + 0x100) - *(double *)(integerValue4 + 0x30);
  *(double *)(parameter1 + 0x140) = doubleValue2;
  localValue_30 = (double)*(float *)(integerValue4 + 0x7c) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue4 + 0x70) * *doublePointer8 + (double)*(float *)(integerValue4 + 0x88) * doubleValue2;
  localValue_28 = (double)*(float *)(integerValue4 + 0x80) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue4 + 0x8c) * doubleValue2 + (double)*(float *)(integerValue4 + 0x74) * *doublePointer8;
  localValue_20 = (double)*(float *)(integerValue4 + 0x84) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue4 + 0x90) * doubleValue2 + (double)*(float *)(integerValue4 + 0x78) * *doublePointer8;
  unsignedPointer6 = &localValue_30;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer8 = *(uint32_t *)unsignedPointer6;
    unsignedPointer6 = (uint64_t *)((int32_t)unsignedPointer6 + 4);
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  floatValue1 = *(float *)(parameter1 + 0x110);
  localValue_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue4 + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue4 + 0x70)) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue4 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue4 + 0x88)) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(integerValue4 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(integerValue4 + 0x80)) & 0xFFFFFFFFULL)));
  localValue_18 = (float)*(uint32_t *)(integerValue4 + 0x78);
  localValue_14 = (float)*(uint32_t *)(integerValue4 + 0x84);
  floatPointer10 = (float *)(parameter1 + 0x148);
  localValue_10 = (float)*(uint32_t *)(integerValue4 + 0x90);
  localValue_c = *(uint32_t *)(integerValue4 + 0x94);
  floatPointer7 = (float *)&localValue_30;
  floatPointer9 = floatPointer10;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer9 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer9 = floatPointer9 + 1;
  }
  localValue_c = *(int32_t *)(parameter1 + 0x16c) + 1 + *(int32_t *)(parameter1 + 300);
  localValue_30 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x14c) +
                              *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x164) +
                              *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x158)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x108) * *floatPointer10 +
                              *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x154) +
                              floatValue1 * *(float *)(parameter1 + 0x160)) & 0xFFFFFFFFULL)));
  localValue_28 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x154) * *(float *)(parameter1 + 0x118) +
                              *(float *)(parameter1 + 0x114) * *floatPointer10 +
                              *(float *)(parameter1 + 0x11c) * *(float *)(parameter1 + 0x160)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x150) +
                              *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x168) +
                              *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x15c)) & 0xFFFFFFFFULL)));
  localValue_20 = (double)((uint64_t)(((uint64_t)(*(float *)(parameter1 + 0x15c) * *(float *)(parameter1 + 0x118) +
                              *(float *)(parameter1 + 0x150) * *(float *)(parameter1 + 0x114) +
                              *(float *)(parameter1 + 0x168) * *(float *)(parameter1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(parameter1 + 0x158) * *(float *)(parameter1 + 0x118) +
                              *(float *)(parameter1 + 0x14c) * *(float *)(parameter1 + 0x114) +
                              *(float *)(parameter1 + 0x164) * *(float *)(parameter1 + 0x11c)) & 0xFFFFFFFFULL)));
  localValue_18 = *(float *)(parameter1 + 0x124) * *(float *)(parameter1 + 0x154) +
             *(float *)(parameter1 + 0x120) * *floatPointer10 +
             *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x160);
  localValue_14 = *(float *)(parameter1 + 0x120) * *(float *)(parameter1 + 0x14c) +
             *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x164) +
             *(float *)(parameter1 + 0x124) * *(float *)(parameter1 + 0x158);
  localValue_10 = *(float *)(parameter1 + 0x120) * *(float *)(parameter1 + 0x150) +
             *(float *)(parameter1 + 0x128) * *(float *)(parameter1 + 0x168) +
             *(float *)(parameter1 + 0x124) * *(float *)(parameter1 + 0x15c);
  floatPointer7 = (float *)&localValue_30;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer10 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  return;
}
