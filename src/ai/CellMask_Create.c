/*
 * Project I.G.I. (2000) - decompiled function 004E53C0
 *
 * Name      : CellMask_Create
 * Module    : ai
 * Signature : int32_t CellMask_Create(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, double arg5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int32_t CellMask_Create(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, double arg5)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  double local_44;
  double local_3c;
  uint32_t local_34;
  uint32_t local_30;
  double local_2c;
  double local_24;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t * local_14;
  uint32_t local_10;
  double * local_c;
  float local_8;

  uVal5 = (int32_t)(arg1 * arg1 + ((int32_t)(arg1 * arg1) >> 0x1f & 7U)) >> 3;
  uPtr2 = (uint32_t *)Mem_Alloc(uVal5 + 0xf,4);
  uPtr2[2] = arg1;
  ptrVal3 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00b019e4 + globalData_00b019e8 * 4) * globalData_00b019f0 + globalData_00b019e0));
  *(int32_t *)(globalData_00b019f4 + (int32_t)ptrVal3) = globalData_00b019e8;
  globalData_00b019e8 = globalData_00b019e8 + 1;
  *uPtr2 = ptrVal3;
  *ptrVal3 = (int32_t)uPtr2;
  iVal1 = 0;
  if (arg1 != 0) {
    for (; (arg1 >> iVal1 & 1) == 0; iVal1 = iVal1 + 1) {
    }
  }
  uPtr2[1] = iVal1;
  if (0 < (int32_t)uVal5) {
    uPtr6 = uPtr2 + 3;
    for (uVal4 = uVal5 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *uPtr6 = 0;
      uPtr6 = uPtr6 + 1;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint8_t *)uPtr6 = 0;
      uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
    }
  }
  local_c = arg4;
  local_44 = (double)((float)*arg4 - arg5);
  local_34 = 0;
  local_3c = (double)((float)arg4[1] - arg5);
  local_30 = 0xc1d00000;
  local_1c = 0;
  local_18 = 0x41d00000;
  local_10 = arg1;
  local_2c = (double)(arg5 + (float)*arg4);
  local_8 = arg5;
  local_24 = (double)(arg5 + (float)arg4[1]);
  local_14 = uPtr2;
  DynCube_SendEventBox
            (arg2,((uint32_t)(((uint64_t)((int3)((uint32_t)&local_2c >> 8)) << 8) | ((uint64_t)(globalData_00a5e408) & 0xFFULL))),&local_14,&local_44,
             &local_2c,0x20000000,arg3);
  return (int32_t)uPtr2;
}
