/*
 * Project I.G.I. (2000) - decompiled function 00428AD0
 *
 * Name      : Missile_SteerAntitank
 * Module    : vehicle
 * Signature : uint32_t Missile_SteerAntitank(int32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_SteerAntitank(int32_t arg1, double *arg2)
{
  int32_t iVal1;
  double * dPtr2;
  long double fVal3;
  double local_18;
  double local_10;
  double local_8;

  local_18 = *arg2 - *(double *)(arg1 + 0x20);
  local_8 = 0.0;
  local_10 = arg2[1] - *(double *)(arg1 + 0x28);
  fVal3 = (long double)Vec3d_Length(&local_18);
  dPtr2 = &local_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *(uint32_t *)dPtr2 = *(uint32_t *)arg2;
    arg2 = (double *)(uintptr_t)(int64_t)(((int32_t)arg2 + 4));
    dPtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 4));
  }
  if ((long double)122880.0 < fVal3) {
    local_8 = local_8 + 102400.0;
    Missile_SteerTo(arg1,&local_18);
    return;
  }
  Missile_SteerBallistic(arg1,&local_18);
  return;
}
