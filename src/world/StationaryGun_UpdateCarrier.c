/*
 * Project I.G.I. (2000) - decompiled function 00474AE0
 *
 * Name      : StationaryGun_UpdateCarrier
 * Module    : world
 * Signature : uint32_t StationaryGun_UpdateCarrier(int32_t arg1)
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

uint32_t StationaryGun_UpdateCarrier(int32_t arg1)
{
  float fVal1;
  double dVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint64_t * uPtr6;
  float * fPtr7;
  double * dPtr8;
  float * fPtr9;
  float * fPtr10;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  uVal3 = RigidDynCubeObj_GetType();
  iVal4 = Task_FindAncestor(arg1,uVal3);
  if (iVal4 == 0) {
    *(uint32_t *)(arg1 + 0x130) = 0;
    *(uint32_t *)(arg1 + 0x138) = 0;
    *(uint32_t *)(arg1 + 0x140) = 0;
    *(uint32_t *)(arg1 + 0x134) = 0;
    *(uint32_t *)(arg1 + 0x13c) = 0;
    *(uint32_t *)(arg1 + 0x144) = 0;
    *(uint32_t *)(arg1 + 0x148) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x14c) = 0;
    *(uint32_t *)(arg1 + 0x150) = 0;
    *(uint32_t *)(arg1 + 0x154) = 0;
    *(uint32_t *)(arg1 + 0x158) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x15c) = 0;
    *(uint32_t *)(arg1 + 0x160) = 0;
    *(uint32_t *)(arg1 + 0x164) = 0;
    *(uint32_t *)(arg1 + 0x168) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x16c) = 0;
    return;
  }
  dPtr8 = (double *)(arg1 + 0x130);
  *dPtr8 = *(double *)(arg1 + 0xf0) - *(double *)(iVal4 + 0x20);
  *(double *)(arg1 + 0x138) = *(double *)(arg1 + 0xf8) - *(double *)(iVal4 + 0x28);
  dVal2 = *(double *)(arg1 + 0x100) - *(double *)(iVal4 + 0x30);
  *(double *)(arg1 + 0x140) = dVal2;
  local_30 = (double)*(float *)(iVal4 + 0x7c) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal4 + 0x70) * *dPtr8 + (double)*(float *)(iVal4 + 0x88) * dVal2;
  local_28 = (double)*(float *)(iVal4 + 0x80) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal4 + 0x8c) * dVal2 + (double)*(float *)(iVal4 + 0x74) * *dPtr8;
  local_20 = (double)*(float *)(iVal4 + 0x84) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal4 + 0x90) * dVal2 + (double)*(float *)(iVal4 + 0x78) * *dPtr8;
  uPtr6 = &local_30;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr8 = *(uint32_t *)uPtr6;
    uPtr6 = (uint64_t *)((int32_t)uPtr6 + 4);
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  fVal1 = *(float *)(arg1 + 0x110);
  local_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal4 + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(iVal4 + 0x70)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal4 + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(iVal4 + 0x88)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(iVal4 + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(iVal4 + 0x80)) & 0xFFFFFFFFULL)));
  local_18 = (float)*(uint32_t *)(iVal4 + 0x78);
  local_14 = (float)*(uint32_t *)(iVal4 + 0x84);
  fPtr10 = (float *)(arg1 + 0x148);
  local_10 = (float)*(uint32_t *)(iVal4 + 0x90);
  local_c = *(uint32_t *)(iVal4 + 0x94);
  fPtr7 = (float *)&local_30;
  fPtr9 = fPtr10;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr9 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr9 = fPtr9 + 1;
  }
  local_c = *(int32_t *)(arg1 + 0x16c) + 1 + *(int32_t *)(arg1 + 300);
  local_30 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x14c) +
                              *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x164) +
                              *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x158)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x108) * *fPtr10 +
                              *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x154) +
                              fVal1 * *(float *)(arg1 + 0x160)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x154) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x114) * *fPtr10 +
                              *(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x160)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x150) +
                              *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x168) +
                              *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x15c)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x15c) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x150) * *(float *)(arg1 + 0x114) +
                              *(float *)(arg1 + 0x168) * *(float *)(arg1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x158) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x14c) * *(float *)(arg1 + 0x114) +
                              *(float *)(arg1 + 0x164) * *(float *)(arg1 + 0x11c)) & 0xFFFFFFFFULL)));
  local_18 = *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x154) +
             *(float *)(arg1 + 0x120) * *fPtr10 +
             *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x160);
  local_14 = *(float *)(arg1 + 0x120) * *(float *)(arg1 + 0x14c) +
             *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x164) +
             *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x158);
  local_10 = *(float *)(arg1 + 0x120) * *(float *)(arg1 + 0x150) +
             *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x168) +
             *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x15c);
  fPtr7 = (float *)&local_30;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr10 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr10 = fPtr10 + 1;
  }
  return;
}
