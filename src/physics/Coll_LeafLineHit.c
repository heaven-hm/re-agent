/*
 * Project I.G.I. (2000) - decompiled function 004CD300
 *
 * Name      : Coll_LeafLineHit
 * Module    : physics
 * Signature : uint32_t Coll_LeafLineHit(int16_t *arg1, double *arg2, double *arg3, double *arg4, uint32_t *arg5, uint32_t arg6, uint32_t *arg7, uint32_t *arg8, uint32_t arg9, float *arg10)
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

uint32_t Coll_LeafLineHit(int16_t *arg1, double *arg2, double *arg3, double *arg4, uint32_t *arg5, uint32_t arg6, uint32_t *arg7, uint32_t *arg8, uint32_t arg9, float *arg10)
{
  double * dPtr1;
  double dVal2;
  double dVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  double dVal8;
  double dVal9;
  bool bVal10;
  int32_t iVal11;
  char cVal12;
  int32_t iVal13;
  uint32_t uVal14;
  uint32_t uVal15;
  uint32_t uVal16;
  uint32_t * uPtr17;
  double * dPtr18;
  uint32_t * uPtr19;
  int32_t iVal20;
  double * dPtr21;
  long double fVal22;
  int32_t local_754;
  int32_t local_74c;
  float local_748;
  float stackF_744;
  float local_740;
  int32_t * local_738;
  float local_734;
  double * local_730;
  int32_t local_72c;
  uint64_t local_728;
  float local_720;
  double local_718;
  double local_710;
  double local_708;
  uint32_t local_700;
  uint32_t stackU_6fc;
  uint32_t local_6f8;
  uint32_t stackU_6f4;
  int32_t local_6f0;
  uint32_t stackU_6ec;
  float local_6e8;
  int32_t local_6e4;
  uint64_t local_6e0;
  double local_6d4;
  double local_6cc;
  double local_6c4;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  double local_6b0;
  double local_6a8;
  double local_6a0;
  float local_698;
  float local_694;
  float local_690;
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
  uint32_t local_620 [6];
  double local_608 [192];

  dVal9 = (double)((uint64_t)(((uint64_t)(stackF_744) << 32) | ((uint64_t)(local_748) & 0xFFFFFFFFULL)));
  if (globalData_00ba2058 != 0) {
    iVal13 = globalData_00ba2058 * 0x30;
    local_72c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    local_6e8 = *(float *)(&globalData_00ba2040 + iVal13);
    local_6e0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + iVal13)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + iVal13)) & 0xFFFFFFFFULL)));
    local_6e4 = *(int32_t *)(&globalData_00ba203c + iVal13) + 3;
  }
  local_734 = 1.0;
  uPtr17 = (uint32_t *)(arg1 + 4);
  local_74c = (int32_t)arg1[3] + (int32_t)arg1[2];
  local_738 = (int32_t *)((int32_t)arg1[1] + (int32_t)uPtr17);
  local_700 = arg9 & 4;
  if (local_700 != 0) {
    local_734 = -1.0;
  }
  dPtr18 = arg3;
  dPtr21 = &local_638;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr21 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr21 + 4));
  }
  local_728 = (double)(0x40000000 >> (arg6 & 0x1f)) * 0.041666666666666664;
  dPtr18 = arg4;
  dPtr21 = &local_6b0;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr21 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    dPtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr21 + 4));
  }
  if (0 < local_74c) {
    local_730 = local_608;
    local_6f8 = arg9 & 1;
    do {
      iVal13 = *local_738;
      dVal2 = (double)(int32_t)((iVal13 >> 0x1a & 0x3fU) - 0x18) * local_728;
      local_710 = (double)(int32_t)((iVal13 >> 0x14 & 0x3fU) - 0x18) * local_728;
      if (local_700 != 0) {
        dVal2 = -dVal2;
      }
      if ((arg9 & 1) == 0) {
        dVal3 = dVal2;
        if ((arg9 & 2) != 0) {
          dVal3 = -dVal2;
          local_710 = -local_710;
        }
      }
      else {
        dVal9 = local_710;
        if ((arg9 & 2) == 0) {
          dVal3 = -local_710;
          local_710 = dVal2;
        }
        else {
          dVal3 = local_710;
          local_710 = -dVal2;
        }
      }
      local_718 = dVal3 + *arg2;
      local_710 = local_710 + arg2[1];
      local_708 = (double)(int32_t)((iVal13 >> 0xe & 0x3fU) - 0x18) * local_728 + arg2[2];
      if (globalData_00ba2058 != 0) {
        fVal4 = ((float)(dVal3 + *arg2) - (float)local_6e0) * local_6e8;
        fVal6 = ((float)local_710 - igi_subpiece32((const void *)&(local_6e0), 4)) * local_6e8;
        local_754 = (int32_t)(int64_t)ROUND(fVal4);
        iVal11 = local_754;
        local_6f0 = local_754;
        local_754 = (int32_t)(int64_t)ROUND(fVal6);
        fVal4 = fVal4 - (float)iVal11;
        iVal13 = (local_754 << ((uint8_t)local_6e4 & 0x1f)) + local_754;
        fVal5 = (float)(int32_t)*(char *)(iVal13 + iVal11 + local_72c);
        iVal20 = (local_754 + 1 << ((uint8_t)local_6e4 & 0x1f)) + local_754 + 1 + iVal11 + 1;
        fVal7 = (float)(int32_t)*(char *)(iVal20 + -1 + local_72c);
        fVal5 = ((float)(int32_t)*(char *)(iVal13 + iVal11 + 1 + local_72c) - fVal5) * fVal4 + fVal5;
        local_708 = (double)(((((((float)(int32_t)*(char *)(iVal20 + local_72c) - fVal7) * fVal4 + fVal7
                                ) - fVal5) * (fVal6 - (float)local_754) + fVal5) - 64.0) * 256.0 +
                            (float)local_708);
      }
      dPtr18 = &local_718;
      dPtr21 = local_730;
      for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
        *(uint32_t *)dPtr21 = *(uint32_t *)dPtr18;
        dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
        dPtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr21 + 4));
      }
      local_738 = local_738 + 1;
      local_730 = local_730 + 3;
      local_74c = local_74c + -1;
    } while (local_74c != 0);
  }
  local_698 = (float)((long double)local_6b0 - (long double)local_638);
  local_694 = (float)((long double)local_6a8 - (long double)local_630);
  local_74c = (int32_t)*arg1;
  local_690 = (float)((long double)local_6a0 - (long double)local_628);
  dPtr18 = arg4;
  uPtr19 = local_620;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *uPtr19 = *(uint32_t *)dPtr18;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    uPtr19 = uPtr19 + 1;
  }
  bVal10 = false;
  if (local_74c < 1) {
    return 0;
  }
  do {
    uVal14 = *uPtr17;
    uVal16 = uVal14 >> 8 & 0xff;
    uVal15 = uVal14 & 0xff;
    uPtr17 = uPtr17 + 1;
    dPtr18 = local_608 + uVal15 * 3;
    dPtr21 = local_608 + uVal15 * 3 + 1;
    uVal14 = uVal14 >> 0x10 & 0xff;
    dPtr1 = local_608 + uVal15 * 3 + 2;
    local_668 = local_608[uVal16 * 3] - *dPtr18;
    local_660 = local_608[uVal16 * 3 + 1] - *dPtr21;
    local_658 = local_608[uVal16 * 3 + 2] - *dPtr1;
    local_650 = local_608[uVal14 * 3] - *dPtr18;
    local_648 = local_608[uVal14 * 3 + 1] - *dPtr21;
    local_640 = local_608[uVal14 * 3 + 2] - *dPtr1;
    Vec3d_Cross(&local_6b0,&local_668,&local_650);
    Vec3d_Normalize(&local_6b0);
    local_680 = (float)local_668;
    local_67c = (float)local_660;
    local_678 = (float)local_658;
    local_674 = (float)local_650;
    local_670 = (float)local_648;
    local_66c = (float)local_640;
    local_728 = (double)((uint64_t)(((uint64_t)((float)local_6a8) << 32) | ((uint64_t)((float)local_6b0) & 0xFFFFFFFFULL)));
    local_720 = (float)local_6a0;
    local_68c = (float)((long double)local_638 - (long double)*dPtr18);
    local_688 = (float)((long double)local_630 - (long double)*dPtr21);
    local_684 = (float)((long double)local_628 - (long double)*dPtr1);
    iVal13 = Vec3_RayPlane(&local_6bc,&local_68c,&local_698,&local_728);
    if (iVal13 != 0) {
      cVal12 = Vec3_TriangleCoords(0,0,&local_6bc,&local_680,&local_674,&local_728);
      if (cVal12 != '\0') {
        local_6d4 = (double)(local_6bc + (float)*dPtr18);
        local_6cc = (double)(local_6b8 + (float)*dPtr21);
        local_6c4 = (double)(local_6b4 + (float)*dPtr1);
        local_718 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_718), 4)) << 32) | ((uint64_t)((float)((long double)*arg3 - (long double)*arg4)) & 0xFFFFFFFFULL)))
        ;
        dVal2 = arg3[1] - arg4[1];
        dVal3 = arg3[2] - arg4[2];
        dVal8 = (double)(float)((long double)*arg3 - (long double)*arg4);
        if (dVal8 < 0.0) {
          dVal8 = -dVal8;
        }
        if (dVal2 < 0.0) {
          dVal2 = -dVal2;
        }
        if (dVal3 < 0.0) {
          dVal3 = -dVal3;
        }
        if ((dVal8 <= dVal2) || (dVal8 <= dVal3)) {
          if (dVal2 <= dVal3) {
            if (arg3[2] <= arg4[2]) {
              dVal2 = arg3[2];
              local_6f8 = *(uint32_t *)(arg4 + 2);
              stackU_6f4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0x14));
            }
            else {
              dVal2 = arg4[2];
              local_6f8 = *(uint32_t *)(arg3 + 2);
              stackU_6f4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0x14));
            }
            if ((dVal2 <= local_6c4) && (local_6c4 <= (double)((uint64_t)(((uint64_t)(stackU_6f4) << 32) | ((uint64_t)(local_6f8) & 0xFFFFFFFFULL)))))
            goto label_004cd9df;
          }
          else {
            if (arg3[1] <= arg4[1]) {
              dVal2 = arg3[1];
              local_700 = *(uint32_t *)(arg4 + 1);
              stackU_6fc = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 0xc));
            }
            else {
              dVal2 = arg4[1];
              local_700 = *(uint32_t *)(arg3 + 1);
              stackU_6fc = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 0xc));
            }
            if ((dVal2 <= local_6cc) && (local_6cc <= (double)((uint64_t)(((uint64_t)(stackU_6fc) << 32) | ((uint64_t)(local_700) & 0xFFFFFFFFULL))))) {
label_004cd9df:
              fVal22 = (long double)Vec3d_DistanceSq(arg3,&local_6d4);
              local_6e0 = (double)fVal22;
              fVal22 = (long double)Vec3d_DistanceSq(arg3,local_620);
              if ((long double)local_6e0 < fVal22) {
                bVal10 = true;
                dPtr18 = &local_6d4;
                uPtr19 = local_620;
                for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
                  *uPtr19 = *(uint32_t *)dPtr18;
                  dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
                  uPtr19 = uPtr19 + 1;
                }
                local_740 = local_720;
                dVal9 = local_728;
              }
            }
          }
        }
        else {
          if (*arg3 <= *arg4) {
            dVal2 = *arg3;
            local_6f0 = *(int32_t *)arg4;
            stackU_6ec = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg4 + 4));
          }
          else {
            dVal2 = *arg4;
            local_6f0 = *(int32_t *)arg3;
            stackU_6ec = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg3 + 4));
          }
          if ((dVal2 <= local_6d4) && (local_6d4 <= (double)((uint64_t)(((uint64_t)(stackU_6ec) << 32) | ((uint64_t)(local_6f0) & 0xFFFFFFFFULL)))))
          goto label_004cd9df;
        }
      }
    }
    stackF_744 = (float)((uint64_t)dVal9 >> 0x20);
    local_748 = igi_subpiece64((const void *)&(dVal9), 0);
    local_74c = local_74c + -1;
    if (local_74c == 0) {
      if (bVal10) {
        uVal14 = (uint32_t)((long double)(local_748 * local_734) * ((long double)*arg4 - (long double)*arg3) +
                        (long double)(stackF_744 * local_734) *
                        ((long double)arg4[1] - (long double)arg3[1]) +
                        (long double)local_740 * (long double)local_734 *
                        ((long double)arg4[2] - (long double)arg3[2]) < (long double)0.0);
        *arg7 = uVal14;
        *arg8 = uVal14 ^ 1;
        *arg10 = local_748 * local_734;
        arg10[1] = stackF_744 * local_734;
        arg10[2] = (float)((long double)local_740 * (long double)local_734);
        uPtr19 = local_620;
        for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
          *arg5 = *uPtr19;
          uPtr19 = uPtr19 + 1;
          arg5 = arg5 + 1;
        }
        return 1;
      }
      return 0;
    }
  } while( true );
}
