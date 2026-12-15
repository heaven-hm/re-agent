/*
 * Project I.G.I. (2000) - decompiled function 004C9D70
 *
 * Name      : Coll_GetLeafMaterial
 * Module    : physics
 * Signature : uint32_t Coll_GetLeafMaterial(int32_t *arg1, double *arg2, int32_t arg3)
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

uint32_t Coll_GetLeafMaterial(int32_t *arg1, double *arg2, int32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint8_t bVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t uVal12;
  uint32_t uVal13;
  int32_t iVal14;
  uint32_t uVal15;
  uint32_t uVal16;
  uint32_t uVal17;
  int32_t local_20;
  double local_18;
  double local_10;
  double local_8;

  iVal9 = *arg1;
  iVal14 = arg1[6];
  iVal1 = arg1[7];
  uVal3 = arg1[2];
  iVal10 = arg1[1];
  local_20 = (int32_t)(int64_t)ROUND(*arg2);
  iVal11 = local_20;
  local_20 = (int32_t)(int64_t)ROUND(arg2[1]);
  iVal5 = local_20;
  local_20 = (int32_t)(int64_t)ROUND(arg2[2]);
  if ((*arg2 < 0.0) && ((double)iVal11 != *arg2)) {
    iVal11 = iVal11 + -1;
  }
  if ((arg2[1] < 0.0) && ((double)iVal5 != arg2[1])) {
    iVal5 = iVal5 + -1;
  }
  if ((arg2[2] < 0.0) && ((double)local_20 != arg2[2])) {
    local_20 = local_20 + -1;
  }
  uVal6 = iVal5 + *(int32_t *)(iVal1 + 0xde4);
  uVal15 = local_20 + *(int32_t *)(iVal1 + 0xde8);
  uVal12 = iVal11 + *(int32_t *)(iVal1 + 0xde0);
  uVal7 = uVal6 ^ 0x40000000;
  uVal16 = uVal15 ^ 0x40000000;
  uVal13 = uVal12 ^ 0x40000000;
  bVal4 = (uint8_t)iVal10;
  uVal17 = *(uint32_t *)(&globalData_00548060 +
                    ((((int32_t)uVal7 >> (bVal4 & 0x1f) & 1U) << 1 | (int32_t)uVal13 >> (bVal4 & 0x1f) & 1U)
                    + uVal3 * 8) * 4) | ((int32_t)uVal16 >> (bVal4 & 0x1f) & 1U) << 2;
  bVal4 = *(uint8_t *)(iVal14 + 0x18) & (uint8_t)(1 << ((uint8_t)uVal17 & 0x1f));
  for (; (bVal4 != 0 && (arg3 < 0x10)); arg3 = arg3 + 1) {
    uVal2 = (uint32_t)*(uint8_t *)(uVal17 + 0x10 + iVal14);
    if (uVal3 < 4) {
      uVal8 = (uVal2 ^ uVal3) & 4;
      uVal3 = uVal2 + uVal3 & 3;
    }
    else {
      uVal8 = uVal3 - (uVal2 & 3) & 3;
      uVal3 = (uVal2 ^ uVal3) & 4;
    }
    uVal3 = uVal8 + uVal3;
    iVal14 = (uint32_t)*(uint16_t *)(iVal14 + uVal17 * 2) * 0x20 + *(int32_t *)(iVal1 + 0xc);
    iVal9 = iVal9 >> 1;
    iVal10 = iVal10 + -1;
    bVal4 = (uint8_t)iVal10;
    uVal17 = ((int32_t)uVal16 >> (bVal4 & 0x1f) & 1U) << 2 |
             *(uint32_t *)(&globalData_00548060 +
                      ((((int32_t)uVal7 >> (bVal4 & 0x1f) & 1U) << 1 |
                       (int32_t)uVal13 >> (bVal4 & 0x1f) & 1U) + uVal3 * 8) * 4);
    bVal4 = *(uint8_t *)(iVal14 + 0x18) & (uint8_t)(1 << ((uint8_t)uVal17 & 0x1f));
  }
  iVal1 = arg1[7];
  uVal17 = ~((0x40000000 >> ((char)arg3 - 1U & 0x1f)) - 1U);
  local_18 = (double)(int32_t)(((uVal17 & uVal12) - *(int32_t *)(iVal1 + 0xde0)) + iVal9);
  local_10 = (double)(int32_t)(((uVal17 & uVal6) - *(int32_t *)(iVal1 + 0xde4)) + iVal9);
  local_8 = (double)(int32_t)(((uVal17 & uVal15) - *(int32_t *)(iVal1 + 0xde8)) + iVal9);
  Coll_LeafPointInside(*(uint32_t *)(iVal14 + 0x1c),&local_18,arg2,arg3,&arg2,uVal3);
  return *(uint32_t *)(uintptr_t)(int64_t)((arg1[7] + 0xd3c + (int32_t)arg2 * 4));
}
