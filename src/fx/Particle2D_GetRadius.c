/*
 * Project I.G.I. (2000) - decompiled function 004FDC20
 *
 * Name      : Particle2D_GetRadius
 * Module    : fx
 * Signature : long double Particle2D_GetRadius(int32_t arg1)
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

long double Particle2D_GetRadius(int32_t arg1)
{
  long double fVal1;
  double local_18;
  double local_10;
  double local_8;

  local_18 = *(double *)(arg1 + 0xa0) - *(double *)(arg1 + 0x88);
  local_10 = *(double *)(arg1 + 0xa8) - *(double *)(arg1 + 0x90);
  local_8 = *(double *)(arg1 + 0xb0) - *(double *)(arg1 + 0x98);
  if (((local_18 == 0.0) && (local_10 == 0.0)) && (local_8 == 0.0)) {
    return (long double)1.0;
  }
  fVal1 = (long double)Vec3d_Length(&local_18);
  fVal1 = fVal1 * (long double)0.5 + (long double)8192.0;
  if (fVal1 < (long double)1.0) {
    fVal1 = (long double)1.0;
  }
  return fVal1;
}
