/*
 * Project I.G.I. (2000) - decompiled function 0045DAA0
 *
 * Name      : Soldier_TurnToHit
 * Module    : human
 * Signature : uint32_t Soldier_TurnToHit(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Soldier_TurnToHit(int32_t arg1, uint32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  double * dPtr3;
  uint32_t * uPtr4;
  long double extraOutST0;
  long double extraOutST000;
  uint32_t stackArr_40 [4];
  uint32_t stackU_30;
  double * stackDPtr_2c;
  double local_18;
  double local_10;
  double local_8;

  stackDPtr_2c = (double *)arg2;
  stackU_30 = 0x45dab3;
  cVal1 = Vec3d_IsZero();
  if (cVal1 != '\0') {
    return 1;
  }
  stackDPtr_2c = &local_18;
  dPtr3 = &local_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *(uint32_t *)dPtr3 = *arg2;
    arg2 = arg2 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  stackU_30 = 0x45dad9;
  Vec3d_Normalize();
  if (0.0 < (float)local_18 * *(float *)(arg1 + 0x7c) +
            (float)local_10 * *(float *)(arg1 + 0x88) +
            (float)local_8 * *(float *)(arg1 + 0x94)) {
    dPtr3 = &local_18;
    uPtr4 = stackArr_40;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr4 = *(uint32_t *)dPtr3;
      dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
      uPtr4 = uPtr4 + 1;
    }
    Vec3d_YawAngle();
    *(float *)(arg1 + 0x50c) = (float)extraOutST0;
    return 0;
  }
  dPtr3 = &local_18;
  uPtr4 = stackArr_40;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *(uint32_t *)dPtr3;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
    uPtr4 = uPtr4 + 1;
  }
  Vec3d_YawAngle();
  *(float *)(arg1 + 0x50c) = (float)(extraOutST000 + (long double)3.1415927);
  return 1;
}
