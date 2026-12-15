/*
 * Project I.G.I. (2000) - decompiled function 0050BE10
 *
 * Name      : OffscreenBuffer_AllocTexture
 * Module    : render
 * Signature : uint32_t OffscreenBuffer_AllocTexture(int32_t *arg1)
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

uint32_t OffscreenBuffer_AllocTexture(int32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  iVal1 = *arg1;
  uPtr4 = (uint32_t *)Mem_Alloc(arg1[3] * arg1[7],4);
  *(uint32_t **)(iVal1 + 0xc) = uPtr4;
  iVal2 = arg1[3];
  iVal3 = arg1[7];
  uPtr6 = (uint32_t *)arg1[0xb];
  for (uVal5 = (uint32_t)(iVal2 * iVal3) >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *uPtr4 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr4 = uPtr4 + 1;
  }
  for (uVal5 = iVal2 * iVal3 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint8_t *)uPtr4 = *(uint8_t *)uPtr6;
    uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
    uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
  }
  *(int16_t *)(iVal1 + 4) = (int16_t)arg1[6];
  *(int16_t *)(iVal1 + 6) = (int16_t)arg1[7];
  *(int16_t *)(iVal1 + 8) = (int16_t)arg1[3];
  *(int16_t *)(iVal1 + 10) = (int16_t)arg1[8];
  return;
}
