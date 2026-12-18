/*
 * Project I.G.I. (2000) - decompiled function 00501D70
 *
 * Name      : SplineObjWaypoint_UpdateAttach
 * Module    : anim
 * Signature : void SplineObjWaypoint_UpdateAttach(SplineObjWaypoint * splineObjWaypoint)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_UpdateAttach(SplineObjWaypoint * splineObjWaypoint)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(splineObjWaypoint));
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
  ancestor = Task_FindAncestor((Task *)(uintptr_t)(*(uint32_t *)(weight + 0x14)), (uint16_t)(type));
  if (ancestor == 0) {
    *(uint32_t *)(weight + 0x138) = 0;
    *(uint32_t *)(weight + 0x140) = 0;
    *(uint32_t *)(weight + 0x148) = 0;
    *(uint32_t *)(weight + 0x13c) = 0;
    *(uint32_t *)(weight + 0x144) = 0;
    *(uint32_t *)(weight + 0x14c) = 0;
    *(uint32_t *)(weight + 0x150) = 0x3f800000;
    *(uint32_t *)(weight + 0x154) = 0;
    *(uint32_t *)(weight + 0x158) = 0;
    *(uint32_t *)(weight + 0x15c) = 0;
    *(uint32_t *)(weight + 0x160) = 0x3f800000;
    *(uint32_t *)(weight + 0x164) = 0;
    *(uint32_t *)(weight + 0x168) = 0;
    *(uint32_t *)(weight + 0x16c) = 0;
    *(uint32_t *)(weight + 0x170) = 0x3f800000;
    *(uint32_t *)(weight + 0x174) = 0;
    return;
  }
  doublePtr7 = (double *)(weight + 0x138);
  *doublePtr7 = *(double *)(weight + 0xf8) - *(double *)(ancestor + 0x20);
  *(double *)(weight + 0x140) = *(double *)(weight + 0x100) - *(double *)(ancestor + 0x28);
  doubleValue1 = *(double *)(weight + 0x108) - *(double *)(ancestor + 0x30);
  *(double *)(weight + 0x148) = doubleValue1;
  localVar_30 = (double)*(float *)(ancestor + 0x7c) * *(double *)(weight + 0x140) +
             (double)*(float *)(ancestor + 0x70) * *doublePtr7 + (double)*(float *)(ancestor + 0x88) * doubleValue1;
  localVar_28 = (double)*(float *)(ancestor + 0x8c) * doubleValue1 +
             (double)*(float *)(ancestor + 0x80) * *(double *)(weight + 0x140) +
             (double)*(float *)(ancestor + 0x74) * *doublePtr7;
  localVar_20 = (double)*(float *)(ancestor + 0x90) * doubleValue1 +
             (double)*(float *)(ancestor + 0x84) * *(double *)(weight + 0x140) +
             (double)*(float *)(ancestor + 0x78) * *doublePtr7;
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
  floatPtr9 = (float *)(weight + 0x150);
  localVar_10 = (float)*(uint32_t *)(ancestor + 0x90);
  localVar_c = *(uint32_t *)(ancestor + 0x94);
  floatPtr6 = (float *)&localVar_30;
  floatPtr8 = floatPtr9;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr8 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  localVar_c = *(int32_t *)(weight + 0x174) + 1 + *(int32_t *)(weight + 0x134);
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(float *)(weight + 0x16c) * *(float *)(weight + 0x118) +
                              *(float *)(weight + 0x154) * *(float *)(weight + 0x110) +
                              *(float *)(weight + 0x114) * *(float *)(weight + 0x160)) << 32) | ((uint64_t)(*(float *)(weight + 0x110) * *floatPtr9 +
                              *(float *)(weight + 0x114) * *(float *)(weight + 0x15c) +
                              *(float *)(weight + 0x168) * *(float *)(weight + 0x118)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(float *)(weight + 0x15c) * *(float *)(weight + 0x120) +
                              *floatPtr9 * *(float *)(weight + 0x11c) +
                              *(float *)(weight + 0x168) * *(float *)(weight + 0x124)) << 32) | ((uint64_t)(*(float *)(weight + 0x114) * *(float *)(weight + 0x164) +
                              *(float *)(weight + 0x170) * *(float *)(weight + 0x118) +
                              *(float *)(weight + 0x158) * *(float *)(weight + 0x110)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(float *)(weight + 0x158) * *(float *)(weight + 0x11c) +
                              *(float *)(weight + 0x164) * *(float *)(weight + 0x120) +
                              *(float *)(weight + 0x170) * *(float *)(weight + 0x124)) << 32) | ((uint64_t)(*(float *)(weight + 0x154) * *(float *)(weight + 0x11c) +
                              *(float *)(weight + 0x160) * *(float *)(weight + 0x120) +
                              *(float *)(weight + 0x16c) * *(float *)(weight + 0x124)) & 0xFFFFFFFFULL)));
  localVar_18 = *floatPtr9 * *(float *)(weight + 0x128) +
             *(float *)(weight + 0x168) * *(float *)(weight + 0x130) +
             *(float *)(weight + 300) * *(float *)(weight + 0x15c);
  localVar_14 = *(float *)(weight + 0x154) * *(float *)(weight + 0x128) +
             *(float *)(weight + 300) * *(float *)(weight + 0x160) +
             *(float *)(weight + 0x130) * *(float *)(weight + 0x16c);
  localVar_10 = *(float *)(weight + 300) * *(float *)(weight + 0x164) +
             *(float *)(weight + 0x130) * *(float *)(weight + 0x170) +
             *(float *)(weight + 0x158) * *(float *)(weight + 0x128);
  floatPtr6 = (float *)&localVar_30;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr9 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  return;

}
