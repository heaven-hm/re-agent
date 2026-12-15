/*
 * Project I.G.I. (2000) - decompiled function 00498BD0
 *
 * Name      : Rain_Update
 * Module    : fx
 * Signature : void Rain_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Update(int32_t parameter1)
{
  double doubleValue1;
  uint32_t unsignedValue2;
  bool byteValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  double *doublePointer7;
  double *doublePointer8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  double *doublePointer12;
  long double floatValue13;
  long double floatValue14;
  int32_t localValue_b8;
  int32_t localValue_b4;
  double localValue_b0;
  int32_t localValue_a4;
  int32_t localValue_a0;
  uint64_t localValue_98;
  double localValue_90;
  double localValue_80;
  uint8_t localValue_78 [24];
  uint32_t localValue_60;
  uint32_t localValue_5c;

  doublePointer7 = (double *)(parameter1 + 0xe40);
  floatValue13 = (long double)crt_floor((_globalData_00bcab08 - 59924.48193359375) * 9.178218688807207e-05 + 0.5);
  localValue_a0 = (int32_t)(int64_t)ROUND(floatValue13);
  integerValue6 = localValue_a0;
  floatValue13 = (long double)crt_floor((_globalData_00bcab10 - 59924.48193359375) * 9.178218688807207e-05 + 0.5);
  localValue_a0 = (int32_t)(int64_t)ROUND(floatValue13);
  integerValue5 = integerValue6 % 0xc;
  integerValue5 = integerValue5 + ((-1 < integerValue5) - 1 & 0xc);
  *(int32_t *)(parameter1 + 0x5640) = integerValue5;
  integerValue9 = localValue_a0 % 0xc + ((-1 < localValue_a0 % 0xc) - 1 & 0xc);
  localValue_90 = (double)(integerValue6 - integerValue5) * 10895.3603515625;
  *(int32_t *)(parameter1 + 0x5644) = integerValue9;
  if (*(char *)(parameter1 + 0x56ad) == '\0') {
    localValue_a4 = 10000;
  }
  else {
    floatValue13 = (long double)_globalData_00bcab10;
    doubleValue1 = *(double *)(parameter1 + 0x56b8);
    floatValue14 = (long double)Unresolved_004A5C30(ABS(_globalData_00bcab08 - *(double *)(parameter1 + 0x56b0)) *
                                          9.178218897432089e-05 * 12.0);
    igi_subpiece32((const void *)&(localValue_b0), 0) = (int32_t)(int64_t)ROUND(floatValue14);
    localValue_a4 = igi_subpiece32((const void *)&(localValue_b0), 0);
    floatValue13 = (long double)Unresolved_004A5C30((double)((float)ABS(floatValue13 - (long double)doubleValue1) *
                                                   9.178219e-05 * 12.0));
    igi_subpiece32((const void *)&(localValue_b0), 0) = (int32_t)(int64_t)ROUND(floatValue13);
    localValue_a4 = localValue_a4 + igi_subpiece32((const void *)&(localValue_b0), 0);
  }
  unsignedPointer10 = &globalData_00bcab08;
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x56b0);
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer11 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  localValue_b8 = 0;
  *(uint8_t *)(parameter1 + 0x56ad) = 1;
  do {
    if (localValue_b8 < integerValue5) {
      localValue_98 = localValue_90 + 130744.32421875;
    }
    else {
      localValue_98 = localValue_90;
    }
    localValue_b4 = 0;
    localValue_b0 = (double)(localValue_a0 - integerValue9) * 10895.3603515625;
    do {
      doublePointer8 = doublePointer7;
      doubleValue1 = localValue_b0;
      if (localValue_b4 < integerValue9) {
        doubleValue1 = localValue_b0 + 130744.32421875;
      }
      if ((*doublePointer8 == localValue_98) && (doubleValue1 == doublePointer8[1])) {
        unsignedValue4 = 0x20;
      }
      else {
        unsignedValue4 = 0;
      }
      unsignedValue4 = *(uint32_t *)((int32_t)doublePointer8 + 0x1c) & unsignedValue4;
      *(uint32_t *)((int32_t)doublePointer8 + 0x1c) = unsignedValue4;
      if ((unsignedValue4 == 0) && (integerValue6 = localValue_a4 + -1, byteValue3 = 0 < localValue_a4, localValue_a4 = integerValue6, byteValue3)) {
        localValue_80 = -*(double *)(parameter1 + 0x5698);
        *(uint32_t *)doublePointer8 = (uint32_t)localValue_98;
        *(uint32_t *)((int32_t)doublePointer8 + 4) = igi_subpiece32((const void *)&(localValue_98), 4);
        doublePointer8[1] = doubleValue1;
        doublePointer8[2] = _globalData_00bcab18 + *(double *)(parameter1 + 0x56a0);
        Coll_DropPointsMat(*(uint32_t *)(parameter1 + 0x68),localValue_78,doublePointer8,1,&localValue_80,0xff,0,
                           0xc8000000);
        *(uint32_t *)(doublePointer8 + 2) = localValue_60;
        *(uint32_t *)((int32_t)doublePointer8 + 0x14) = localValue_5c;
        doublePointer7 = doublePointer8;
        doublePointer12 = doublePointer8 + 0x30;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer7;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
          doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
        }
        doublePointer7 = doublePointer8;
        doublePointer12 = doublePointer8 + 0x480;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer7;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
          doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
        }
        *(uint32_t *)((int32_t)doublePointer8 + 0x1c) = 0x20;
        doublePointer7 = doublePointer8;
        doublePointer12 = doublePointer8 + 0x4b0;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer7;
          doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
          doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
        }
      }
      unsignedValue2 = *(uint32_t *)((int32_t)doublePointer8 + 0x1c);
      localValue_b4 = localValue_b4 + 1;
      localValue_b0 = localValue_b0 + 10895.3603515625;
      *(uint32_t *)((int32_t)doublePointer8 + 0x19c) = unsignedValue2;
      *(uint32_t *)((int32_t)doublePointer8 + 0x241c) = unsignedValue2;
      *(uint32_t *)((int32_t)doublePointer8 + 0x259c) = unsignedValue2;
      doublePointer7 = doublePointer8 + 4;
    } while (localValue_b4 < 0xc);
    localValue_90 = localValue_90 + 10895.3603515625;
    doublePointer7 = doublePointer8 + 0x34;
    localValue_b8 = localValue_b8 + 1;
  } while (localValue_b8 < 0xc);
  *(uint32_t *)(parameter1 + 0x5648) = 0;
  return;
}
