/*
 * Project I.G.I. (2000) - decompiled function 004CE620
 *
 * Name      : DynCube_UpdateStart
 * Module    : object
 * Signature : uint32_t DynCube_UpdateStart(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_UpdateStart(int32_t *arg1, int32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t bVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;
  uint32_t * uPtr7;
  double * dPtr8;
  int32_t * ptrVal9;
  int32_t * ptrVal10;
  uint32_t * uPtr11;
  int32_t local_70 [10];
  int32_t local_48 [2];
  uint32_t local_40 [4];
  double local_30;
  double local_28;
  double local_20;
  uint32_t local_18;
  int32_t local_14;
  int32_t * local_10;
  int32_t * local_c;
  int32_t local_8;

  iVal2 = (int32_t)arg1;
  if (*(int32_t *)((int32_t)arg1 + 0xe8 + arg2 * 4) == 0) {
    ptrVal10 = *(int32_t **)((int32_t)arg1 + 0x10 + arg2 * 4);
    local_30 = (double)-*(int32_t *)((int32_t)arg1 + 0xde0);
    local_28 = (double)-*(int32_t *)((int32_t)arg1 + 0xde4);
    local_18 = (uint32_t)*(uint8_t *)(ptrVal10 + 0xc);
    ptrVal5 = local_70;
    local_20 = (double)-*(int32_t *)((int32_t)arg1 + 0xde8);
    ptrVal6 = ptrVal10;
    ptrVal9 = local_70;
    for (iVal4 = 0x10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *ptrVal9 = *ptrVal6;
      ptrVal6 = ptrVal6 + 1;
      ptrVal9 = ptrVal9 + 1;
    }
    local_10 = local_48;
    iVal4 = 0;
    arg1 = ptrVal10 + 3;
    local_c = ptrVal10 + 10;
    local_14 = 0x1e;
    local_40[0] = local_40[0] & 0xffffff00;
    local_8 = 7;
    ptrVal10 = local_70 + 3;
    do {
      *ptrVal10 = *local_c;
      *local_10 = *arg1;
      bVal3 = (uint8_t)local_40[0] |
              ((uint8_t)((int32_t)local_18 >> ((uint8_t)iVal4 & 0x1f)) & 1) << ((uint8_t)local_8 & 0x1f);
      local_40[0] = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(local_40[0]), 1)) << 8) | ((uint64_t)(bVal3) & 0xFFULL)));
      arg1 = arg1 + 1;
      iVal4 = iVal4 + 1;
      ptrVal10 = ptrVal10 + 1;
      local_8 = local_8 + -1;
      local_c = local_c + -1;
      local_10 = local_10 + -1;
    } while (iVal4 < 4);
    if (((bVal3 != 0) && ((~(bVal3 - 1) & bVal3) == bVal3)) && (local_48[1] == 0)) {
      uPtr7 = local_40;
      do {
        uVal1 = 0;
        if ((uint8_t)*uPtr7 != 0) {
          for (; ((uint8_t)*uPtr7 >> uVal1 & 1) == 0; uVal1 = uVal1 + 1) {
          }
        }
        ptrVal5 = (int32_t *)ptrVal5[uVal1 + 3];
        iVal4 = *ptrVal5;
        local_30 = (double)(int32_t)(((uVal1 & 1) * 2 + -1) * iVal4) + local_30;
        local_28 = (double)(int32_t)(((uVal1 & 2) - 1) * iVal4) + local_28;
        bVal3 = *(uint8_t *)(ptrVal5 + 0xc);
        local_14 = local_14 + -1;
        uPtr7 = (uint32_t *)(ptrVal5 + 0xc);
        local_20 = (double)(int32_t)((((int32_t)uVal1 >> 1 & 2U) - 1) * iVal4) + local_20;
      } while (((bVal3 != 0) && ((~(bVal3 - 1) & bVal3) == bVal3)) && (ptrVal5[0xb] == 0));
      *(int32_t **)(iVal2 + 0x28 + arg2 * 4) = ptrVal5;
      dPtr8 = &local_30;
      uPtr11 = (uint32_t *)(iVal2 + 0x40 + arg2 * 0x18);
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *uPtr11 = *(uint32_t *)dPtr8;
        dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
        uPtr11 = uPtr11 + 1;
      }
      *(int32_t *)(iVal2 + 0xd0 + arg2 * 4) = local_14;
      *(uint32_t *)(iVal2 + 0xe8 + arg2 * 4) = 1;
      return;
    }
    *(uint32_t *)(iVal2 + 0x28 + arg2 * 4) = *(uint32_t *)(iVal2 + 0x10 + arg2 * 4);
    dPtr8 = &local_30;
    uPtr11 = (uint32_t *)(iVal2 + 0x40 + arg2 * 0x18);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr11 = *(uint32_t *)dPtr8;
      dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
      uPtr11 = uPtr11 + 1;
    }
    *(uint32_t *)(iVal2 + 0xd0 + arg2 * 4) = 0x1e;
    *(uint32_t *)(iVal2 + 0xe8 + arg2 * 4) = 1;
  }
  return;
}
