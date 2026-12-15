/*
 * Project I.G.I. (2000) - decompiled function 00491240
 *
 * Name      : Movie_SetFont
 * Module    : movie
 * Signature : uint32_t Movie_SetFont(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_SetFont(int32_t arg1, int32_t arg2, int32_t arg3)
{
  uint32_t uVal1;

  if ((((-1 < arg2) && (arg2 < 4)) && (arg3 != 0)) &&
     ((arg1 != 0 && (*(int32_t *)(arg1 + 0x1b8 + arg2 * 4) == 0)))) {
    uVal1 = Sprite_New(arg3);
    *(uint32_t *)(arg1 + 0x1b8 + arg2 * 4) = uVal1;
  }
  return;
}
