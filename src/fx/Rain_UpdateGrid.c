/*
 * Project I.G.I. (2000) - decompiled function 00498BD0
 *
 * Name      : Rain_UpdateGrid
 * Module    : fx
 * Signature : void Rain_UpdateGrid(Rain * rain)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_UpdateGrid(Rain * rain)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rain));
  double doubleValue1;
  uint32_t uintValue2;
  bool byteValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t intValue6;
  double * doublePtr7;
  double * doublePtr8;
  int32_t intValue9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  double * doublePtr12;
  long double floatValue13;
  long double floatValue14;
  int32_t localVar_b8;
  int32_t localVar_b4;
  double localVar_b0;
  int32_t localVar_a4;
  int32_t localVar_a0;
  uint64_t localVar_98;
  double localVar_90;
  double localVar_80;
  uint8_t localVar_78 [24];
  uint32_t localVar_60;
  uint32_t localVar_5c;

  doublePtr7 = (double *)(result + 0xe40);
  floatValue13 = (long double)crt_floor((double)((_globalData_00bcab08 - 59924.48193359375) * 9.178218688807207e-05 + 0.5));
  localVar_a0 = (int32_t)(int64_t)ROUND(floatValue13);
  intValue6 = localVar_a0;
  floatValue13 = (long double)crt_floor((double)((_globalData_00bcab10 - 59924.48193359375) * 9.178218688807207e-05 + 0.5));
  localVar_a0 = (int32_t)(int64_t)ROUND(floatValue13);
  intValue5 = intValue6 % 0xc;
  intValue5 = intValue5 + ((-1 < intValue5) - 1 & 0xc);
  *(int32_t *)(result + 0x5640) = intValue5;
  intValue9 = localVar_a0 % 0xc + ((-1 < localVar_a0 % 0xc) - 1 & 0xc);
  localVar_90 = (double)(intValue6 - intValue5) * 10895.3603515625;
  *(int32_t *)(result + 0x5644) = intValue9;
  if (*(char *)(result + 0x56ad) == '\0') {
    localVar_a4 = 10000;
  }
  else {
    floatValue13 = (long double)_globalData_00bcab10;
    doubleValue1 = *(double *)(result + 0x56b8);
    floatValue14 = (long double)Crt_MathCeil(ABS(_globalData_00bcab08 - *(double *)(result + 0x56b0)) *
                                          9.178218897432089e-05 * 12.0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_b0))){(const void *)&(localVar_b0)}), 0, (int32_t)(int64_t)ROUND(floatValue14));
    localVar_a4 = igi_subpiece32((const void *)&(localVar_b0), 0);
    floatValue13 = (long double)Crt_MathCeil((double)((float)ABS(floatValue13 - (long double)doubleValue1) *
                                                   9.178219e-05 * 12.0));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_b0))){(const void *)&(localVar_b0)}), 0, (int32_t)(int64_t)ROUND(floatValue13));
    localVar_a4 = localVar_a4 + igi_subpiece32((const void *)&(localVar_b0), 0);
  }
  uintPtr10 = &globalData_00bcab08;
  uintPtr11 = (uint32_t *)(result + 0x56b0);
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr11 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    uintPtr11 = uintPtr11 + 1;
  }
  localVar_b8 = 0;
  *(uint8_t *)(result + 0x56ad) = 1;
  do {
    if (localVar_b8 < intValue5) {
      localVar_98 = localVar_90 + 130744.32421875;
    }
    else {
      localVar_98 = localVar_90;
    }
    localVar_b4 = 0;
    localVar_b0 = (double)(localVar_a0 - intValue9) * 10895.3603515625;
    do {
      doublePtr8 = doublePtr7;
      doubleValue1 = localVar_b0;
      if (localVar_b4 < intValue9) {
        doubleValue1 = localVar_b0 + 130744.32421875;
      }
      if ((*doublePtr8 == localVar_98) && (doubleValue1 == doublePtr8[1])) {
        uintValue4 = 0x20;
      }
      else {
        uintValue4 = 0;
      }
      uintValue4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x1c)) & uintValue4;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x1c)) = uintValue4;
      if ((uintValue4 == 0) && (intValue6 = localVar_a4 + -1, byteValue3 = 0 < localVar_a4, localVar_a4 = intValue6, byteValue3)) {
        localVar_80 = -*(double *)(result + 0x5698);
        *(uint32_t *)doublePtr8 = (uint32_t)localVar_98;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4)) = igi_subpiece32((const void *)&(localVar_98), 4);
        doublePtr8[1] = doubleValue1;
        doublePtr8[2] = _globalData_00bcab18 + *(double *)(result + 0x56a0);
        Coll_DropPointsMat(*(uint32_t *)(result + 0x68),localVar_78,doublePtr8,1,&localVar_80,0xff,0,
                           0xc8000000);
        *(uint32_t *)(doublePtr8 + 2) = localVar_60;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x14)) = localVar_5c;
        doublePtr7 = doublePtr8;
        doublePtr12 = doublePtr8 + 0x30;
        for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
          *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr7;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
          doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
        }
        doublePtr7 = doublePtr8;
        doublePtr12 = doublePtr8 + 0x480;
        for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
          *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr7;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
          doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
        }
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x1c)) = 0x20;
        doublePtr7 = doublePtr8;
        doublePtr12 = doublePtr8 + 0x4b0;
        for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
          *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr7;
          doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
          doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
        }
      }
      uintValue2 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x1c));
      localVar_b4 = localVar_b4 + 1;
      localVar_b0 = localVar_b0 + 10895.3603515625;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x19c)) = uintValue2;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x241c)) = uintValue2;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x259c)) = uintValue2;
      doublePtr7 = doublePtr8 + 4;
    } while (localVar_b4 < 0xc);
    localVar_90 = localVar_90 + 10895.3603515625;
    doublePtr7 = doublePtr8 + 0x34;
    localVar_b8 = localVar_b8 + 1;
  } while (localVar_b8 < 0xc);
  *(uint32_t *)(result + 0x5648) = 0;
  return;

}
