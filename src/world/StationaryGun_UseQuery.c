/*
 * Project I.G.I. (2000) - decompiled function 00474E30
 *
 * Name      : StationaryGun_UseQuery
 * Module    : world
 * Signature : uint32_t StationaryGun_UseQuery(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_UseQuery(int32_t arg1, int32_t arg2)
{
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(char *)(arg1 + 0x21c) == '\0') {
    Model_GetPoint(&stackD_18,arg1,0);
    stackD_18 = stackD_18 + *(double *)(arg1 + 0x20);
    stackD_10 = stackD_10 + *(double *)(arg1 + 0x28);
    stackD_8 = stackD_8 + *(double *)(arg1 + 0x30);
    if (0.0 <= (double)*(float *)(arg1 + 0x74) * (*(double *)(arg2 + 8) - stackD_18) +
               (double)*(float *)(arg1 + 0x80) * (*(double *)(arg2 + 0x10) - stackD_10) +
               (double)*(float *)(arg1 + 0x8c) * (*(double *)(arg2 + 0x18) - stackD_8)) {
      UseQuery_Consider(arg2,arg1,&stackD_18);
    }
  }
  return;
}
