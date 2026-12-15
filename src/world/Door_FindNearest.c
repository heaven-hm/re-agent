/*
 * Project I.G.I. (2000) - decompiled function 00446470
 *
 * Name      : Door_FindNearest
 * Module    : world
 * Signature : void Door_FindNearest(int32_t parameter1,int32_t parameter2)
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

void Door_FindNearest(int32_t parameter1,int32_t parameter2)
{
  long double floatValue1;

  floatValue1 = (long double)Vec3d_DistanceSq(parameter2,parameter1 + 0x20);
  if ((0.0 <= *(double *)(parameter2 + 0x18)) && ((long double)*(double *)(parameter2 + 0x18) <= floatValue1)) {
    return;
  }
  *(double *)(parameter2 + 0x18) = (double)floatValue1;
  *(int32_t *)(parameter2 + 0x20) = parameter1;
  return;
}
