/*
 * Project I.G.I. (2000) - decompiled function 0052BCC0
 *
 * Name      : DiscardTerrainArea_IsSolid
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_IsSolid(uint32_t arg1, int32_t arg2, uint32_t *arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_IsSolid(uint32_t arg1, int32_t arg2, uint32_t *arg3)
{
  double dVal1;
  double dVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  double * dPtr6;
  uint32_t * uPtr7;
  int32_t local_d0;
  int32_t local_cc;
  double local_bc;
  double local_b4;
  double local_ac;
  int32_t local_a4;
  double local_a0;
  uint8_t local_98 [4];
  uint32_t local_94;
  uint32_t local_90 [4];
  double local_80;
  uint8_t local_78 [8];
  uint32_t local_70 [4];
  double local_60;
  int32_t local_20;
  double local_18;

  local_a0 = -(double)arg2;
  dVal1 = (double)arg2 * 0.5;
  uPtr5 = arg3;
  dPtr6 = &local_bc;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  local_bc = local_bc - dVal1;
  local_d0 = 0;
  local_94 = arg1;
  local_ac = dVal1 + local_ac;
  iVal3 = (int32_t)(arg2 + (arg2 >> 0x1f & 0xfffU)) >> 0xc;
  if (0 < iVal3) {
    do {
      local_b4 = local_b4 - dVal1;
      local_cc = 0;
      if (0 < iVal3) {
        do {
          Coll_DropPointsMat(globalData_00a44344,local_78,&local_bc,1,&local_a0,0xff,0,0x80000000);
          if ((local_20 == 0) || (-local_a0 < local_18)) {
            return 2;
          }
          dVal2 = local_60 + 40.96;
          uPtr5 = local_70;
          uPtr7 = local_90;
          for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
            *uPtr7 = *uPtr5;
            uPtr5 = uPtr5 + 1;
            uPtr7 = uPtr7 + 1;
          }
          local_80 = dVal2;
          Coll_GetPointMaterials(globalData_00a44344,&local_a4,local_90,1,0xc,local_98,0xffffffff);
          if (*(float *)(local_a4 + 0xc) == 0.0) {
            return 2;
          }
          local_b4 = local_b4 + 4096.0;
          local_cc = local_cc + 1;
        } while (local_cc < iVal3);
      }
      local_d0 = local_d0 + 1;
      local_b4 = *(double *)(arg3 + 2);
      local_bc = local_bc + 4096.0;
    } while (local_d0 < iVal3);
  }
  return 1;
}
