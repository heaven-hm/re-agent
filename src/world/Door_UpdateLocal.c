/*
 * Project I.G.I. (2000) - decompiled function 004474E0
 *
 * Name      : Door_UpdateLocal
 * Module    : world
 * Signature : uint32_t Door_UpdateLocal(int32_t arg1)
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

uint32_t Door_UpdateLocal(int32_t arg1)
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
  iVal3 = Task_FindAncestor(arg1,uVal2);
  if (iVal3 == 0) {
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0;
    *(uint32_t *)(arg1 + 0x2f0) = 0;
    *(uint32_t *)(arg1 + 0x2f8) = 0;
    *(uint32_t *)(arg1 + 0x2ec) = 0;
    *(uint32_t *)(arg1 + 0x2f4) = 0;
    *(uint32_t *)(arg1 + 0x2fc) = 0;
    *(uint32_t *)(arg1 + 0x300) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x304) = 0;
    *(uint32_t *)(arg1 + 0x308) = 0;
    *(uint32_t *)(arg1 + 0x30c) = 0;
    *(uint32_t *)(arg1 + 0x310) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x314) = 0;
    *(uint32_t *)(arg1 + 0x318) = 0;
    *(uint32_t *)(arg1 + 0x31c) = 0;
    *(uint32_t *)(arg1 + 800) = 0x3f800000;
    *(uint32_t *)(arg1 + 0x324) = 0;
    return;
  }
  dPtr7 = (double *)(uintptr_t)(int64_t)((arg1 + 0x2e8));
  *dPtr7 = *(double *)(arg1 + 0xf0) - *(double *)(iVal3 + 0x20);
  *(double *)(arg1 + 0x2f0) = *(double *)(arg1 + 0xf8) - *(double *)(iVal3 + 0x28);
  dVal1 = *(double *)(arg1 + 0x100) - *(double *)(iVal3 + 0x30);
  *(double *)(arg1 + 0x2f8) = dVal1;
  local_30 = (double)*(float *)(iVal3 + 0x88) * dVal1 +
             (double)*(float *)(iVal3 + 0x7c) * *(double *)(arg1 + 0x2f0) +
             (double)*(float *)(iVal3 + 0x70) * *dPtr7;
  local_28 = (double)*(float *)(iVal3 + 0x80) * *(double *)(arg1 + 0x2f0) +
             (double)*(float *)(iVal3 + 0x8c) * dVal1 + (double)*(float *)(iVal3 + 0x74) * *dPtr7;
  local_20 = (double)*(float *)(iVal3 + 0x84) * *(double *)(arg1 + 0x2f0) +
             (double)*(float *)(iVal3 + 0x90) * dVal1 + (double)*(float *)(iVal3 + 0x78) * *dPtr7;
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
  fPtr9 = (float *)(arg1 + 0x300);
  local_10 = (float)*(uint32_t *)(iVal3 + 0x90);
  local_c = *(uint32_t *)(iVal3 + 0x94);
  fPtr6 = (float *)&local_30;
  fPtr8 = fPtr9;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr8 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr8 = fPtr8 + 1;
  }
  local_c = *(int32_t *)(arg1 + 0x324) + 1 + *(int32_t *)(arg1 + 0x134);
  local_30 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x31c) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x110) * *(float *)(arg1 + 0x304) +
                              *(float *)(arg1 + 0x310) * *(float *)(arg1 + 0x114)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x118) * *(float *)(arg1 + 0x318) +
                              *(float *)(arg1 + 0x110) * *fPtr9 +
                              *(float *)(arg1 + 0x30c) * *(float *)(arg1 + 0x114)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x30c) * *(float *)(arg1 + 0x120) +
                              *(float *)(arg1 + 0x124) * *(float *)(arg1 + 0x318) +
                              *fPtr9 * *(float *)(arg1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(arg1 + 800) * *(float *)(arg1 + 0x118) +
                              *(float *)(arg1 + 0x308) * *(float *)(arg1 + 0x110) +
                              *(float *)(arg1 + 0x314) * *(float *)(arg1 + 0x114)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x314) * *(float *)(arg1 + 0x120) +
                              *(float *)(arg1 + 800) * *(float *)(arg1 + 0x124) +
                              *(float *)(arg1 + 0x308) * *(float *)(arg1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x310) * *(float *)(arg1 + 0x120) +
                              *(float *)(arg1 + 0x31c) * *(float *)(arg1 + 0x124) +
                              *(float *)(arg1 + 0x11c) * *(float *)(arg1 + 0x304)) & 0xFFFFFFFFULL)));
  local_18 = *fPtr9 * *(float *)(arg1 + 0x128) +
             *(float *)(arg1 + 0x318) * *(float *)(arg1 + 0x130) +
             *(float *)(arg1 + 0x30c) * *(float *)(arg1 + 300);
  local_14 = *(float *)(arg1 + 0x128) * *(float *)(arg1 + 0x304) +
             *(float *)(arg1 + 0x310) * *(float *)(arg1 + 300) +
             *(float *)(arg1 + 0x31c) * *(float *)(arg1 + 0x130);
  local_10 = *(float *)(arg1 + 0x308) * *(float *)(arg1 + 0x128) +
             *(float *)(arg1 + 0x314) * *(float *)(arg1 + 300) +
             *(float *)(arg1 + 800) * *(float *)(arg1 + 0x130);
  fPtr6 = (float *)&local_30;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr9 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr9 = fPtr9 + 1;
  }
  return;
}
