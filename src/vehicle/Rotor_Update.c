/*
 * Project I.G.I. (2000) - decompiled function 0042D680
 *
 * Name      : Rotor_Update
 * Module    : vehicle
 * Signature : uint32_t Rotor_Update(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_Update(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float * fPtr2;
  double * dPtr3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint64_t * uPtr8;
  uint32_t * uPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  long double fVal12;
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
  stackU_40 = (double)(*fPtr2 * (float)*(double *)(arg1 + 0xf0) +
                      fPtr2[1] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr2[2] * (float)*(double *)(arg1 + 0x100));
  stackU_38 = (double)(fPtr2[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr2[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr2[5] * (float)*(double *)(arg1 + 0x100));
  dPtr3 = (double *)*arg2;
  stackU_30 = (double)(fPtr2[6] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr2[7] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr2[8] * (float)*(double *)(arg1 + 0x100));
  uPtr8 = &stackU_40;
  dPtr10 = &stackD_18;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr10 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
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
  fVal12 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal5 = Game_GetWorld(arg1,&stackD_18,(float)(fVal12 * (long double)fVal1));
  DynCube_Move(uVal5);
  fPtr2 = (float *)arg2[1];
  stackU_40 = (double)((uint64_t)(((uint64_t)(fPtr2[1] * *(float *)(arg1 + 0x118) +
                               *(float *)(arg1 + 0x10c) * *fPtr2 +
                               *(float *)(arg1 + 0x124) * fPtr2[2]) << 32) | ((uint64_t)(fPtr2[1] * *(float *)(arg1 + 0x114) +
                               *(float *)(arg1 + 0x108) * *fPtr2 +
                               *(float *)(arg1 + 0x120) * fPtr2[2]) & 0xFFFFFFFFULL)));
  stackU_38 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x108) * fPtr2[3] +
                               *(float *)(arg1 + 0x120) * fPtr2[5] +
                               fPtr2[4] * *(float *)(arg1 + 0x114)) << 32) | ((uint64_t)(fPtr2[1] * *(float *)(arg1 + 0x11c) +
                               *(float *)(arg1 + 0x110) * *fPtr2 +
                               *(float *)(arg1 + 0x128) * fPtr2[2]) & 0xFFFFFFFFULL)));
  stackU_30 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x110) * fPtr2[3] +
                               *(float *)(arg1 + 0x128) * fPtr2[5] +
                               fPtr2[4] * *(float *)(arg1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x10c) * fPtr2[3] +
                               *(float *)(arg1 + 0x124) * fPtr2[5] +
                               fPtr2[4] * *(float *)(arg1 + 0x118)) & 0xFFFFFFFFULL)));
  stackF_28 = *(float *)(arg1 + 0x108) * fPtr2[6] +
              *(float *)(arg1 + 0x120) * fPtr2[8] + fPtr2[7] * *(float *)(arg1 + 0x114);
  stackF_24 = *(float *)(arg1 + 0x10c) * fPtr2[6] +
              *(float *)(arg1 + 0x124) * fPtr2[8] + fPtr2[7] * *(float *)(arg1 + 0x118);
  stackI_1c = (int32_t)fPtr2[9] + 1 + *(int32_t *)(arg1 + 300);
  stackF_20 = *(float *)(arg1 + 0x110) * fPtr2[6] +
              *(float *)(arg1 + 0x128) * fPtr2[8] + fPtr2[7] * *(float *)(arg1 + 0x11c);
  uPtr8 = &stackU_40;
  uPtr11 = (uint32_t *)(arg1 + 0x70);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr11 = *(uint32_t *)uPtr8;
    uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
    uPtr11 = uPtr11 + 1;
  }
  uPtr9 = *(uint32_t **)(arg1 + 8);
  if ((((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) &&
      (stackU_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(arg1 + 0x70)) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL))), *uPtr9 != 0))
     && (uPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr9;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal6 = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])
                  (uPtr9,&stackU_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr9 != (uint32_t *)0x0);
  }
  return;
}
