/*
 * Project I.G.I. (2000) - decompiled function 004262F0
 *
 * Name      : CarAI_Chase
 * Module    : vehicle
 * Signature : uint32_t CarAI_Chase(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_Chase(int32_t arg1)
{
  uint32_t * uPtr1;
  float fVal2;
  bool bVal3;
  float fVal4;
  double * dPtr5;
  double * dPtr6;
  int32_t iVal7;
  int32_t iVal8;
  double ** dPtrPtr9;
  long double fVal10;
  double * apdStack_70 [5];
  int32_t stackI_5c;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  bVal3 = *(float *)(arg1 + 0x6c) == 0.0;
  stackI_5c = arg1;
  apdStack_70[4] = (double *)0x42631a;
  dPtr5 = (double *)CarAI_GetCarPos();
  iVal8 = *(int32_t *)(arg1 + 0x4c);
  apdStack_70[4] = *(double **)(arg1 + 0x68);
  apdStack_70[3] = &local_18;
  apdStack_70[2] = (double *)0x426330;
  Graph_GetNodePos();
  local_48 = local_18 - *dPtr5;
  apdStack_70[2] = &local_48;
  local_40 = local_10 - dPtr5[1];
  local_38 = local_8 - dPtr5[2];
  apdStack_70[1] = (double *)0x42635a;
  Vec3d_LengthSq();
  if (bVal3) {
    stackI_5c = *(int32_t *)(arg1 + 0x74);
    apdStack_70[4] = (double *)0x42636c;
    dPtr6 = (double *)DynCubeObj_GetPosition();
    local_48 = *dPtr6 - *dPtr5;
    apdStack_70[4] = *(double **)(arg1 + 0x74);
    apdStack_70[3] = (double *)0x42637d;
    iVal7 = DynCubeObj_GetPosition();
    local_40 = *(double *)(iVal7 + 8) - dPtr5[1];
    apdStack_70[3] = *(double **)(arg1 + 0x74);
    apdStack_70[2] = (double *)0x426390;
    iVal7 = DynCubeObj_GetPosition();
    local_38 = *(double *)(iVal7 + 0x10) - dPtr5[2];
  }
  local_30 = (double)(*(float *)(iVal8 + 0x70) * (float)local_48 +
                     *(float *)(iVal8 + 0x7c) * (float)local_40 +
                     *(float *)(iVal8 + 0x88) * (float)local_38);
  local_28 = (double)(*(float *)(iVal8 + 0x74) * (float)local_48 +
                     *(float *)(iVal8 + 0x80) * (float)local_40 +
                     *(float *)(iVal8 + 0x8c) * (float)local_38);
  local_20 = (double)(*(float *)(iVal8 + 0x78) * (float)local_48 +
                     *(float *)(iVal8 + 0x84) * (float)local_40 +
                     *(float *)(iVal8 + 0x90) * (float)local_38);
  dPtr5 = &local_30;
  dPtr6 = &local_48;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr6 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  dPtr5 = &local_30;
  dPtrPtr9 = apdStack_70;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *dPtrPtr9 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr5);
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    dPtrPtr9 = dPtrPtr9 + 1;
  }
  fVal10 = (long double)Vec3d_YawAngle();
  fVal2 = (float)fVal10;
  if (fVal10 <= (long double)0.17453294) {
    if (-0.17453294 <= fVal2) {
      *(float *)(arg1 + 0x5c) = fVal2 * -1.9098593;
    }
    else {
      *(uint32_t *)(arg1 + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x5c) = 0xbf800000;
  }
  if (bVal3) {
    fVal4 = fVal2;
    if (fVal2 < 0.0) {
      fVal4 = -fVal2;
    }
    if (0.17453294 < fVal4) {
      *(uint32_t *)(arg1 + 100) = 0x40a00000;
      goto label_004264b7;
    }
    fVal10 = (long double)fVal2;
    if (fVal2 < 0.0) {
      fVal10 = -fVal10;
    }
    fVal10 = fVal10 * (long double)28.647888;
  }
  else {
    stackI_5c = arg1;
    apdStack_70[4] = (double *)0x4264b1;
    fVal10 = (long double)CarAI_GetChaseSpeed();
  }
  *(float *)(arg1 + 100) = (float)fVal10;
label_004264b7:
  uPtr1 = (uint32_t *)(arg1 + 0x60);
  stackI_5c = arg1;
  apdStack_70[3] = (double *)(arg1 + 0x58);
  apdStack_70[2] = (double *)0x4264c5;
  apdStack_70[4] = (double *)uPtr1;
  CarAI_GetPedals();
  if (bVal3) {
    if (fVal2 < 0.0) {
      fVal2 = -fVal2;
    }
    if (0.17453294 < fVal2) {
      *uPtr1 = 0;
      return;
    }
  }
  *uPtr1 = *(uint32_t *)(arg1 + 0x70);
  return;
}
