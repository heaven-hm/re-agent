/*
 * Project I.G.I. (2000) - decompiled function 00507410
 *
 * Name      : HeightMap_Changed
 * Module    : world
 * Signature : uint32_t HeightMap_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t HeightMap_Changed(int32_t arg1)
{
  uint8_t uVal1;
  double dVal2;
  double dVal3;
  bool bVal4;
  char cVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint32_t uVal11;
  uint32_t uVal12;
  double * dPtr13;
  double * dPtr14;
  double * dPtr15;
  uint32_t * uPtr16;
  long double fVal17;
  int32_t local_108;
  int32_t * local_104;
  double local_f8;
  int32_t local_ec;
  double local_e8;
  double local_e0;
  uint64_t local_d8;
  double local_d0;
  uint32_t local_c8 [4];
  double local_b8;
  uint32_t local_b0;
  uint32_t local_ac;
  double local_a8;
  double local_a0;
  double local_98;
  uint32_t local_90 [4];
  double local_80;
  uint8_t local_78 [24];
  uint32_t local_60;
  uint32_t stackU_5c;
  int32_t local_20;

  iVal6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f);
  globalData_00b97d20 = 0;
  local_b0 = 0;
  local_ac = 0xc1c00000;
  if (*(char *)(arg1 + 0xe0) == '\0') {
    cVal5 = Mem_GetMode();
    local_ec = (int32_t)cVal5;
    if (local_ec == 0) {
      Mem_SetDefaultMode();
    }
    if (*(int32_t *)(arg1 + 0xfc) != 0) {
      QTask_FindType(*(int32_t *)(arg1 + 0xfc));
      *(uint32_t *)(arg1 + 0xfc) = 0;
    }
    iVal10 = globalData_00a7b250;
    local_104 = *(int32_t **)(*(int32_t *)(arg1 + 0x68) + 0xdd0);
    if (*(int32_t *)(arg1 + 0xf8) == -1) {
      *(int32_t *)(&globalData_00a7ad10 + globalData_00a7b250 * 4) = arg1;
      *(int32_t *)(arg1 + 0xf8) = iVal10;
      globalData_00a7b250 = globalData_00a7b250 + 1;
      if (0xff < globalData_00a7b250) {
        Error_Show(string_Too_many_texturemodfiers_0054e7c4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba2088 + *(int32_t *)(arg1 + 0xf8) * 0x30) = 0;
  uPtr7 = (uint32_t *)(arg1 + 0x70);
  dPtr15 = &local_e8;
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *(uint32_t *)dPtr15 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
  }
  if (*(char *)(arg1 + 0xe0) == '\0') {
    uPtr7 = (uint32_t *)(arg1 + 0x70);
    dPtr15 = &local_a8;
    for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
      *(uint32_t *)dPtr15 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
    }
    local_20 = 0;
    iVal10 = 0;
    do {
      if (4 < iVal10) {
        if (local_20 == 0) goto label_00507570;
        break;
      }
      Coll_DropPointsMat(*(uint32_t *)(arg1 + 0x68),local_78,&local_a8,1,&local_b0,0xff,0,
                         0x80000000);
      iVal10 = iVal10 + 1;
    } while (local_20 == 0);
    local_d8 = (double)((uint64_t)(((uint64_t)(stackU_5c) << 32) | ((uint64_t)(local_60) & 0xFFFFFFFFULL)));
  }
label_00507570:
  iVal10 = *(int32_t *)(arg1 + 0x68);
  uVal11 = iVal6 * -2;
  local_e8 = (double)*(int32_t *)(iVal10 + 0xde0) + local_e8;
  local_e0 = (double)*(int32_t *)(iVal10 + 0xde4) + local_e0;
  local_d8 = (double)*(int32_t *)(iVal10 + 0xde8) + local_d8;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f8))){(const void *)&(local_f8)}), 0, (uint32_t)(int64_t)ROUND(local_e8));
  uVal12 = igi_subpiece32((const void *)&(local_f8), 0) & uVal11;
  dPtr15 = (double *)(arg1 + 0x88);
  *dPtr15 = (double)(int32_t)uVal12;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f8))){(const void *)&(local_f8)}), 0, (uint32_t)(int64_t)ROUND(local_e0));
  local_d0 = (double)(int32_t)(igi_subpiece32((const void *)&(local_f8), 0) & uVal11);
  *(double *)(arg1 + 0x90) = local_d0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f8))){(const void *)&(local_f8)}), 0, (uint32_t)(int64_t)ROUND(local_d8));
  *(double *)(arg1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(local_f8), 0) & uVal11);
  dVal2 = (double)(iVal6 * 2);
  dPtr13 = dPtr15;
  dPtr14 = &local_e8;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr14 = *(uint32_t *)dPtr13;
    dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  *(double *)(arg1 + 0xa0) = dVal2 + (double)(int32_t)uVal12;
  dPtr13 = (double *)(arg1 + 0xa0);
  *(double *)(arg1 + 0xa8) = dVal2 + local_d0;
  *(double *)(arg1 + 0xb0) = dVal2 + (double)(int32_t)(igi_subpiece32((const void *)&(local_f8), 0) & uVal11);
  dVal2 = dVal2 * 0.5;
  local_e8 = (dVal2 + local_e8) - (double)*(int32_t *)(iVal10 + 0xde0);
  local_e0 = (dVal2 + local_e0) - (double)*(int32_t *)(iVal10 + 0xde4);
  local_d8 = (dVal2 + local_d8) - (double)*(int32_t *)(iVal10 + 0xde8);
  *dPtr15 = *dPtr15 - (double)*(int32_t *)(iVal10 + 0xde0);
  *(double *)(arg1 + 0x90) = *(double *)(arg1 + 0x90) - (double)*(int32_t *)(iVal10 + 0xde4);
  *(double *)(arg1 + 0x98) = *(double *)(arg1 + 0x98) - (double)*(int32_t *)(iVal10 + 0xde8);
  *dPtr13 = *dPtr13 - (double)*(int32_t *)(iVal10 + 0xde0);
  *(double *)(arg1 + 0xa8) = *(double *)(arg1 + 0xa8) - (double)*(int32_t *)(iVal10 + 0xde4);
  *(double *)(arg1 + 0xb0) = *(double *)(arg1 + 0xb0) - (double)*(int32_t *)(iVal10 + 0xde8);
  if (*(char *)(arg1 + 0xdf) != '\0') {
    DynCube_AddBox(iVal10,arg1,&local_e8,dPtr15,dPtr13,4);
  }
  DynCube_MoveBox(*(uint32_t *)(arg1 + 0x68),arg1,&local_e8,arg1 + 0x88,arg1 + 0xa0);
  if (*(char *)(arg1 + 0xe0) == '\0') {
    if (*(int32_t *)(arg1 + 0xbc) != -1) {
      iVal10 = TextureModifier_RoundSize(*(uint32_t *)(arg1 + 0xe4));
      iVal6 = *(int32_t *)(arg1 + 0xbc);
      *(int32_t *)(arg1 + 0xe4) = iVal10;
      if (local_104[iVal6 * 3] == 0) {
        iVal6 = 0;
        ptrVal8 = local_104;
        do {
          if (*ptrVal8 == 0) break;
          iVal6 = iVal6 + 1;
          ptrVal8 = ptrVal8 + 3;
        } while (iVal6 < 0x100);
        if (iVal6 == 0x100) {
          Warning_Show(string_limit_reached_0054e7b4);
          iVal6 = 0xff;
        }
        (local_104 + iVal6 * 3)[2] = iVal10;
        uVal12 = (iVal10 + 1) * (iVal10 + 1);
        uPtr7 = (uint32_t *)Mem_Alloc(uVal12,4);
        local_104[iVal6 * 3] = (int32_t)uPtr7;
        for (uVal11 = uVal12 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
          *uPtr7 = 0x40404040;
          uPtr7 = uPtr7 + 1;
        }
        for (uVal12 = uVal12 & 3; uVal12 != 0; uVal12 = uVal12 - 1) {
          *(uint8_t *)uPtr7 = 0x40;
          uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        }
        (&globalData_00b81920)[iVal6] = 0;
        *(int32_t *)(arg1 + 0xbc) = iVal6;
      }
      else {
        if (*(char *)(arg1 + 0xdf) != '\0') {
          *(uint8_t *)(arg1 + 0xde) = 1;
        }
        if (iVal6 == *(int32_t *)(arg1 + 0xc0)) {
          ptrVal8 = local_104 + iVal6 * 3;
          if (local_104[iVal6 * 3 + 2] != iVal10) {
            if ((&globalData_00b81920)[iVal6] == '\0') {
              Mem_Free(*ptrVal8);
              *ptrVal8 = 0;
            }
            else {
              *(uint8_t *)(arg1 + 0xde) = 0;
            }
            ptrVal8[2] = iVal10;
            uVal12 = (iVal10 + 1) * (iVal10 + 1);
            uPtr7 = (uint32_t *)Mem_Alloc(uVal12,4);
            *ptrVal8 = (int32_t)uPtr7;
            for (uVal11 = uVal12 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
              *uPtr7 = 0x40404040;
              uPtr7 = uPtr7 + 1;
            }
            for (uVal12 = uVal12 & 3; uVal12 != 0; uVal12 = uVal12 - 1) {
              *(uint8_t *)uPtr7 = 0x40;
              uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
            }
            (&globalData_00b81920)[iVal6] = 0;
          }
        }
        else {
          *(int32_t *)(arg1 + 0xe4) = local_104[iVal6 * 3 + 2];
          *(char *)(arg1 + 0xdc) = (char)local_104[iVal6 * 3 + 1];
        }
      }
      if (iVal10 == 0x100) {
        iVal6 = 7;
      }
      else if (iVal10 == 0x80) {
        iVal6 = 6;
      }
      else if (iVal10 == 0x40) {
        iVal6 = 5;
      }
      else if (iVal10 == 0x20) {
        iVal6 = 4;
      }
      else if (iVal10 == 0x10) {
        iVal6 = 3;
      }
      else {
        if (iVal10 != 8) {
          Error_Show(string_Illegal_shift_size_0054e314);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        iVal6 = 2;
      }
      *(int32_t *)(arg1 + 200) = (0x1e - *(int32_t *)(arg1 + 0xb8)) - iVal6;
      *(int32_t *)(arg1 + 0xcc) = iVal6 + -2;
    }
    if ((*(int32_t *)(arg1 + 0xbc) == -1) && (iVal6 = *(int32_t *)(arg1 + 0xc0), iVal6 != -1)) {
      if ((&globalData_00b81920)[iVal6] == '\0') {
        Mem_Free(local_104[iVal6 * 3]);
        local_104[*(int32_t *)(arg1 + 0xc0) * 3] = 0;
      }
      local_104[*(int32_t *)(arg1 + 0xc0) * 3] = 0;
    }
    iVal6 = *(int32_t *)(arg1 + 0xbc);
    *(int32_t *)(arg1 + 0xc0) = iVal6;
    if (*(char *)(arg1 + 0xdc) == '\0') {
      if (-1 < iVal6) {
        *(uint8_t *)(local_104 + iVal6 * 3 + 1) = 0;
      }
    }
    else {
      ptrVal8 = local_104 + 1;
      iVal6 = 0x100;
      do {
        *(uint8_t *)ptrVal8 = 0;
        ptrVal8 = ptrVal8 + 3;
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
      if (-1 < *(int32_t *)(arg1 + 0xbc)) {
        *(uint8_t *)(local_104 + *(int32_t *)(arg1 + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(arg1 + 0xdf) = 0;
    if (*(char *)(arg1 + 0xe1) != '\0') {
      uPtr7 = (uint32_t *)(arg1 + 0x20);
      uPtr16 = local_90;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr16 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr16 = uPtr16 + 1;
      }
      local_d0 = local_80;
      local_f8 = local_80;
      iVal6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f);
      dVal2 = (double)iVal6;
      local_108 = 200;
      do {
        uPtr7 = local_90;
        dPtr15 = &local_a8;
        for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
          *(uint32_t *)dPtr15 = *uPtr7;
          uPtr7 = uPtr7 + 1;
          dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
        }
        fVal17 = (long double)Random_Float(&globalData_00a7b138);
        local_a8 = (double)(((fVal17 + fVal17) - (long double)1.0) * (long double)iVal6 + (long double)local_a8)
        ;
        fVal17 = (long double)Random_Float(&globalData_00a7b138);
        local_a0 = (double)(((fVal17 + fVal17) - (long double)1.0) * (long double)iVal6 + (long double)local_a0)
        ;
        local_98 = local_98 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(arg1 + 0x68),local_78,&local_a8,1,&local_b0,0xff,0,
                           0x80000000);
        if (local_20 != 0) {
          dVal3 = (double)((uint64_t)(((uint64_t)(stackU_5c) << 32) | ((uint64_t)(local_60) & 0xFFFFFFFFULL)));
          if (dVal3 < local_d0) {
            local_d0 = dVal3;
          }
          if (local_f8 < dVal3) {
            local_f8 = dVal3;
          }
        }
        local_108 = local_108 + -1;
      } while (local_108 != 0);
      dVal3 = local_80 - dVal2;
      bVal4 = false;
      uPtr7 = local_90;
      uPtr16 = local_c8;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr16 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr16 = uPtr16 + 1;
      }
      local_b8 = dVal3;
      if (local_d0 < dVal3) {
        do {
          if (!bVal4) {
            uVal9 = Task_GetRootType(0);
            uVal9 = Task_New(arg1,uVal9);
            *(uint32_t *)(arg1 + 0xfc) = uVal9;
            bVal4 = true;
          }
          local_b8 = local_b8 - dVal2;
          HeightMap_NewChild(*(uint32_t *)(arg1 + 0xfc),arg1,local_c8);
          local_b8 = local_b8 - dVal2;
        } while (local_d0 < local_b8);
      }
      uPtr7 = local_90;
      uPtr16 = local_c8;
      for (iVal6 = 6; local_b8 = local_80, iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr16 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr16 = uPtr16 + 1;
      }
      while (local_b8 = dVal2 + local_b8, local_b8 < local_f8) {
        if (!bVal4) {
          uVal9 = Task_GetRootType(0);
          uVal9 = Task_New(arg1,uVal9);
          *(uint32_t *)(arg1 + 0xfc) = uVal9;
          bVal4 = true;
        }
        local_b8 = local_b8 + dVal2;
        HeightMap_NewChild(*(uint32_t *)(arg1 + 0xfc),arg1,local_c8);
      }
    }
    if (local_ec == 0) {
      Mem_ClearMode();
    }
  }
  iVal6 = *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdd0);
  iVal10 = *(int32_t *)(arg1 + 0xf8) * 0x30;
  *(uint32_t *)(&globalData_00ba206c + iVal10) = *(uint32_t *)(arg1 + 0xcc);
  *(uint32_t *)(&globalData_00ba2070 + iVal10) = 0x3f800000;
  *(uint32_t *)(&globalData_00ba2060 + iVal10) = *(uint32_t *)(arg1 + 0xc4);
  *(uint32_t *)(&globalData_00ba2064 + iVal10) = *(uint32_t *)(arg1 + 200);
  *(uint32_t *)(&globalData_00ba2088 + iVal10) = *(uint32_t *)(iVal6 + *(int32_t *)(arg1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba2070 + iVal10) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba2064 + iVal10) & 0x1f))) *
       *(float *)(&globalData_00ba2070 + iVal10);
  dVal2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba2078 + iVal10) = *(double *)(arg1 + 0x20) - dVal2;
  *(double *)(&globalData_00ba2080 + iVal10) = *(double *)(arg1 + 0x28) - dVal2;
  uVal1 = *(uint8_t *)(iVal6 + 4 + *(int32_t *)(arg1 + 0xbc) * 0xc);
  *(uint8_t *)(arg1 + 0xdf) = 0;
  *(uint8_t *)(arg1 + 0xdc) = uVal1;
  globalData_00b97d20 = 1;
  return;
}
