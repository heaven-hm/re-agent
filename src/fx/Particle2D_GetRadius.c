/*
 * Project I.G.I. (2000) - decompiled function 004FDC20
 *
 * Name      : Particle2D_GetRadius
 * Module    : fx
 * Signature : long double Particle2D_GetRadius(int32_t parameter1)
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

long double Particle2D_GetRadius(int32_t parameter1)
{
  long double floatValue1;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_18 = *(double *)(parameter1 + 0xa0) - *(double *)(parameter1 + 0x88);
  localValue_10 = *(double *)(parameter1 + 0xa8) - *(double *)(parameter1 + 0x90);
  localValue_8 = *(double *)(parameter1 + 0xb0) - *(double *)(parameter1 + 0x98);
  if (((localValue_18 == 0.0) && (localValue_10 == 0.0)) && (localValue_8 == 0.0)) {
    return (long double)1.0;
  }
  floatValue1 = (long double)Vec3d_Length(&localValue_18);
  floatValue1 = floatValue1 * (long double)0.5 + (long double)8192.0;
  if (floatValue1 < (long double)1.0) {
    floatValue1 = (long double)1.0;
  }
  return floatValue1;
}
