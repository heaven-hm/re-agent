/*
 * Project I.G.I. (2000) - decompiled function 00452930
 *
 * Name      : AI_AimThrow
 * Module    : ai
 * Signature : uint32_t AI_AimThrow(uint32_t *arg1, float *arg2, int32_t arg3, double *arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AI_AimThrow(uint32_t *arg1, float *arg2, int32_t arg3, double *arg4, double arg5)
{
  int32_t iVal1;
  uint64_t * uPtr2;
  double ** dPtrPtr3;
  long double fVal4;
  double * apdStack_8c [5];
  int32_t stackI_78;
  double local_68;
  double local_60;
  double local_58;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t local_40;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  int32_t local_4;

  arg5 = arg5 * 30.0;
  apdStack_8c[4] = &local_68;
  stackI_78 = arg3;
  apdStack_8c[3] = (double *)0x452956;
  HumanAI_GetTargetPos();
  local_68 = local_68 - *arg4;
  local_60 = local_60 - arg4[1];
  local_58 = local_58 - arg4[2];
  local_50 = (double)*(float *)(arg3 + 0x68) * local_58 +
             (double)*(float *)(arg3 + 0x5c) * local_60 +
             (double)*(float *)(arg3 + 0x50) * local_68;
  local_48 = (double)*(float *)(arg3 + 0x54) * local_68 +
             (double)*(float *)(arg3 + 0x6c) * local_58 +
             (double)*(float *)(arg3 + 0x60) * local_60;
  local_40 = (double)*(float *)(arg3 + 0x58) * local_68 +
             (double)*(float *)(arg3 + 0x70) * local_58 +
             (double)*(float *)(arg3 + 100) * local_60;
  uPtr2 = &local_50;
  dPtrPtr3 = apdStack_8c;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *dPtrPtr3 = (double *)*(uint32_t *)uPtr2;
    uPtr2 = (uint64_t *)((int32_t)uPtr2 + 4);
    dPtrPtr3 = dPtrPtr3 + 1;
  }
  fVal4 = (long double)Vec3d_PitchAngle();
  Matrix_SetRotX(&local_28,(float)fVal4);
  local_50 = (double)((uint64_t)(((uint64_t)(local_18 * *(float *)(arg3 + 0x54) +
                              local_c * *(float *)(arg3 + 0x58) +
                              local_24 * *(float *)(arg3 + 0x50)) << 32) | ((uint64_t)(local_1c * *(float *)(arg3 + 0x54) +
                              local_10 * *(float *)(arg3 + 0x58) +
                              local_28 * *(float *)(arg3 + 0x50)) & 0xFFFFFFFFULL)));
  local_2c = *(int32_t *)(arg3 + 0x74) + 1 + local_4;
  local_48 = (double)((uint64_t)(((uint64_t)(local_28 * *(float *)(arg3 + 0x5c) +
                              local_1c * *(float *)(arg3 + 0x60) +
                              local_10 * *(float *)(arg3 + 100)) << 32) | ((uint64_t)(local_14 * *(float *)(arg3 + 0x54) +
                              local_8 * *(float *)(arg3 + 0x58) +
                              local_20 * *(float *)(arg3 + 0x50)) & 0xFFFFFFFFULL)));
  local_40 = (double)((uint64_t)(((uint64_t)(local_20 * *(float *)(arg3 + 0x5c) +
                              local_14 * *(float *)(arg3 + 0x60) +
                              local_8 * *(float *)(arg3 + 100)) << 32) | ((uint64_t)(local_24 * *(float *)(arg3 + 0x5c) +
                              local_18 * *(float *)(arg3 + 0x60) +
                              local_c * *(float *)(arg3 + 100)) & 0xFFFFFFFFULL)));
  local_38 = local_28 * *(float *)(arg3 + 0x68) +
             local_1c * *(float *)(arg3 + 0x6c) + local_10 * *(float *)(arg3 + 0x70);
  local_34 = local_24 * *(float *)(arg3 + 0x68) +
             local_18 * *(float *)(arg3 + 0x6c) + local_c * *(float *)(arg3 + 0x70);
  local_30 = local_20 * *(float *)(arg3 + 0x68) +
             local_14 * *(float *)(arg3 + 0x6c) + local_8 * *(float *)(arg3 + 0x70);
  uPtr2 = &local_50;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *(uint32_t *)uPtr2;
    uPtr2 = (uint64_t *)((int32_t)uPtr2 + 4);
    arg1 = arg1 + 1;
  }
  *arg2 = (float)(((long double)local_68 * (long double)1.1) / (long double)arg5);
  arg2[1] = (float)(local_60 * 1.1) / arg5;
  arg2[2] = arg5 * 22.300444 + (float)(local_58 * 1.1) / arg5;
  return;
}
