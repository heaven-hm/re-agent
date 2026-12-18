/*
 * Project I.G.I. (2000) - decompiled function 004FDC20
 *
 * Name      : Particle2D_GetRadius
 * Module    : fx
 * Signature : long double Particle2D_GetRadius(Particle2DTask * particle2DTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

long double Particle2D_GetRadius(Particle2DTask * particle2DTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(particle2DTask));
  long double floatValue1;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  localVar_18 = *(double *)(task + 0xa0) - *(double *)(task + 0x88);
  localVar_10 = *(double *)(task + 0xa8) - *(double *)(task + 0x90);
  localVar_8 = *(double *)(task + 0xb0) - *(double *)(task + 0x98);
  if (((localVar_18 == 0.0) && (localVar_10 == 0.0)) && (localVar_8 == 0.0)) {
    return (long double)((long double)1.0);
  }
  floatValue1 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_18));
  floatValue1 = floatValue1 * (long double)0.5 + (long double)8192.0;
  if (floatValue1 < (long double)1.0) {
    floatValue1 = (long double)1.0;
  }
  return (long double)(floatValue1);

}
