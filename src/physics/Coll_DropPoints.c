/*
 * Project I.G.I. (2000) - decompiled function 004CABF0
 *
 * Name      : Coll_DropPoints
 * Module    : physics
 * Signature : uint32_t Coll_DropPoints(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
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

uint32_t Coll_DropPoints(int32_t arg1, int32_t arg2, double *arg3, double *arg4, double *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
  uint32_t _local_14;
  double dVal1;
  double dVal2;
  double * dPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  double * dPtr9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  uint32_t uVal13;
  double * dPtr14;
  double local_350 [60];
  uint32_t * local_170;
  uint32_t local_16c;
  uint32_t local_168;
  char local_164;
  uint8_t local_e4;
  uint32_t local_e0;
  uint32_t local_dc;
  uint8_t local_d8 [8];
  uint32_t local_d0 [4];
  double local_c0;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  double local_44;
  double local_3c;
  uint32_t local_34;
  uint32_t stackU_30;
  double local_2c;
  double local_24;
  double local_1c;
  int32_t local_14;
  int32_t stackI_10;
  uint64_t local_c;

  iVal5 = (int32_t)arg4;
  Coll_ResetMods();
  local_4c = arg1;
  local_68 = 0x40000000;
  local_64 = 0x1e;
  local_50 = *(int32_t *)(arg1 + 0xc) + 0x20;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  if (0 < (int32_t)arg4) {
    local_c = (double)((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
    _local_14 = ((uint64_t)(((uint64_t)((int32_t)arg3 - (int32_t)local_350) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
    dPtr3 = local_350 + 2;
    iVal7 = (int32_t)arg3 - (int32_t)local_350;
    dPtr9 = arg5;
    uPtr11 = (uint32_t *)(arg2 + 0x58);
    while( true ) {
      uPtr12 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)(dPtr3 + -2) + iVal7));
      dPtr14 = dPtr3 + -2;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr14 = *uPtr12;
        uPtr12 = uPtr12 + 1;
        dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
      }
      *dPtr3 = *dPtr3 + *dPtr9;
      *uPtr11 = 0;
      iVal7 = igi_subpiece32((const void *)&(local_c), 4) + -1;
      local_c = (double)((uint64_t)(((uint64_t)(iVal7) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
      if (iVal7 == 0) break;
      dPtr3 = dPtr3 + 3;
      iVal7 = stackI_10;
      dPtr9 = dPtr9 + 1;
      uPtr11 = uPtr11 + 0x1c;
    }
  }
  uPtr11 = (uint32_t *)arg3;
  dPtr3 = &local_44;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr3 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  uPtr11 = (uint32_t *)arg3;
  dPtr3 = &local_2c;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr3 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  if ((int32_t)arg4 < 1) {
    dVal1 = (double)((uint64_t)(((uint64_t)(stackU_30) << 32) | ((uint64_t)(local_34) & 0xFFFFFFFFULL)));
  }
  else {
    dVal1 = (double)((uint64_t)(((uint64_t)(stackU_30) << 32) | ((uint64_t)(local_34) & 0xFFFFFFFFULL)));
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x10));
    iVal6 = (int32_t)local_350 - (int32_t)arg3;
    iVal7 = (int32_t)arg4;
    do {
      if (dPtr3[-2] <= local_2c) {
        if (dPtr3[-2] < local_44) {
          local_44 = dPtr3[-2];
        }
      }
      else {
        local_2c = dPtr3[-2];
      }
      if (dPtr3[-1] <= local_24) {
        if (dPtr3[-1] < local_3c) {
          local_3c = dPtr3[-1];
        }
      }
      else {
        local_24 = dPtr3[-1];
      }
      if (*dPtr3 <= local_1c) {
        if (*dPtr3 < dVal1) {
          dVal1 = *dPtr3;
        }
      }
      else {
        local_1c = *dPtr3;
      }
      if (*(double *)(uintptr_t)(int64_t)((iVal6 + (int32_t)dPtr3)) <= local_1c) {
        if (*(double *)(uintptr_t)(int64_t)((iVal6 + (int32_t)dPtr3)) < dVal1) {
          dVal1 = *(double *)(uintptr_t)(int64_t)((iVal6 + (int32_t)dPtr3));
        }
      }
      else {
        local_1c = *(double *)(uintptr_t)(int64_t)((iVal6 + (int32_t)dPtr3));
      }
      dPtr3 = dPtr3 + 3;
      iVal7 = iVal7 + -1;
    } while (iVal7 != 0);
  }
  local_2c = local_2c + 2.0;
  local_24 = local_24 + 2.0;
  iVal7 = *(int32_t *)(arg1 + 0xde8);
  local_1c = local_1c + 16387.0;
  local_44 = local_44 - 2.0;
  local_3c = local_3c - 2.0;
  local_14 = (int32_t)(int64_t)ROUND(local_44);
  uVal13 = local_14 + *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_3c));
  stackU_30 = (int32_t)local_c + iVal7;
  local_14 = (int32_t)(int64_t)ROUND(dVal1 - 16387.0);
  _local_14 = ((uint64_t)(((uint64_t)(iVal7) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_2c));
  uVal8 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_24));
  uVal10 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_1c));
  uVal8 = (int32_t)local_c + iVal7 ^ stackU_30 | uVal10 ^ local_14 + *(int32_t *)(arg1 + 0xde4) |
          uVal8 ^ uVal13;
  iVal7 = 0x1f;
  if (uVal8 != 0) {
    for (; uVal8 >> iVal7 == 0; iVal7 = iVal7 + -1) {
    }
  }
  local_c = (double)((uint64_t)(((uint64_t)(iVal7) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
  iVal7 = 0x1e - iVal7;
  if (0x10 < iVal7) {
    iVal7 = 0x10;
  }
  uVal4 = Coll_Descend(arg1,&local_68,&local_68,arg3,iVal7);
  _local_14 = ((uint64_t)(((uint64_t)(uVal4) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
  _globalData_00b97dfc = globalData_00b97df8;
  if ((arg8 & 0x7fffffff) != 0) {
    Coll_Lines(arg1,arg2,arg3,local_350,arg4,arg6,arg7,arg8 & 0x7fffffff);
  }
  if (((arg8 & 0x80000000) == 0) || ((int32_t)arg4 < 1)) {
    return;
  }
  arg3 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x10));
  arg4 = arg5;
  dPtr3 = (double *)(arg2 + 0x18);
  arg2 = iVal5;
  do {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(*arg4));
    if ((int32_t)local_c < 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, -(int32_t)local_c);
    }
    iVal5 = (int32_t)local_c;
    local_c = (double)(int64_t)ROUND(*arg4);
    iVal5 = Coll_VerticalHit(local_d8,&local_68,arg3 + -2,0.0 < *arg4,iVal5,stackI_10,0);
    if (iVal5 != 0) {
      if (*(int32_t *)(dPtr3 + 8) != 0) {
        dVal1 = *arg3 - local_c0;
        if (dVal1 < 0.0) {
          dVal1 = -dVal1;
        }
        dVal2 = *arg3 - *dPtr3;
        if (dVal2 < 0.0) {
          dVal2 = -dVal2;
        }
        if (dVal2 <= dVal1) goto label_004cb01d;
      }
      local_170 = local_d0;
      local_164 = '\x01';
      local_e4 = 0xff;
      local_16c = 1;
      local_168 = 0;
      local_e0 = 0;
      local_dc = 0;
      Coll_SendEvent(arg1,0xb,&local_170,local_d0,0x20000000,4);
      if (local_164 != '\0') {
        local_c = local_c0 - *arg3;
        dPtr3[9] = local_c;
        if (local_c < 0.0) {
          local_c = -local_c;
        }
        *(uint32_t *)(dPtr3 + -3) = 0;
        uPtr11 = local_d0;
        dPtr9 = dPtr3 + -2;
        for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
          *(uint32_t *)dPtr9 = *uPtr11;
          uPtr11 = uPtr11 + 1;
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        }
        dPtr3[9] = local_c;
        *(uint32_t *)(dPtr3 + 8) = 1;
        *(uint32_t *)(dPtr3 + 4) = local_a0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 0x24)) = local_9c;
        *(uint32_t *)(dPtr3 + 5) = local_98;
      }
    }
label_004cb01d:
    dPtr3 = dPtr3 + 0xe;
    arg4 = arg4 + 1;
    arg3 = arg3 + 3;
    arg2 = arg2 + -1;
    if (arg2 == 0) {
      return;
    }
  } while( true );
}
