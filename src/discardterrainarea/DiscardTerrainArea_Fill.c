/*
 * Project I.G.I. (2000) - decompiled function 0052B9F0
 *
 * Name      : DiscardTerrainArea_Fill
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Fill(DiscardTerrainArea * discardTerrainArea, int intValue, int intValue2, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

void DiscardTerrainArea_Fill(DiscardTerrainArea * discardTerrainArea, int intValue, int intValue2, const Vec3d * vec3D)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(discardTerrainArea));
  int32_t depth = (int32_t)(intValue);
  int32_t size = (int32_t)(intValue2);
  uint32_t * center = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t solid;
  int32_t intValue5;
  uint32_t * uintPtr6;
  double * doublePtr7;
  double localVar_e8;
  double localVar_e0;
  double localVar_d8;
  uint64_t localVar_d0;
  uint32_t localVar_c8;
  uint32_t localVar_c4;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  uint32_t localVar_b8;
  uint32_t localVar_b4;
  uint32_t localVar_b0;
  uint32_t localVar_ac;
  uint32_t localVar_a8;
  uint32_t localVar_a4;
  uint32_t localVar_a0;
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t localVar_94;
  uint64_t localVar_90;
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  uint32_t localVar_78;
  uint32_t localVar_74;
  uint32_t localVar_70;
  uint32_t localVar_6c;
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  uint64_t localVar_50;
  uint32_t localVar_48;
  uint32_t localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  double localVar_10;

  if (depth <= *(int32_t *)(valueA + 0x6c)) {
    solid = DiscardTerrainArea_IsSolid((DiscardTerrainArea *)(uintptr_t)(valueA), (int)(size), (const Vec3d *)(uintptr_t)(center));
    if (solid == 1) {
      DiscardTerrain_New((void *)(uintptr_t)(valueA), (const Vec3d *)(uintptr_t)(center), (int)(depth));
      return;
    }
    localVar_10 = (double)size;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_90))){(const void *)&(localVar_90)}), 0, 0);
    doubleValue2 = localVar_10 * 0.5;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_90))){(const void *)&(localVar_90)}), 4, 0x3fd00000);
    localVar_88 = 0;
    localVar_84 = 0x3fe80000;
    localVar_80 = 0;
    localVar_7c = 0x3fd00000;
    localVar_78 = 0;
    localVar_74 = 0x3fe80000;
    localVar_70 = 0;
    localVar_6c = 0x3fd00000;
    localVar_68 = 0;
    localVar_64 = 0x3fe80000;
    localVar_60 = 0;
    localVar_5c = 0x3fd00000;
    localVar_58 = 0;
    localVar_54 = 0x3fe80000;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 0, 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_50))){(const void *)&(localVar_50)}), 4, 0x3fd00000);
    localVar_48 = 0;
    localVar_44 = 0x3fd00000;
    localVar_40 = 0;
    localVar_3c = 0x3fe80000;
    localVar_38 = 0;
    localVar_34 = 0x3fe80000;
    localVar_30 = 0;
    localVar_2c = 0x3fd00000;
    localVar_28 = 0;
    localVar_24 = 0x3fd00000;
    localVar_20 = 0;
    localVar_1c = 0x3fe80000;
    localVar_18 = 0;
    localVar_14 = 0x3fe80000;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_d0))){(const void *)&(localVar_d0)}), 0, 0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_d0))){(const void *)&(localVar_d0)}), 4, 0x3fd00000);
    localVar_c8 = 0;
    localVar_c4 = 0x3fd00000;
    localVar_c0 = 0;
    localVar_bc = 0x3fd00000;
    localVar_b8 = 0;
    localVar_b4 = 0x3fd00000;
    localVar_b0 = 0;
    localVar_ac = 0x3fe80000;
    localVar_a8 = 0;
    localVar_a4 = 0x3fe80000;
    localVar_a0 = 0;
    localVar_9c = 0x3fe80000;
    localVar_98 = 0;
    localVar_94 = 0x3fe80000;
    solid = 0;
    do {
      doubleValue3 = localVar_10;
      doubleValue1 = localVar_10 * *(double *)((int32_t)&localVar_90 + solid);
      uintPtr6 = center;
      doublePtr7 = &localVar_e8;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *(uint32_t *)doublePtr7 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      }
      localVar_e8 = (doubleValue1 - doubleValue2) + localVar_e8;
      localVar_e0 = (doubleValue3 * *(double *)((int32_t)&localVar_50 + solid) - doubleValue2) + localVar_e0;
      localVar_d8 = (doubleValue3 * *(double *)((int32_t)&localVar_d0 + solid) - doubleValue2) + localVar_d8;
      ((uint32_t (*)())DiscardTerrainArea_Fill)(valueA,depth + 1,size / 2,&localVar_e8);
      solid = solid + 8;
    } while (solid < 0x40);
  }
  return;

}
