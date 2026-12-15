/*
 * Project I.G.I. (2000) - decompiled function 004CDB20
 *
 * Name      : Coll_LinesEx
 * Module    : physics
 * Signature : uint32_t Coll_LinesEx(int32_t arg1, uint32_t *arg2, double *arg3, double *arg4, int32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LinesEx(int32_t arg1, uint32_t *arg2, double *arg3, double *arg4, int32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  uint32_t _arg6;
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  double * dPtr4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  double * dPtr7;
  int32_t * ptrVal8;
  uint32_t * uPtr9;
  int32_t * ptrVal10;
  long double fVal11;
  int32_t * local_19c;
  uint32_t local_198;
  uint32_t local_194;
  char local_190;
  uint8_t local_110;
  uint32_t local_10c;
  uint32_t local_108;
  uint8_t local_104 [8];
  int32_t local_fc [12];
  int32_t local_cc;
  int32_t local_c8;
  int32_t local_c4;
  int32_t local_b8;
  int32_t local_b4;
  int32_t local_a4;
  int32_t local_a0;
  uint32_t local_90;
  uint32_t local_8c;
  uint32_t local_88;
  uint32_t local_84;
  uint32_t local_80;
  uint32_t local_7c;
  uint32_t local_78;
  uint32_t local_74;
  int32_t local_70;
  int32_t local_6c;
  double * local_64;
  double * local_60;
  int32_t local_5c;
  uint8_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint32_t * local_44;
  int32_t local_40;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  uint64_t local_c;

  local_c = (double)((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)((int32_t)local_c) & 0xFFFFFFFFULL)));
  if (arg5 != 0) {
    globalData_00a44390 = globalData_00a44390 + arg5;
    globalData_00a4438c = globalData_00a4438c + 1;
    dPtr4 = arg3;
    dPtr7 = &local_3c;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)dPtr7 = *(uint32_t *)dPtr4;
      dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    }
    dPtr4 = arg3;
    dPtr7 = &local_24;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)dPtr7 = *(uint32_t *)dPtr4;
      dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    }
    if (0 < arg5) {
      local_40 = arg5;
      dPtr4 = arg3;
      arg3 = (double *)(arg2 + 2);
      do {
        if ((*dPtr4 != *arg4) || (dPtr4[1] != arg4[1])) {
          local_c = (double)((uint64_t)local_c & 0xffffffff);
        }
        if (*dPtr4 <= local_3c) {
          if (*dPtr4 < local_24) {
            local_24 = *dPtr4;
          }
        }
        else {
          local_3c = *dPtr4;
        }
        if (dPtr4[1] <= local_34) {
          if (dPtr4[1] < local_1c) {
            local_1c = dPtr4[1];
          }
        }
        else {
          local_34 = dPtr4[1];
        }
        if (dPtr4[2] <= local_2c) {
          if (dPtr4[2] < local_14) {
            local_14 = dPtr4[2];
          }
        }
        else {
          local_2c = dPtr4[2];
        }
        if (*arg4 <= local_3c) {
          if (*arg4 < local_24) {
            local_24 = *arg4;
          }
        }
        else {
          local_3c = *arg4;
        }
        if (arg4[1] <= local_34) {
          if (arg4[1] < local_1c) {
            local_1c = arg4[1];
          }
        }
        else {
          local_34 = arg4[1];
        }
        if (arg4[2] <= local_2c) {
          if (arg4[2] < local_14) {
            local_14 = arg4[2];
          }
        }
        else {
          local_2c = arg4[2];
        }
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x50)) = 0;
        *arg2 = 0;
        dPtr7 = arg4;
        uPtr9 = (uint32_t *)arg3;
        for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
          *uPtr9 = *(uint32_t *)dPtr7;
          dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
          uPtr9 = uPtr9 + 1;
        }
        arg2 = arg2 + 0x1c;
        arg3 = (double *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x70));
        dPtr4 = dPtr4 + 3;
        arg4 = arg4 + 3;
        local_40 = local_40 + -1;
      } while (local_40 != 0);
      local_40 = 0;
      arg3 = dPtr4;
    }
    local_3c = local_3c + 2.0;
    arg3 = arg3 + arg5 * -3;
    arg4 = arg4 + arg5 * -3;
    local_34 = local_34 + 2.0;
    local_2c = local_2c + 16387.0;
    arg2 = arg2 + arg5 * -0x1c;
    local_58 = arg6;
    local_54 = arg7;
    local_24 = local_24 - 2.0;
    iVal2 = 0;
    local_1c = local_1c - 2.0;
    local_5c = arg5;
    local_50 = arg9;
    local_4c = 0;
    local_48 = 0x41424344;
    local_14 = local_14 - 16387.0;
    local_64 = arg3;
    local_60 = arg4;
    local_44 = arg2;
    if ((arg8 & 0x7fffffff) != 0) {
      if (igi_subpiece32((const void *)&(local_c), 4) == 0) {
        do {
          if ((((iVal2 == 1) || (iVal2 == 0)) || (iVal2 == 4)) || (iVal2 == 5)) {
            DynCube_SendEventLines(arg1,9,&local_64,arg3,arg4,arg5,arg8,iVal2);
          }
          iVal2 = iVal2 + 1;
        } while (iVal2 < 6);
      }
      else {
        do {
          if (((iVal2 == 1) || (iVal2 == 0)) || ((iVal2 == 4 || (iVal2 == 5)))) {
            DynCube_SendEventBox(arg1,10,&local_64,&local_24,&local_3c,arg8,iVal2);
          }
          iVal2 = iVal2 + 1;
        } while (iVal2 < 6);
      }
    }
    if ((arg8 & 0x80000000) != 0) {
      Coll_ResetMods();
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_24));
      iVal2 = (int32_t)local_c;
      local_70 = *(int32_t *)(arg1 + 0xc) + 0x20;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_1c));
      local_90 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde4);
      local_6c = arg1;
      local_88 = 0x40000000;
      local_84 = 0x1e;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_14));
      local_8c = (int32_t)local_c + *(int32_t *)(arg1 + 0xde8);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_3c));
      uVal3 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde0);
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_c))){(const void *)&(local_c)}), 0, (int32_t)(int64_t)ROUND(local_34));
      uVal5 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde4);
      local_c = (double)(int64_t)ROUND(local_2c);
      uVal3 = (int32_t)local_c + *(int32_t *)(arg1 + 0xde8) ^ local_8c | uVal5 ^ local_90 |
              uVal3 ^ iVal2 + *(int32_t *)(arg1 + 0xde0);
      iVal2 = 0x1f;
      if (uVal3 != 0) {
        for (; uVal3 >> iVal2 == 0; iVal2 = iVal2 + -1) {
        }
      }
      iVal2 = 0x1e - iVal2;
      if (0x10 < iVal2) {
        iVal2 = 0x10;
      }
      uVal1 = Coll_Descend(arg1,&local_88,&local_88,arg3,iVal2);
      if (0 < arg5) {
        ptrVal6 = arg2 + 0x16;
        arg2 = (uint32_t *)arg5;
        _arg6 = arg3;
        do {
          iVal2 = Coll_LineHit(local_104,&local_88,uVal1,_arg6,
                               ((int32_t)arg4 - (int32_t)arg3) + (int32_t)_arg6);
          if (iVal2 != 0) {
            if (*ptrVal6 != 0) {
              fVal11 = (long double)Vec3d_DistanceSq(_arg6,local_fc);
              local_c = (double)fVal11;
              fVal11 = (long double)Vec3d_DistanceSq(_arg6,ptrVal6 + -0x14);
              if (fVal11 <= (long double)local_c) goto label_004ce072;
            }
            local_194 = 0;
            local_10c = 0;
            local_108 = 0;
            local_19c = local_fc;
            local_190 = '\x01';
            local_110 = 0xff;
            local_198 = 1;
            Coll_SendEvent(arg1,0xb,&local_19c,local_fc,0x20000000,4);
            if (local_190 != '\0') {
              ptrVal6[2] = local_a4;
              ptrVal6[3] = local_a0;
              ptrVal8 = local_fc;
              ptrVal10 = ptrVal6 + -0x14;
              for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
                *ptrVal10 = *ptrVal8;
                ptrVal8 = ptrVal8 + 1;
                ptrVal10 = ptrVal10 + 1;
              }
              ptrVal6[-3] = local_b8;
              ptrVal6[-2] = local_b4;
              ptrVal6[-8] = local_cc;
              *ptrVal6 = 1;
              ptrVal6[-0x16] = 0;
              ptrVal6[-7] = local_c8;
              ptrVal6[-6] = local_c4;
            }
          }
label_004ce072:
          ptrVal6 = ptrVal6 + 0x1c;
          _arg6 = _arg6 + 3;
          arg2 = (uint32_t *)((int32_t)arg2 + -1);
          if (arg2 == (uint32_t *)0x0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
