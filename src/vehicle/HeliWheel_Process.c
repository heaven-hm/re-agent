/*
 * Project I.G.I. (2000) - decompiled function 00426FA0
 *
 * Name      : HeliWheel_Process
 * Module    : vehicle
 * Signature : uint32_t HeliWheel_Process(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t HeliWheel_Process(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double dVal2;
  float * fPtr3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint64_t * uPtr7;
  double * dPtr8;
  double * dPtr9;
  long double fVal10;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint64_t stackU_28;
  uint64_t stackU_20;
  uint64_t stackU_18;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  fPtr3 = (float *)arg2[1];
  fVal1 = fPtr3[2];
  uPtr6 = (uint32_t *)(arg1 + 0xf0);
  dPtr8 = &stackD_40;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr8 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  dVal2 = (double)(*fPtr3 * (float)stackD_40 +
                  fPtr3[1] * (float)stackD_38 + fVal1 * (float)stackD_30);
  stackU_28 = dVal2;
  stackU_20 = (double)(fPtr3[3] * (float)stackD_40 +
                      fPtr3[4] * (float)stackD_38 + fPtr3[5] * (float)stackD_30);
  dPtr8 = (double *)*arg2;
  stackU_18 = (double)(fPtr3[6] * (float)stackD_40 +
                      fPtr3[7] * (float)stackD_38 + fPtr3[8] * (float)stackD_30);
  uPtr7 = &stackU_28;
  dPtr9 = &stackD_40;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr9 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  stackD_40 = dVal2 + *dPtr8;
  stackD_38 = stackD_38 + dPtr8[1];
  stackD_30 = stackD_30 + dPtr8[2];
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
  fVal10 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,&stackD_40,(float)(fVal10 * (long double)fVal1));
  DynCube_Move(uVal4);
  fPtr3 = (float *)arg2[1];
  stackU_28 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x10c) * *fPtr3 +
                               fPtr3[2] * *(float *)(arg1 + 0x124) +
                               *(float *)(arg1 + 0x118) * fPtr3[1]) << 32) | ((uint64_t)(*(float *)(arg1 + 0x108) * *fPtr3 +
                               fPtr3[2] * *(float *)(arg1 + 0x120) +
                               *(float *)(arg1 + 0x114) * fPtr3[1]) & 0xFFFFFFFFULL)));
  stackU_20 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x108) * fPtr3[3] +
                               *(float *)(arg1 + 0x120) * fPtr3[5] +
                               fPtr3[4] * *(float *)(arg1 + 0x114)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x110) * *fPtr3 +
                               fPtr3[2] * *(float *)(arg1 + 0x128) +
                               *(float *)(arg1 + 0x11c) * fPtr3[1]) & 0xFFFFFFFFULL)));
  stackU_18 = (double)((uint64_t)(((uint64_t)(*(float *)(arg1 + 0x110) * fPtr3[3] +
                               *(float *)(arg1 + 0x128) * fPtr3[5] +
                               fPtr3[4] * *(float *)(arg1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(arg1 + 0x10c) * fPtr3[3] +
                               *(float *)(arg1 + 0x124) * fPtr3[5] +
                               fPtr3[4] * *(float *)(arg1 + 0x118)) & 0xFFFFFFFFULL)));
  stackF_10 = *(float *)(arg1 + 0x108) * fPtr3[6] +
              *(float *)(arg1 + 0x120) * fPtr3[8] + fPtr3[7] * *(float *)(arg1 + 0x114);
  stackF_c = *(float *)(arg1 + 0x10c) * fPtr3[6] +
             *(float *)(arg1 + 0x124) * fPtr3[8] + fPtr3[7] * *(float *)(arg1 + 0x118);
  stackI_4 = (int32_t)fPtr3[9] + 1 + *(int32_t *)(arg1 + 300);
  stackF_8 = *(float *)(arg1 + 0x110) * fPtr3[6] +
             *(float *)(arg1 + 0x128) * fPtr3[8] + fPtr3[7] * *(float *)(arg1 + 0x11c);
  uPtr7 = &stackU_28;
  uPtr6 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr6 = *(uint32_t *)uPtr7;
    uPtr7 = (uint64_t *)((int32_t)uPtr7 + 4);
    uPtr6 = uPtr6 + 1;
  }
  return;
}
