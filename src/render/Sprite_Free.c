/*
 * Project I.G.I. (2000) - decompiled function 004B66A0
 *
 * Name      : Sprite_Free
 * Module    : render
 * Signature : void Sprite_Free(int32_t *parameter1)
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

void Sprite_Free(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (*parameter1 != 0) {
    Palette_Free(*parameter1);
    Mem_Free(*parameter1);
    *parameter1 = 0;
  }
  if (parameter1[3] != 0) {
    Grid_Free(parameter1[3]);
  }
  if ((parameter1[4] != 0) && (integerValue2 = 0, 0 < parameter1[4])) {
    integerValue1 = 0;
    do {
      Struct_Clear36(parameter1[1] + integerValue1);
      integerValue2 = integerValue2 + 1;
      integerValue1 = integerValue1 + 0x24;
    } while (integerValue2 < parameter1[4]);
  }
  Mem_Free(parameter1[2]);
  parameter1[2] = 0;
  return;
}
