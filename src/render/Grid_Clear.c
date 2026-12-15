/*
 * Project I.G.I. (2000) - decompiled function 004B7C40
 *
 * Name      : Grid_Clear
 * Module    : render
 * Signature : uint32_t Grid_Clear(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Grid_Clear(int32_t arg1)
{
  int16_t sVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;

  sVal1 = *(int16_t *)(arg1 + 6);
  uPtr5 = *(uint32_t **)(arg1 + 0xc);
  for (uVal2 = ((int32_t)sVal1 & 0x7fffffffU) >> 1; uVal2 != 0; uVal2 = uVal2 - 1) {
    *uPtr5 = 0;
    uPtr5 = uPtr5 + 1;
  }
  for (iVal3 = ((int32_t)sVal1 & 1U) << 1; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint8_t *)uPtr5 = 0;
    uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
  }
  uVal4 = (int32_t)*(int16_t *)(arg1 + 4) * (int32_t)*(int16_t *)(arg1 + 6);
  uPtr5 = (uint32_t *)(arg1 + 0x10);
  for (uVal2 = uVal4 >> 2; uVal2 != 0; uVal2 = uVal2 - 1) {
    *uPtr5 = 0;
    uPtr5 = uPtr5 + 1;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint8_t *)uPtr5 = 0;
    uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
  }
  return;
}
