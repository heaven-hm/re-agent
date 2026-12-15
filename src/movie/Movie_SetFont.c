/*
 * Project I.G.I. (2000) - decompiled function 00491240
 *
 * Name      : Movie_SetFont
 * Module    : movie
 * Signature : void Movie_SetFont(int32_t parameter1,int32_t parameter2,int32_t parameter3)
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

void Movie_SetFont(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;

  if ((((-1 < parameter2) && (parameter2 < 4)) && (parameter3 != 0)) &&
     ((parameter1 != 0 && (*(int32_t *)(parameter1 + 0x1b8 + parameter2 * 4) == 0)))) {
    unsignedValue1 = Sprite_New(parameter3);
    *(uint32_t *)(parameter1 + 0x1b8 + parameter2 * 4) = unsignedValue1;
  }
  return;
}
