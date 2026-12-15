/*
 * Project I.G.I. (2000) - decompiled function 004C9750
 *
 * Name      : Coll_GetPointMaterials
 * Module    : physics
 * Signature : uint32_t Coll_GetPointMaterials(int32_t arg1, int32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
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

uint32_t Coll_GetPointMaterials(int32_t arg1, int32_t *arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t _local_c;
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  double * dPtr6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  int32_t * ptrVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  char * cPtr12;
  uint32_t * local_100;
  uint32_t local_fc;
  int32_t * local_f8;
  char local_f4 [128];
  uint8_t local_74;
  uint32_t local_70;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  int32_t local_50;
  int32_t local_4c;
  uint32_t local_44 [2];
  double local_3c;
  double local_34;
  uint32_t local_2c [2];
  double local_24;
  uint64_t local_1c;
  int64_t local_14;
  int32_t local_c;
  int32_t stackI_8;

  Coll_ResetMods();
  local_50 = *(int32_t *)(arg1 + 0xc);
  uPtr8 = arg3;
  uPtr11 = local_2c;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr11 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr11 = uPtr11 + 1;
  }
  local_50 = local_50 + 0x20;
  uPtr8 = arg3;
  uPtr11 = local_44;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr11 = *uPtr8;
    uPtr8 = uPtr8 + 1;
    uPtr11 = uPtr11 + 1;
  }
  local_4c = arg1;
  local_68 = 0x40000000;
  local_64 = 0x1e;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  if (0 < (int32_t)arg4) {
    uVal4 = arg4 >> 2;
    cPtr12 = local_f4;
    while (uVal4 != 0) {
      uVal4 = uVal4 - 1;
      builtin_strncpy(cPtr12,"\x01\x01\x01\x01",4);
      cPtr12 = cPtr12 + 4;
    }
    dPtr6 = (double *)(arg3 + 4);
    for (uVal4 = arg4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr12 = '\x01';
      cPtr12 = cPtr12 + 1;
    }
    uVal4 = arg4;
    ptrVal9 = arg2;
    do {
      if (dPtr6[-2] <= (double)((uint64_t)(((uint64_t)(local_44[1]) << 32) | ((uint64_t)(local_44[0]) & 0xFFFFFFFFULL)))) {
        if (dPtr6[-2] < (double)((uint64_t)(((uint64_t)(local_2c[1]) << 32) | ((uint64_t)(local_2c[0]) & 0xFFFFFFFFULL)))) {
          local_2c[0] = *(uint32_t *)(dPtr6 + -2);
          local_2c[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + -0xc));
        }
      }
      else {
        local_44[0] = *(uint32_t *)(dPtr6 + -2);
        local_44[1] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + -0xc));
      }
      if (dPtr6[-1] <= local_3c) {
        if (dPtr6[-1] < local_24) {
          local_24 = dPtr6[-1];
        }
      }
      else {
        local_3c = dPtr6[-1];
      }
      if (*dPtr6 <= local_34) {
        if (*dPtr6 < local_1c) {
          local_1c = *dPtr6;
        }
      }
      else {
        local_34 = *dPtr6;
      }
      *ptrVal9 = 0;
      dPtr6 = dPtr6 + 3;
      ptrVal9 = ptrVal9 + 1;
      uVal4 = uVal4 - 1;
    } while (uVal4 != 0);
  }
  local_3c = local_3c + 2.0;
  local_34 = local_34 + 2.0;
  local_24 = local_24 - 2.0;
  local_1c = local_1c - 2.0;
  local_c = (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(local_2c[1]) << 32) | ((uint64_t)(local_2c[0]) & 0xFFFFFFFFULL))) - 2.0);
  uVal10 = local_c + *(int32_t *)(arg1 + 0xde0);
  local_c = (int32_t)(int64_t)ROUND(local_24);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_14))){(const void *)&(local_14)}), 0, (int32_t)(int64_t)ROUND(local_1c));
  uVal4 = (int32_t)local_14 + *(int32_t *)(arg1 + 0xde8);
  local_1c = (double)((uint64_t)(((uint64_t)(uVal4) << 32) | ((uint64_t)(igi_subpiece64((const void *)&(local_1c), 0)) & 0xFFFFFFFFULL)));
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_14))){(const void *)&(local_14)}), 0, (int32_t)(int64_t)ROUND((double)((uint64_t)(((uint64_t)(local_44[1]) << 32) | ((uint64_t)(local_44[0]) & 0xFFFFFFFFULL))) + 2.0));
  uVal5 = (int32_t)local_14 + *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_14))){(const void *)&(local_14)}), 0, (int32_t)(int64_t)ROUND(local_3c));
  uVal7 = (int32_t)local_14 + *(int32_t *)(arg1 + 0xde4);
  local_14 = (int64_t)ROUND(local_34);
  uVal4 = (int32_t)local_14 + *(int32_t *)(arg1 + 0xde8) ^ uVal4 |
          uVal7 ^ local_c + *(int32_t *)(arg1 + 0xde4) | uVal5 ^ uVal10;
  iVal3 = 0x1f;
  if (uVal4 != 0) {
    for (; uVal4 >> iVal3 == 0; iVal3 = iVal3 + -1) {
    }
  }
  _local_c = ((uint64_t)(((uint64_t)(iVal3) << 32) | ((uint64_t)(local_c) & 0xFFFFFFFFULL)));
  iVal3 = 0x1e - iVal3;
  if ((arg7 & 0x7fffffff) != 0) {
    local_f8 = arg2;
    local_74 = arg5;
    local_fc = arg4;
    local_100 = arg3;
    local_70 = arg6;
    local_6c = 0;
    Coll_SendEventAll(arg1,0xb,&local_100,arg3,arg7);
  }
  if (((arg7 & 0x80000000) != 0) && (*(int32_t *)(arg1 + 0xc) != 0)) {
    if (0x10 < iVal3) {
      iVal3 = 0x10;
    }
    uVal1 = Coll_Descend(arg1,&local_68,&local_68,arg3,iVal3);
    iVal3 = 0;
    if (0 < (int32_t)arg4) {
      do {
        iVal2 = *arg2;
        if (local_f4[iVal3] == '\0') {
          if (iVal2 == 0) {
            *arg2 = *(int32_t *)(arg1 + 0xd3c);
          }
        }
        else if ((iVal2 == 0) || (*(float *)(iVal2 + 0xc) == 0.0)) {
          iVal2 = Coll_GetLeafMaterial(&local_68,arg3,uVal1);
          *arg2 = iVal2;
        }
        iVal3 = iVal3 + 1;
        arg2 = arg2 + 1;
        arg3 = arg3 + 6;
      } while (iVal3 < (int32_t)arg4);
    }
  }
  return;
}
