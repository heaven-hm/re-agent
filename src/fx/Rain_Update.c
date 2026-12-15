/*
 * Project I.G.I. (2000) - decompiled function 00498BD0
 *
 * Name      : Rain_Update
 * Module    : fx
 * Signature : uint32_t Rain_Update(int32_t arg1)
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

uint32_t Rain_Update(int32_t arg1)
{
  double dVal1;
  uint32_t uVal2;
  bool bVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  double * dPtr7;
  double * dPtr8;
  int32_t iVal9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  double * dPtr12;
  long double fVal13;
  long double fVal14;
  int32_t local_b8;
  int32_t local_b4;
  double local_b0;
  int32_t local_a4;
  int32_t local_a0;
  uint64_t local_98;
  double local_90;
  double local_80;
  uint8_t local_78 [24];
  uint32_t local_60;
  uint32_t local_5c;

  dPtr7 = (double *)(arg1 + 0xe40);
  fVal13 = (long double)crt_floor((_globalData_00bcab08 - 59924.48193359375) * 9.178218688807207e-05 + 0.5);
  local_a0 = (int32_t)(int64_t)ROUND(fVal13);
  iVal6 = local_a0;
  fVal13 = (long double)crt_floor((_globalData_00bcab10 - 59924.48193359375) * 9.178218688807207e-05 + 0.5);
  local_a0 = (int32_t)(int64_t)ROUND(fVal13);
  iVal5 = iVal6 % 0xc;
  iVal5 = iVal5 + ((-1 < iVal5) - 1 & 0xc);
  *(int32_t *)(arg1 + 0x5640) = iVal5;
  iVal9 = local_a0 % 0xc + ((-1 < local_a0 % 0xc) - 1 & 0xc);
  local_90 = (double)(iVal6 - iVal5) * 10895.3603515625;
  *(int32_t *)(arg1 + 0x5644) = iVal9;
  if (*(char *)(arg1 + 0x56ad) == '\0') {
    local_a4 = 10000;
  }
  else {
    fVal13 = (long double)_globalData_00bcab10;
    dVal1 = *(double *)(arg1 + 0x56b8);
    fVal14 = (long double)Unresolved_004A5C30(ABS(_globalData_00bcab08 - *(double *)(arg1 + 0x56b0)) *
                                          9.178218897432089e-05 * 12.0);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_b0))){(const void *)&(local_b0)}), 0, (int32_t)(int64_t)ROUND(fVal14));
    local_a4 = igi_subpiece32((const void *)&(local_b0), 0);
    fVal13 = (long double)Unresolved_004A5C30((double)((float)ABS(fVal13 - (long double)dVal1) *
                                                   9.178219e-05 * 12.0));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_b0))){(const void *)&(local_b0)}), 0, (int32_t)(int64_t)ROUND(fVal13));
    local_a4 = local_a4 + igi_subpiece32((const void *)&(local_b0), 0);
  }
  uPtr10 = &globalData_00bcab08;
  uPtr11 = (uint32_t *)(arg1 + 0x56b0);
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr11 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr11 = uPtr11 + 1;
  }
  local_b8 = 0;
  *(uint8_t *)(arg1 + 0x56ad) = 1;
  do {
    if (local_b8 < iVal5) {
      local_98 = local_90 + 130744.32421875;
    }
    else {
      local_98 = local_90;
    }
    local_b4 = 0;
    local_b0 = (double)(local_a0 - iVal9) * 10895.3603515625;
    do {
      dPtr8 = dPtr7;
      dVal1 = local_b0;
      if (local_b4 < iVal9) {
        dVal1 = local_b0 + 130744.32421875;
      }
      if ((*dPtr8 == local_98) && (dVal1 == dPtr8[1])) {
        uVal4 = 0x20;
      }
      else {
        uVal4 = 0;
      }
      uVal4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x1c)) & uVal4;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x1c)) = uVal4;
      if ((uVal4 == 0) && (iVal6 = local_a4 + -1, bVal3 = 0 < local_a4, local_a4 = iVal6, bVal3)) {
        local_80 = -*(double *)(arg1 + 0x5698);
        *(uint32_t *)dPtr8 = (uint32_t)local_98;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4)) = igi_subpiece32((const void *)&(local_98), 4);
        dPtr8[1] = dVal1;
        dPtr8[2] = _globalData_00bcab18 + *(double *)(arg1 + 0x56a0);
        Coll_DropPointsMat(*(uint32_t *)(arg1 + 0x68),local_78,dPtr8,1,&local_80,0xff,0,
                           0xc8000000);
        *(uint32_t *)(dPtr8 + 2) = local_60;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x14)) = local_5c;
        dPtr7 = dPtr8;
        dPtr12 = dPtr8 + 0x30;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *(uint32_t *)dPtr12 = *(uint32_t *)dPtr7;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
          dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
        }
        dPtr7 = dPtr8;
        dPtr12 = dPtr8 + 0x480;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *(uint32_t *)dPtr12 = *(uint32_t *)dPtr7;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
          dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
        }
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x1c)) = 0x20;
        dPtr7 = dPtr8;
        dPtr12 = dPtr8 + 0x4b0;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *(uint32_t *)dPtr12 = *(uint32_t *)dPtr7;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
          dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
        }
      }
      uVal2 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x1c));
      local_b4 = local_b4 + 1;
      local_b0 = local_b0 + 10895.3603515625;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x19c)) = uVal2;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x241c)) = uVal2;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x259c)) = uVal2;
      dPtr7 = dPtr8 + 4;
    } while (local_b4 < 0xc);
    local_90 = local_90 + 10895.3603515625;
    dPtr7 = dPtr8 + 0x34;
    local_b8 = local_b8 + 1;
  } while (local_b8 < 0xc);
  *(uint32_t *)(arg1 + 0x5648) = 0;
  return;
}
