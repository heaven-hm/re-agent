/*
 * Project I.G.I. (2000) - decompiled function 00474AE0
 *
 * Name      : StationaryGun_UpdateCarrier
 * Module    : world
 * Signature : void StationaryGun_UpdateCarrier(StatGun * statGun)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_UpdateCarrier(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  float floatValue1;
  double doubleValue2;
  uint32_t type;
  int32_t ancestor;
  int32_t intValue5;
  uint64_t * uintPtr6;
  float * floatPtr7;
  double * doublePtr8;
  float * floatPtr9;
  float * floatPtr10;
  uint64_t localVar_30;
  uint64_t localVar_28;
  uint64_t localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  type = RigidDynCubeObj_GetType();
  ancestor = Task_FindAncestor((Task *)(uintptr_t)(object), (uint16_t)(type));
  if (ancestor == 0) {
    *(uint32_t *)(object + 0x130) = 0;
    *(uint32_t *)(object + 0x138) = 0;
    *(uint32_t *)(object + 0x140) = 0;
    *(uint32_t *)(object + 0x134) = 0;
    *(uint32_t *)(object + 0x13c) = 0;
    *(uint32_t *)(object + 0x144) = 0;
    *(uint32_t *)(object + 0x148) = 0x3f800000;
    *(uint32_t *)(object + 0x14c) = 0;
    *(uint32_t *)(object + 0x150) = 0;
    *(uint32_t *)(object + 0x154) = 0;
    *(uint32_t *)(object + 0x158) = 0x3f800000;
    *(uint32_t *)(object + 0x15c) = 0;
    *(uint32_t *)(object + 0x160) = 0;
    *(uint32_t *)(object + 0x164) = 0;
    *(uint32_t *)(object + 0x168) = 0x3f800000;
    *(uint32_t *)(object + 0x16c) = 0;
    return;
  }
  doublePtr8 = (double *)(object + 0x130);
  *doublePtr8 = *(double *)(object + 0xf0) - *(double *)(ancestor + 0x20);
  *(double *)(object + 0x138) = *(double *)(object + 0xf8) - *(double *)(ancestor + 0x28);
  doubleValue2 = *(double *)(object + 0x100) - *(double *)(ancestor + 0x30);
  *(double *)(object + 0x140) = doubleValue2;
  localVar_30 = (double)*(float *)(ancestor + 0x7c) * *(double *)(object + 0x138) +
             (double)*(float *)(ancestor + 0x70) * *doublePtr8 + (double)*(float *)(ancestor + 0x88) * doubleValue2;
  localVar_28 = (double)*(float *)(ancestor + 0x80) * *(double *)(object + 0x138) +
             (double)*(float *)(ancestor + 0x8c) * doubleValue2 + (double)*(float *)(ancestor + 0x74) * *doublePtr8;
  localVar_20 = (double)*(float *)(ancestor + 0x84) * *(double *)(object + 0x138) +
             (double)*(float *)(ancestor + 0x90) * doubleValue2 + (double)*(float *)(ancestor + 0x78) * *doublePtr8;
  uintPtr6 = &localVar_30;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr8 = *(uint32_t *)uintPtr6;
    uintPtr6 = (uint64_t *)((int32_t)uintPtr6 + 4);
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  floatValue1 = *(float *)(object + 0x110);
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x70)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x88)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x80)) & 0xFFFFFFFFULL)));
  localVar_18 = (float)*(uint32_t *)(ancestor + 0x78);
  localVar_14 = (float)*(uint32_t *)(ancestor + 0x84);
  floatPtr10 = (float *)(object + 0x148);
  localVar_10 = (float)*(uint32_t *)(ancestor + 0x90);
  localVar_c = *(uint32_t *)(ancestor + 0x94);
  floatPtr7 = (float *)&localVar_30;
  floatPtr9 = floatPtr10;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr9 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  localVar_c = *(int32_t *)(object + 0x16c) + 1 + *(int32_t *)(object + 300);
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x108) * *(float *)(object + 0x14c) +
                              *(float *)(object + 0x110) * *(float *)(object + 0x164) +
                              *(float *)(object + 0x10c) * *(float *)(object + 0x158)) << 32) | ((uint64_t)(*(float *)(object + 0x108) * *floatPtr10 +
                              *(float *)(object + 0x10c) * *(float *)(object + 0x154) +
                              floatValue1 * *(float *)(object + 0x160)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x154) * *(float *)(object + 0x118) +
                              *(float *)(object + 0x114) * *floatPtr10 +
                              *(float *)(object + 0x11c) * *(float *)(object + 0x160)) << 32) | ((uint64_t)(*(float *)(object + 0x108) * *(float *)(object + 0x150) +
                              *(float *)(object + 0x110) * *(float *)(object + 0x168) +
                              *(float *)(object + 0x10c) * *(float *)(object + 0x15c)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x15c) * *(float *)(object + 0x118) +
                              *(float *)(object + 0x150) * *(float *)(object + 0x114) +
                              *(float *)(object + 0x168) * *(float *)(object + 0x11c)) << 32) | ((uint64_t)(*(float *)(object + 0x158) * *(float *)(object + 0x118) +
                              *(float *)(object + 0x14c) * *(float *)(object + 0x114) +
                              *(float *)(object + 0x164) * *(float *)(object + 0x11c)) & 0xFFFFFFFFULL)));
  localVar_18 = *(float *)(object + 0x124) * *(float *)(object + 0x154) +
             *(float *)(object + 0x120) * *floatPtr10 +
             *(float *)(object + 0x128) * *(float *)(object + 0x160);
  localVar_14 = *(float *)(object + 0x120) * *(float *)(object + 0x14c) +
             *(float *)(object + 0x128) * *(float *)(object + 0x164) +
             *(float *)(object + 0x124) * *(float *)(object + 0x158);
  localVar_10 = *(float *)(object + 0x120) * *(float *)(object + 0x150) +
             *(float *)(object + 0x128) * *(float *)(object + 0x168) +
             *(float *)(object + 0x124) * *(float *)(object + 0x15c);
  floatPtr7 = (float *)&localVar_30;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr10 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  return;

}
