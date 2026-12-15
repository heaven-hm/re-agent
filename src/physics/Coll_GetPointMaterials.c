/*
 * Project I.G.I. (2000) - decompiled function 004C9750
 *
 * Name      : Coll_GetPointMaterials
 * Module    : physics
 * Signature : void Coll_GetPointMaterials (int32_t parameter1,int32_t *parameter2,uint32_t *parameter3,uint32_t parameter4,uint8_t parameter5, uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_GetPointMaterials (int32_t parameter1,int32_t *parameter2,uint32_t *parameter3,uint32_t parameter4,uint8_t parameter5, uint32_t parameter6,uint32_t parameter7)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  double *doublePointer6;
  uint32_t unsignedValue7;
  uint32_t *unsignedPointer8;
  int32_t *pointerValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  char *codePointer12;
  uint32_t *localValue_100;
  uint32_t localValue_fc;
  int32_t *localValue_f8;
  char localValue_f4 [128];
  uint8_t localValue_74;
  uint32_t localValue_70;
  uint32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  int32_t localValue_50;
  int32_t localValue_4c;
  uint32_t localValue_44 [2];
  double localValue_3c;
  double localValue_34;
  uint32_t localValue_2c [2];
  double localValue_24;
  uint64_t localValue_1c;
  int64_t localValue_14;
  int32_t localValue_c;
  int32_t stackIntegerValue_8;

  Coll_ResetMods();
  localValue_50 = *(int32_t *)(parameter1 + 0xc);
  unsignedPointer8 = parameter3;
  unsignedPointer11 = localValue_2c;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer11 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  localValue_50 = localValue_50 + 0x20;
  unsignedPointer8 = parameter3;
  unsignedPointer11 = localValue_44;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer11 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  localValue_4c = parameter1;
  localValue_68 = 0x40000000;
  localValue_64 = 0x1e;
  localValue_60 = 0;
  localValue_5c = 0;
  localValue_58 = 0;
  localValue_54 = 0;
  if (0 < (int32_t)parameter4) {
    unsignedValue4 = parameter4 >> 2;
    codePointer12 = localValue_f4;
    while (unsignedValue4 != 0) {
      unsignedValue4 = unsignedValue4 - 1;
      builtin_strncpy(codePointer12,"\x01\x01\x01\x01",4);
      codePointer12 = codePointer12 + 4;
    }
    doublePointer6 = (double *)(parameter3 + 4);
    for (unsignedValue4 = parameter4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *codePointer12 = '\x01';
      codePointer12 = codePointer12 + 1;
    }
    unsignedValue4 = parameter4;
    pointerValue9 = parameter2;
    do {
      if (doublePointer6[-2] <= (double)((uint64_t)(((uint64_t)(localValue_44[1]) << 32) | ((uint64_t)(localValue_44[0]) & 0xFFFFFFFFULL)))) {
        if (doublePointer6[-2] < (double)((uint64_t)(((uint64_t)(localValue_2c[1]) << 32) | ((uint64_t)(localValue_2c[0]) & 0xFFFFFFFFULL)))) {
          localValue_2c[0] = *(uint32_t *)(doublePointer6 + -2);
          localValue_2c[1] = *(uint32_t *)((int32_t)doublePointer6 + -0xc);
        }
      }
      else {
        localValue_44[0] = *(uint32_t *)(doublePointer6 + -2);
        localValue_44[1] = *(uint32_t *)((int32_t)doublePointer6 + -0xc);
      }
      if (doublePointer6[-1] <= localValue_3c) {
        if (doublePointer6[-1] < localValue_24) {
          localValue_24 = doublePointer6[-1];
        }
      }
      else {
        localValue_3c = doublePointer6[-1];
      }
      if (*doublePointer6 <= localValue_34) {
        if (*doublePointer6 < localValue_1c) {
          localValue_1c = *doublePointer6;
        }
      }
      else {
        localValue_34 = *doublePointer6;
      }
      *pointerValue9 = 0;
      doublePointer6 = doublePointer6 + 3;
      pointerValue9 = pointerValue9 + 1;
      unsignedValue4 = unsignedValue4 - 1;
    } while (unsignedValue4 != 0);
  }
  localValue_3c = localValue_3c + 2.0;
  localValue_34 = localValue_34 + 2.0;
  localValue_24 = localValue_24 - 2.0;
  localValue_1c = localValue_1c - 2.0;
  localValue_c = (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(localValue_2c[1]) << 32) | ((uint64_t)(localValue_2c[0]) & 0xFFFFFFFFULL))) - 2.0);
  unsignedValue10 = localValue_c + *(int32_t *)(parameter1 + 0xde0);
  localValue_c = (int32_t)(int64_t)ROUND(localValue_24);
  igi_subpiece32((const void *)&(localValue_14), 0) = (int32_t)(int64_t)ROUND(localValue_1c);
  unsignedValue4 = (int32_t)localValue_14 + *(int32_t *)(parameter1 + 0xde8);
  localValue_1c = (double)((uint64_t)(((uint64_t)(unsignedValue4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(localValue_1c), 0)) & 0xFFFFFFFFULL)));
  igi_subpiece32((const void *)&(localValue_14), 0) = (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(localValue_44[1]) << 32) | ((uint64_t)(localValue_44[0]) & 0xFFFFFFFFULL))) + 2.0);
  unsignedValue5 = (int32_t)localValue_14 + *(int32_t *)(parameter1 + 0xde0);
  igi_subpiece32((const void *)&(localValue_14), 0) = (int32_t)(int64_t)ROUND(localValue_3c);
  unsignedValue7 = (int32_t)localValue_14 + *(int32_t *)(parameter1 + 0xde4);
  localValue_14 = (int64_t)ROUND(localValue_34);
  unsignedValue4 = (int32_t)localValue_14 + *(int32_t *)(parameter1 + 0xde8) ^ unsignedValue4 |
          unsignedValue7 ^ localValue_c + *(int32_t *)(parameter1 + 0xde4) | unsignedValue5 ^ unsignedValue10;
  integerValue3 = 0x1f;
  if (unsignedValue4 != 0) {
    for (; unsignedValue4 >> integerValue3 == 0; integerValue3 = integerValue3 + -1) {
    }
  }
  _localValue_c = ((uint64_t)(((uint64_t)(integerValue3) << 32) | ((uint64_t)(localValue_c) & 0xFFFFFFFFULL)));
  integerValue3 = 0x1e - integerValue3;
  if ((parameter7 & 0x7fffffff) != 0) {
    localValue_f8 = parameter2;
    localValue_74 = parameter5;
    localValue_fc = parameter4;
    localValue_100 = parameter3;
    localValue_70 = parameter6;
    localValue_6c = 0;
    Coll_SendEventAll(parameter1,0xb,&localValue_100,parameter3,parameter7);
  }
  if (((parameter7 & 0x80000000) != 0) && (*(int32_t *)(parameter1 + 0xc) != 0)) {
    if (0x10 < integerValue3) {
      integerValue3 = 0x10;
    }
    unsignedValue1 = Coll_Descend(parameter1,&localValue_68,&localValue_68,parameter3,integerValue3);
    integerValue3 = 0;
    if (0 < (int32_t)parameter4) {
      do {
        integerValue2 = *parameter2;
        if (localValue_f4[integerValue3] == '\0') {
          if (integerValue2 == 0) {
            *parameter2 = *(int32_t *)(parameter1 + 0xd3c);
          }
        }
        else if ((integerValue2 == 0) || (*(float *)(integerValue2 + 0xc) == 0.0)) {
          integerValue2 = Coll_GetLeafMaterial(&localValue_68,parameter3,unsignedValue1);
          *parameter2 = integerValue2;
        }
        integerValue3 = integerValue3 + 1;
        parameter2 = parameter2 + 1;
        parameter3 = parameter3 + 6;
      } while (integerValue3 < (int32_t)parameter4);
    }
  }
  return;
}
