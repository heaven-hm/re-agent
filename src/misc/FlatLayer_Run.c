/*
 * Project I.G.I. (2000) - decompiled function 0051DA90
 *
 * Name      : FlatLayer_Run
 * Module    : misc
 * Signature : uint32_t FlatLayer_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlatLayer_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;

  fVal1 = *(float *)(arg1 + 0x24c) + *(float *)(arg1 + 0x254);
  *(float *)(arg1 + 0x254) = fVal1;
  fVal2 = *(float *)(arg1 + 0x250) + *(float *)(arg1 + 600);
  *(float *)(arg1 + 600) = fVal2;
  while (1.0 < fVal1) {
    fVal1 = *(float *)(arg1 + 0x254) - 1.0;
    *(float *)(arg1 + 0x254) = fVal1;
  }
  while (1.0 < fVal2) {
    fVal2 = *(float *)(arg1 + 600) - 1.0;
    *(float *)(arg1 + 600) = fVal2;
  }
  fVal1 = *(float *)(arg1 + 0x254);
  while (fVal1 < 0.0) {
    fVal1 = *(float *)(arg1 + 0x254) + 1.0;
    *(float *)(arg1 + 0x254) = fVal1;
  }
  fVal1 = *(float *)(arg1 + 600);
  while (fVal1 < 0.0) {
    fVal1 = *(float *)(arg1 + 600) + 1.0;
    *(float *)(arg1 + 600) = fVal1;
  }
  return;
}
