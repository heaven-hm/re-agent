/*
 * Project I.G.I. (2000) - decompiled function 0050A670
 *
 * Name      : D3DTex_AllocPalette
 * Module    : core
 * Signature : void D3DTex_AllocPalette(int32_t *parameter1)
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

void D3DTex_AllocPalette(int32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  integerValue2 = *parameter1;
  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x400,4);
  *(uint32_t **)(integerValue2 + 8) = unsignedPointer1;
  if ((uint32_t *)parameter1[2] != (uint32_t *)0x0) {
    unsignedPointer3 = (uint32_t *)parameter1[2];
    for (integerValue2 = 0x100; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer1 = *unsignedPointer3;
      unsignedPointer3 = unsignedPointer3 + 1;
      unsignedPointer1 = unsignedPointer1 + 1;
    }
  }
  return;
}
