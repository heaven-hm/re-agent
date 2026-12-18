/*
 * Project I.G.I. (2000) - decompiled function 004B7C20
 *
 * Name      : Grid_Height
 * Module    : render
 * Signature : int Grid_Height(Grid * grid)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int Grid_Height(Grid * grid)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grid));
  int32_t intValue1;

  intValue1 = Sprite_Height((Sprite *)(uintptr_t)(*(uint32_t *)(group + 8)));
  return (int)(intValue1 * *(int16_t *)(group + 6));

}
