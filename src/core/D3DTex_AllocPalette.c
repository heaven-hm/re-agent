/*
 * Project I.G.I. (2000) - decompiled function 0050A670
 *
 * Name      : D3DTex_AllocPalette
 * Module    : core
 * Signature : uint32_t D3DTex_AllocPalette(int32_t *arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_AllocPalette(int32_t *arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;

  iVal2 = *arg1;
  uPtr1 = (uint32_t *)Mem_Alloc(0x400,4);
  *(uint32_t **)(iVal2 + 8) = uPtr1;
  if ((uint32_t *)arg1[2] != (uint32_t *)0x0) {
    uPtr3 = (uint32_t *)arg1[2];
    for (iVal2 = 0x100; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr1 = *uPtr3;
      uPtr3 = uPtr3 + 1;
      uPtr1 = uPtr1 + 1;
    }
  }
  return;
}
