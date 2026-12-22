/*
 * Project I.G.I. (2000) - decompiled function 004B7C40
 *
 * Name      : Grid_Clear
 * Module    : render
 * Signature : void Grid_Clear(Grid * grid)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Clear(Grid * grid)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grid));
  int16_t shortValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;

  shortValue1 = *(int16_t *)(group + 6);
  uintPtr5 = *(uint32_t **)(group + 0xc);
  for (uintValue2 = ((int32_t)shortValue1 & 0x7fffffffU) >> 1; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *uintPtr5 = 0;
    uintPtr5 = uintPtr5 + 1;
  }
  for (intValue3 = ((int32_t)shortValue1 & 1U) << 1; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint8_t *)uintPtr5 = 0;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
  }
  uintValue4 = (int32_t)*(int16_t *)(group + 4) * (int32_t)*(int16_t *)(group + 6);
  uintPtr5 = (uint32_t *)(group + 0x10);
  for (uintValue2 = uintValue4 >> 2; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *uintPtr5 = 0;
    uintPtr5 = uintPtr5 + 1;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint8_t *)uintPtr5 = 0;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
  }
  return;

}
