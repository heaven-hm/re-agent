/*
 * Project I.G.I. (2000) - decompiled function 0050A670
 *
 * Name      : D3DTex_AllocPalette
 * Module    : core
 * Signature : void D3DTex_AllocPalette(PaletteDesc * paletteDesc)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_AllocPalette(PaletteDesc * paletteDesc)
{
  int32_t * data = (int32_t *)igi_ptr((uintptr_t)(paletteDesc));
  uint32_t * alloc;
  int32_t intValue2;
  uint32_t * uintPtr3;

  intValue2 = *data;
  alloc = (uint32_t *)Mem_Alloc(0x400,4);
  *(uint32_t **)(intValue2 + 8) = alloc;
  if ((uint32_t *)data[2] != (uint32_t *)0x0) {
    uintPtr3 = (uint32_t *)data[2];
    for (intValue2 = 0x100; intValue2 != 0; intValue2 = intValue2 + -1) {
      *alloc = *uintPtr3;
      uintPtr3 = uintPtr3 + 1;
      alloc = alloc + 1;
    }
  }
  return;

}
