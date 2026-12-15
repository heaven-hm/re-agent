/*
 * Project I.G.I. (2000) - decompiled function 00446470
 *
 * Name      : Door_FindNearest
 * Module    : world
 * Signature : uint32_t Door_FindNearest(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_FindNearest(int32_t arg1, int32_t arg2)
{
  long double fVal1;

  fVal1 = (long double)Vec3d_DistanceSq(arg2,arg1 + 0x20);
  if ((0.0 <= *(double *)(arg2 + 0x18)) && ((long double)*(double *)(arg2 + 0x18) <= fVal1)) {
    return;
  }
  *(double *)(arg2 + 0x18) = (double)fVal1;
  *(int32_t *)(arg2 + 0x20) = arg1;
  return;
}
