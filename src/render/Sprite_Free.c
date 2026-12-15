/*
 * Project I.G.I. (2000) - decompiled function 004B66A0
 *
 * Name      : Sprite_Free
 * Module    : render
 * Signature : uint32_t Sprite_Free(int32_t *arg1)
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

uint32_t Sprite_Free(int32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  if (*arg1 != 0) {
    Palette_Free(*arg1);
    Mem_Free(*arg1);
    *arg1 = 0;
  }
  if (arg1[3] != 0) {
    Grid_Free(arg1[3]);
  }
  if ((arg1[4] != 0) && (iVal2 = 0, 0 < arg1[4])) {
    iVal1 = 0;
    do {
      Texture_Free(arg1[1] + iVal1);
      iVal2 = iVal2 + 1;
      iVal1 = iVal1 + 0x24;
    } while (iVal2 < arg1[4]);
  }
  Mem_Free(arg1[2]);
  arg1[2] = 0;
  return;
}
