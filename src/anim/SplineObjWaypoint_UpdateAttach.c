/*
 * Project I.G.I. (2000) - decompiled function 00501D70
 *
 * Name      : SplineObjWaypoint_UpdateAttach
 * Module    : anim
 * Signature : uint32_t SplineObjWaypoint_UpdateAttach(int32_t arg1)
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

uint32_t SplineObjWaypoint_UpdateAttach(int32_t arg1)
{
  double dVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint64_t * uPtr5;
  float * fPtr6;
  double * dPtr7;
  float * fPtr8;
  float * fPtr9;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  uVal2 = RigidDynCubeObj_GetType();
  iVal3 = Task_FindAncestor(*(uint32_t *)(arg1 + 0x14),uVal2);
  if (iVal3 == 0) {
    *(uint32_t *)(arg1 + 0x138) = 0;
    *(uint32_t *)(arg1 + 0x140) = 0;
    *(uint32_t *)(arg1 + 0x148) = 0;
    *(uint32_t *)(arg1 + 0x13c) = 0;
    *(uint32_t *)(arg1 + 0x144) = 0;
    *(uint32_t *)(arg1 + 0x14c) = 0;
    *(uint32_t *)(arg1 + 0x150) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x154) = 0;
    *(uint32_t *)(arg1 + 0x158) = 0;
    *(uint32_t *)(arg1 + 0x15c) = 0;
    *(uint32_t *)(arg1 + 0x160) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x164) = 0;
    *(uint32_t *)(arg1 + 0x168) = 0;
    *(uint32_t *)(arg1 + 0x16c) = 0;
    *(uint32_t *)(arg1 + 0x170) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x174) = 0;
    return;
  }
  dPtr7 = (double *)(arg1 + 0x138);
  *dPtr7 = *(double *)(arg1 + 0xf8) - *(double *)(iVal3 + 0x20);
  *(double *)(arg1 + 0x140) = *(double *)(arg1 + 0x100) - *(double *)(iVal3 + 0x28);
  dVal1 = *(double *)(arg1 + 0x108) - *(double *)(iVal3 + 0x30);
  *(double *)(arg1 + 0x148) = dVal1;
  local_30 = (double)*(float *)(iVal3 + 0x7c) * *(double *)(arg1 + 0x140) +
             (double)*(float *)(iVal3 + 0x70) * *dPtr7 + (double)*(float *)(iVal3 + 0x88) * dVal1;
  local_28 = (double)*(float *)(iVal3 + 0x8c) * dVal1 +
             (double)*(float *)(iVal3 + 0x80) * *(double *)(arg1 + 0x140) +
             (double)*(float *)(iVal3 + 0x74) * *dPtr7;
  local_20 = (double)*(float *)(iVal3 + 0x90) * dVal1 +
             (double)*(float *)(iVal3 + 0x84) * *(double *)(arg1 + 0x140) +
             (double)*(float *)(iVal3 + 0x78) * *dPtr7;
  uPtr5 = &local_30;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)uPtr5;
    uPtr5 = (uint64_t *)((int32_t)uPtr5 + 4);
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  local_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal3 + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(iVal3 + 0x70)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal3 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(iVal3 + 0x88)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal3 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(iVal3 + 0x80)) & 0xFFFFFFFFULL)));
  local_18 = (float)*(uint32_t *)(iVal3 + 0x78);
  local_14 = (float)*(uint32_t *)(iVal3 + 0x84);
  fPtr9 = (float *)(arg1 + 0x150);
  local_10 = (float)*(uint32_t *)(iVal3 + 0x90);
  local_c = *(uint32_t *)(iVal3 + 0x94);
  fPtr6 = (float *)&local_30;
  fPtr8 = fPtr9;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr8 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr8 = fPtr8 + 1;
  }
  local_c = *(int32_t *)(arg1 + 0x174) + 1 + *(int32_t *)(arg1 + 0x134);
  local_30 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x16c) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x154) * *(float *)(arg1 + 0x110) +
                              *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x160)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x110) * *fPtr9 +
                              *(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x15c) +
                              *(float *)(arg1 + 0x168) * *(float *)(arg1 + 0x118)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x15c) * *(float *)(arg1 + 0x120) +
                              *fPtr9 * *(float *)(arg1 + 0x11c) +
                              *(float *)(arg1 + 0x168) * *(float *)(arg1 + 0x124)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x114) * *(float *)(arg1 + 0x164) +
                              *(float *)(arg1 + 0x170) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x158) * *(float *)(arg1 + 0x110)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x158) * *(float *)(arg1 + 0x11c) +
                              *(float *)(arg1 + 0x164) * *(float *)(arg1 + 0x120) +
                              *(float *)(arg1 + 0x170) * *(float *)(arg1 + 0x124)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x154) * *(float *)(arg1 + 0x11c) +
                              *(float *)(arg1 + 0x160) * *(float *)(arg1 + 0x120) +
                              *(float *)(arg1 + 0x16c) * *(float *)(arg1 + 0x124)) & 0xFFFFFFFFULL)));
  local_18 = *fPtr9 * *(float *)(arg1 + 0x128) +
             *(float *)(arg1 + 0x168) * *(float *)(arg1 + 0x130) +
             *(float *)(arg1 + 300) * *(float *)(arg1 + 0x15c);
  local_14 = *(float *)(arg1 + 0x154) * *(float *)(arg1 + 0x128) +
             *(float *)(arg1 + 300) * *(float *)(arg1 + 0x160) +
             *(float *)(arg1 + 0x130) * *(float *)(arg1 + 0x16c);
  local_10 = *(float *)(arg1 + 300) * *(float *)(arg1 + 0x164) +
             *(float *)(arg1 + 0x130) * *(float *)(arg1 + 0x170) +
             *(float *)(arg1 + 0x158) * *(float *)(arg1 + 0x128);
  fPtr6 = (float *)&local_30;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr9 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr9 = fPtr9 + 1;
  }
  return;
}
