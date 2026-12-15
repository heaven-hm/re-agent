/*
 * Project I.G.I. (2000) - decompiled function 00428B60
 *
 * Name      : Missile_SteerTo
 * Module    : vehicle
 * Signature : uint32_t Missile_SteerTo(int32_t arg1, double *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_SteerTo(int32_t arg1, double *arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  int32_t iVal4;
  double * dPtr5;
  uint32_t * uPtr6;
  long double fVal7;
  uint32_t stackArr_50 [6];
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  dVal1 = *arg2 - *(double *)(arg1 + 0x20);
  dVal3 = arg2[1] - *(double *)(arg1 + 0x28);
  dVal2 = arg2[2] - *(double *)(arg1 + 0x30);
  local_20 = (double)*(float *)(arg1 + 0x70) * dVal1 +
             (double)*(float *)(arg1 + 0x7c) * dVal3 + (double)*(float *)(arg1 + 0x88) * dVal2
  ;
  local_18 = (double)*(float *)(arg1 + 0x74) * dVal1 +
             (double)*(float *)(arg1 + 0x80) * dVal3 + (double)*(float *)(arg1 + 0x8c) * dVal2
  ;
  local_10 = (double)*(float *)(arg1 + 0x78) * dVal1 +
             (double)*(float *)(arg1 + 0x84) * dVal3 + (double)*(float *)(arg1 + 0x90) * dVal2
  ;
  dPtr5 = &local_20;
  uPtr6 = stackArr_50;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    uPtr6 = uPtr6 + 1;
  }
  fVal7 = (long double)Vec3d_PitchAngle();
  local_28 = (double)fVal7;
  dPtr5 = &local_20;
  uPtr6 = stackArr_50;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    uPtr6 = uPtr6 + 1;
  }
  fVal7 = (long double)Vec3d_YawAngle();
  if (-1.0 <= local_28) {
    if (1.0 < local_28) {
      local_28 = 1.0;
    }
  }
  else {
    local_28 = -1.0;
  }
  if ((long double)-1.0 <= fVal7) {
    if ((long double)1.0 < fVal7) {
      fVal7 = (long double)1.0;
    }
  }
  else {
    fVal7 = (long double)-1.0;
  }
  *(float *)(arg1 + 0x734) = (float)local_28;
  *(float *)(arg1 + 0x73c) = (float)fVal7;
  return;
}
