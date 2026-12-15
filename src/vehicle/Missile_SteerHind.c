/*
 * Project I.G.I. (2000) - decompiled function 00428930
 *
 * Name      : Missile_SteerHind
 * Module    : vehicle
 * Signature : uint32_t Missile_SteerHind(int32_t arg1)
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

uint32_t Missile_SteerHind(int32_t arg1)
{
  double dVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;

  dVal1 = *(double *)(arg1 + 0x20) - *(double *)(arg1 + 0x828);
  dVal4 = *(double *)(arg1 + 0x28) - *(double *)(arg1 + 0x830);
  dVal3 = *(double *)(arg1 + 0x30) - *(double *)(arg1 + 0x838);
  dVal2 = dVal1 * *(double *)(arg1 + 0x840) +
          dVal4 * *(double *)(arg1 + 0x848) + dVal3 * *(double *)(arg1 + 0x850);
  local_38 = dVal2 * dVal1;
  local_30 = dVal2 * dVal4;
  local_28 = dVal2 * dVal3;
  dPtr6 = &local_38;
  dPtr7 = &local_20;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  Vec3d_SetLength(&local_20,0,0x40c80000);
  local_38 = local_20 + local_38;
  local_30 = local_18 + local_30;
  local_28 = local_10 + local_28;
  Missile_SteerTo(arg1,&local_38);
  return;
}
