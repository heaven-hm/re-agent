/*
 * Project I.G.I. (2000) - decompiled function 004B7BF0
 *
 * Name      : Grid_Width
 * Module    : render
 * Signature : void Grid_Width(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Width(int32_t parameter1)
{
  int16_t shortValue1;
  int32_t integerValue2;
  int16_t *shortPointer3;

  shortValue1 = 0;
  integerValue2 = (int32_t)*(int16_t *)(parameter1 + 6);
  if (0 < integerValue2) {
    shortPointer3 = *(int16_t **)(parameter1 + 0xc);
    do {
      if (shortValue1 < *shortPointer3) {
        shortValue1 = *shortPointer3;
      }
      shortPointer3 = shortPointer3 + 1;
      integerValue2 = integerValue2 + -1;
    } while (integerValue2 != 0);
  }
  return;
}
