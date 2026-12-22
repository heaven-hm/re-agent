/*
 * Project I.G.I. (2000) - decompiled function 00416660
 *
 * Name      : Game_FreeTextures
 * Module    : core
 * Signature : void Game_FreeTextures(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_FreeTextures(void)
{
  rt_native_method_enter(0x00416660u, "Game_FreeTextures", 0u);
  int32_t intValue1;
  uint8_t * uintPtr2;

  intValue1 = 0;
  if (0 < globalData_0057bab4) {
    uintPtr2 = &globalData_0057b600;
    do {
      Texture_Free(((Texture *)igi_ptr((uintptr_t)((uintPtr2)))));
      intValue1 = intValue1 + 1;
      uintPtr2 = uintPtr2 + 0x3c;
    } while (intValue1 < globalData_0057bab4);
  }
  return;

}
