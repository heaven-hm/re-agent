/*
 * Project I.G.I. (2000) - decompiled function 004474E0
 *
 * Name      : Door_UpdateLocal
 * Module    : world
 * Signature : void Door_UpdateLocal(Door * door)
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

void Door_UpdateLocal(Door * door)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  double doubleValue1;
  uint32_t type;
  int32_t ancestor;
  int32_t intValue4;
  uint64_t * uintPtr5;
  float * floatPtr6;
  double * doublePtr7;
  float * floatPtr8;
  float * floatPtr9;
  uint64_t localVar_30;
  uint64_t localVar_28;
  uint64_t localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  type = RigidDynCubeObj_GetType();
  ancestor = Task_FindAncestor((Task *)(uintptr_t)(data), (uint16_t)(type));
  if (ancestor == 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((data + 0x2e8)) = 0;
    *(uint32_t *)(data + 0x2f0) = 0;
    *(uint32_t *)(data + 0x2f8) = 0;
    *(uint32_t *)(data + 0x2ec) = 0;
    *(uint32_t *)(data + 0x2f4) = 0;
    *(uint32_t *)(data + 0x2fc) = 0;
    *(uint32_t *)(data + 0x300) = 0x3f800000;
    *(uint32_t *)(data + 0x304) = 0;
    *(uint32_t *)(data + 0x308) = 0;
    *(uint32_t *)(data + 0x30c) = 0;
    *(uint32_t *)(data + 0x310) = 0x3f800000;
    *(uint32_t *)(data + 0x314) = 0;
    *(uint32_t *)(data + 0x318) = 0;
    *(uint32_t *)(data + 0x31c) = 0;
    *(uint32_t *)(data + 800) = 0x3f800000;
    *(uint32_t *)(data + 0x324) = 0;
    return;
  }
  doublePtr7 = (double *)(uintptr_t)(int64_t)((data + 0x2e8));
  *doublePtr7 = *(double *)(data + 0xf0) - *(double *)(ancestor + 0x20);
  *(double *)(data + 0x2f0) = *(double *)(data + 0xf8) - *(double *)(ancestor + 0x28);
  doubleValue1 = *(double *)(data + 0x100) - *(double *)(ancestor + 0x30);
  *(double *)(data + 0x2f8) = doubleValue1;
  localVar_30 = (double)*(float *)(ancestor + 0x88) * doubleValue1 +
             (double)*(float *)(ancestor + 0x7c) * *(double *)(data + 0x2f0) +
             (double)*(float *)(ancestor + 0x70) * *doublePtr7;
  localVar_28 = (double)*(float *)(ancestor + 0x80) * *(double *)(data + 0x2f0) +
             (double)*(float *)(ancestor + 0x8c) * doubleValue1 + (double)*(float *)(ancestor + 0x74) * *doublePtr7;
  localVar_20 = (double)*(float *)(ancestor + 0x84) * *(double *)(data + 0x2f0) +
             (double)*(float *)(ancestor + 0x90) * doubleValue1 + (double)*(float *)(ancestor + 0x78) * *doublePtr7;
  uintPtr5 = &localVar_30;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)uintPtr5;
    uintPtr5 = (uint64_t *)((int32_t)uintPtr5 + 4);
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x70)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x88)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x80)) & 0xFFFFFFFFULL)));
  localVar_18 = (float)*(uint32_t *)(ancestor + 0x78);
  localVar_14 = (float)*(uint32_t *)(ancestor + 0x84);
  floatPtr9 = (float *)(data + 0x300);
  localVar_10 = (float)*(uint32_t *)(ancestor + 0x90);
  localVar_c = *(uint32_t *)(ancestor + 0x94);
  floatPtr6 = (float *)&localVar_30;
  floatPtr8 = floatPtr9;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr8 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  localVar_c = *(int32_t *)(data + 0x324) + 1 + *(int32_t *)(data + 0x134);
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(float *)(data + 0x31c) * *(float *)(data + 0x118) +
                              *(float *)(data + 0x110) * *(float *)(data + 0x304) +
                              *(float *)(data + 0x310) * *(float *)(data + 0x114)) << 32) | ((uint64_t)(*(float *)(data + 0x118) * *(float *)(data + 0x318) +
                              *(float *)(data + 0x110) * *floatPtr9 +
                              *(float *)(data + 0x30c) * *(float *)(data + 0x114)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(float *)(data + 0x30c) * *(float *)(data + 0x120) +
                              *(float *)(data + 0x124) * *(float *)(data + 0x318) +
                              *floatPtr9 * *(float *)(data + 0x11c)) << 32) | ((uint64_t)(*(float *)(data + 800) * *(float *)(data + 0x118) +
                              *(float *)(data + 0x308) * *(float *)(data + 0x110) +
                              *(float *)(data + 0x314) * *(float *)(data + 0x114)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(float *)(data + 0x314) * *(float *)(data + 0x120) +
                              *(float *)(data + 800) * *(float *)(data + 0x124) +
                              *(float *)(data + 0x308) * *(float *)(data + 0x11c)) << 32) | ((uint64_t)(*(float *)(data + 0x310) * *(float *)(data + 0x120) +
                              *(float *)(data + 0x31c) * *(float *)(data + 0x124) +
                              *(float *)(data + 0x11c) * *(float *)(data + 0x304)) & 0xFFFFFFFFULL)));
  localVar_18 = *floatPtr9 * *(float *)(data + 0x128) +
             *(float *)(data + 0x318) * *(float *)(data + 0x130) +
             *(float *)(data + 0x30c) * *(float *)(data + 300);
  localVar_14 = *(float *)(data + 0x128) * *(float *)(data + 0x304) +
             *(float *)(data + 0x310) * *(float *)(data + 300) +
             *(float *)(data + 0x31c) * *(float *)(data + 0x130);
  localVar_10 = *(float *)(data + 0x308) * *(float *)(data + 0x128) +
             *(float *)(data + 0x314) * *(float *)(data + 300) +
             *(float *)(data + 800) * *(float *)(data + 0x130);
  floatPtr6 = (float *)&localVar_30;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr9 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  return;

}
