/*
 * Project I.G.I. (2000) - decompiled function 0043C390
 *
 * Name      : ElevatorFloorIndicator_Action
 * Module    : world
 * Signature : uint32_t ElevatorFloorIndicator_Action(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t ElevatorFloorIndicator_Action(int32_t arg1, int32_t *arg2)
{
  double * dPtr1;
  float fVal2;
  float * fPtr3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint64_t * uPtr7;
  uint32_t * uPtr8;
  double * dPtr9;
  uint32_t * uPtr10;
  long double fVal11;
  int32_t local_38;
  uint32_t * local_34;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  fPtr3 = (float *)arg2[1];
  local_30 = (double)(*fPtr3 * (float)*(double *)(arg1 + 0x130) +
                     fPtr3[1] * (float)*(double *)(arg1 + 0x138) +
                     fPtr3[2] * (float)*(double *)(arg1 + 0x140));
  local_28 = (double)(fPtr3[3] * (float)*(double *)(arg1 + 0x130) +
                     fPtr3[4] * (float)*(double *)(arg1 + 0x138) +
                     fPtr3[5] * (float)*(double *)(arg1 + 0x140));
  dPtr1 = (double *)(arg1 + 0xf0);
  local_20 = (double)(fPtr3[6] * (float)*(double *)(arg1 + 0x130) +
                     fPtr3[7] * (float)*(double *)(arg1 + 0x138) +
                     fPtr3[8] * (float)*(double *)(arg1 + 0x140));
  uPtr7 = &local_30;
  dPtr9 = dPtr1;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr9 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  *dPtr1 = *(double *)*arg2 + *dPtr1;
  *(double *)(arg1 + 0xf8) = *(double *)(*arg2 + 8) + *(double *)(arg1 + 0xf8);
  *(double *)(arg1 + 0x100) = *(double *)(*arg2 + 0x10) + *(double *)(arg1 + 0x100);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal2 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal2 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal2) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal2 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal2 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal2 = *(float *)(arg1 + 0x98);
  }
  fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal11 * (long double)fVal2)
            );
  fPtr3 = (float *)arg2[1];
  local_30 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x158) * fPtr3[1] +
                              *(float *)(arg1 + 0x14c) * *fPtr3 +
                              *(float *)(arg1 + 0x164) * fPtr3[2]) << 32) | ((uint64_t)(*(float *)(arg1 + 0x154) * fPtr3[1] +
                              *(float *)(arg1 + 0x148) * *fPtr3 +
                              *(float *)(arg1 + 0x160) * fPtr3[2]) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x148) +
                              fPtr3[5] * *(float *)(arg1 + 0x160) +
                              *(float *)(arg1 + 0x154) * fPtr3[4]) << 32) | ((uint64_t)(*(float *)(arg1 + 0x15c) * fPtr3[1] +
                              *(float *)(arg1 + 0x150) * *fPtr3 +
                              *(float *)(arg1 + 0x168) * fPtr3[2]) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x150) +
                              fPtr3[5] * *(float *)(arg1 + 0x168) +
                              *(float *)(arg1 + 0x15c) * fPtr3[4]) << 32) | ((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x14c) +
                              fPtr3[5] * *(float *)(arg1 + 0x164) +
                              *(float *)(arg1 + 0x158) * fPtr3[4]) & 0xFFFFFFFFULL)));
  local_18 = fPtr3[6] * *(float *)(arg1 + 0x148) +
             fPtr3[8] * *(float *)(arg1 + 0x160) + *(float *)(arg1 + 0x154) * fPtr3[7];
  local_14 = fPtr3[6] * *(float *)(arg1 + 0x14c) +
             fPtr3[8] * *(float *)(arg1 + 0x164) + *(float *)(arg1 + 0x158) * fPtr3[7];
  local_34 = (uint32_t *)(arg1 + 0x108);
  local_c = (int32_t)fPtr3[9] + 1 + *(int32_t *)(arg1 + 0x16c);
  local_10 = fPtr3[6] * *(float *)(arg1 + 0x150) +
             fPtr3[8] * *(float *)(arg1 + 0x168) + *(float *)(arg1 + 0x15c) * fPtr3[7];
  uPtr7 = &local_30;
  uPtr10 = local_34;
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr10 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    uPtr10 = uPtr10 + 1;
  }
  uPtr7 = &local_30;
  uPtr10 = (uint32_t *)(arg1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr10 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    uPtr10 = uPtr10 + 1;
  }
  local_38 = arg1 + 0xf0;
  uPtr8 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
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
      uVal5 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                  (uPtr8,&local_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr8 != (uint32_t *)0x0);
  }
  return;
}
