/*
 * Project I.G.I. (2000) - decompiled function 00419820
 *
 * Name      : BackgroundFX_Draw
 * Module    : fx
 * Signature : void BackgroundFX_Draw(BackgroundFX * backgroundFX)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_Draw(BackgroundFX * backgroundFX)
{
  int32_t effect = (int32_t)igi_guest_addr((const void *)(backgroundFX));
  float floatValue1;

  floatValue1 = *(float *)(effect + 0x20);
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  BackgroundFX_DrawLayers((BackgroundFX *)(uintptr_t)(effect), (float)(floatValue1));
  BackgroundFX_DrawLayers((BackgroundFX *)(uintptr_t)(effect), (float)(floatValue1 + 1.0));
  return;

}
