/*
 * Project I.G.I. (2000) - decompiled function 004B30C0
 *
 * Name      : Vec3d_SetLength
 * Module    : core
 * Signature : uint32_t Vec3d_SetLength(double *arg1, double arg2)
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

uint32_t Vec3d_SetLength(double *arg1, double arg2)
{
  long double fVal1;

  fVal1 = (long double)Vec3d_Length(arg1);
  fVal1 = (long double)1.0 / fVal1;
  *arg1 = (double)(fVal1 * (long double)*arg1 * (long double)arg2);
  arg1[1] = (double)(fVal1 * (long double)arg1[1] * (long double)arg2);
  arg1[2] = (double)(fVal1 * (long double)arg1[2] * (long double)arg2);
  return;
}
