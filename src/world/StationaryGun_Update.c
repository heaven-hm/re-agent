/*
 * Project I.G.I. (2000) - decompiled function 00474F60
 *
 * Name      : StationaryGun_Update
 * Module    : world
 * Signature : uint32_t StationaryGun_Update(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Update(int32_t arg1, int32_t *arg2)
{
  double * dPtr1;
  float fVal2;
  float fVal3;
  float * fPtr4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint64_t * uPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  double * dPtr11;
  uint32_t * uPtr12;
  long double fVal13;
  int32_t local_38;
  int32_t local_34;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  float local_18;
  float local_14;
  float local_10;
  int32_t local_c;

  fPtr4 = (float *)arg2[1];
  local_30 = (double)(*fPtr4 * (float)*(double *)(arg1 + 0x130) +
                     fPtr4[1] * (float)*(double *)(arg1 + 0x138) +
                     fPtr4[2] * (float)*(double *)(arg1 + 0x140));
  local_28 = (double)(fPtr4[3] * (float)*(double *)(arg1 + 0x130) +
                     fPtr4[4] * (float)*(double *)(arg1 + 0x138) +
                     fPtr4[5] * (float)*(double *)(arg1 + 0x140));
  dPtr1 = (double *)(arg1 + 0xf0);
  local_20 = (double)(fPtr4[6] * (float)*(double *)(arg1 + 0x130) +
                     fPtr4[7] * (float)*(double *)(arg1 + 0x138) +
                     fPtr4[8] * (float)*(double *)(arg1 + 0x140));
  uPtr8 = &local_30;
  dPtr11 = dPtr1;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr11 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  *dPtr1 = *(double *)*arg2 + *dPtr1;
  *(double *)(arg1 + 0xf8) = *(double *)(*arg2 + 8) + *(double *)(arg1 + 0xf8);
  *(double *)(arg1 + 0x100) = *(double *)(*arg2 + 0x10) + *(double *)(arg1 + 0x100);
  fPtr4 = (float *)arg2[1];
  local_30 = (double)((uint64_t)(((uint64_t)(fPtr4[1] * *(float *)(arg1 + 0x158) +
                              fPtr4[2] * *(float *)(arg1 + 0x164) +
                              *fPtr4 * *(float *)(arg1 + 0x14c)) << 32) | ((uint64_t)(fPtr4[1] * *(float *)(arg1 + 0x154) +
                              fPtr4[2] * *(float *)(arg1 + 0x160) +
                              *fPtr4 * *(float *)(arg1 + 0x148)) & 0xFFFFFFFFULL)));
  local_28 = (double)((uint64_t)(((uint64_t)(fPtr4[4] * *(float *)(arg1 + 0x154) +
                              fPtr4[3] * *(float *)(arg1 + 0x148) +
                              fPtr4[5] * *(float *)(arg1 + 0x160)) << 32) | ((uint64_t)(fPtr4[1] * *(float *)(arg1 + 0x15c) +
                              fPtr4[2] * *(float *)(arg1 + 0x168) +
                              *fPtr4 * *(float *)(arg1 + 0x150)) & 0xFFFFFFFFULL)));
  local_20 = (double)((uint64_t)(((uint64_t)(fPtr4[4] * *(float *)(arg1 + 0x15c) +
                              fPtr4[3] * *(float *)(arg1 + 0x150) +
                              fPtr4[5] * *(float *)(arg1 + 0x168)) << 32) | ((uint64_t)(fPtr4[4] * *(float *)(arg1 + 0x158) +
                              fPtr4[3] * *(float *)(arg1 + 0x14c) +
                              fPtr4[5] * *(float *)(arg1 + 0x164)) & 0xFFFFFFFFULL)));
  local_18 = fPtr4[7] * *(float *)(arg1 + 0x154) +
             fPtr4[6] * *(float *)(arg1 + 0x148) + fPtr4[8] * *(float *)(arg1 + 0x160);
  local_14 = fPtr4[7] * *(float *)(arg1 + 0x158) +
             fPtr4[6] * *(float *)(arg1 + 0x14c) + fPtr4[8] * *(float *)(arg1 + 0x164);
  local_c = (int32_t)fPtr4[9] + 1 + *(int32_t *)(arg1 + 0x16c);
  local_10 = fPtr4[7] * *(float *)(arg1 + 0x15c) +
             fPtr4[6] * *(float *)(arg1 + 0x150) + fPtr4[8] * *(float *)(arg1 + 0x168);
  fVal2 = *(float *)(arg1 + 0x9c);
  fVal3 = *(float *)(arg1 + 0xa0);
  uPtr8 = &local_30;
  uPtr9 = (uint32_t *)(arg1 + 0x108);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr9 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    uPtr9 = uPtr9 + 1;
  }
  if (fVal2 <= fVal3) {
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
  fVal13 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,arg1 + 0xf0,(float)(fVal13 * (long double)fVal2)
            );
  uPtr9 = (uint32_t *)(arg1 + 0x108);
  uPtr12 = (uint32_t *)(arg1 + 0x70);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr12 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr12 = uPtr12 + 1;
  }
  StationaryGun_Aim(arg1,(uint32_t *)(arg1 + 0x70));
  local_38 = arg1 + 0xf0;
  local_34 = arg1 + 0x108;
  uPtr10 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr10 != 0) && (uPtr10 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr10;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal6 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr10[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr10[7]])
                  (uPtr10,&local_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr10 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr10 != (uint32_t *)0x0);
  }
  return;
}
