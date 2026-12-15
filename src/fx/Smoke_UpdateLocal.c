/*
 * Project I.G.I. (2000) - decompiled function 00438240
 *
 * Name      : Smoke_UpdateLocal
 * Module    : fx
 * Signature : uint32_t Smoke_UpdateLocal(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Smoke_UpdateLocal(int32_t arg1)
{
  double dVal1;
  uint32_t uVal2;
  int32_t iVal3;
  double * dPtr4;
  double * dPtr5;
  double local_20;
  double local_18;
  double local_10;

  uVal2 = RigidDynCubeObj_GetType();
  iVal3 = Task_FindAncestor(arg1,uVal2);
  if (iVal3 == 0) {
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
  dPtr5 = (double *)(arg1 + 0x130);
  *dPtr5 = *(double *)(arg1 + 0x28) - *(double *)(iVal3 + 0x20);
  *(double *)(arg1 + 0x138) = *(double *)(arg1 + 0x30) - *(double *)(iVal3 + 0x28);
  dVal1 = *(double *)(arg1 + 0x38) - *(double *)(iVal3 + 0x30);
  *(double *)(arg1 + 0x140) = dVal1;
  local_20 = (double)*(float *)(iVal3 + 0x70) * *dPtr5 +
             (double)*(float *)(iVal3 + 0x7c) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal3 + 0x88) * dVal1;
  local_18 = (double)*(float *)(iVal3 + 0x74) * *dPtr5 +
             (double)*(float *)(iVal3 + 0x80) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal3 + 0x8c) * dVal1;
  local_10 = (double)*(float *)(iVal3 + 0x78) * *dPtr5 +
             (double)*(float *)(iVal3 + 0x84) * *(double *)(arg1 + 0x138) +
             (double)*(float *)(iVal3 + 0x90) * dVal1;
  dPtr4 = &local_20;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr5 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
  }
  return;
}
