/*
 * Project I.G.I. (2000) - decompiled function 004F6B00
 *
 * Name      : RainObj_PlaceCells
 * Module    : fx
 * Signature : uint32_t RainObj_PlaceCells(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_PlaceCells(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double * dPtr4;
  double * dPtr5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t local_38;
  int32_t local_34;
  int32_t local_30;
  double local_20;
  double local_18;
  double local_10;

  fVal1 = *(float *)(arg1 + 0x2c7c);
  fVal3 = *(float *)(arg1 + 0x2c7c);
  uPtr7 = (uint32_t *)(arg1 + 0x2c08);
  dPtr4 = &local_20;
  for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
    *(uint32_t *)dPtr4 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
  }
  local_38 = 0;
  dPtr4 = (double *)(arg1 + 0x78);
  do {
    local_30 = 0;
    do {
      local_34 = 0;
      dPtr5 = dPtr4;
      do {
        iVal6 = local_34 + 1;
        dPtr4 = dPtr5 + 4;
        dPtr5[-2] = (double)((float)local_38 * *(float *)(arg1 + 0x2c7c) +
                             ((float)local_20 - fVal1 * 3.0));
        dPtr5[-1] = (double)((float)local_30 * *(float *)(arg1 + 0x2c7c) +
                             ((float)local_18 - fVal3 * 3.0));
        fVal2 = *(float *)(arg1 + 0x2c7c);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 0xc)) = 1;
        *(uint32_t *)(dPtr5 + 1) = 0;
        *dPtr5 = (double)((float)local_34 * fVal2 + ((float)local_10 - fVal3 * 3.0));
        dPtr5 = dPtr4;
        local_34 = iVal6;
      } while (iVal6 < 7);
      local_30 = local_30 + 1;
    } while (local_30 < 7);
    local_38 = local_38 + 1;
  } while (local_38 < 7);
  return;
}
