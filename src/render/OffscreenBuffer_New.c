/*
 * Project I.G.I. (2000) - decompiled function 00498380
 *
 * Name      : OffscreenBuffer_New
 * Module    : render
 * Signature : uint32_t OffscreenBuffer_New(int32_t *arg1, int32_t arg2, int32_t arg3)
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

uint32_t OffscreenBuffer_New(int32_t *arg1, int32_t arg2, int32_t arg3)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  int32_t iVal3;

  uPtr1 = (uint32_t *)Mem_Alloc(arg2 * arg3 * 4,4);
  arg1[2] = (int32_t)uPtr1;
  arg1[1] = arg3;
  *arg1 = arg2;
  for (uVal2 = arg2 * arg3 & 0x3fffffff; uVal2 != 0; uVal2 = uVal2 - 1) {
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 1;
  }
  for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint8_t *)uPtr1 = 0;
    uPtr1 = (uint32_t *)((int32_t)uPtr1 + 1);
  }
  return;
}
