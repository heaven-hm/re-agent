/*
 * Project I.G.I. (2000) - decompiled function 0052DCB0
 *
 * Name      : WaterMesh_GetFade
 * Module    : fx
 * Signature : long double WaterMesh_GetFade(int32_t arg1, double *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

long double WaterMesh_GetFade(int32_t arg1, double *arg2, int32_t arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  long double fVal4;

  fVal4 = ABS((long double)*(double *)(arg1 + 0x4870) - (long double)*arg2);
  fVal1 = (float)ABS((long double)*(double *)(arg1 + 0x4878) - (long double)arg2[1]);
  fVal3 = ABS((float)*(double *)(arg1 + 0x4880) - *(float *)(arg1 + 0x4a94));
  if (fVal1 <= fVal3) {
    fVal2 = fVal3;
  }
  else {
    fVal2 = fVal1;
  }
  if (fVal4 <= (long double)fVal2) {
    if (fVal1 <= fVal3) {
      fVal4 = (long double)fVal3;
    }
    else {
      fVal4 = (long double)fVal1;
    }
  }
  fVal4 = ((long double)arg3 * (long double)1.5 - fVal4) / ((long double)arg3 * (long double)0.5);
  if (fVal4 < (long double)0.0) {
    return (long double)0.0;
  }
  if ((long double)1.0 < fVal4) {
    fVal4 = (long double)1.0;
  }
  return fVal4;
}
