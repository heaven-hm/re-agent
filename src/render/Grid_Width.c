/*
 * Project I.G.I. (2000) - decompiled function 004B7BF0
 *
 * Name      : Grid_Width
 * Module    : render
 * Signature : uint32_t Grid_Width(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Grid_Width(int32_t arg1)
{
  int16_t sVal1;
  int32_t iVal2;
  int16_t * sPtr3;

  sVal1 = 0;
  iVal2 = (int32_t)*(int16_t *)(arg1 + 6);
  if (0 < iVal2) {
    sPtr3 = *(int16_t **)(arg1 + 0xc);
    do {
      if (sVal1 < *sPtr3) {
        sVal1 = *sPtr3;
      }
      sPtr3 = sPtr3 + 1;
      iVal2 = iVal2 + -1;
    } while (iVal2 != 0);
  }
  return;
}
