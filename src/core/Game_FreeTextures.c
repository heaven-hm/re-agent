/*
 * Project I.G.I. (2000) - decompiled function 00416660
 *
 * Name      : Game_FreeTextures
 * Module    : core
 * Signature : uint32_t Game_FreeTextures(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_FreeTextures(void)
{
  int32_t iVal1;
  uint8_t * uPtr2;

  iVal1 = 0;
  if (0 < globalData_0057bab4) {
    uPtr2 = &globalData_0057b600;
    do {
      Texture_Free(uPtr2);
      iVal1 = iVal1 + 1;
      uPtr2 = uPtr2 + 0x3c;
    } while (iVal1 < globalData_0057bab4);
  }
  return;
}
