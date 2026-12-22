/*
 * Project I.G.I. (2000) - decompiled function 004CE620
 *
 * Name      : DynCube_UpdateStart
 * Module    : object
 * Signature : void DynCube_UpdateStart(Terrain * terrain, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_UpdateStart(Terrain * terrain, int intValue)
{
  int32_t * task = (int32_t *)igi_ptr((uintptr_t)(terrain));
  int32_t tree = (int32_t)(intValue);
  uint32_t uintValue1;
  int32_t intValue2;
  uint8_t byteValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;
  uint32_t * uintPtr7;
  double * doublePtr8;
  int32_t * ptrVal9;
  int32_t * ptrVal10;
  uint32_t * uintPtr11;
  int32_t localVar_70 [10];
  int32_t localVar_48 [2];
  uint32_t localVar_40 [4];
  double localVar_30;
  double localVar_28;
  double localVar_20;
  uint32_t localVar_18;
  int32_t localVar_14;
  int32_t * localVar_10;
  int32_t * localVar_c;
  int32_t localVar_8;

  intValue2 = (int32_t)task;
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)task + 0xe8 + tree * 4)) == 0) {
    ptrVal10 = *(int32_t **)((int32_t)task + 0x10 + tree * 4);
    localVar_30 = (double)-*(int32_t *)igi_ptr((uintptr_t)((intptr_t)task + 0xde0));
    localVar_28 = (double)-*(int32_t *)igi_ptr((uintptr_t)((intptr_t)task + 0xde4));
    localVar_18 = (uint32_t)*(uint8_t *)(ptrVal10 + 0xc);
    ptrVal5 = localVar_70;
    localVar_20 = (double)-*(int32_t *)igi_ptr((uintptr_t)((intptr_t)task + 0xde8));
    ptrVal6 = ptrVal10;
    ptrVal9 = localVar_70;
    for (intValue4 = 0x10; intValue4 != 0; intValue4 = intValue4 + -1) {
      *ptrVal9 = *ptrVal6;
      ptrVal6 = ptrVal6 + 1;
      ptrVal9 = ptrVal9 + 1;
    }
    localVar_10 = localVar_48;
    intValue4 = 0;
    task = ptrVal10 + 3;
    localVar_c = ptrVal10 + 10;
    localVar_14 = 0x1e;
    localVar_40[0] = localVar_40[0] & 0xffffff00;
    localVar_8 = 7;
    ptrVal10 = localVar_70 + 3;
    do {
      *ptrVal10 = *localVar_c;
      *localVar_10 = *task;
      byteValue3 = (uint8_t)localVar_40[0] |
              ((uint8_t)((int32_t)localVar_18 >> ((uint8_t)intValue4 & 0x1f)) & 1) << ((uint8_t)localVar_8 & 0x1f);
      localVar_40[0] = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_40[0]), 1)) << 8) | ((uint64_t)(byteValue3) & 0xFFULL)));
      task = task + 1;
      intValue4 = intValue4 + 1;
      ptrVal10 = ptrVal10 + 1;
      localVar_8 = localVar_8 + -1;
      localVar_c = localVar_c + -1;
      localVar_10 = localVar_10 + -1;
    } while (intValue4 < 4);
    if (((byteValue3 != 0) && ((~(byteValue3 - 1) & byteValue3) == byteValue3)) && (localVar_48[1] == 0)) {
      uintPtr7 = localVar_40;
      do {
        uintValue1 = 0;
        if ((uint8_t)*uintPtr7 != 0) {
          for (; ((uint8_t)*uintPtr7 >> uintValue1 & 1) == 0; uintValue1 = uintValue1 + 1) {
          }
        }
        ptrVal5 = (int32_t *)ptrVal5[uintValue1 + 3];
        intValue4 = *ptrVal5;
        localVar_30 = (double)(int32_t)(((uintValue1 & 1) * 2 + -1) * intValue4) + localVar_30;
        localVar_28 = (double)(int32_t)(((uintValue1 & 2) - 1) * intValue4) + localVar_28;
        byteValue3 = *(uint8_t *)(ptrVal5 + 0xc);
        localVar_14 = localVar_14 + -1;
        uintPtr7 = (uint32_t *)(ptrVal5 + 0xc);
        localVar_20 = (double)(int32_t)((((int32_t)uintValue1 >> 1 & 2U) - 1) * intValue4) + localVar_20;
      } while (((byteValue3 != 0) && ((~(byteValue3 - 1) & byteValue3) == byteValue3)) && (ptrVal5[0xb] == 0));
      *(int32_t **)(intValue2 + 0x28 + tree * 4) = ptrVal5;
      doublePtr8 = &localVar_30;
      uintPtr11 = (uint32_t *)(intValue2 + 0x40 + tree * 0x18);
      for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
        *uintPtr11 = *(uint32_t *)doublePtr8;
        doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
        uintPtr11 = uintPtr11 + 1;
      }
      *(int32_t *)(intValue2 + 0xd0 + tree * 4) = localVar_14;
      *(uint32_t *)(intValue2 + 0xe8 + tree * 4) = 1;
      return;
    }
    *(uint32_t *)(intValue2 + 0x28 + tree * 4) = *(uint32_t *)(intValue2 + 0x10 + tree * 4);
    doublePtr8 = &localVar_30;
    uintPtr11 = (uint32_t *)(intValue2 + 0x40 + tree * 0x18);
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr11 = *(uint32_t *)doublePtr8;
      doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
      uintPtr11 = uintPtr11 + 1;
    }
    *(uint32_t *)(intValue2 + 0xd0 + tree * 4) = 0x1e;
    *(uint32_t *)(intValue2 + 0xe8 + tree * 4) = 1;
  }
  return;

}
