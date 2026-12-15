/*
 * Project I.G.I. (2000) - decompiled function 004CBE40
 *
 * Name      : Coll_DropPointsEx
 * Module    : physics
 * Signature : uint32_t Coll_DropPointsEx(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, double *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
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

uint32_t Coll_DropPointsEx(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4, double *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  uint32_t _local_14;
  double dVal1;
  double dVal2;
  double * dPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  double * dPtr8;
  uint32_t uVal9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  double * dPtr13;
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
  uint32_t local_8c;
  uint32_t local_88;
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

  Coll_ResetMods();
  local_4c = arg1;
  local_68 = 0x40000000;
  local_64 = 0x1e;
  local_50 = *(int32_t *)(arg1 + 0xc) + 0x20;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  if (0 < arg4) {
    local_c = ((uint64_t)(((uint64_t)(arg4) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
    _local_14 = ((uint64_t)(((uint64_t)((int32_t)arg3 - (int32_t)local_350) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
    dPtr3 = local_350 + 2;
    iVal6 = (int32_t)arg3 - (int32_t)local_350;
    dPtr8 = arg5;
    uPtr10 = (uint32_t *)(arg2 + 0x58);
    while( true ) {
      dVal1 = *dPtr8;
      dPtr8 = dPtr8 + 1;
      uPtr11 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)(dPtr3 + -2) + iVal6));
      dPtr13 = dPtr3 + -2;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *(uint32_t *)dPtr13 = *uPtr11;
        uPtr11 = uPtr11 + 1;
        dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
      }
      *dPtr3 = dVal1 + *dPtr3;
      *uPtr10 = 0;
      iVal6 = igi_subpiece32((const void *)&(local_c), 4) + -1;
      local_c = ((uint64_t)(((uint64_t)(iVal6) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
      if (iVal6 == 0) break;
      dPtr3 = dPtr3 + 3;
      iVal6 = stackI_10;
      uPtr10 = uPtr10 + 0x1c;
    }
  }
  uPtr10 = arg3;
  dPtr3 = &local_44;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr3 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  uPtr10 = arg3;
  dPtr3 = &local_2c;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr3 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
  }
  if (arg4 < 1) {
    dVal1 = (double)((uint64_t)(((uint64_t)(stackU_30) << 32) | ((uint64_t)(local_34) & 0xFFFFFFFFULL)));
  }
  else {
    dVal1 = (double)((uint64_t)(((uint64_t)(stackU_30) << 32) | ((uint64_t)(local_34) & 0xFFFFFFFFULL)));
    dPtr3 = (double *)(arg3 + 4);
    iVal5 = (int32_t)local_350 - (int32_t)arg3;
    iVal6 = arg4;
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
      if (*(double *)(uintptr_t)(int64_t)((iVal5 + (int32_t)dPtr3)) <= local_1c) {
        if (*(double *)(uintptr_t)(int64_t)((iVal5 + (int32_t)dPtr3)) < dVal1) {
          dVal1 = *(double *)(uintptr_t)(int64_t)((iVal5 + (int32_t)dPtr3));
        }
      }
      else {
        local_1c = *(double *)(uintptr_t)(int64_t)((iVal5 + (int32_t)dPtr3));
      }
      dPtr3 = dPtr3 + 3;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
  }
  local_2c = local_2c + 2.0;
  local_24 = local_24 + 2.0;
  iVal6 = *(int32_t *)(arg1 + 0xde8);
  local_1c = local_1c + 16387.0;
  local_44 = local_44 - 2.0;
  local_3c = local_3c - 2.0;
  local_14 = (int32_t)(int64_t)ROUND(local_44);
  uVal12 = local_14 + *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_3c));
  stackU_30 = (int32_t)local_c + iVal6;
  local_14 = (int32_t)(int64_t)ROUND(dVal1 - 16387.0);
  _local_14 = ((uint64_t)(((uint64_t)(iVal6) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_2c));
  uVal7 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_24));
  uVal9 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_1c));
  uVal7 = (int32_t)local_c + iVal6 ^ stackU_30 | uVal9 ^ local_14 + *(int32_t *)(arg1 + 0xde4) |
          uVal7 ^ uVal12;
  iVal6 = 0x1f;
  if (uVal7 != 0) {
    for (; uVal7 >> iVal6 == 0; iVal6 = iVal6 + -1) {
    }
  }
  local_c = ((uint64_t)(((uint64_t)(iVal6) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
  iVal6 = 0x1e - iVal6;
  if (0x10 < iVal6) {
    iVal6 = 0x10;
  }
  uVal4 = Coll_Descend(arg1,&local_68,&local_68,arg3,iVal6);
  _local_14 = ((uint64_t)(((uint64_t)(uVal4) << 32) | ((uint64_t)(local_14) & 0xFFFFFFFFULL)));
  if ((arg8 & 0x7fffffff) != 0) {
    Coll_LinesEx(arg1,arg2,arg3,local_350,arg4,arg6,arg7,arg8 & 0x7fffffff,
                     arg9);
  }
  if (((arg8 & 0x80000000) != 0) && (0 < arg4)) {
    dPtr3 = (double *)(arg2 + 0x18);
    dPtr8 = arg5;
    arg5 = (double *)(arg3 + 4);
    do {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(*dPtr8));
      if ((int32_t)local_c < 0) {
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, -(int32_t)local_c);
      }
      iVal6 = (int32_t)local_c;
      local_c = (int64_t)ROUND(*dPtr8);
      iVal6 = Coll_VerticalHit(local_d8,&local_68,arg5 + -2,0.0 < *dPtr8,iVal6,stackI_10,1);
      if (iVal6 != 0) {
        if (*(int32_t *)(dPtr3 + 8) != 0) {
          dVal1 = *arg5 - local_c0;
          if (dVal1 < 0.0) {
            dVal1 = -dVal1;
          }
          dVal2 = *arg5 - *dPtr3;
          if (dVal2 < 0.0) {
            dVal2 = -dVal2;
          }
          if (dVal2 <= dVal1) goto label_004cc272;
        }
        local_168 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_170 = local_d0;
        local_164 = '\x01';
        local_e4 = 0xff;
        local_16c = 1;
        Coll_SendEvent(arg1,0xb,&local_170,local_d0,0x20000000,4);
        if (local_164 != '\0') {
          dVal1 = local_c0 - *arg5;
          if (dVal1 < 0.0) {
            dVal1 = -dVal1;
          }
          uPtr10 = local_d0;
          dPtr13 = dPtr3 + -2;
          for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
            *(uint32_t *)dPtr13 = *uPtr10;
            uPtr10 = uPtr10 + 1;
            dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
          }
          dPtr3[9] = dVal1;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 0x34)) = local_8c;
          *(uint32_t *)(dPtr3 + 7) = local_88;
          *(uint32_t *)(dPtr3 + 4) = local_a0;
          *(uint32_t *)(dPtr3 + 8) = 1;
          *(uint32_t *)(dPtr3 + -3) = 0;
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 0x24)) = local_9c;
          *(uint32_t *)(dPtr3 + 5) = local_98;
        }
      }
label_004cc272:
      dPtr3 = dPtr3 + 0xe;
      dPtr8 = dPtr8 + 1;
      arg5 = arg5 + 3;
      arg4 = arg4 + -1;
    } while (arg4 != 0);
  }
  return;
}
