/*
 * Project I.G.I. (2000) - decompiled function 0052B9F0
 *
 * Name      : DiscardTerrainArea_Fill
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_Fill(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_Fill(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4)
{
  double dVal1;
  double dVal2;
  double dVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  double * dPtr7;
  double local_e8;
  double local_e0;
  double local_d8;
  uint64_t local_d0;
  uint32_t local_c8;
  uint32_t local_c4;
  uint32_t local_c0;
  uint32_t local_bc;
  uint32_t local_b8;
  uint32_t local_b4;
  uint32_t local_b0;
  uint32_t local_ac;
  uint32_t local_a8;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_94;
  uint64_t local_90;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  uint32_t local_78;
  uint32_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint32_t local_48;
  uint32_t local_44;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  double local_10;

  if (arg2 <= *(int32_t *)(arg1 + 0x6c)) {
    iVal4 = DiscardTerrainArea_IsSolid(arg1,arg3,arg4);
    if (iVal4 == 1) {
      DiscardTerrain_New(arg1,arg4,arg2);
      return;
    }
    local_10 = (double)arg3;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_90))){(const void *)&(local_90)}), 0, 0);
    dVal2 = local_10 * 0.5;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_90))){(const void *)&(local_90)}), 4, 0x3fd00000);
    local_88 = 0;
    local_84 = 0x3fe80000;
    local_80 = 0;
    local_7c = 0x3fd00000;
    local_78 = 0;
    local_74 = 0x3fe80000;
    local_70 = 0;
    local_6c = 0x3fd00000;
    local_68 = 0;
    local_64 = 0x3fe80000;
    local_60 = 0;
    local_5c = 0x3fd00000;
    local_58 = 0;
    local_54 = 0x3fe80000;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 0, 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_50))){(const void *)&(local_50)}), 4, 0x3fd00000);
    local_48 = 0;
    local_44 = 0x3fd00000;
    local_40 = 0;
    local_3c = 0x3fe80000;
    local_38 = 0;
    local_34 = 0x3fe80000;
    local_30 = 0;
    local_2c = 0x3fd00000;
    local_28 = 0;
    local_24 = 0x3fd00000;
    local_20 = 0;
    local_1c = 0x3fe80000;
    local_18 = 0;
    local_14 = 0x3fe80000;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_d0))){(const void *)&(local_d0)}), 0, 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_d0))){(const void *)&(local_d0)}), 4, 0x3fd00000);
    local_c8 = 0;
    local_c4 = 0x3fd00000;
    local_c0 = 0;
    local_bc = 0x3fd00000;
    local_b8 = 0;
    local_b4 = 0x3fd00000;
    local_b0 = 0;
    local_ac = 0x3fe80000;
    local_a8 = 0;
    local_a4 = 0x3fe80000;
    local_a0 = 0;
    local_9c = 0x3fe80000;
    local_98 = 0;
    local_94 = 0x3fe80000;
    iVal4 = 0;
    do {
      dVal3 = local_10;
      dVal1 = local_10 * *(double *)((int32_t)&local_90 + iVal4);
      uPtr6 = arg4;
      dPtr7 = &local_e8;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *(uint32_t *)dPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      }
      local_e8 = (dVal1 - dVal2) + local_e8;
      local_e0 = (dVal3 * *(double *)((int32_t)&local_50 + iVal4) - dVal2) + local_e0;
      local_d8 = (dVal3 * *(double *)((int32_t)&local_d0 + iVal4) - dVal2) + local_d8;
      ((uint32_t (*)())DiscardTerrainArea_Fill)(arg1,arg2 + 1,arg3 / 2,&local_e8);
      iVal4 = iVal4 + 8;
    } while (iVal4 < 0x40);
  }
  return;
}
