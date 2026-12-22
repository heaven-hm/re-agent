/*
 * Project I.G.I. (2000) - decompiled function 004B7BF0
 *
 * Name      : Grid_Width
 * Module    : render
 * Signature : int Grid_Width(Grid * grid)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int Grid_Width(Grid * grid)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(grid));
  int16_t shortValue1;
  int32_t intValue2;
  int16_t * shortPtr3;

  shortValue1 = 0;
  intValue2 = (int32_t)*((int16_t *)igi_ptr((uintptr_t)((group + 6))));
  if (0 < intValue2) {
    shortPtr3 = *((int16_t **)igi_ptr((uintptr_t)((group + 0xc))));
    do {
      if (shortValue1 < *shortPtr3) {
        shortValue1 = *shortPtr3;
      }
      shortPtr3 = shortPtr3 + 1;
      intValue2 = intValue2 + -1;
    } while (intValue2 != 0);
  }
  return (int)(0);

}
