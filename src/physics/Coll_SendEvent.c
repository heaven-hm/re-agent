/*
 * Project I.G.I. (2000) - decompiled function 004CE090
 *
 * Name      : Coll_SendEvent
 * Module    : physics
 * Signature : uint32_t Coll_SendEvent(int32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, uint32_t arg5, int32_t arg6)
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

uint32_t Coll_SendEvent(int32_t arg1, uint32_t arg2, uint32_t arg3, double *arg4, uint32_t arg5, int32_t arg6)
{
  double dVal1;
  float fVal2;
  double dVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint8_t bVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  double * dPtr11;
  uint32_t uVal12;
  uint32_t * uPtr13;
  uint32_t uVal14;
  uint32_t uVal15;
  double * dPtr16;
  uint32_t * local_60;
  int32_t local_5c;
  uint32_t local_54;
  uint64_t local_4c;
  double local_38;
  double local_30;
  double stackD_28;
  double local_20;
  double local_18;
  double local_10;

  DynCube_UpdateSlotCounts(arg1,arg6);
  if (*(int16_t *)(arg1 + 0x118 + ((arg2 & 0xff) + arg6 * 0xfe) * 2) == 0) {
    return;
  }
  DynCube_UpdateStart(arg1,arg6);
  dVal1 = *arg4;
  dPtr11 = arg4;
  dPtr16 = &local_20;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr16 = *(uint32_t *)dPtr11;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
    dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
  }
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_4c))){(const void *)&(local_4c)}), 0, (int32_t)(int64_t)ROUND(dVal1));
  iVal5 = (int32_t)local_4c;
  iVal8 = *(int32_t *)(arg1 + 0xde0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_4c))){(const void *)&(local_4c)}), 0, (int32_t)(int64_t)ROUND(arg4[1]));
  uVal10 = (int32_t)local_4c + *(int32_t *)(arg1 + 0xde4);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_4c))){(const void *)&(local_4c)}), 0, (int32_t)(int64_t)ROUND(arg4[2]));
  uVal12 = (int32_t)local_4c + *(int32_t *)(arg1 + 0xde8);
  local_60 = *(uint32_t **)(arg1 + 0x28 + arg6 * 4);
  local_5c = *(int32_t *)(arg1 + 0xd0 + arg6 * 4);
  uPtr13 = (uint32_t *)(arg1 + 0x40 + arg6 * 0x18);
  dPtr11 = &local_38;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr11 = *uPtr13;
    uPtr13 = uPtr13 + 1;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  while( true ) {
    uVal6 = local_60[0xf];
    if (uVal6 != 0) {
      local_4c = (uint64_t)*local_60;
      dVal1 = (double)local_4c;
      dVal3 = ((double)*(int32_t *)(uVal6 + 8) * 0.5) / dVal1;
      local_54 = (uint32_t)(int64_t)ROUND(dVal3 * (dVal1 + (*arg4 - local_38)));
      uVal4 = local_54;
      local_54 = (uint32_t)(int64_t)ROUND(dVal3 * (dVal1 + (arg4[1] - local_30)));
      iVal9 = CellMask_Test(uVal6,uVal4,local_54);
      if (iVal9 == 0) {
        return;
      }
    }
    uVal6 = local_60[0xb];
    if (uVal6 != 0) {
      do {
        if ((((((CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(uVal6 + 0x1c) + (arg2 & 0xff) * 0x180]
                != (CodePointer *)0x0) &&
              (fVal2 = *(float *)(uVal6 + 0x44),
              (float)*(double *)(uVal6 + 0x20) - fVal2 <= (float)local_20)) &&
             ((float)local_20 <= fVal2 + (float)*(double *)(uVal6 + 0x20))) &&
            (((float)*(double *)(uVal6 + 0x28) - fVal2 <= (float)local_18 &&
             ((float)local_18 <= fVal2 + (float)*(double *)(uVal6 + 0x28))))) &&
           (((float)*(double *)(uVal6 + 0x30) - fVal2 <= (float)local_10 &&
            (((float)local_10 <= fVal2 + (float)*(double *)(uVal6 + 0x30) &&
             ((*(uint32_t *)(&globalData_00af5f0c + (uint32_t)*(uint16_t *)(uVal6 + 0x1c) * 0x30) & arg5) != 0))))
           )) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(uVal6 + 0x1c) + (arg2 & 0xff) * 0x180])
                    (uVal6,arg3);
        }
        uVal6 = *(uint32_t *)(uVal6 + 0x58);
      } while (uVal6 != 0);
    }
    bVal7 = (uint8_t)local_5c;
    uVal14 = uVal10 >> (bVal7 & 0x1f) & 1;
    uVal15 = (uint32_t)(iVal5 + iVal8) >> (bVal7 & 0x1f) & 1;
    uVal6 = ((uVal12 >> (bVal7 & 0x1f) & 1) << 1 | uVal14) << 1 | uVal15;
    local_60 = (uint32_t *)local_60[uVal6 + 3];
    if (local_60 == (uint32_t *)0x0) break;
    local_5c = local_5c + -1;
    if (local_5c == 0x1d) {
      uVal6 = ~uVal6;
      local_38 = (double)(int32_t)((uVal6 & 1) * 0x40000000 + -0x20000000) + local_38;
      local_30 = (double)(int32_t)((uVal6 & 2) * 0x20000000 + -0x20000000) + local_30;
      stackD_28 = (double)(int32_t)(((uVal6 & 4) - 2) * 0x10000000) + stackD_28;
    }
    else {
      bVal7 = (uint8_t)local_5c;
      local_38 = (double)(int32_t)(uVal15 * 2 + -1 << (bVal7 & 0x1f)) + local_38;
      local_30 = (double)(int32_t)(uVal14 * 2 + -1 << (bVal7 & 0x1f)) + local_30;
      stackD_28 = (double)(int32_t)(((int32_t)uVal6 >> 1 & 2U) - 1 << (bVal7 & 0x1f)) + stackD_28;
    }
  }
  return;
}
