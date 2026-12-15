/*
 * Project I.G.I. (2000) - decompiled function 0052FFA0
 *
 * Name      : WaterMesh_Subdivide
 * Module    : fx
 * Signature : uint32_t WaterMesh_Subdivide(int32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_Subdivide(int32_t arg1, double *arg2)
{
  double * dPtr1;
  int32_t iVal2;
  int32_t iVal3;
  double * dPtr4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t local_34;
  int32_t local_30;
  uint64_t local_18;

  dPtr4 = arg2;
  uVal7 = *(uint32_t *)(arg2 + 4);
  local_34 = 0;
  uVal6 = uVal7 >> 1;
  local_30 = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_18))){(const void *)&(local_18)}), 0, (uint32_t)(int64_t)ROUND(ABS(((double)uVal6 + *arg2) - *(double *)(arg1 + 0x4870))));
  if (((((uVal7 < (uint32_t)local_18) ||
        (igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_18))){(const void *)&(local_18)}), 0, (uint32_t)(int64_t)
                    ROUND(ABS(((double)uVal6 + arg2[1]) - *(double *)(arg1 + 0x4878)))),
        uVal7 < (uint32_t)local_18)) || ((double)uVal7 <= 131072.0)) ||
      ((float)uVal7 * 1.5 <= (float)*(double *)(arg1 + 0x4a78))) &&
     (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1c)) != 0)) {
    WaterMesh_CheckVisible(arg1,arg2);
    *(uint32_t *)(arg2 + 5) = 0;
    return;
  }
  iVal2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1c));
  *(uint32_t *)(arg2 + 5) = 1;
  iVal3 = (&globalData_00a84584)[iVal2];
  switch(igi_float_bits(iVal3)) {
  case 0u:
    local_34 = 0;
    (&globalData_00a84584)[iVal2] = iVal3 + 1;
    local_30 = 0;
    arg2 = (double *)0x0;
    break;
  case 1065353216u:
    local_34 = 0;
    (&globalData_00a84584)[iVal2] = iVal3 + 1;
    local_30 = 2;
    arg2 = (double *)0x0;
    break;
  case 1073741824u:
    local_34 = 2;
    (&globalData_00a84584)[iVal2] = iVal3 + 1;
    local_30 = 0;
    arg2 = (double *)0x0;
    break;
  case 1077936128u:
    local_34 = 2;
    local_30 = 2;
  default:
    (&globalData_00a84584)[iVal2] = iVal3 + 1;
    arg2 = (double *)0x0;
  }
  do {
    uVal7 = 0;
    do {
      dPtr1 = (double *)(uintptr_t)(int64_t)(((uVal7 + ((int32_t)arg2 + *(int32_t *)((int32_t)dPtr4 + 0x1c) * 4 + local_34) * 4 + local_30
                ) * 0x30 + 0xc40 + arg1));
      *(double **)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x2c)) = dPtr4;
      iVal2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 0x1c));
      *(uint32_t *)(dPtr1 + 4) = uVal6;
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x1c)) = iVal2 + 1;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x14)) = 0;
      *dPtr1 = (double)((int32_t)arg2 * uVal6) + *dPtr4;
      dPtr1[1] = (double)(uVal7 * uVal6) + dPtr4[1];
      uVal5 = *(uint32_t *)(arg1 + 0x4abc);
      if (*(uint32_t *)(arg1 + 0x4abc) <= *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x1c))) {
        uVal5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x1c));
      }
      *(uint32_t *)(arg1 + 0x4abc) = uVal5;
      if (arg2 == (double *)0x0) {
        uVal5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x14)) | 0x10;
      }
      else {
        uVal5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x14)) | 8;
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x14)) = uVal5;
      if (uVal7 == 0) {
        uVal5 = uVal5 | 4;
      }
      else {
        uVal5 = uVal5 | 2;
      }
      local_18 = (uint64_t)*(uint32_t *)(dPtr1 + 4);
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr1 + 0x14)) = uVal5;
      if (131072.0 < (double)local_18) {
        ((uint32_t (*)())WaterMesh_Subdivide)(arg1,dPtr1);
      }
      else {
        WaterMesh_CheckVisible();
        *(uint32_t *)(dPtr1 + 5) = 0;
      }
      uVal7 = uVal7 + 1;
    } while (uVal7 < 2);
    arg2 = (double *)(uintptr_t)(int64_t)(((int32_t)arg2 + 1));
  } while (arg2 < 2);
  return;
}
