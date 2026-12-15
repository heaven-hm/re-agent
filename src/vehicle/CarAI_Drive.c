/*
 * Project I.G.I. (2000) - decompiled function 00426140
 *
 * Name      : CarAI_Drive
 * Module    : vehicle
 * Signature : uint32_t CarAI_Drive(int32_t arg1)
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

uint32_t CarAI_Drive(int32_t arg1)
{
  double * dPtr1;
  int32_t iVal2;
  int32_t * ptrVal3;
  long double fVal4;
  int32_t aiStack_58 [2];
  float * stackFPtr_50;
  int32_t stackI_4c;
  int32_t stackI_48;
  int32_t stackI_44;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  stackI_44 = arg1;
  stackI_48 = 0x426151;
  fVal4 = (long double)CarAI_GetSpeed();
  *(float *)(arg1 + 100) = (float)fVal4;
  stackI_4c = arg1 + 0x60;
  stackI_48 = arg1;
  aiStack_58[1] = 0x426162;
  stackFPtr_50 = (float *)(arg1 + 0x58);
  CarAI_GetPedals();
  aiStack_58[1] = arg1;
  aiStack_58[0] = 0x426168;
  dPtr1 = (double *)CarAI_GetCarPos();
  aiStack_58[0] = *(int32_t *)(arg1 + 0x68);
  iVal2 = *(int32_t *)(arg1 + 0x4c);
  Graph_GetNodePos(&local_30);
  local_30 = local_30 - *dPtr1;
  local_28 = local_28 - dPtr1[1];
  local_20 = local_20 - dPtr1[2];
  local_18 = (double)*(float *)(iVal2 + 0x70) * local_30 +
             (double)*(float *)(iVal2 + 0x7c) * local_28 +
             (double)*(float *)(iVal2 + 0x88) * local_20;
  local_10 = (double)*(float *)(iVal2 + 0x74) * local_30 +
             (double)*(float *)(iVal2 + 0x80) * local_28 +
             (double)*(float *)(iVal2 + 0x8c) * local_20;
  local_8 = (double)*(float *)(iVal2 + 0x78) * local_30 +
            (double)*(float *)(iVal2 + 0x84) * local_28 +
            (double)*(float *)(iVal2 + 0x90) * local_20;
  dPtr1 = &local_18;
  ptrVal3 = aiStack_58;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal3 = *(uint32_t *)dPtr1;
    dPtr1 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 4));
    ptrVal3 = ptrVal3 + 1;
  }
  fVal4 = (long double)Vec3d_YawAngle();
  if (fVal4 <= (long double)0.17453294) {
    if (-0.17453294 <= (float)fVal4) {
      *(float *)(arg1 + 0x5c) = (float)fVal4 * -1.9098593;
    }
    else {
      *(uint32_t *)(arg1 + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x5c) = 0xbf800000;
  }
  *(float *)(arg1 + 0x5c) =
       ((1.0 - *(float *)(arg1 + 0x58)) * 0.95 + 0.05) * *(float *)(arg1 + 0x5c);
  return;
}
