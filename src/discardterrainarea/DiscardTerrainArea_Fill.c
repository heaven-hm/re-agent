/*
 * Project I.G.I. (2000) - decompiled function 0052B9F0
 *
 * Name      : DiscardTerrainArea_Fill
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Fill(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4)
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

void DiscardTerrainArea_Fill(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  double *doublePointer7;
  double localValue_e8;
  double localValue_e0;
  double localValue_d8;
  uint64_t localValue_d0;
  uint32_t localValue_c8;
  uint32_t localValue_c4;
  uint32_t localValue_c0;
  uint32_t localValue_bc;
  uint32_t localValue_b8;
  uint32_t localValue_b4;
  uint32_t localValue_b0;
  uint32_t localValue_ac;
  uint32_t localValue_a8;
  uint32_t localValue_a4;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t localValue_94;
  uint64_t localValue_90;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  uint32_t localValue_78;
  uint32_t localValue_74;
  uint32_t localValue_70;
  uint32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  uint64_t localValue_50;
  uint32_t localValue_48;
  uint32_t localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  double localValue_10;

  if (parameter2 <= *(int32_t *)(parameter1 + 0x6c)) {
    integerValue4 = DiscardTerrainArea_IsSolid(parameter1,parameter3,parameter4);
    if (integerValue4 == 1) {
      DiscardTerrain_New(parameter1,parameter4,parameter2);
      return;
    }
    localValue_10 = (double)parameter3;
    igi_subpiece32((const void *)&(localValue_90), 0) = 0;
    doubleValue2 = localValue_10 * 0.5;
    igi_subpiece32((const void *)&(localValue_90), 4) = 0x3fd00000;
    localValue_88 = 0;
    localValue_84 = 0x3fe80000;
    localValue_80 = 0;
    localValue_7c = 0x3fd00000;
    localValue_78 = 0;
    localValue_74 = 0x3fe80000;
    localValue_70 = 0;
    localValue_6c = 0x3fd00000;
    localValue_68 = 0;
    localValue_64 = 0x3fe80000;
    localValue_60 = 0;
    localValue_5c = 0x3fd00000;
    localValue_58 = 0;
    localValue_54 = 0x3fe80000;
    igi_subpiece32((const void *)&(localValue_50), 0) = 0;
    igi_subpiece32((const void *)&(localValue_50), 4) = 0x3fd00000;
    localValue_48 = 0;
    localValue_44 = 0x3fd00000;
    localValue_40 = 0;
    localValue_3c = 0x3fe80000;
    localValue_38 = 0;
    localValue_34 = 0x3fe80000;
    localValue_30 = 0;
    localValue_2c = 0x3fd00000;
    localValue_28 = 0;
    localValue_24 = 0x3fd00000;
    localValue_20 = 0;
    localValue_1c = 0x3fe80000;
    localValue_18 = 0;
    localValue_14 = 0x3fe80000;
    igi_subpiece32((const void *)&(localValue_d0), 0) = 0;
    igi_subpiece32((const void *)&(localValue_d0), 4) = 0x3fd00000;
    localValue_c8 = 0;
    localValue_c4 = 0x3fd00000;
    localValue_c0 = 0;
    localValue_bc = 0x3fd00000;
    localValue_b8 = 0;
    localValue_b4 = 0x3fd00000;
    localValue_b0 = 0;
    localValue_ac = 0x3fe80000;
    localValue_a8 = 0;
    localValue_a4 = 0x3fe80000;
    localValue_a0 = 0;
    localValue_9c = 0x3fe80000;
    localValue_98 = 0;
    localValue_94 = 0x3fe80000;
    integerValue4 = 0;
    do {
      doubleValue3 = localValue_10;
      doubleValue1 = localValue_10 * *(double *)((int32_t)&localValue_90 + integerValue4);
      unsignedPointer6 = parameter4;
      doublePointer7 = &localValue_e8;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *(uint32_t *)doublePointer7 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      }
      localValue_e8 = (doubleValue1 - doubleValue2) + localValue_e8;
      localValue_e0 = (doubleValue3 * *(double *)((int32_t)&localValue_50 + integerValue4) - doubleValue2) + localValue_e0;
      localValue_d8 = (doubleValue3 * *(double *)((int32_t)&localValue_d0 + integerValue4) - doubleValue2) + localValue_d8;
      DiscardTerrainArea_Fill(parameter1,parameter2 + 1,parameter3 / 2,&localValue_e8);
      integerValue4 = integerValue4 + 8;
    } while (integerValue4 < 0x40);
  }
  return;
}
