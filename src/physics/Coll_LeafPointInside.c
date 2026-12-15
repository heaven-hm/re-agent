/*
 * Project I.G.I. (2000) - decompiled function 004C9020
 *
 * Name      : Coll_LeafPointInside
 * Module    : physics
 * Signature : uint32_t Coll_LeafPointInside(int16_t *arg1, double *arg2, double *arg3, uint32_t arg4, uint32_t *arg5, uint32_t arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LeafPointInside(int16_t *arg1, double *arg2, double *arg3, uint32_t arg4, uint32_t *arg5, uint32_t arg6)
{
  uint32_t _local_728;
  double * dPtr1;
  int64_t lVal2;
  double dVal3;
  double dVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  char cVal11;
  int32_t iVal12;
  uint32_t uVal13;
  uint32_t uVal14;
  uint32_t uVal15;
  uint32_t * uPtr16;
  uint64_t * uPtr17;
  double * dPtr18;
  int32_t iVal19;
  double * dPtr20;
  int32_t local_734;
  double * local_730;
  uint32_t * local_72c;
  float local_728;
  float stackF_724;
  float local_720;
  int32_t local_71c;
  uint64_t local_718;
  double local_710;
  double local_708;
  uint64_t local_700;
  float local_6f8;
  uint64_t local_6f0;
  uint64_t local_6e8;
  float local_6e0;
  float local_6d4;
  float local_6d0;
  uint32_t local_6cc;
  uint32_t local_6c8;
  uint32_t * local_6c4;
  float local_6c0;
  double local_6bc;
  double local_6b4;
  double local_6ac;
  double local_6a4;
  double local_69c;
  double local_694;
  float local_68c;
  float local_688;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_674;
  float local_670;
  float local_66c;
  double local_668;
  double local_660;
  double local_658;
  double local_650;
  double local_648;
  double local_640;
  double local_638;
  double local_630;
  double local_628;
  double local_620;
  double local_618;
  double local_610;
  double local_608 [192];

  if (globalData_00ba2058 != 0) {
    iVal12 = globalData_00ba2058 * 0x30;
    local_72c = (uint32_t *)(&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    local_6d4 = *(float *)(&globalData_00ba2040 + iVal12);
    local_6f0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + iVal12)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + iVal12)) & 0xFFFFFFFFULL)));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_71c))){(const void *)&(local_71c)}), 0, (char)*(uint32_t *)(&globalData_00ba203c + iVal12) + 3);
  }
  local_6d0 = 1.0;
  local_6c4 = (uint32_t *)(arg1 + 4);
  uPtr16 = (uint32_t *)((int32_t)arg1[1] + (int32_t)local_6c4);
  local_734 = (int32_t)arg1[3] + (int32_t)arg1[2];
  if ((arg6 & 0xfffffffc) != 0) {
    local_6d0 = -1.0;
  }
  local_6e8 = (double)(0x40000000 >> (arg4 & 0x1f)) * 0.041666666666666664;
  if (0 < local_734) {
    local_730 = local_608;
    local_6c8 = arg6 & 4;
    local_6cc = arg6 & 1;
    do {
      uVal13 = *uPtr16;
      dVal3 = (double)(int32_t)((uVal13 >> 0x1a) - 0x18) * local_6e8;
      local_710 = (double)(int32_t)((uVal13 >> 0x14 & 0x3f) - 0x18) * local_6e8;
      if ((arg6 & 4) != 0) {
        dVal3 = -dVal3;
      }
      if ((arg6 & 1) == 0) {
        dVal4 = dVal3;
        if ((arg6 & 2) != 0) {
          dVal4 = -dVal3;
          local_710 = -local_710;
        }
      }
      else {
        local_700 = local_710;
        if ((arg6 & 2) == 0) {
          dVal4 = -local_710;
          local_710 = dVal3;
        }
        else {
          dVal4 = local_710;
          local_710 = -dVal3;
        }
      }
      local_718 = dVal4 + *arg2;
      local_710 = local_710 + arg2[1];
      local_708 = (double)(int32_t)((uVal13 >> 0xe & 0x3f) - 0x18) * local_6e8 + arg2[2];
      if (globalData_00ba2058 != 0) {
        fVal5 = ((float)(dVal4 + *arg2) - (float)local_6f0) * local_6d4;
        fVal8 = ((float)local_710 - igi_subpiece32((const void *)&(local_6f0), 4)) * local_6d4;
        local_728 = (float)(int64_t)ROUND(fVal5);
        fVal10 = local_728;
        local_6c0 = local_728;
        lVal2 = (int64_t)ROUND(fVal8);
        local_728 = (float)lVal2;
        stackF_724 = (float)((uint64_t)lVal2 >> 0x20);
        fVal5 = fVal5 - (float)(int32_t)fVal10;
        iVal12 = ((int32_t)local_728 << ((uint8_t)local_71c & 0x1f)) + (int32_t)local_728;
        fVal6 = (float)(int32_t)local_728;
        fVal7 = (float)(int32_t)*(char *)(uintptr_t)(int64_t)((iVal12 + (int32_t)fVal10 + (int32_t)local_72c));
        iVal19 = ((int32_t)local_728 + 1 << ((uint8_t)local_71c & 0x1f)) + (int32_t)local_728 + 1 +
                 (int32_t)fVal10 + 1;
        fVal9 = (float)(int32_t)*(char *)(iVal19 + -1 + (int32_t)local_72c);
        iVal19 = (int32_t)*(char *)(iVal19 + (int32_t)local_72c);
        _local_728 = ((uint64_t)(((uint64_t)(stackF_724) << 32) | ((uint64_t)(iVal19) & 0xFFFFFFFFULL)));
        fVal7 = ((float)(int32_t)*(char *)(uintptr_t)(int64_t)((iVal12 + (int32_t)fVal10 + 1 + (int32_t)local_72c)) - fVal7) * fVal5 +
                fVal7;
        local_708 = (double)(((((((float)iVal19 - fVal9) * fVal5 + fVal9) - fVal7) * (fVal8 - fVal6)
                              + fVal7) - 64.0) * 256.0 + (float)local_708);
      }
      uPtr17 = &local_718;
      dPtr18 = local_730;
      for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
        *(uint32_t *)dPtr18 = *(uint32_t *)uPtr17;
        uPtr17 = (uint64_t *)((int32_t)uPtr17 + 4);
        dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
      }
      uPtr16 = uPtr16 + 1;
      local_730 = local_730 + 3;
      local_734 = local_734 + -1;
    } while (local_734 != 0);
  }
  uVal13 = *local_6c4;
  local_71c = 0;
  local_734 = (int32_t)*arg1;
  uVal14 = uVal13 >> 8 & 0xff;
  uVal15 = uVal13 & 0xff;
  uVal13 = uVal13 >> 0x10 & 0xff;
  local_6f0 = 4.611686018427388e+18;
  local_69c = local_608[uVal15 * 3 + 1] + local_608[uVal14 * 3 + 1] + local_608[uVal13 * 3 + 1];
  local_6a4 = (local_608[uVal15 * 3] + local_608[uVal14 * 3] + local_608[uVal13 * 3]) *
              0.3333333333333333;
  local_69c = local_69c * 0.3333333333333333;
  local_694 = (local_608[uVal15 * 3 + 2] + local_608[uVal14 * 3 + 2] + local_608[uVal13 * 3 + 2]) *
              0.3333333333333333;
  if (0 < local_734) {
    local_72c = local_6c4;
    do {
      uVal13 = *local_72c;
      uVal15 = uVal13 >> 8 & 0xff;
      uVal14 = uVal13 & 0xff;
      uVal13 = uVal13 >> 0x10 & 0xff;
      dPtr18 = local_608 + uVal14 * 3;
      dPtr20 = local_608 + uVal14 * 3 + 1;
      dPtr1 = local_608 + uVal14 * 3 + 2;
      local_650 = local_608[uVal15 * 3] - *dPtr18;
      local_648 = local_608[uVal15 * 3 + 1] - *dPtr20;
      local_640 = local_608[uVal15 * 3 + 2] - *dPtr1;
      local_638 = local_608[uVal13 * 3] - *dPtr18;
      local_630 = local_608[uVal13 * 3 + 1] - *dPtr20;
      local_628 = local_608[uVal13 * 3 + 2] - *dPtr1;
      Vec3d_Cross(&local_668,&local_650,&local_638);
      if (((local_668 != 0.0) || (local_660 != 0.0)) || (local_658 != 0.0)) {
        Vec3d_Normalize(&local_668);
        local_718 = (double)((uint64_t)(((uint64_t)((float)local_648) << 32) | ((uint64_t)((float)local_650) & 0xFFFFFFFFULL)));
        local_710 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_710), 4)) << 32) | ((uint64_t)((float)local_640) & 0xFFFFFFFFULL)));
        local_68c = (float)local_638;
        local_688 = (float)local_630;
        local_684 = (float)local_628;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_700))){(const void *)&(local_700)}), 0, (float)local_668);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_700))){(const void *)&(local_700)}), 4, (float)local_660);
        local_6f8 = (float)local_658;
        local_680 = (float)((long double)*arg3 - (long double)*dPtr18);
        local_67c = (float)((long double)arg3[1] - (long double)*dPtr20);
        local_678 = (float)((long double)arg3[2] - (long double)*dPtr1);
        local_674 = (float)((long double)local_6a4 - (long double)*arg3);
        local_670 = (float)((long double)local_69c - (long double)arg3[1]);
        local_66c = (float)((long double)local_694 - (long double)arg3[2]);
        iVal12 = Vec3_RayPlane(&local_728,&local_680,&local_674,&local_700);
        local_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_700), 4)) << 32) | ((uint64_t)((float)local_700) & 0xFFFFFFFFULL)));
        if (iVal12 != 0) {
          cVal11 = Vec3_TriangleCoords(0,0,&local_728,&local_718,&local_68c,&local_700);
          local_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_700), 4)) << 32) | ((uint64_t)((float)local_700) & 0xFFFFFFFFULL)));
          if (cVal11 != '\0') {
            local_6bc = (*dPtr18 - *arg3) + (double)local_728;
            local_6b4 = (*dPtr20 - arg3[1]) + (double)stackF_724;
            local_6ac = (*dPtr1 - arg3[2]) + (double)local_720;
            dVal3 = local_6bc * local_6bc + local_6b4 * local_6b4 + local_6ac * local_6ac;
            local_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_700), 4)) << 32) | ((uint64_t)((float)local_700) & 0xFFFFFFFFULL)));
            if (dVal3 < local_6f0) {
              local_6f0 = dVal3;
              local_71c = 1;
              local_6e8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_700), 4)) << 32) | ((uint64_t)((float)local_700) & 0xFFFFFFFFULL)));
              local_6e0 = local_6f8;
              dPtr18 = &local_6bc;
              dPtr20 = &local_620;
              for (iVal12 = 6; local_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_700), 4)) << 32) | ((uint64_t)((float)local_700) & 0xFFFFFFFFULL))),
                  iVal12 != 0; iVal12 = iVal12 + -1) {
                *(uint32_t *)dPtr20 = *(uint32_t *)dPtr18;
                dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
                dPtr20 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr20 + 4));
              }
            }
          }
        }
      }
      local_72c = local_72c + 1;
      local_734 = local_734 + -1;
    } while (local_734 != 0);
    if (local_71c != 0) {
      if (0.0 < ((float)local_6e8 * (float)local_620 +
                igi_subpiece32((const void *)&(local_6e8), 4) * (float)local_618 + local_6e0 * (float)local_610) * local_6d0) {
        *arg5 = 1;
        return 1;
      }
      *arg5 = 0;
      return 1;
    }
  }
  *arg5 = 0;
  return 1;
}
