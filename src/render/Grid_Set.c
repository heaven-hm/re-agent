/*
 * Project I.G.I. (2000) - decompiled function 004B76F0
 *
 * Name      : Grid_Set
 * Module    : render
 * Signature : void Grid_Set(Grid * grid, int intValue, int intValue2, int intValue3)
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

void Grid_Set(Grid * grid, int intValue, int intValue2, int intValue3)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grid));
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  uint32_t count = (uint32_t)(intValue3);
  *(uint8_t *)(*(int16_t *)(group + 4) * coordY + group + 0x10 + coordX) = count;
  return;

}
