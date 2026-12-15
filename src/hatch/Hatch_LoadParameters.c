/*
 * Project I.G.I. (2000) - decompiled function 00435F60
 *
 * Name      : Hatch_LoadParameters
 * Module    : hatch
 * Signature : uint32_t Hatch_LoadParameters(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

uint32_t Hatch_LoadParameters(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float * fPtr2;
  double * dPtr3;
  uint32_t uVal4;
  long double fVal5;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  fPtr2 = (float *)arg2[1];
  dPtr3 = (double *)*arg2;
  stackD_18 = (double)(*fPtr2 * (float)*(double *)(arg1 + 0xf0) +
                       fPtr2[1] * (float)*(double *)(arg1 + 0xf8) +
                       fPtr2[2] * (float)*(double *)(arg1 + 0x100) + (float)*dPtr3);
  stackD_10 = (double)(fPtr2[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr2[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr2[5] * (float)*(double *)(arg1 + 0x100)) + dPtr3[1];
  stackD_8 = (double)(fPtr2[6] * (float)*(double *)(arg1 + 0xf0) +
                     fPtr2[7] * (float)*(double *)(arg1 + 0xf8) +
                     fPtr2[8] * (float)*(double *)(arg1 + 0x100)) + dPtr3[2];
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
  fVal5 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal4 = Game_GetWorld(arg1,&stackD_18,(float)(fVal5 * (long double)fVal1));
  DynCube_Move(uVal4);
  CockpitShield_SetMatrix(arg1,arg2[1]);
  return;
}
