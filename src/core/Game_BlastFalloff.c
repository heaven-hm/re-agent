/*
 * Project I.G.I. (2000) - decompiled function 00416C90
 *
 * Name      : Game_BlastFalloff
 * Module    : core
 * Signature : long double Game_BlastFalloff(int32_t arg1, uint32_t arg2, double *arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Game_BlastFalloff(int32_t arg1, uint32_t arg2, double *arg3, double arg4)
{
  float fVal1;
  double * dPtr2;
  long double fVal3;
  double local_18;
  double local_10;
  double local_8;

  dPtr2 = *(double **)(arg1 + 4);
  local_18 = *dPtr2 - *arg3;
  local_10 = dPtr2[1] - arg3[1];
  local_8 = dPtr2[2] - arg3[2];
  fVal3 = (long double)Vec3d_Length(&local_18);
  fVal3 = (fVal3 - (long double)arg4) - (long double)*(float *)(arg1 + 0xc);
  fVal1 = (float)fVal3;
  if (fVal3 < (long double)0.0) {
    return (long double)*(float *)(arg1 + 8);
  }
  if (fVal1 < *(float *)(arg1 + 0x10)) {
    return (((long double)*(float *)(arg1 + 0x10) - (long double)fVal1) *
           (long double)*(float *)(arg1 + 8)) / (long double)*(float *)(arg1 + 0x10);
  }
  return (long double)0.0;
}
