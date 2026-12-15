/*
 * Project I.G.I. (2000) - decompiled function 004CE620
 *
 * Name      : DynCube_UpdateStart
 * Module    : object
 * Signature : void DynCube_UpdateStart(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_UpdateStart(int32_t *parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t byteValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t *pointerValue6;
  uint32_t *unsignedPointer7;
  double *doublePointer8;
  int32_t *pointerValue9;
  int32_t *pointerValue10;
  uint32_t *unsignedPointer11;
  int32_t localValue_70 [10];
  int32_t localValue_48 [2];
  uint32_t localValue_40 [4];
  double localValue_30;
  double localValue_28;
  double localValue_20;
  uint32_t localValue_18;
  int32_t localValue_14;
  int32_t *localValue_10;
  int32_t *localValue_c;
  int32_t localValue_8;

  integerValue2 = (int32_t)parameter1;
  if (*(int32_t *)((int32_t)parameter1 + 0xe8 + parameter2 * 4) == 0) {
    pointerValue10 = *(int32_t **)((int32_t)parameter1 + 0x10 + parameter2 * 4);
    localValue_30 = (double)-*(int32_t *)((int32_t)parameter1 + 0xde0);
    localValue_28 = (double)-*(int32_t *)((int32_t)parameter1 + 0xde4);
    localValue_18 = (uint32_t)*(uint8_t *)(pointerValue10 + 0xc);
    pointerValue5 = localValue_70;
    localValue_20 = (double)-*(int32_t *)((int32_t)parameter1 + 0xde8);
    pointerValue6 = pointerValue10;
    pointerValue9 = localValue_70;
    for (integerValue4 = 0x10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *pointerValue9 = *pointerValue6;
      pointerValue6 = pointerValue6 + 1;
      pointerValue9 = pointerValue9 + 1;
    }
    localValue_10 = localValue_48;
    integerValue4 = 0;
    parameter1 = pointerValue10 + 3;
    localValue_c = pointerValue10 + 10;
    localValue_14 = 0x1e;
    localValue_40[0] = localValue_40[0] & 0xffffff00;
    localValue_8 = 7;
    pointerValue10 = localValue_70 + 3;
    do {
      *pointerValue10 = *localValue_c;
      *localValue_10 = *parameter1;
      byteValue3 = (uint8_t)localValue_40[0] |
              ((uint8_t)((int32_t)localValue_18 >> ((uint8_t)integerValue4 & 0x1f)) & 1) << ((uint8_t)localValue_8 & 0x1f);
      localValue_40[0] = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_40[0]), 1)) << 8) | ((uint64_t)(byteValue3) & 0xFFULL)));
      parameter1 = parameter1 + 1;
      integerValue4 = integerValue4 + 1;
      pointerValue10 = pointerValue10 + 1;
      localValue_8 = localValue_8 + -1;
      localValue_c = localValue_c + -1;
      localValue_10 = localValue_10 + -1;
    } while (integerValue4 < 4);
    if (((byteValue3 != 0) && ((~(byteValue3 - 1) & byteValue3) == byteValue3)) && (localValue_48[1] == 0)) {
      unsignedPointer7 = localValue_40;
      do {
        unsignedValue1 = 0;
        if ((uint8_t)*unsignedPointer7 != 0) {
          for (; ((uint8_t)*unsignedPointer7 >> unsignedValue1 & 1) == 0; unsignedValue1 = unsignedValue1 + 1) {
          }
        }
        pointerValue5 = (int32_t *)pointerValue5[unsignedValue1 + 3];
        integerValue4 = *pointerValue5;
        localValue_30 = (double)(int32_t)(((unsignedValue1 & 1) * 2 + -1) * integerValue4) + localValue_30;
        localValue_28 = (double)(int32_t)(((unsignedValue1 & 2) - 1) * integerValue4) + localValue_28;
        byteValue3 = *(uint8_t *)(pointerValue5 + 0xc);
        localValue_14 = localValue_14 + -1;
        unsignedPointer7 = (uint32_t *)(pointerValue5 + 0xc);
        localValue_20 = (double)(int32_t)((((int32_t)unsignedValue1 >> 1 & 2U) - 1) * integerValue4) + localValue_20;
      } while (((byteValue3 != 0) && ((~(byteValue3 - 1) & byteValue3) == byteValue3)) && (pointerValue5[0xb] == 0));
      *(int32_t **)(integerValue2 + 0x28 + parameter2 * 4) = pointerValue5;
      doublePointer8 = &localValue_30;
      unsignedPointer11 = (uint32_t *)(integerValue2 + 0x40 + parameter2 * 0x18);
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer11 = *(uint32_t *)doublePointer8;
        doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      *(int32_t *)(integerValue2 + 0xd0 + parameter2 * 4) = localValue_14;
      *(uint32_t *)(integerValue2 + 0xe8 + parameter2 * 4) = 1;
      return;
    }
    *(uint32_t *)(integerValue2 + 0x28 + parameter2 * 4) = *(uint32_t *)(integerValue2 + 0x10 + parameter2 * 4);
    doublePointer8 = &localValue_30;
    unsignedPointer11 = (uint32_t *)(integerValue2 + 0x40 + parameter2 * 0x18);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer11 = *(uint32_t *)doublePointer8;
      doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
      unsignedPointer11 = unsignedPointer11 + 1;
    }
    *(uint32_t *)(integerValue2 + 0xd0 + parameter2 * 4) = 0x1e;
    *(uint32_t *)(integerValue2 + 0xe8 + parameter2 * 4) = 1;
  }
  return;
}
