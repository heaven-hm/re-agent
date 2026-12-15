/*
 * Project I.G.I. (2000) - decompiled function 00435300
 *
 * Name      : CockpitShield_LoadParameters
 * Module    : misc
 * Signature : uint32_t CockpitShield_LoadParameters(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t CockpitShield_LoadParameters(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double dVal2;
  float * fPtr3;
  double * dPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  double * dPtr7;
  double * dPtr8;
  long double fVal9;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  fPtr3 = (float *)arg2[1];
  dVal2 = (double)(*fPtr3 * (float)*(double *)(arg1 + 0xf0) +
                  fPtr3[1] * (float)*(double *)(arg1 + 0xf8) +
                  fPtr3[2] * (float)*(double *)(arg1 + 0x100));
  stackD_18 = dVal2;
  stackD_10 = (double)(fPtr3[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr3[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr3[5] * (float)*(double *)(arg1 + 0x100));
  dPtr4 = (double *)*arg2;
  stackD_8 = (double)(fPtr3[6] * (float)*(double *)(arg1 + 0xf0) +
                     fPtr3[7] * (float)*(double *)(arg1 + 0xf8) +
                     fPtr3[8] * (float)*(double *)(arg1 + 0x100));
  dPtr7 = &stackD_18;
  dPtr8 = &stackD_30;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr8 = *(uint32_t *)dPtr7;
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  stackD_30 = dVal2 + *dPtr4;
  stackD_28 = stackD_28 + dPtr4[1];
  stackD_20 = stackD_20 + dPtr4[2];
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
  fVal9 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal5 = Game_GetWorld(arg1,&stackD_30,(float)(fVal9 * (long double)fVal1));
  DynCube_Move(uVal5);
  CockpitShield_SetMatrix(arg1,arg2[1]);
  return;
}
