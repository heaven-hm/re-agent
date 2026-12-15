/*
 * Project I.G.I. (2000) - decompiled function 0052D6C0
 *
 * Name      : WaterMesh_Init
 * Module    : fx
 * Signature : uint32_t WaterMesh_Init(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_Init(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  double * dPtr4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t uVal7;
  long double fVal8;
  double * local_48;
  uint32_t local_44;
  double local_24;
  double local_1c;
  float local_14;
  float local_10;
  float local_c;

  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  if ((double)*(uint32_t *)(arg1 + 0x4a9c) <= 268435456.0) {
    *(uint32_t *)(arg1 + 0x4ab4) = 1;
  }
  else {
    local_24 = (double)(int64_t)ROUND((double)*(uint32_t *)(arg1 + 0x4a9c) * 3.725290298461914e-09);
    *(uint32_t *)(arg1 + 0x4ab4) = igi_subpiece32((const void *)&(local_24), 0);
  }
  *(uint32_t *)(arg1 + 0x3c) = 0;
  *(uint32_t *)(arg1 + 0x10) = *(uint32_t *)(arg1 + 0x4840);
  *(uint32_t *)(arg1 + 0x14) = *(uint32_t *)(arg1 + 0x4844);
  *(uint32_t *)(arg1 + 0x18) = *(uint32_t *)(arg1 + 0x4848);
  *(uint32_t *)(arg1 + 0x1c) = *(uint32_t *)(arg1 + 0x484c);
  *(uint32_t *)(arg1 + 0x38) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x24) = 0;
  local_44 = 0;
  *(uint32_t *)(arg1 + 0x30) = (uint32_t)(*(int32_t *)(arg1 + 0x4a9c) << 1) / *(uint32_t *)(arg1 + 0x4ab4);
  uVal2 = *(uint32_t *)(arg1 + 0x4ab4);
  if (uVal2 != 0) {
    local_48 = (double *)(arg1 + 0x48);
    do {
      uVal7 = 0;
      if (uVal2 != 0) {
        dPtr4 = local_48;
        do {
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0x24)) = 0;
          local_24 = (double)(uint64_t)uVal7;
          dPtr4[-1] = (double)(*(uint32_t *)(arg1 + 0x4a9c) / *(uint32_t *)(arg1 + 0x4ab4)) *
                       (double)local_44 + *(double *)(arg1 + 0x4840);
          *dPtr4 = (double)(int64_t)local_24 *
                    (double)(*(uint32_t *)(arg1 + 0x4a9c) / *(uint32_t *)(arg1 + 0x4ab4)) +
                    *(double *)(arg1 + 0x4848);
          uVal2 = *(uint32_t *)(arg1 + 0x4a9c);
          uVal1 = *(uint32_t *)(arg1 + 0x4ab4);
          *(uint32_t *)(dPtr4 + 4) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0x14)) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0xc)) = 0;
          uVal7 = uVal7 + 1;
          *(uint32_t *)(dPtr4 + 3) = uVal2 / uVal1;
          dPtr4 = dPtr4 + 6;
        } while (uVal7 < *(uint32_t *)(arg1 + 0x4ab4));
      }
      uVal2 = *(uint32_t *)(arg1 + 0x4ab4);
      local_44 = local_44 + 1;
      local_48 = local_48 + 0x30;
    } while (local_44 < uVal2);
  }
  *(uint32_t *)(arg1 + 0x4aa8) = 0;
  *(uint32_t *)(arg1 + 0x4ab8) = 0;
  *(float *)(arg1 + 0x4a88) = *(float *)(arg1 + 0x4a84) * 0.1;
  WaterMesh_UpdateWaves(arg1);
  dPtr4 = (double *)(arg1 + 0x4898);
  *(double *)(arg1 + 0x48a0) = -*(double *)(arg1 + 0x4888);
  *(uint32_t *)dPtr4 = *(uint32_t *)(arg1 + 0x4890);
  *(uint32_t *)(arg1 + 0x489c) = *(uint32_t *)(arg1 + 0x4894);
  Vec2d_Normalize(dPtr4);
  local_24 = 1.0;
  local_1c = 0.0;
  fVal8 = (long double)Vec2d_Dot(dPtr4,&local_24);
  local_24 = (double)(fVal8 * (long double)*dPtr4);
  local_1c = (double)(fVal8 * (long double)*(double *)(arg1 + 0x48a0));
  fVal8 = (long double)Vec2d_Length(&local_24);
  *(double *)(arg1 + 0x48a8) = (double)fVal8;
  local_24 = 0.0;
  local_1c = 1.0;
  fVal8 = (long double)Vec2d_Dot(dPtr4,&local_24);
  local_24 = (double)(fVal8 * (long double)*dPtr4);
  local_1c = (double)(fVal8 * (long double)*(double *)(arg1 + 0x48a0));
  fVal8 = (long double)Vec2d_Length(&local_24);
  *(double *)(arg1 + 0x48b0) = (double)fVal8;
  *(float *)(arg1 + 0x4a98) = *(float *)(arg1 + 0x4a80) / *(float *)(arg1 + 0x4a84);
  if (0 < globalData_00b041e8) {
    ptrVal5 = globalData_00b041e4;
    iVal6 = globalData_00b041e8;
    do {
      iVal3 = globalData_00b041f0 * *ptrVal5 + globalData_00b041e0;
      ptrVal5 = ptrVal5 + 1;
      iVal6 = iVal6 + -1;
      local_14 = local_14 + *(float *)(iVal3 + 0xc);
      local_10 = local_10 + *(float *)(iVal3 + 0x10);
      local_c = local_c + *(float *)(iVal3 + 0x14);
    } while (iVal6 != 0);
  }
  *(uint32_t *)(arg1 + 0x4ac8) = 0;
  *(uint32_t *)(arg1 + 0x4ac4) = 0;
  *(uint32_t *)(arg1 + 0x4ac0) = 0;
  *(float *)(arg1 + 0x4a6c) = local_14 + *(float *)(arg1 + 0x4a54);
  *(float *)(arg1 + 0x4a70) = local_10 + *(float *)(arg1 + 0x4a58);
  *(float *)(arg1 + 0x4a74) = local_c + *(float *)(arg1 + 0x4a5c);
  return;
}
