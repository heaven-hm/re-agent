/*
 * Project I.G.I. (2000) - decompiled function 00426260
 *
 * Name      : CarAI_GetPedals
 * Module    : vehicle
 * Signature : uint32_t CarAI_GetPedals(float *arg1, uint32_t *arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_GetPedals(float *arg1, uint32_t *arg2, int32_t arg3)
{
  float fVal1;
  float fVal2;

  fVal1 = *(float *)(arg3 + 100) - *(float *)(*(int32_t *)(arg3 + 0x4c) + 0xf8) * 0.026367188;
  fVal2 = fVal1 * 0.01 + *(float *)(*(int32_t *)(arg3 + 0x4c) + 0x720);
  *arg1 = fVal2;
  if (0.0 <= fVal2) {
    if (1.0 < fVal2) {
      *arg1 = 1.0;
    }
  }
  else {
    *arg1 = 0.0;
  }
  if ((*(float *)(arg3 + 0x70) == 0.0) && (-5.0 <= fVal1)) {
    *arg2 = 0;
    return;
  }
  *arg2 = 0x3f800000;
  return;
}
