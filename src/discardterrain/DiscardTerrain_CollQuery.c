/*
 * Project I.G.I. (2000) - decompiled function 0052BF00
 *
 * Name      : DiscardTerrain_CollQuery
 * Module    : discardterrain
 * Signature : uint32_t DiscardTerrain_CollQuery(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

uint32_t DiscardTerrain_CollQuery(int32_t arg1, int32_t *arg2)
{
  double * dPtr1;
  int32_t iVal2;
  int32_t iVal3;

  iVal3 = 0;
  if (0 < arg2[1]) {
    iVal2 = 0;
    do {
      dPtr1 = (double *)(iVal2 + *arg2);
      if (((*(double *)(arg1 + 0x108) < *dPtr1 != *(double *)(arg1 + 0x120) < *dPtr1) &&
          (*(double *)(arg1 + 0x110) < dPtr1[1] != *(double *)(arg1 + 0x128) < dPtr1[1])) &&
         (*(double *)(arg1 + 0x118) < dPtr1[2] != *(double *)(arg1 + 0x130) < dPtr1[2])) {
        *(uint8_t *)((int32_t)arg2 + iVal3 + 0xc) = 0;
      }
      iVal3 = iVal3 + 1;
      iVal2 = iVal2 + 0x18;
    } while (iVal3 < arg2[1]);
  }
  return;
}
