/*
 * Project I.G.I. (2000) - decompiled function 005062A0
 *
 * Name      : TextureModifier_Changed
 * Module    : render
 * Signature : uint32_t TextureModifier_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.938, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TextureModifier_Changed(int32_t arg1)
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
  int32_t iVal11;
  uint32_t uVal12;
  uint32_t uVal13;
  double * dPtr14;
  double * dPtr15;
  double * dPtr16;
  uint32_t * uPtr17;
  long double fVal18;
  int32_t * local_10c;
  double local_100;
  int32_t local_f4;
  double local_f0;
  double local_e8;
  double local_e0;
  uint64_t local_d8;
  uint32_t local_d0 [4];
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  uint32_t local_a0;
  uint32_t local_9c;
  uint32_t local_98 [4];
  double local_88;
  double local_80;
  uint8_t local_78 [8];
  uint32_t local_70 [4];
  uint32_t local_60;
  uint32_t stackU_5c;
  int32_t local_20;

  iVal6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f);
  local_a0 = 0;
  local_9c = 0xc1c00000;
  if (*(char *)(arg1 + 0xd4) == '\0') {
    cVal5 = Mem_GetMode();
    local_f4 = (int32_t)cVal5;
    if (local_f4 == 0) {
      Mem_SetDefaultMode();
    }
    if (*(int32_t *)(arg1 + 0xe8) != 0) {
      QTask_FindType(*(int32_t *)(arg1 + 0xe8));
      *(uint32_t *)(arg1 + 0xe8) = 0;
    }
    iVal11 = globalData_00a7ad08;
    local_10c = *(int32_t **)(*(int32_t *)(arg1 + 0x68) + 0xdcc);
    if (*(int32_t *)(arg1 + 0xe4) == -1) {
      *(int32_t *)(&globalData_00a7a8f4 + globalData_00a7ad08 * 4) = arg1;
      *(int32_t *)(arg1 + 0xe4) = iVal11;
      globalData_00a7ad08 = globalData_00a7ad08 + 1;
      if (0xff < globalData_00a7ad08) {
        Error_Show(string_Too_many_texturemodfiers_0054e7c4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
  *(uint32_t *)(&globalData_00ba50a8 + *(int32_t *)(arg1 + 0xe4) * 0x30) = 0;
  uPtr7 = (uint32_t *)(arg1 + 0x70);
  dPtr16 = &local_e8;
  for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
    *(uint32_t *)dPtr16 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
  }
  if ((*(char *)(arg1 + 0xd4) == '\0') && (*(char *)(arg1 + 0xd5) != '\0')) {
    uPtr7 = (uint32_t *)(arg1 + 0x70);
    dPtr16 = &local_b8;
    for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
      *(uint32_t *)dPtr16 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    }
    local_a8 = local_a8 + 268435456.0;
    local_20 = 0;
    iVal11 = 0;
    do {
      if (4 < iVal11) {
        if (local_20 == 0) goto label_00506420;
        break;
      }
      Coll_DropPoints(*(uint32_t *)(arg1 + 0x68),local_78,&local_b8,1,&local_a0,0xff,0,
                      0x80000000);
      iVal11 = iVal11 + 1;
    } while (local_20 == 0);
    local_d8 = (double)((uint64_t)(((uint64_t)(stackU_5c) << 32) | ((uint64_t)(local_60) & 0xFFFFFFFFULL)));
  }
label_00506420:
  iVal11 = *(int32_t *)(arg1 + 0x68);
  uVal12 = iVal6 * -2;
  local_e8 = (double)*(int32_t *)(iVal11 + 0xde0) + local_e8;
  local_e0 = (double)*(int32_t *)(iVal11 + 0xde4) + local_e0;
  local_d8 = (double)*(int32_t *)(iVal11 + 0xde8) + local_d8;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f0))){(const void *)&(local_f0)}), 0, (uint32_t)(int64_t)ROUND(local_e8));
  uVal13 = igi_subpiece32((const void *)&(local_f0), 0) & uVal12;
  dPtr16 = (double *)(arg1 + 0x88);
  *dPtr16 = (double)(int32_t)uVal13;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f0))){(const void *)&(local_f0)}), 0, (uint32_t)(int64_t)ROUND(local_e0));
  local_80 = (double)(int32_t)(igi_subpiece32((const void *)&(local_f0), 0) & uVal12);
  *(double *)(arg1 + 0x90) = local_80;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_f0))){(const void *)&(local_f0)}), 0, (uint32_t)(int64_t)ROUND(local_d8));
  *(double *)(arg1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(local_f0), 0) & uVal12);
  dVal2 = (double)(iVal6 * 2);
  dPtr14 = dPtr16;
  dPtr15 = &local_e8;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr15 = *(uint32_t *)dPtr14;
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
    dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
  }
  *(double *)(arg1 + 0xa0) = dVal2 + (double)(int32_t)uVal13;
  *(double *)(arg1 + 0xa8) = dVal2 + local_80;
  *(double *)(arg1 + 0xb0) = dVal2 + (double)(int32_t)(igi_subpiece32((const void *)&(local_f0), 0) & uVal12);
  dVal2 = dVal2 * 0.5;
  local_e8 = (dVal2 + local_e8) - (double)*(int32_t *)(iVal11 + 0xde0);
  local_e0 = (dVal2 + local_e0) - (double)*(int32_t *)(iVal11 + 0xde4);
  local_d8 = (dVal2 + local_d8) - (double)*(int32_t *)(iVal11 + 0xde8);
  *dPtr16 = *dPtr16 - (double)*(int32_t *)(iVal11 + 0xde0);
  *(double *)(arg1 + 0x90) = *(double *)(arg1 + 0x90) - (double)*(int32_t *)(iVal11 + 0xde4);
  *(double *)(arg1 + 0x98) = *(double *)(arg1 + 0x98) - (double)*(int32_t *)(iVal11 + 0xde8);
  *(double *)(arg1 + 0xa0) = *(double *)(arg1 + 0xa0) - (double)*(int32_t *)(iVal11 + 0xde0);
  *(double *)(arg1 + 0xa8) = *(double *)(arg1 + 0xa8) - (double)*(int32_t *)(iVal11 + 0xde4);
  *(double *)(arg1 + 0xb0) = *(double *)(arg1 + 0xb0) - (double)*(int32_t *)(iVal11 + 0xde8);
  if (*(char *)(arg1 + 0xd3) != '\0') {
    DynCube_AddBox(iVal11,arg1,&local_e8,arg1 + 0x88,arg1 + 0xa0,4);
  }
  DynCube_MoveBox(*(uint32_t *)(arg1 + 0x68),arg1,&local_e8,arg1 + 0x88,arg1 + 0xa0);
  if (*(char *)(arg1 + 0xd4) == '\0') {
    if (*(int32_t *)(arg1 + 0xbc) < 0x100) {
      if (*(int32_t *)(arg1 + 0xbc) < -1) {
        *(uint32_t *)(arg1 + 0xbc) = 0xffffffff;
      }
    }
    else {
      *(uint32_t *)(arg1 + 0xbc) = 0xff;
    }
    if (*(int32_t *)(arg1 + 0xbc) != -1) {
      iVal11 = TextureModifier_RoundSize(*(uint32_t *)(arg1 + 0xd8));
      iVal6 = *(int32_t *)(arg1 + 0xbc);
      *(int32_t *)(arg1 + 0xd8) = iVal11;
      if (local_10c[iVal6 * 3] == 0) {
        iVal6 = 0;
        ptrVal8 = local_10c;
        do {
          if (*ptrVal8 == 0) break;
          iVal6 = iVal6 + 1;
          ptrVal8 = ptrVal8 + 3;
        } while (iVal6 < 0x100);
        if (iVal6 == 0x100) {
          Warning_Show(string_limit_reached_0054e7b4);
          iVal6 = 0xff;
        }
        (local_10c + iVal6 * 3)[2] = iVal11;
        uVal13 = (int32_t)(iVal11 * iVal11 + (iVal11 * iVal11 >> 0x1f & 7U)) >> 3;
        uPtr7 = (uint32_t *)Mem_Alloc(uVal13,4);
        local_10c[iVal6 * 3] = (int32_t)uPtr7;
        for (uVal12 = uVal13 >> 2; uVal12 != 0; uVal12 = uVal12 - 1) {
          *uPtr7 = 0;
          uPtr7 = uPtr7 + 1;
        }
        for (uVal13 = uVal13 & 3; uVal13 != 0; uVal13 = uVal13 - 1) {
          *(uint8_t *)uPtr7 = 0;
          uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        }
        (&globalData_00b81a20)[iVal6] = 0;
        *(int32_t *)(arg1 + 0xbc) = iVal6;
      }
      else {
        if (*(char *)(arg1 + 0xd3) != '\0') {
          *(uint8_t *)(arg1 + 0xd2) = 1;
        }
        if (iVal6 == *(int32_t *)(arg1 + 0xc0)) {
          ptrVal8 = local_10c + iVal6 * 3;
          if (ptrVal8[2] != iVal11) {
            if ((&globalData_00b81a20)[iVal6] == '\0') {
              Mem_Free(*ptrVal8);
              *ptrVal8 = 0;
            }
            else {
              *(uint8_t *)(arg1 + 0xd2) = 0;
            }
            ptrVal8[2] = iVal11;
            uVal13 = (int32_t)(iVal11 * iVal11 + (iVal11 * iVal11 >> 0x1f & 7U)) >> 3;
            uPtr7 = (uint32_t *)Mem_Alloc(uVal13,4);
            *ptrVal8 = (int32_t)uPtr7;
            for (uVal12 = uVal13 >> 2; uVal12 != 0; uVal12 = uVal12 - 1) {
              *uPtr7 = 0;
              uPtr7 = uPtr7 + 1;
            }
            for (uVal13 = uVal13 & 3; uVal13 != 0; uVal13 = uVal13 - 1) {
              *(uint8_t *)uPtr7 = 0;
              uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
            }
            (&globalData_00b81a20)[iVal6] = 0;
          }
        }
        else {
          *(int32_t *)(arg1 + 0xd8) = local_10c[iVal6 * 3 + 2];
          *(char *)(arg1 + 0xd0) = (char)local_10c[iVal6 * 3 + 1];
        }
      }
      if (iVal11 == 0x100) {
        iVal6 = 7;
      }
      else if (iVal11 == 0x80) {
        iVal6 = 6;
      }
      else if (iVal11 == 0x40) {
        iVal6 = 5;
      }
      else if (iVal11 == 0x20) {
        iVal6 = 4;
      }
      else if (iVal11 == 0x10) {
        iVal6 = 3;
      }
      else {
        if (iVal11 != 8) {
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
      if ((&globalData_00b81a20)[iVal6] == '\0') {
        Mem_Free(local_10c[iVal6 * 3]);
        local_10c[*(int32_t *)(arg1 + 0xc0) * 3] = 0;
      }
      local_10c[*(int32_t *)(arg1 + 0xc0) * 3] = 0;
    }
    iVal6 = *(int32_t *)(arg1 + 0xbc);
    *(int32_t *)(arg1 + 0xc0) = iVal6;
    if (*(char *)(arg1 + 0xd0) == '\0') {
      if (-1 < iVal6) {
        *(uint8_t *)(local_10c + iVal6 * 3 + 1) = 0;
      }
    }
    else {
      ptrVal8 = local_10c + 1;
      iVal6 = 0x100;
      do {
        *(uint8_t *)ptrVal8 = 0;
        ptrVal8 = ptrVal8 + 3;
        iVal6 = iVal6 + -1;
      } while (iVal6 != 0);
      if (-1 < *(int32_t *)(arg1 + 0xbc)) {
        *(uint8_t *)(local_10c + *(int32_t *)(arg1 + 0xbc) * 3 + 1) = 1;
      }
    }
    *(uint8_t *)(arg1 + 0xd3) = 0;
    if (*(char *)(arg1 + 0xd5) != '\0') {
      uPtr7 = (uint32_t *)(arg1 + 0x20);
      uPtr17 = local_98;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr17 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr17 = uPtr17 + 1;
      }
      local_100 = local_88;
      local_f0 = local_88;
      local_10c = (int32_t *)0x32;
      iVal6 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f);
      dVal2 = (double)iVal6;
      do {
        uPtr7 = local_98;
        dPtr16 = &local_b8;
        for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
          *(uint32_t *)dPtr16 = *uPtr7;
          uPtr7 = uPtr7 + 1;
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        fVal18 = (long double)Random_Float(&globalData_00a7acf8);
        local_b8 = (double)(((fVal18 + fVal18) - (long double)1.0) * (long double)iVal6 + (long double)local_b8)
        ;
        fVal18 = (long double)Random_Float(&globalData_00a7acf8);
        local_b0 = (double)(((fVal18 + fVal18) - (long double)1.0) * (long double)iVal6 + (long double)local_b0)
        ;
        local_a8 = local_a8 + 268435456.0;
        Coll_DropPoints(*(uint32_t *)(arg1 + 0x68),local_78,&local_b8,1,&local_a0,0xff,0,
                        0x80000000);
        local_c0 = local_88;
        while (local_88 = local_c0, local_20 != 0) {
          dVal3 = (double)((uint64_t)(((uint64_t)(stackU_5c) << 32) | ((uint64_t)(local_60) & 0xFFFFFFFFULL)));
          if (dVal3 < local_100) {
            local_100 = dVal3;
          }
          if (local_f0 < dVal3) {
            local_f0 = dVal3;
          }
          uPtr7 = local_70;
          dPtr16 = &local_b8;
          for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
            *(uint32_t *)dPtr16 = *uPtr7;
            uPtr7 = uPtr7 + 1;
            dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
          }
          local_a8 = dVal3 - 4096.0;
          Coll_DropPoints(*(uint32_t *)(arg1 + 0x68),local_78,&local_b8,1,&local_a0,0xff,0,
                          0x80000000);
          local_c0 = local_88;
        }
        local_10c = (int32_t *)((int32_t)local_10c + -1);
      } while (local_10c != (int32_t *)0x0);
      bVal4 = false;
      local_20 = 0;
      uPtr7 = local_98;
      uPtr17 = local_d0;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr17 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr17 = uPtr17 + 1;
      }
      while (local_c0 = local_c0 - dVal2, local_100 < local_c0) {
        if (!bVal4) {
          uVal9 = Task_GetRootType(0);
          uVal9 = Task_New(arg1,uVal9);
          *(uint32_t *)(arg1 + 0xe8) = uVal9;
          bVal4 = true;
        }
        local_c0 = local_c0 - dVal2;
        TextureModifier_NewChild(*(uint32_t *)(arg1 + 0xe8),arg1,local_d0);
      }
      uPtr7 = local_98;
      uPtr17 = local_d0;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr17 = *uPtr7;
        uPtr7 = uPtr7 + 1;
        uPtr17 = uPtr17 + 1;
      }
      while (local_c0 = dVal2 + local_88, local_c0 < local_f0) {
        if (!bVal4) {
          uVal9 = Task_GetRootType(0);
          uVal9 = Task_New(arg1,uVal9);
          *(uint32_t *)(arg1 + 0xe8) = uVal9;
          bVal4 = true;
        }
        local_c0 = local_c0 + dVal2;
        TextureModifier_NewChild(*(uint32_t *)(arg1 + 0xe8),arg1,local_d0);
        local_88 = local_c0;
      }
    }
    if (local_f4 == 0) {
      Mem_ClearMode();
    }
  }
  iVal6 = *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdcc);
  iVal10 = *(int32_t *)(arg1 + 0xe4) * 0x30;
  *(uint32_t *)(&globalData_00ba508c + iVal10) = *(uint32_t *)(arg1 + 0xcc);
  iVal11 = *(int32_t *)(iVal6 + 8 + *(int32_t *)(arg1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + iVal10) = (float)(iVal11 + -1) / (float)iVal11;
  *(uint32_t *)(&globalData_00ba5080 + iVal10) = *(uint32_t *)(arg1 + 0xc4);
  *(uint32_t *)(&globalData_00ba5084 + iVal10) = *(uint32_t *)(arg1 + 200);
  *(uint32_t *)(&globalData_00ba50a8 + iVal10) = *(uint32_t *)(iVal6 + *(int32_t *)(arg1 + 0xbc) * 0xc);
  *(float *)(&globalData_00ba5090 + iVal10) =
       (1.0 / (float)(1 << ((uint8_t)*(uint32_t *)(&globalData_00ba5084 + iVal10) & 0x1f))) *
       *(float *)(&globalData_00ba5090 + iVal10);
  dVal2 = (double)(0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f));
  *(double *)(&globalData_00ba5098 + iVal10) = *(double *)(arg1 + 0x20) - dVal2;
  *(double *)(&globalData_00ba50a0 + iVal10) = *(double *)(arg1 + 0x28) - dVal2;
  uVal1 = *(uint8_t *)(iVal6 + 4 + *(int32_t *)(arg1 + 0xbc) * 0xc);
  *(uint8_t *)(arg1 + 0xd3) = 0;
  *(uint8_t *)(arg1 + 0xd0) = uVal1;
  return;
}
