/*
 * Project I.G.I. (2000) - decompiled function 00503F20
 *
 * Name      : PhysicsMagicObj_Move
 * Module    : physics
 * Signature : uint32_t PhysicsMagicObj_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsMagicObj_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float * fPtr2;
  double * dPtr3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint64_t * uPtr7;
  uint32_t * uPtr8;
  double * dPtr9;
  uint32_t * uPtr10;
  long double fVal11;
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

  fPtr2 = (float *)arg2[1];
  stackU_40 = (double)(*fPtr2 * (float)*(double *)(arg1 + 0x720) +
                      fPtr2[1] * (float)*(double *)(arg1 + 0x728) +
                      fPtr2[2] * (float)*(double *)(arg1 + 0x730));
  stackU_38 = (double)(fPtr2[3] * (float)*(double *)(arg1 + 0x720) +
                      fPtr2[4] * (float)*(double *)(arg1 + 0x728) +
                      fPtr2[5] * (float)*(double *)(arg1 + 0x730));
  dPtr3 = (double *)*arg2;
  stackU_30 = (double)(fPtr2[6] * (float)*(double *)(arg1 + 0x720) +
                      fPtr2[7] * (float)*(double *)(arg1 + 0x728) +
                      fPtr2[8] * (float)*(double *)(arg1 + 0x730));
  uPtr7 = &stackU_40;
  dPtr9 = &stackD_18;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr9 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  stackD_18 = stackU_40 + *dPtr3;
  stackD_10 = stackD_10 + dPtr3[1];
  stackD_8 = stackD_8 + dPtr3[2];
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,&stackD_18,(float)(fVal11 * (long double)fVal1));
  fPtr2 = (float *)arg2[1];
  stackU_40 = (double)((uint64_t)(((uint64_t)(fPtr2[2] * *(float *)(arg1 + 0x754) +
                               *fPtr2 * *(float *)(arg1 + 0x73c) +
                               *(float *)(arg1 + 0x748) * fPtr2[1]) << 32) | ((uint64_t)(fPtr2[2] * *(float *)(arg1 + 0x750) +
                               *fPtr2 * *(float *)(arg1 + 0x738) +
                               *(float *)(arg1 + 0x744) * fPtr2[1]) & 0xFFFFFFFFULL)));
  stackU_38 = (double)((uint64_t)(((uint64_t)(fPtr2[3] * *(float *)(arg1 + 0x738) +
                               fPtr2[5] * *(float *)(arg1 + 0x750) +
                               *(float *)(arg1 + 0x744) * fPtr2[4]) << 32) | ((uint64_t)(fPtr2[2] * *(float *)(arg1 + 0x758) +
                               *fPtr2 * *(float *)(arg1 + 0x740) +
                               *(float *)(arg1 + 0x74c) * fPtr2[1]) & 0xFFFFFFFFULL)));
  stackU_30 = (double)((uint64_t)(((uint64_t)(fPtr2[3] * *(float *)(arg1 + 0x740) +
                               fPtr2[5] * *(float *)(arg1 + 0x758) +
                               *(float *)(arg1 + 0x74c) * fPtr2[4]) << 32) | ((uint64_t)(fPtr2[3] * *(float *)(arg1 + 0x73c) +
                               fPtr2[5] * *(float *)(arg1 + 0x754) +
                               *(float *)(arg1 + 0x748) * fPtr2[4]) & 0xFFFFFFFFULL)));
  stackF_28 = fPtr2[6] * *(float *)(arg1 + 0x738) +
              fPtr2[8] * *(float *)(arg1 + 0x750) + *(float *)(arg1 + 0x744) * fPtr2[7];
  stackF_24 = fPtr2[6] * *(float *)(arg1 + 0x73c) +
              fPtr2[8] * *(float *)(arg1 + 0x754) + *(float *)(arg1 + 0x748) * fPtr2[7];
  stackF_20 = fPtr2[6] * *(float *)(arg1 + 0x740) +
              fPtr2[8] * *(float *)(arg1 + 0x758) + *(float *)(arg1 + 0x74c) * fPtr2[7];
  stackI_1c = (int32_t)fPtr2[9] + 1 + *(int32_t *)(arg1 + 0x75c);
  uPtr7 = &stackU_40;
  uPtr10 = (uint32_t *)(arg1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr10 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    uPtr10 = uPtr10 + 1;
  }
  uPtr8 = *(uint32_t **)(arg1 + 8);
  if ((((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) &&
      (stackU_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(arg1 + 0x70)) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL))), *uPtr8 != 0))
     && (uPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr8;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal5 = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                  (uPtr8,&stackU_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr8 != (uint32_t *)0x0);
  }
  return;
}
