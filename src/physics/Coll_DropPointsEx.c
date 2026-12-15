/*
 * Project I.G.I. (2000) - decompiled function 004CBE40
 *
 * Name      : Coll_DropPointsEx
 * Module    : physics
 * Signature : void Coll_DropPointsEx(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,double *parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_DropPointsEx(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,double *parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9)
{
  double doubleValue1;
  double doubleValue2;
  double *doublePointer3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  double *doublePointer8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  double *doublePointer13;
  double localValue_350 [60];
  uint32_t *localValue_170;
  uint32_t localValue_16c;
  uint32_t localValue_168;
  char localValue_164;
  uint8_t localValue_e4;
  uint32_t localValue_e0;
  uint32_t localValue_dc;
  uint8_t localValue_d8 [8];
  uint32_t localValue_d0 [4];
  double localValue_c0;
  uint32_t localValue_a0;
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  int32_t localValue_50;
  int32_t localValue_4c;
  double localValue_44;
  double localValue_3c;
  uint32_t localValue_34;
  uint32_t stackUnsignedValue_30;
  double localValue_2c;
  double localValue_24;
  double localValue_1c;
  int32_t localValue_14;
  int32_t stackIntegerValue_10;
  uint64_t localValue_c;

  Coll_ResetMods();
  localValue_4c = parameter1;
  localValue_68 = 0x40000000;
  localValue_64 = 0x1e;
  localValue_50 = *(int32_t *)(parameter1 + 0xc) + 0x20;
  localValue_60 = 0;
  localValue_5c = 0;
  localValue_58 = 0;
  localValue_54 = 0;
  if (0 < parameter4) {
    localValue_c = ((uint64_t)(((uint64_t)(parameter4) << 32) | ((uint64_t)((int32_t)localValue_c) & 0xFFFFFFFFULL)));
    _localValue_14 = ((uint64_t)(((uint64_t)((int32_t)parameter3 - (int32_t)localValue_350) << 32) | ((uint64_t)(localValue_14) & 0xFFFFFFFFULL)));
    doublePointer3 = localValue_350 + 2;
    integerValue6 = (int32_t)parameter3 - (int32_t)localValue_350;
    doublePointer8 = parameter5;
    unsignedPointer10 = (uint32_t *)(parameter2 + 0x58);
    while( true ) {
      doubleValue1 = *doublePointer8;
      doublePointer8 = doublePointer8 + 1;
      unsignedPointer11 = (uint32_t *)((int32_t)(doublePointer3 + -2) + integerValue6);
      doublePointer13 = doublePointer3 + -2;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *(uint32_t *)doublePointer13 = *unsignedPointer11;
        unsignedPointer11 = unsignedPointer11 + 1;
        doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
      }
      *doublePointer3 = doubleValue1 + *doublePointer3;
      *unsignedPointer10 = 0;
      integerValue6 = igi_subpiece32((const void *)&(localValue_c), 4) + -1;
      localValue_c = ((uint64_t)(((uint64_t)(integerValue6) << 32) | ((uint64_t)((int32_t)localValue_c) & 0xFFFFFFFFULL)));
      if (integerValue6 == 0) break;
      doublePointer3 = doublePointer3 + 3;
      integerValue6 = stackIntegerValue_10;
      unsignedPointer10 = unsignedPointer10 + 0x1c;
    }
  }
  unsignedPointer10 = parameter3;
  doublePointer3 = &localValue_44;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer3 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
  }
  unsignedPointer10 = parameter3;
  doublePointer3 = &localValue_2c;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer3 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
  }
  if (parameter4 < 1) {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_30) << 32) | ((uint64_t)(localValue_34) & 0xFFFFFFFFULL)));
  }
  else {
    doubleValue1 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_30) << 32) | ((uint64_t)(localValue_34) & 0xFFFFFFFFULL)));
    doublePointer3 = (double *)(parameter3 + 4);
    integerValue5 = (int32_t)localValue_350 - (int32_t)parameter3;
    integerValue6 = parameter4;
    do {
      if (doublePointer3[-2] <= localValue_2c) {
        if (doublePointer3[-2] < localValue_44) {
          localValue_44 = doublePointer3[-2];
        }
      }
      else {
        localValue_2c = doublePointer3[-2];
      }
      if (doublePointer3[-1] <= localValue_24) {
        if (doublePointer3[-1] < localValue_3c) {
          localValue_3c = doublePointer3[-1];
        }
      }
      else {
        localValue_24 = doublePointer3[-1];
      }
      if (*doublePointer3 <= localValue_1c) {
        if (*doublePointer3 < doubleValue1) {
          doubleValue1 = *doublePointer3;
        }
      }
      else {
        localValue_1c = *doublePointer3;
      }
      if (*(double *)(integerValue5 + (int32_t)doublePointer3) <= localValue_1c) {
        if (*(double *)(integerValue5 + (int32_t)doublePointer3) < doubleValue1) {
          doubleValue1 = *(double *)(integerValue5 + (int32_t)doublePointer3);
        }
      }
      else {
        localValue_1c = *(double *)(integerValue5 + (int32_t)doublePointer3);
      }
      doublePointer3 = doublePointer3 + 3;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
  }
  localValue_2c = localValue_2c + 2.0;
  localValue_24 = localValue_24 + 2.0;
  integerValue6 = *(int32_t *)(parameter1 + 0xde8);
  localValue_1c = localValue_1c + 16387.0;
  localValue_44 = localValue_44 - 2.0;
  localValue_3c = localValue_3c - 2.0;
  localValue_14 = (int32_t)(int64_t)ROUND(localValue_44);
  unsignedValue12 = localValue_14 + *(int32_t *)(parameter1 + 0xde0);
  igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_3c);
  stackUnsignedValue_30 = (int32_t)localValue_c + integerValue6;
  localValue_14 = (int32_t)(int64_t)ROUND(doubleValue1 - 16387.0);
  _localValue_14 = ((uint64_t)(((uint64_t)(integerValue6) << 32) | ((uint64_t)(localValue_14) & 0xFFFFFFFFULL)));
  igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_2c);
  unsignedValue7 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde0);
  igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_24);
  unsignedValue9 = (int32_t)localValue_c + *(int32_t *)(parameter1 + 0xde4);
  igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(localValue_1c);
  unsignedValue7 = (int32_t)localValue_c + integerValue6 ^ stackUnsignedValue_30 | unsignedValue9 ^ localValue_14 + *(int32_t *)(parameter1 + 0xde4) |
          unsignedValue7 ^ unsignedValue12;
  integerValue6 = 0x1f;
  if (unsignedValue7 != 0) {
    for (; unsignedValue7 >> integerValue6 == 0; integerValue6 = integerValue6 + -1) {
    }
  }
  localValue_c = ((uint64_t)(((uint64_t)(integerValue6) << 32) | ((uint64_t)((int32_t)localValue_c) & 0xFFFFFFFFULL)));
  integerValue6 = 0x1e - integerValue6;
  if (0x10 < integerValue6) {
    integerValue6 = 0x10;
  }
  unsignedValue4 = Coll_Descend(parameter1,&localValue_68,&localValue_68,parameter3,integerValue6);
  _localValue_14 = ((uint64_t)(((uint64_t)(unsignedValue4) << 32) | ((uint64_t)(localValue_14) & 0xFFFFFFFFULL)));
  if ((parameter8 & 0x7fffffff) != 0) {
    World_TraceBatch(parameter1,parameter2,parameter3,localValue_350,parameter4,parameter6,parameter7,parameter8 & 0x7fffffff,
                     parameter9);
  }
  if (((parameter8 & 0x80000000) != 0) && (0 < parameter4)) {
    doublePointer3 = (double *)(parameter2 + 0x18);
    doublePointer8 = parameter5;
    parameter5 = (double *)(parameter3 + 4);
    do {
      igi_subpiece32((const void *)&(localValue_c), 0) = (int32_t)(int64_t)ROUND(*doublePointer8);
      if ((int32_t)localValue_c < 0) {
        igi_subpiece32((const void *)&(localValue_c), 0) = -(int32_t)localValue_c;
      }
      integerValue6 = (int32_t)localValue_c;
      localValue_c = (int64_t)ROUND(*doublePointer8);
      integerValue6 = Coll_VerticalHit(localValue_d8,&localValue_68,parameter5 + -2,0.0 < *doublePointer8,integerValue6,stackIntegerValue_10,1);
      if (integerValue6 != 0) {
        if (*(int32_t *)(doublePointer3 + 8) != 0) {
          doubleValue1 = *parameter5 - localValue_c0;
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          doubleValue2 = *parameter5 - *doublePointer3;
          if (doubleValue2 < 0.0) {
            doubleValue2 = -doubleValue2;
          }
          if (doubleValue2 <= doubleValue1) goto label_004cc272;
        }
        localValue_168 = 0;
        localValue_e0 = 0;
        localValue_dc = 0;
        localValue_170 = localValue_d0;
        localValue_164 = '\x01';
        localValue_e4 = 0xff;
        localValue_16c = 1;
        Coll_SendEvent(parameter1,0xb,&localValue_170,localValue_d0,0x20000000,4);
        if (localValue_164 != '\0') {
          doubleValue1 = localValue_c0 - *parameter5;
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          unsignedPointer10 = localValue_d0;
          doublePointer13 = doublePointer3 + -2;
          for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
            *(uint32_t *)doublePointer13 = *unsignedPointer10;
            unsignedPointer10 = unsignedPointer10 + 1;
            doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
          }
          doublePointer3[9] = doubleValue1;
          *(uint32_t *)((int32_t)doublePointer3 + 0x34) = localValue_8c;
          *(uint32_t *)(doublePointer3 + 7) = localValue_88;
          *(uint32_t *)(doublePointer3 + 4) = localValue_a0;
          *(uint32_t *)(doublePointer3 + 8) = 1;
          *(uint32_t *)(doublePointer3 + -3) = 0;
          *(uint32_t *)((int32_t)doublePointer3 + 0x24) = localValue_9c;
          *(uint32_t *)(doublePointer3 + 5) = localValue_98;
        }
      }
label_004cc272:
      doublePointer3 = doublePointer3 + 0xe;
      doublePointer8 = doublePointer8 + 1;
      parameter5 = parameter5 + 3;
      parameter4 = parameter4 + -1;
    } while (parameter4 != 0);
  }
  return;
}
