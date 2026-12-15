/*
 * Project I.G.I. (2000) - decompiled function 005319B0
 *
 * Name      : BoneMagicObj_Move
 * Module    : anim
 * Signature : uint32_t BoneMagicObj_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneMagicObj_Move(int32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  double * dPtr2;
  int32_t * ptrVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint64_t * uPtr6;
  uint32_t * uPtr7;
  double * dPtr8;
  uint32_t * uPtr9;
  uint64_t stackU_40;
  uint64_t stackU_38;
  uint64_t stackU_30;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  int32_t stackI_1c;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  fPtr1 = (float *)arg2[1];
  stackU_40 = (double)(*fPtr1 * (float)*(double *)(arg1 + 0xd8) +
                      fPtr1[1] * (float)*(double *)(arg1 + 0xe0) +
                      fPtr1[2] * (float)*(double *)(arg1 + 0xe8));
  stackU_38 = (double)(fPtr1[3] * (float)*(double *)(arg1 + 0xd8) +
                      fPtr1[4] * (float)*(double *)(arg1 + 0xe0) +
                      fPtr1[5] * (float)*(double *)(arg1 + 0xe8));
  dPtr2 = (double *)*arg2;
  stackU_30 = (double)(fPtr1[6] * (float)*(double *)(arg1 + 0xd8) +
                      fPtr1[7] * (float)*(double *)(arg1 + 0xe0) +
                      fPtr1[8] * (float)*(double *)(arg1 + 0xe8));
  uPtr6 = &stackU_40;
  dPtr8 = &stackD_18;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr8 = *(uint32_t *)uPtr6;
    uPtr6 = (uint64_t *)((int32_t)uPtr6 + 4);
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  stackD_18 = (double)*(float *)(arg1 + 0x120) + stackU_40 + *dPtr2;
  stackD_10 = (double)(*(float *)(arg1 + 0x124) + (float)(stackD_10 + dPtr2[1]));
  stackD_8 = (double)*(float *)(arg1 + 0x128) + stackD_8 + dPtr2[2];
  DynCube_Move(globalData_00a44344,arg1,&stackD_18,*(uint32_t *)(arg1 + 0xa0));
  fPtr1 = (float *)arg2[1];
  stackU_40 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x100) * fPtr1[1] +
                               *(float *)(arg1 + 0xf4) * *fPtr1 +
                               *(float *)(arg1 + 0x10c) * fPtr1[2]) << 32) | ((uint64_t)(*(float *)(arg1 + 0xfc) * fPtr1[1] +
                               *(float *)(arg1 + 0xf0) * *fPtr1 +
                               *(float *)(arg1 + 0x108) * fPtr1[2]) & 0xFFFFFFFFULL)));
  stackU_38 = (double)((uint64_t)(((uint64_t)(fPtr1[3] * *(float *)(arg1 + 0xf0) +
                               fPtr1[5] * *(float *)(arg1 + 0x108) +
                               *(float *)(arg1 + 0xfc) * fPtr1[4]) << 32) | ((uint64_t)(*(float *)(arg1 + 0x104) * fPtr1[1] +
                               *(float *)(arg1 + 0xf8) * *fPtr1 +
                               *(float *)(arg1 + 0x110) * fPtr1[2]) & 0xFFFFFFFFULL)));
  stackU_30 = (double)((uint64_t)(((uint64_t)(fPtr1[3] * *(float *)(arg1 + 0xf8) +
                               fPtr1[5] * *(float *)(arg1 + 0x110) +
                               *(float *)(arg1 + 0x104) * fPtr1[4]) << 32) | ((uint64_t)(fPtr1[3] * *(float *)(arg1 + 0xf4) +
                               fPtr1[5] * *(float *)(arg1 + 0x10c) +
                               *(float *)(arg1 + 0x100) * fPtr1[4]) & 0xFFFFFFFFULL)));
  stackF_28 = fPtr1[6] * *(float *)(arg1 + 0xf0) +
              fPtr1[8] * *(float *)(arg1 + 0x108) + *(float *)(arg1 + 0xfc) * fPtr1[7];
  stackF_24 = fPtr1[6] * *(float *)(arg1 + 0xf4) +
              fPtr1[8] * *(float *)(arg1 + 0x10c) + *(float *)(arg1 + 0x100) * fPtr1[7];
  stackI_1c = (int32_t)fPtr1[9] + 1 + *(int32_t *)(arg1 + 0x114);
  stackF_20 = fPtr1[6] * *(float *)(arg1 + 0xf8) +
              fPtr1[8] * *(float *)(arg1 + 0x110) + *(float *)(arg1 + 0x104) * fPtr1[7];
  uPtr6 = &stackU_40;
  uPtr9 = (uint32_t *)(arg1 + 0x78);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr9 = *(uint32_t *)uPtr6;
    uPtr6 = (uint64_t *)((int32_t)uPtr6 + 4);
    uPtr9 = uPtr9 + 1;
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) &&
      (stackU_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(arg1 + 0x78)) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL))), *uPtr7 != 0))
     && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr7;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                  (uPtr7,&stackU_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
